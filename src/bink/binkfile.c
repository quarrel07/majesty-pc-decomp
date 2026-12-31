/* binkw32.dll: reading a movie's file, with a ring buffer that the background thread fills. */
#include <windows.h>
#include <mmsystem.h>
#include <string.h>
#include "binkint.h"

#define BASEREADSIZE 4096

typedef struct BINKFILE {
  HANDLE volatile FileHandle;   /* 00 */
  volatile U32 FilePos;         /* 04: where the file is read next */
  U32 FileBufPos;               /* 08: where the buffer is used next */
  volatile U8* BufPos;          /* 0c */
  volatile U32 BufEmpty;        /* 10 */
  volatile U32 InIdle;          /* 14: the foreground is reading */
  volatile U32 InThread;        /* 18: the idle read is running */
  U8* Buffer;                   /* 1c */
  U8* BufEnd;                   /* 20 */
  U8* BufBack;                  /* 24: where the idle read writes next */
  U32 DontClose;                /* 28 */
  U32 StartFile;                /* 2c */
  U32 FileSize;                 /* 30 */
  U32 Simulate;                 /* 34: bytes a second */
} BINKFILE;

#define BF(io) ((BINKFILE*)(io)->iodata)

static U32 RADLINK BinkFileReadHeader(BINKIO* io, S32 offset, void* dest, U32 size);
static U32 RADLINK BinkFileReadFrame(BINKIO* io, U32 framenum, S32 offset, void* dest, U32 size);
static U32 RADLINK BinkFileGetBufferSize(BINKIO* io, U32 size);
static void RADLINK BinkFileSetInfo(BINKIO* io, void* buf, U32 size, U32 filesize, U32 simulate);
static U32 RADLINK BinkFileIdle(BINKIO* io);
static void RADLINK BinkFileClose(BINKIO* io);

/* FUNCTION 0x10001150 */
S32 RADLINK BinkOpenFile(BINKIO* io, const char* name, U32 flags)
{
  memset(io, 0, sizeof(BINKIO));

  if (flags & BINKFILEHANDLE) {
    BF(io)->FileHandle = (HANDLE)name;
    BF(io)->DontClose = 1;
    BF(io)->StartFile = SetFilePointer((HANDLE)name, 0, 0, FILE_CURRENT);
  } else {
    BF(io)->FileHandle = CreateFile(name, GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING,
                                    FILE_ATTRIBUTE_NORMAL | FILE_FLAG_SEQUENTIAL_SCAN, 0);
    if (BF(io)->FileHandle == INVALID_HANDLE_VALUE)
      BF(io)->FileHandle = CreateFile(name, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, 0, OPEN_EXISTING,
                                      FILE_ATTRIBUTE_NORMAL | FILE_FLAG_SEQUENTIAL_SCAN, 0);
    if (BF(io)->FileHandle == INVALID_HANDLE_VALUE)
      return 0;
  }

  io->ReadHeader = BinkFileReadHeader;
  io->ReadFrame = BinkFileReadFrame;
  io->GetBufferSize = BinkFileGetBufferSize;
  io->SetInfo = BinkFileSetInfo;
  io->Idle = BinkFileIdle;
  io->Close = BinkFileClose;
  return 1;
}

/* FUNCTION 0x10001210 */
static U32 RADLINK BinkFileReadHeader(BINKIO* io, S32 offset, void* dest, U32 size)
{
  U32 amt;

  LockedIncrement(&BF(io)->InIdle);
  while (BF(io)->InThread) {
    Sleep(0);
    BinkService(io->bink);
  }

  if (offset != -1)
    if (BF(io)->FilePos != (U32)offset) {
      SetFilePointer(BF(io)->FileHandle, BF(io)->StartFile + offset, 0, FILE_BEGIN);
      BF(io)->FilePos = offset;
    }

  ReadFile(BF(io)->FileHandle, dest, size, &amt, 0);
  BF(io)->FilePos += amt;
  BF(io)->FileBufPos = BF(io)->FilePos;

  size = BF(io)->FileSize - BF(io)->FileBufPos;
  io->CurBufSize = (size < io->BufSize) ? size : io->BufSize;

  LockedDecrement(&BF(io)->InIdle);
  return amt;
}

/* FUNCTION 0x100012c0 */
static U32 RADLINK BinkFileReadFrame(BINKIO* io, U32 framenum, S32 offset, void* dest, U32 size)
{
  U32 locked = 0;
  U32 tot = 0;
  U32 amt;
  U32 timer = timeGetTime();
  U32 cpy;

  if (offset != -1)
    if (BF(io)->FileBufPos != (U32)offset) {
      locked = 1;
      LockedIncrement(&BF(io)->InIdle);
      while (BF(io)->InThread) {
        Sleep(0);
        BinkService(io->bink);
      }

      if (((U32)offset > BF(io)->FileBufPos) && ((U32)offset <= BF(io)->FilePos)) {
        amt = offset - BF(io)->FileBufPos;
        BF(io)->FileBufPos = offset;
        BF(io)->BufEmpty += amt;
        io->CurBufUsed -= amt;
        BF(io)->BufPos += amt;
        if (BF(io)->BufPos > BF(io)->BufEnd)
          BF(io)->BufPos -= io->BufSize;
      } else {
        SetFilePointer(BF(io)->FileHandle, BF(io)->StartFile + offset, 0, FILE_BEGIN);
        BF(io)->FilePos = offset;
        BF(io)->FileBufPos = offset;
        BF(io)->BufEmpty = io->BufSize;
        io->CurBufUsed = 0;
        BF(io)->BufPos = BF(io)->Buffer;
        BF(io)->BufBack = BF(io)->Buffer;
      }
    }

getrest:
  if (io->CurBufUsed) {
    U32 front;

    cpy = io->CurBufUsed;
    if (cpy > size)
      cpy = size;
    size -= cpy;
    tot += cpy;
    BF(io)->FileBufPos += cpy;

    front = BF(io)->BufEnd - BF(io)->BufPos;
    if (front <= cpy) {
      memcpy(dest, (void*)BF(io)->BufPos, front);
      dest = (U8*)dest + front;
      BF(io)->BufPos = BF(io)->Buffer;
      cpy -= front;
      io->CurBufUsed -= front;
      BF(io)->BufEmpty += front;
      if (cpy == 0)
        goto skipwrap;
    }
    memcpy(dest, (void*)BF(io)->BufPos, cpy);
    dest = (U8*)dest + cpy;
    BF(io)->BufPos += cpy;
    io->CurBufUsed -= cpy;
    BF(io)->BufEmpty += cpy;
  }
skipwrap:

  if (size) {
    U32 st;

    if (locked == 0) {
      locked = 1;
      LockedIncrement(&BF(io)->InIdle);
      while (BF(io)->InThread) {
        Sleep(0);
        BinkService(io->bink);
      }
      goto getrest;
    }

    st = timeGetTime();
    ReadFile(BF(io)->FileHandle, dest, size, &amt, 0);
    BF(io)->FilePos += amt;
    BF(io)->FileBufPos += amt;
    io->BytesRead += amt;

    if (BF(io)->Simulate) {
      U32 wait = mult64anddiv(amt, 1000, BF(io)->Simulate);
      U32 t = timeGetTime() - st;
      while (wait > t) {
        Sleep(wait - t);
        t = timeGetTime() - st;
      }
    }

    tot = timeGetTime();
    io->TotalTime += tot - st;
    io->ForegroundTime += tot - timer;
  } else
    io->ForegroundTime += timeGetTime() - timer;

  amt = BF(io)->FileSize - BF(io)->FileBufPos;
  io->CurBufSize = (amt < io->BufSize) ? amt : io->BufSize;
  if ((io->CurBufUsed + BASEREADSIZE) > io->CurBufSize)
    io->CurBufSize = io->CurBufUsed;

  if (locked)
    LockedDecrement(&BF(io)->InIdle);

  return tot;
}

/* FUNCTION 0x10001580 */
static U32 RADLINK BinkFileGetBufferSize(BINKIO* io, U32 size)
{
  LockedIncrement(&BF(io)->InIdle);
  while (BF(io)->InThread) {
    Sleep(0);
    BinkService(io->bink);
  }
  LockedDecrement(&BF(io)->InIdle);

  return ((size + (BASEREADSIZE - 1)) / BASEREADSIZE) * BASEREADSIZE;
}

/* FUNCTION 0x100015e0 */
static void RADLINK BinkFileSetInfo(BINKIO* io, void* buf, U32 size, U32 filesize, U32 simulate)
{
  LockedIncrement(&BF(io)->InIdle);
  while (BF(io)->InThread) {
    Sleep(0);
    BinkService(io->bink);
  }

  size = (size / BASEREADSIZE) * BASEREADSIZE;
  BF(io)->Buffer = (U8*)buf;
  BF(io)->BufPos = (U8*)buf;
  BF(io)->BufBack = (U8*)buf;
  BF(io)->BufEnd = (U8*)buf + size;
  io->BufSize = size;
  BF(io)->BufEmpty = size;
  io->CurBufUsed = 0;
  BF(io)->FileSize = filesize;
  BF(io)->Simulate = simulate;

  LockedDecrement(&BF(io)->InIdle);
}

/* FUNCTION 0x10001660 */
static void RADLINK BinkFileClose(BINKIO* io)
{
  LockedIncrement(&BF(io)->InIdle);
  while (BF(io)->InThread) {
    Sleep(0);
    BinkService(io->bink);
  }

  if (BF(io)->DontClose == 0)
    CloseHandle(BF(io)->FileHandle);

  LockedDecrement(&BF(io)->InIdle);
}

/* one piece read ahead, when there is room and nobody else reads; -1 when somebody does */
/* FUNCTION 0x100016c0 */
static U32 RADLINK BinkFileIdle(BINKIO* io)
{
  U32 busy = 0;
  U32 amt = 0;
  U32 temp;
  U32 timer;
  U32 Working = io->Working;

  LockedIncrement(&BF(io)->InThread);
  LockedIncrement(&BF(io)->InIdle);

  if ((BF(io)->InThread == 1) && (BF(io)->InIdle == 1)) {
    temp = BF(io)->FileSize - BF(io)->FilePos;

    if ((BF(io)->BufEmpty >= BASEREADSIZE) && (temp >= BASEREADSIZE)) {
      timer = timeGetTime();

      io->DoingARead = 1;
      ReadFile(BF(io)->FileHandle, BF(io)->BufBack, BASEREADSIZE, &amt, 0);
      io->DoingARead = 0;

      io->BytesRead += amt;
      BF(io)->FilePos += amt;
      BF(io)->BufBack += amt;
      if (BF(io)->BufBack >= BF(io)->BufEnd)
        BF(io)->BufBack = BF(io)->Buffer;
      BF(io)->BufEmpty -= amt;
      io->CurBufUsed += amt;
      if (io->CurBufUsed > io->BufHighUsed)
        io->BufHighUsed = io->CurBufUsed;

      if (BF(io)->Simulate) {
        U32 wait = mult64anddiv(amt, 1000, BF(io)->Simulate);
        temp = timeGetTime() - timer;
        while (wait > temp) {
          Sleep(wait - temp);
          temp = timeGetTime() - timer;
        }
      }

      temp = timeGetTime() - timer;
      io->TotalTime += temp;
      if ((Working == 0) && (io->Working == 0))
        io->IdleTime += temp;
      else
        io->ThreadTime += temp;
    } else
      io->CurBufSize = io->CurBufUsed;
  } else {
    busy = 1;
    amt = (U32)-1;
  }

  LockedDecrement(&BF(io)->InIdle);
  LockedDecrement(&BF(io)->InThread);

  if (busy)
    Sleep(0);

  return amt;
}
