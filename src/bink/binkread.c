/* binkw32.dll: a Bink movie: opening it, stepping through its frames, its sound and its timing. */
#include <windows.h>
#include <mmsystem.h>
#include <string.h>
#include "binkint.h"

/* DATA 0x1002a070 u32 1 */
static U32 ForceRate =
#include "data/ForceRate.inc"
;
/* DATA 0x1002a074 u32 1 */
static U32 IOBufferSize =
#include "data/IOBufferSize.inc"
;
/* DATA 0x1002a078 u32 1 */
static U32 Simulate =
#include "data/Simulate.inc"
;
/* DATA 0x1002a07c s32 1 */
static S32 TrackNum =
#include "data/TrackNum.inc"
;

#define MAXPUSHED 128
/* INFERRED: the = 0, for the variables stand in the order of their definition */
static U32 pushsizes[MAXPUSHED] = {0};
static void** pushptrs[MAXPUSHED] = {0};
static U32 ForceRateDiv = 0;
static char binkerr[256] = "";
static U32 pushtotal = 0;
static U32 pushnum = 0;
static BINKSNDSYSOPEN sndsysopen = 0;
static BINKSNDOPEN sndopen = 0;
static U32 numopensounds = 0;
U32 unused2f67c = 0;                    /* FITTED: four bytes that no code uses */

/* the logo, a small Bink movie */
/* DATA 0x1002a080 u8 14848 */
static U8 binklogo[14848] = {
#include "data/binklogo.inc"
};

#define FRAMEOFFSET(o) ((o) & ~1)
#define ISKEYFRAME(o) ((o) & 1)

#define TRACK_FREQ(t) ((t) & 0xffff)
#define TRACK_BITS(t) ((((t) >> 27) & 8) + 8)
#define TRACK_CHANS(t) ((((t) >> 29) & 1) + 1)

/* how full the read buffer is, in percent */
#define IOPERCENT(b) (((b)->bio.CurBufUsed + 1) * 100 / ((b)->bio.CurBufSize + 1))

static void GotoFrame(HBINK bink, U32 frame);
static void RADLINK CheckSound(HBINK bink);
static void PadSound(HBINK bink);
static U32 FindHighestRate(U32 frames, U32* offsets, U32 numframes, U32* highframe);
static void RADLINK BackgroundRead(HBINK bink, U32 unused);
static void StartSync(HBINK bink);
static void EndBlit(HBINK bink, U32 time);
static void EndFrame(HBINK bink, U32 time);
void* RADLINK StartThread(void* func, void* p1, U32 p2);
void RADLINK EndThread(void* thread);

/* Several blocks in one piece of memory: each is noted here with its size; popmalloc gets the memory for all of them and the block it
   was asked for, which comes first. Sizes are moved so that the blocks do not share lines of the cache. */
/* FUNCTION 0x10007990 */
void RADLINK pushmalloc(void* ptr, U32 size)
{
  size = (size + 15) & ~15;
  size += (((pushtotal / 32) - ((size / 32) & 31) + 1) & 31) * 32;
  pushtotal += size;
  pushsizes[pushnum] = size;
  pushptrs[pushnum] = (void**)ptr;
  ++pushnum;
}

/* FUNCTION 0x100079f0 */
void* RADLINK popmalloc(HBINK bink, U32 size)
{
  U8* p;
  U8* ret;
  U32 i;

  size = (size + 15) & ~15;
  bink->totalmem += pushtotal + size;
  ret = (U8*)radmalloc(pushtotal + size);
  pushtotal = 0;
  if (ret) {
    p = ret + size;
    for (i = 0; i < pushnum; i++) {
      *pushptrs[i] = p;
      p += pushsizes[i];
    }
  }
  pushnum = 0;
  return ret;
}

/* FUNCTION 0x10007a70 */
RADEXPFUNC void RADEXPLINK BinkSetError(const char* err)
{
  strcpy(binkerr, err);
}

/* FUNCTION 0x10007aa0 */
RADEXPFUNC char* RADEXPLINK BinkGetError(void)
{
  return binkerr;
}

/* FUNCTION 0x10007ab0 */
RADEXPFUNC S32 RADEXPLINK BinkSetSoundSystem(BINKSNDSYSOPEN open, U32 param)
{
  BINKSNDOPEN o;

  if (open == 0)
    return 0;

  if (sndsysopen == 0)
    sndsysopen = open;
  else if (sndsysopen != open) {
    if (numopensounds == 0)
      sndsysopen = open;
    else
      return 0;
  }

  o = sndsysopen(param);
  if (o)
    sndopen = o;
  return sndopen != 0;
}

/* FUNCTION 0x10007b00 */
RADEXPFUNC void RADEXPLINK BinkSetFrameRate(U32 rate, U32 ratediv)
{
  ForceRate = rate;
  ForceRateDiv = ratediv;
}

/* FUNCTION 0x10007b20 */
RADEXPFUNC void RADEXPLINK BinkSetIOSize(U32 size)
{
  IOBufferSize = size;
}

/* FUNCTION 0x10007b30 */
RADEXPFUNC void RADEXPLINK BinkSetSimulate(U32 rate)
{
  Simulate = rate;
}

/* FUNCTION 0x10007b40 */
RADEXPFUNC void RADEXPLINK BinkSetSoundTrack(S32 track)
{
  TrackNum = track;
}

/* FUNCTION 0x10007b50 */
RADEXPFUNC HBINK RADEXPLINK BinkOpen(const char* name, U32 flags)
{
  BINK bink;
  BINKHDR hdr;
  HBINK out;
  U32 simulate;
  U32 amt;
  S32 i;

  memset(&bink, 0, sizeof(bink));
  bink.timeopen = timeGetTime();
  binkerr[0] = 0;

  if (flags & BINKFROMMEMORY)
    memcpy(&hdr, name, sizeof(hdr));
  else {
    if (BinkOpenFile(&bink.bio, name, flags) == 0) {
      if (binkerr[0] == 0)
        BinkSetError("Error opening file.");
      return 0;
    }
    bink.bio.ReadHeader(&bink.bio, 0, &hdr, sizeof(hdr));
  }

  if ((hdr.Marker != 'fKIB') && (hdr.Marker != 'gKIB') && (hdr.Marker != 'hKIB') && (hdr.Marker != 'iKIB')) {
    BinkSetError("Not a Bink file.");
    goto error;
  }
  if (hdr.Frames == 0) {
    BinkSetError("The file doesn't contain any compressed frames yet.");
    goto error;
  }

  bink.Width = hdr.Width;
  bink.Height = hdr.Height;
  bink.decompwidth = hdr.Width;
  bink.decompheight = hdr.Height;
  bink.BinkType = hdr.Flags;
  bink.UVWidth = ((hdr.Width + 1) / 2 + 7) & ~7;
  bink.UVHeight = ((hdr.Height + 1) / 2 + 7) & ~7;
  bink.YWidth = bink.UVWidth * 2;
  bink.YHeight = bink.UVHeight * 2;
  bink.MaskPitch = bink.YWidth / 16;
  bink.OpenFlags = (flags | (hdr.Flags & BINKGRAYSCALE)) & ~BINKSCALEMASK;
  if ((hdr.Flags & BINKALPHA) == 0)
    bink.OpenFlags &= ~BINKALPHA;

  if ((flags & BINKSCALEMASK) != BINKCOPYNOSCALING) {
    if (flags & BINKSCALEMASK)
      bink.OpenFlags |= (flags & BINKSCALEMASK);
    else
      bink.OpenFlags |= (hdr.Flags & BINKSCALEMASK);

    switch (bink.OpenFlags & BINKSCALEMASK) {
      case BINKCOPY2XH:
      case BINKCOPY2XHI:
        bink.Height = hdr.Height * 2;
        break;
      case BINKCOPY2XW:
        bink.Width = hdr.Width * 2;
        break;
      case BINKCOPY2XWH:
      case BINKCOPY2XWHI:
        bink.Width = hdr.Width * 2;
        bink.Height = hdr.Height * 2;
        break;
    }
  }

  if ((hdr.Marker == 'fKIB') || (hdr.Marker == 'gKIB'))
    bink.OpenFlags |= (BINKOLDFRAMEFORMAT | BINKOLDSOUND);
  else if (hdr.Marker == 'hKIB')
    bink.OpenFlags |= BINKOLDFRAMEFORMAT;

  bink.Frames = hdr.Frames;
  bink.InternalFrames = hdr.InternalFrames;
  if ((flags & BINKFRAMERATE) && (ForceRate != (U32)-1)) {
    bink.FrameRate = ForceRate;
    bink.FrameRateDiv = ForceRateDiv;
    ForceRate = (U32)-1;
  } else {
    bink.FrameRate = hdr.FrameRate;
    bink.FrameRateDiv = hdr.FrameRateDiv;
  }
  bink.Size = hdr.Size;
  bink.NumTracks = hdr.NumTracks;
  bink.LargestFrameSize = hdr.LargestFrameSize;
  bink.fileframerate = hdr.FrameRate;
  bink.fileframeratediv = hdr.FrameRateDiv;
  bink.MaskLength = (bink.MaskPitch * bink.YHeight) / 16;
  bink.runtimeframes = (hdr.FrameRate + (hdr.FrameRateDiv / 2)) / hdr.FrameRateDiv;
  if (bink.runtimeframes == 0)
    bink.runtimeframes = 1;
  bink.runtimemoveamt = (bink.runtimeframes - 1) * 4;

  pushmalloc(&bink.YPlane[0], bink.YWidth * bink.YHeight + bink.UVWidth * bink.UVHeight * 2);
  pushmalloc(&bink.YPlane[1], bink.YWidth * bink.YHeight + bink.UVWidth * bink.UVHeight * 2);
  if (bink.OpenFlags & BINKALPHA) {
    pushmalloc(&bink.APlane[0], bink.YWidth * bink.YHeight);
    pushmalloc(&bink.APlane[1], bink.YWidth * bink.YHeight);
  }
  pushmalloc(&bink.MaskPlane, bink.MaskLength + 16);
  pushmalloc(&bink.rtframetimes, bink.runtimeframes * 4);
  pushmalloc(&bink.rtadecomptimes, bink.runtimeframes * 4);
  pushmalloc(&bink.rtvdecomptimes, bink.runtimeframes * 4);
  pushmalloc(&bink.rtblittimes, bink.runtimeframes * 4);
  pushmalloc(&bink.rtreadtimes, bink.runtimeframes * 4);
  pushmalloc(&bink.rtidlereadtimes, bink.runtimeframes * 4);
  pushmalloc(&bink.rtthreadreadtimes, bink.runtimeframes * 4);

  ExpandBundleSizes(&bink.bunp, bink.YWidth);
  pushmalloc(&bink.bunp.typeptr, (U32)bink.bunp.typeptr);
  pushmalloc(&bink.bunp.type16ptr, (U32)bink.bunp.type16ptr);
  pushmalloc(&bink.bunp.colorptr, (U32)bink.bunp.colorptr);
  pushmalloc(&bink.bunp.bits2ptr, (U32)bink.bunp.bits2ptr);
  pushmalloc(&bink.bunp.motionXptr, (U32)bink.bunp.motionXptr);
  pushmalloc(&bink.bunp.motionYptr, (U32)bink.bunp.motionYptr);
  pushmalloc(&bink.bunp.dctptr, (U32)bink.bunp.dctptr);
  pushmalloc(&bink.bunp.mdctptr, (U32)bink.bunp.mdctptr);
  pushmalloc(&bink.bunp.patptr, (U32)bink.bunp.patptr);

  if ((flags & BINKFROMMEMORY) == 0) {
    pushmalloc(&bink.frameoffsets, (bink.InternalFrames + 1) * 4);
    pushmalloc(&bink.tracksizes, bink.NumTracks * 4);
    pushmalloc(&bink.tracktypes, bink.NumTracks * 4);
    pushmalloc(&bink.trackIDs, bink.NumTracks * 4);
  }

  out = (HBINK)popmalloc(&bink, sizeof(BINK));
  if (out == 0)
    goto nomem;

  memcpy(out, &bink, sizeof(BINK));
  out->bio.bink = out;
  out->rtadecomptimes[0] = 0;
  out->rtvdecomptimes[0] = 0;
  out->rtblittimes[0] = 0;
  out->rtreadtimes[0] = 0;
  out->rtidlereadtimes[0] = 0;
  out->rtthreadreadtimes[0] = 0;

  if (flags & BINKFROMMEMORY) {
    out->tracksizes = (U32*)(name + sizeof(BINKHDR));
    out->tracktypes = (U32*)(name + sizeof(BINKHDR) + out->NumTracks * 4);
    out->trackIDs = (S32*)(name + sizeof(BINKHDR) + out->NumTracks * 8);
    out->frameoffsets = (U32*)(name + sizeof(BINKHDR) + out->NumTracks * 12);
  } else {
    out->bio.ReadHeader(&out->bio, -1, out->tracksizes, out->NumTracks * 4);
    out->bio.ReadHeader(&out->bio, -1, out->tracktypes, out->NumTracks * 4);
    out->bio.ReadHeader(&out->bio, -1, out->trackIDs, out->NumTracks * 4);
    out->bio.ReadHeader(&out->bio, -1, out->frameoffsets, (out->InternalFrames + 1) * 4);
  }

  out->Highest1SecRate = FindHighestRate(out->Frames, out->frameoffsets, out->runtimeframes, &out->Highest1SecFrame);

  if ((flags & BINKIOSIZE) && (IOBufferSize != (U32)-1)) {
    out->iosize = IOBufferSize;
    IOBufferSize = (U32)-1;
  } else
    out->iosize = out->Highest1SecRate;

  if ((flags & BINKSIMULATE) && (Simulate != (U32)-1)) {
    simulate = Simulate;
    Simulate = (U32)-1;
  } else
    simulate = 0;

  if (flags & BINKFROMMEMORY)
    out->preloadptr = (U8*)name + FRAMEOFFSET(out->frameoffsets[0]);
  else {
    out->iosize = out->bio.GetBufferSize(&out->bio, out->iosize);
    if (out->iosize >= (out->Size * 9 / 10)) {
      flags |= BINKPRELOADALL;
      out->OpenFlags |= BINKPRELOADALL;
    }

    if (flags & BINKPRELOADALL) {
      amt = out->Size + 8 - FRAMEOFFSET(out->frameoffsets[0]);
      out->preloadptr = (U8*)popmalloc(out, amt);
      if (out->preloadptr == 0) {
        radfree(out);
nomem:
        BinkSetError("Out of memory.");
error:
        if ((flags & BINKFROMMEMORY) == 0)
          bink.bio.Close(&bink.bio);
        return 0;
      }
      out->bio.SetInfo(&out->bio, 0, 0, out->Size + 8, simulate);
      out->bio.ReadFrame(&out->bio, 0, FRAMEOFFSET(out->frameoffsets[0]), out->preloadptr, amt);
      out->bio.Close(&out->bio);
      out->bio.ForegroundTime = 0;
    } else {
      pushmalloc(&out->compframe, out->LargestFrameSize);
      out->ioptr = (U8*)popmalloc(out, out->iosize);
      if (out->ioptr == 0)
        out->iosize = 0;
      out->bio.SetInfo(&out->bio, out->ioptr, out->iosize, out->Size + 8, simulate);
    }
  }

  out->MaskPlane[out->MaskLength] = 0;
  out->FrameNum = (U32)-1;
  if (out->FrameRate)
    out->twoframestime = mult64anddiv(2000, out->FrameRateDiv, out->FrameRate);
  else
    out->twoframestime = 2000;

  out->videoon = 1;
  GotoFrame(out, 1);
  out->timeopen = timeGetTime() - out->timeopen;

  if ((out->preloadptr == 0) && ((flags & BINKNOFILLIOBUF) == 0))
    while (out->bio.Idle(&out->bio))
      ;

  if (out->NumTracks == 0)
    out->trackindex = -1;
  else if (out->OpenFlags & BINKSNDTRACK) {
    if (TrackNum == -1)
      out->trackindex = -1;
    else {
      for (i = 0; i < out->NumTracks; i++)
        if (out->trackIDs[i] == TrackNum)
          break;
      if (i >= out->NumTracks)
        i = -1;
      out->trackindex = i;
    }
  } else
    out->trackindex = 0;
  TrackNum = -1;

  if (out->trackindex != -1) {
    if ((out->tracktypes[out->trackindex] & 0x80000000) && sndopen) {
      U32 speed = TRACK_FREQ(out->tracktypes[out->trackindex]);

      if (bink.FrameRate && bink.FrameRateDiv)
        speed = mult64anddiv(speed, bink.fileframeratediv * bink.FrameRate, bink.fileframerate * bink.FrameRateDiv);

      if (sndopen(&out->bsnd, speed, (((out->tracktypes[out->trackindex] >> 30) & 1) * 8) + 8, TRACK_CHANS(out->tracktypes[out->trackindex]),
                  out->OpenFlags, out)) {
        ++numopensounds;
        out->sndconvert8 = (TRACK_BITS(out->tracktypes[out->trackindex]) == 8);
        out->soundon = 1;
        out->sndbufsize = (out->tracksizes[out->trackindex] + 255) & ~255;
        out->sndbuf = (U8*)radmalloc(out->sndbufsize);
        out->sndend = out->sndbufsize + out->sndbuf;
        out->sndwritepos = out->sndbuf;
        out->sndreadpos = out->sndbuf;
        out->sndprime = mult64anddiv(speed * TRACK_CHANS(out->tracktypes[out->trackindex]) * 2, 750 - out->bsnd.Latency, 1000) & ~3;
        if (out->sndprime > out->sndbufsize)
          out->sndprime = out->sndbufsize;
        out->sndcomp = BinkAudioDecompressOpen(TRACK_FREQ(out->tracktypes[out->trackindex]),
                                               TRACK_CHANS(out->tracktypes[out->trackindex]), 1);
        out->sndendframe = out->Frames - (out->fileframerate * 3) / (out->fileframeratediv * 4);
        out->sndamt = 0;
      }
    }
    if (out->soundon == 0)
      out->trackindex = -1;
  }

  if ((((out->OpenFlags & BINKNOTHREADEDIO) == 0) && (out->preloadptr == 0)) || (out->trackindex != -1)) {
    out->threadcontrol = 1;
    out->BackgroundThread = StartThread(BackgroundRead, out, 0);
    if (out->BackgroundThread == 0) {
      out->threadcontrol = 0;
      BinkClose(out);
      return 0;
    }
  }

  return out;
}

/* FUNCTION 0x100086b0 */
static void GotoFrame(HBINK bink, U32 frame)
{
  if (frame)
    --frame;

  if (bink->trackindex != -1)
    CheckSound(bink);

  bink->LastFrameNum = bink->FrameNum;

  if (frame == 0) {
    if (bink->soundon) {
      BinkSetSoundOnOff(bink, 0);
      BinkSetSoundOnOff(bink, 1);
    }
    bink->startsynctime = 0;
  }

  if (bink->preloadptr)
    bink->compframe = bink->preloadptr + (FRAMEOFFSET(bink->frameoffsets[frame]) - FRAMEOFFSET(bink->frameoffsets[0]));
  else
    bink->bio.ReadFrame(&bink->bio, frame, FRAMEOFFSET(bink->frameoffsets[frame]), bink->compframe,
                        FRAMEOFFSET(bink->frameoffsets[frame + 1]) - FRAMEOFFSET(bink->frameoffsets[frame]));

  if (bink->trackindex != -1)
    CheckSound(bink);

  bink->FrameNum = frame + 1;
}

/* 16-bit samples to 8-bit ones; len is in bytes. Returns the end of the destination. */
static U8* convert16to8();

/* hands decoded sound to the sound output for as long as it takes some */
/* FUNCTION 0x10008770 */
static void RADLINK CheckSound(HBINK bink)
{
  LockedIncrement(&bink->sndreenter);
  if (bink->sndreenter == 1) {
    if (bink->bsnd.Ready)
      bink->bsnd.Ready(&bink->bsnd);

    if ((bink->sndamt > bink->bsnd.BestSizeIn16) || (((S32)bink->FrameNum > bink->sndendframe) && bink->sndamt)) {
      while (bink->bsnd.Ready(&bink->bsnd)) {
        U8* addr;
        U32 len;
        U32 amt;

        if (bink->bsnd.SoundDroppedOut) {
          bink->bsnd.SoundDroppedOut = 0;
          if ((bink->FrameNum > 1) && ((S32)bink->FrameNum <= bink->sndendframe)) {
            U32 time = timeGetTime();
            if (time > bink->sndpad) {
              ++bink->soundskips;
              bink->startsynctime = 0;
              PadSound(bink);
              bink->sndpad = time + 750;
            }
          }
        }

        if (bink->bsnd.Lock(&bink->bsnd, &addr, &len)) {
          if (bink->sndconvert8)
            len *= 2;
          if (len > bink->sndamt)
            len = bink->sndamt;

          bink->sndamt -= len;
          amt = bink->sndend - bink->sndreadpos;
          if (amt < len) {
            if (amt) {
              if (bink->sndconvert8)
                addr = convert16to8(addr, bink->sndreadpos, amt);
              else {
                memcpy(addr, bink->sndreadpos, amt);
                addr += amt;
              }
            }
            if (bink->sndconvert8)
              convert16to8(addr, bink->sndbuf, len - amt);
            else
              memcpy(addr, bink->sndbuf, len - amt);
            bink->sndreadpos = bink->sndbuf - amt + len;
          } else {
            if (bink->sndconvert8)
              convert16to8(addr, bink->sndreadpos, len);
            else
              memcpy(addr, bink->sndreadpos, len);
            bink->sndreadpos += len;
          }

          if (bink->sndconvert8)
            len /= 2;
          bink->bsnd.Unlock(&bink->bsnd, len);
        }
      }
    }
  }
  LockedDecrement(&bink->sndreenter);
}

/* FUNCTION 0x100089a0 */
static U8* convert16to8(U8* dest, void* src, U32 len)
{
  S16* s = (S16*)src;

  len /= 2;
  while (len) {
    *dest++ = (U8)((*s++ >> 8) + 128);
    --len;
  }
  return dest;
}

/* puts silence before the sound that is waiting, so that there is enough to start with again */
/* FUNCTION 0x100089d0 */
static void PadSound(HBINK bink)
{
  if (bink->sndamt < bink->sndprime) {
    U32 amt = bink->sndprime - bink->sndamt;

    bink->sndreadpos -= amt;
    if (bink->sndreadpos < bink->sndbuf) {
      U32 part = bink->sndbuf - bink->sndreadpos;
      bink->sndreadpos += bink->sndbufsize;
      memset(bink->sndbuf, 0, amt - part);
      memset(bink->sndreadpos, 0, part);
    } else
      memset(bink->sndreadpos, 0, amt);
    bink->sndamt += amt;
  }
}

/* the most bytes that numframes frames in a row take, and where */
/* FUNCTION 0x10008a60 */
static U32 FindHighestRate(U32 frames, U32* offsets, U32 numframes, U32* highframe)
{
  U32 high = 0;
  S32 i;
  U32 frame = 0;

  for (i = 0; i < (S32)(frames - numframes); i++)
    if ((offsets[i + numframes] - offsets[i]) > high) {
      high = offsets[i + numframes] - offsets[i];
      frame = i;
    }

  if (high == 0)
    high = mult64anddiv(offsets[frames] - offsets[0], numframes, frames);

  *highframe = frame;
  return high;
}

/* the background thread: reads ahead and keeps the sound going */
/* FUNCTION 0x10008ad0 */
static void RADLINK BackgroundRead(HBINK bink, U32 unused)
{
  U32 next = 0;

  while (bink->threadcontrol == 1) {
    U32 time;

    if (((bink->OpenFlags & BINKNOTHREADEDIO) == 0) && (bink->preloadptr == 0)) {
      bink->bio.Idle(&bink->bio);
      if (IOPERCENT(bink) > 50)
        Sleep(5);
    } else
      Sleep(10);

    time = timeGetTime();
    if (time > next) {
      next = time + 10;
      if (bink->trackindex != -1)
        CheckSound(bink);
    }
  }
  bink->threadcontrol = 2;
}

/* FUNCTION 0x10008b80 */
RADEXPFUNC S32 RADEXPLINK BinkCopyToBuffer(HBINK bink, void* dest, S32 destpitch, U32 destheight, U32 destx, U32 desty, U32 flags)
{
  U32 surface;

  if (bink == 0)
    return 0;
  if (dest == 0)
    return 0;

  bink->bio.Working = 1;
  flags |= (bink->OpenFlags & (BINKSCALEMASK | BINKGRAYSCALE | BINKOLDSOUND));
  surface = flags & BINKSURFACEMASK;
  YUV_init(surface);

  if (destpitch < 0) {
    dest = (U8*)dest - ((destheight - desty - 1) * destpitch);
    desty = 0;
  }

  if (bink->trackindex != -1) {
    CheckSound(bink);

    if ((bink->trackindex != -1) && ((flags & BINKNOSKIP) == 0) && ((bink->OpenFlags & BINKNOSKIP) == 0) && bink->FrameRate &&
        (bink->Paused == 0)) {
      U32 time;
      U32 ft;

      StartSync(bink);
      time = timeGetTime();
      ft = mult64anddiv((bink->playedframes * 1000) - (bink->startsyncframe * 1000), bink->FrameRateDiv, bink->FrameRate);
      time -= bink->startsynctime;
      if ((time >= ft) && ((time - ft) > bink->twoframestime)) {
        bink->skippedlastblit = 1;
        ++bink->skippedblits;

        if ((bink->preloadptr == 0) && (IOPERCENT(bink) < 10) && (bink->Paused == 0)) {
          bink->bio.Working = 0;
          ++bink->soundskips;
          BinkPause(bink, 1);
          LockedIncrement(&bink->sndreenter);
          while (IOPERCENT(bink) < 90)
            if (bink->bio.Idle(&bink->bio) == 0)
              break;
          while (bink->sndreenter != 1)
            Sleep(0);
          PadSound(bink);
          LockedDecrement(&bink->sndreenter);
          BinkPause(bink, 0);
          bink->bio.Working = 1;
        }
        bink->bio.Working = 0;
        return 1;
      }
      bink->skippedlastblit = 0;
    }
  }

  if (((bink->OpenFlags & BINKNOTHREADEDIO) == 0) && (bink->preloadptr == 0) && (bink->bio.DoingARead == 0))
    if (IOPERCENT(bink) < 75)
      Sleep(0);

  bink->lastblitflags = flags;

  if (flags & BINKCOPYALL) {
all:
#define ARGS dest, destx, desty, destpitch, bink->YPlane[bink->PlaneNum], 0, 0, bink->decompwidth, bink->decompheight, bink->YWidth, \
             bink->YHeight, flags
    switch (surface) {
      case 2:
        YUV_blit_32bpp(ARGS);
        break;
      case 1:
        YUV_blit_24bpp(ARGS);
        break;
      case 3:
      case 4:
      case 5:
      case 6:
        YUV_blit_16bpp(ARGS);
        break;
      case 9:
        YUV_blit_UYVY(ARGS);
        break;
      case 8:
        YUV_blit_YUY2(ARGS);
        break;
      case 10:
        goto yv12; /* never through the mask */
    }
  } else {
    if (strlen((char*)bink->MaskPlane) >= bink->MaskLength)
      goto all;
#define MASKARGS dest, destx, desty, destpitch, bink->MaskPlane, bink->MaskPitch, bink->YPlane[bink->PlaneNum], bink->decompwidth, \
                 bink->decompheight, bink->YWidth, bink->YHeight, flags
    switch (surface) {
      case 2:
        YUV_blit_32bpp_mask(MASKARGS);
        break;
      case 1:
        YUV_blit_24bpp_mask(MASKARGS);
        break;
      case 3:
      case 4:
      case 5:
      case 6:
        YUV_blit_16bpp_mask(MASKARGS);
        break;
      case 10:
yv12:
        YUV_blit_YV12(dest, destx, desty, destpitch, destheight, bink->YPlane[bink->PlaneNum], 0, 0, bink->decompwidth,
                      bink->decompheight, bink->YWidth, bink->YHeight, flags);
        break;
      case 9:
        YUV_blit_UYVY_mask(MASKARGS);
        break;
      case 8:
        YUV_blit_YUY2_mask(MASKARGS);
        break;
    }
  }

  if (bink->trackindex != -1)
    CheckSound(bink);

  bink->bio.Working = 0;
  return 1;
}

/* FUNCTION 0x10009210 */
static void StartSync(HBINK bink)
{
  if (bink->startsynctime == 0) {
    bink->startsynctime = timeGetTime();
    bink->startsyncframe = bink->playedframes - 1;
  }
}

/* FUNCTION 0x10009240 */
RADEXPFUNC S32 RADEXPLINK BinkDoFrame(HBINK bink)
{
  U32 time;
  U8* addr;
  S32 i;

  if (bink == 0)
    return 0;
  if (bink->lastdecompframe == bink->FrameNum)
    return 0;

  bink->bio.Working = 1;
  bink->startframetime = timeGetTime();

  memmove(bink->rtframetimes + 1, bink->rtframetimes, bink->runtimemoveamt);
  memmove(bink->rtvdecomptimes + 1, bink->rtvdecomptimes, bink->runtimemoveamt);
  memmove(bink->rtadecomptimes + 1, bink->rtadecomptimes, bink->runtimemoveamt);
  memmove(bink->rtblittimes + 1, bink->rtblittimes, bink->runtimemoveamt);
  memmove(bink->rtreadtimes + 1, bink->rtreadtimes, bink->runtimemoveamt);
  memmove(bink->rtidlereadtimes + 1, bink->rtidlereadtimes, bink->runtimemoveamt);
  memmove(bink->rtthreadreadtimes + 1, bink->rtthreadreadtimes, bink->runtimemoveamt);
  bink->rtframetimes[0] = bink->startframetime;
  bink->rtvdecomptimes[0] = bink->timevdecomp;
  bink->rtadecomptimes[0] = bink->timeadecomp;
  bink->rtblittimes[0] = bink->timeblit;
  bink->rtreadtimes[0] = bink->bio.ForegroundTime;
  bink->rtidlereadtimes[0] = bink->bio.IdleTime;
  bink->rtthreadreadtimes[0] = bink->bio.ThreadTime;

  if (bink->firstframetime == 0) {
    bink->rtframetimes[1] = bink->startframetime - mult64anddiv(1000, bink->fileframeratediv, bink->fileframerate);
    bink->firstframetime = bink->startframetime;
    bink->bio.ThreadTime = 0;
    bink->bio.IdleTime = 0;
  } else if (bink->trackindex != -1)
    CheckSound(bink);

  bink->entireframetime = bink->startframetime;

  addr = bink->compframe;
  for (i = 0; i < bink->NumTracks; i++) {
    U32 amt = *(U32*)addr;
    addr += 4;

    if ((i == bink->trackindex) && amt) {
      void* in = addr;
      U32 left;

      left = *(U32*)in;
      in = (U8*)in + 4;

      LockedIncrement(&bink->sndreenter);
      while (bink->sndreenter != 1)
        Sleep(0);

      while (left) {
        void* out;
        U32 outlen;
        U32 room;

        BinkAudioDecompress(bink->sndcomp, &out, &outlen, in, &in);
        if (outlen > left)
          outlen = left;
        left -= outlen;
        if (outlen > (bink->sndbufsize - bink->sndamt))
          outlen = bink->sndbufsize - bink->sndamt;
        bink->sndamt += outlen;

        room = bink->sndend - bink->sndwritepos;
        if (room < outlen) {
          if (room) {
            memcpy(bink->sndwritepos, out, room);
            outlen -= room;
            out = (U8*)out + room;
          }
          memcpy(bink->sndbuf, out, outlen);
          bink->sndwritepos = bink->sndbuf + outlen;
        } else {
          memcpy(bink->sndwritepos, out, outlen);
          bink->sndwritepos += outlen;
        }
      }

      LockedDecrement(&bink->sndreenter);
    }
    addr += amt;
  }

  time = timeGetTime();

  if (bink->videoon) {
    if (bink->skippedlastblit == 0)
      memset(bink->MaskPlane, 0, (bink->YWidth / 16) * (bink->YHeight / 16));

    if (((bink->OpenFlags & BINKNOTHREADEDIO) == 0) && (bink->preloadptr == 0) && (bink->bio.DoingARead == 0))
      if (IOPERCENT(bink) < 75)
        Sleep(0);

    ExpandBink(bink->YPlane[bink->PlaneNum ^ 1], bink->YPlane[bink->PlaneNum], bink->APlane[bink->PlaneNum ^ 1],
               bink->APlane[bink->PlaneNum], bink->MaskPlane, bink->decompwidth, bink->decompheight, bink->YWidth, bink->YHeight, addr,
               bink->frameoffsets[bink->FrameNum - 1] & 1, &bink->bunp, bink->OpenFlags, bink->BinkType);
    bink->PlaneNum ^= 1;
  }

  if (bink->trackindex != -1)
    CheckSound(bink);

  bink->NumRects = -1;
  ++bink->playedframes;
  StartSync(bink);
  bink->startblittime = timeGetTime();
  bink->timeadecomp += time - bink->startframetime;
  bink->timevdecomp += bink->startblittime - time;
  bink->lastdecompframe = bink->FrameNum;
  bink->LastFrameNum = bink->FrameNum;
  bink->bio.Working = 0;
  return 0;
}

/* FUNCTION 0x10009720 */
RADEXPFUNC void RADEXPLINK BinkNextFrame(HBINK bink)
{
  if (bink) {
    bink->bio.Working = 1;
    EndBlit(bink, timeGetTime());
    GotoFrame(bink, (bink->FrameNum >= bink->Frames) ? 1 : (bink->FrameNum + 1));
    bink->bio.Working = 0;
  }
}

/* FUNCTION 0x10009770 */
static void EndBlit(HBINK bink, U32 time)
{
  if (bink->startblittime) {
    bink->timeblit += time - bink->startblittime;
    bink->startblittime = 0;
  }
}

/* FUNCTION 0x100097a0 */
RADEXPFUNC U32 RADEXPLINK BinkGetKeyFrame(HBINK bink, U32 frame, S32 flags)
{
  S32 i;

  if (bink == 0)
    return 0;

  if ((flags & 128) == 0)
    if (bink->frameoffsets[frame - 1] & 1)
      return frame;

  switch (flags & 127) {
    case 0:
      for (i = frame - 2; i >= 1; i--)
        if (bink->frameoffsets[i] & 1)
          break;
      return i + 1;

    case 1:
      while (frame < bink->Frames) {
        if (ISKEYFRAME(bink->frameoffsets[frame++]))
          return frame;
      }
      break;

    case 2:
      i = frame - 2;
      for (;;) {
        if (i >= 0) {
          if (bink->frameoffsets[i] & 1)
            return i + 1;
          if (frame < bink->Frames)
            if (ISKEYFRAME(bink->frameoffsets[frame++]))
              return frame;
        } else {
          if (frame >= bink->Frames)
            break;
          if (ISKEYFRAME(bink->frameoffsets[frame++]))
            return frame;
        }
        --i;
      }
      break;
  }
  return 0;
}

/* FUNCTION 0x10009880 */
RADEXPFUNC void RADEXPLINK BinkGoto(HBINK bink, U32 frame, S32 flags)
{
  U32 key;

  if (bink) {
    bink->bio.Working = 1;
    if (frame > bink->Frames)
      frame = bink->Frames;

    if ((flags & 1) == 0) {
      if (bink->FrameNum != frame) {
        key = BinkGetKeyFrame(bink, frame, 0);
        if ((frame < bink->FrameNum) || (key > bink->FrameNum)) {
          GotoFrame(bink, key);
          if (key == frame) {
            bink->bio.Working = 0;
            return;
          }
        }
        BinkPause(bink, 1);
        if (bink->FrameNum != bink->lastdecompframe)
          BinkDoFrame(bink);
        BinkNextFrame(bink);
        while (bink->FrameNum != frame) {
          BinkDoFrame(bink);
          BinkNextFrame(bink);
        }
        BinkPause(bink, 0);
      }
    } else
      GotoFrame(bink, frame);
    bink->bio.Working = 0;
  }
}

/* FUNCTION 0x10009940 */
RADEXPFUNC void RADEXPLINK BinkClose(HBINK bink)
{
  if (bink) {
    BinkPause(bink, 1);

    if (bink->threadcontrol == 1) {
      bink->threadcontrol = 0;
      while (bink->threadcontrol == 0)
        Sleep(0);
    }
    if (bink->BackgroundThread)
      EndThread(bink->BackgroundThread);

    if (bink->trackindex != -1) {
      bink->bsnd.Close(&bink->bsnd);
      BinkAudioDecompressClose(bink->sndcomp);
    }

    if (bink->preloadptr) {
      if ((bink->OpenFlags & BINKFROMMEMORY) == 0)
        radfree(bink->preloadptr);
    } else {
      bink->bio.Close(&bink->bio);
      radfree(bink->ioptr);
    }

    if (bink->sndbuf)
      radfree(bink->sndbuf);

    memset(bink, 0, sizeof(BINK));
    radfree(bink);
  }
}

/* FUNCTION 0x10009a10 */
RADEXPFUNC S32 RADEXPLINK BinkWait(HBINK bink)
{
  U32 time;
  U32 start;
  U32 ft;

  if (bink == 0)
    return 0;
  if (bink->playedframes == 0)
    return 0;

  start = bink->startsynctime;
  if (start == 0) {
    StartSync(bink);
    start = bink->startsynctime;
  }

  if (bink->trackindex != -1)
    CheckSound(bink);

  time = timeGetTime();
  EndBlit(bink, time);
  EndFrame(bink, time);

  if ((bink->Paused == 0) && ((bink->trackindex == -1) || bink->soundon)) {
    if (bink->FrameRate == 0)
      return 0;

    ft = mult64anddiv((bink->playedframes * 1000) - (bink->startsyncframe * 1000), bink->FrameRateDiv, bink->FrameRate);
    start = time - start;
    if (start >= ft) {
      if (((start - ft) > bink->twoframestime) && (bink->trackindex == -1)) {
        bink->startsynctime = time;
        bink->startsyncframe = bink->playedframes - 1;
      }
      return 0;
    }
  }

  if (bink->preloadptr == 0)
    if (bink->bio.Idle(&bink->bio))
      if ((bink->OpenFlags & BINKNOTHREADEDIO) == 0)
        Sleep(0);
  return 1;
}

/* FUNCTION 0x10009b70 */
static void EndFrame(HBINK bink, U32 time)
{
  if (bink->entireframetime) {
    time -= bink->entireframetime;
    bink->entireframetime = 0;
    if (time > bink->slowestframetime) {
      bink->slowest2frametime = bink->slowestframetime;
      bink->slowest2frame = bink->slowestframe;
      bink->slowestframetime = time;
      bink->slowestframe = bink->FrameNum;
    } else if (time > bink->slowest2frametime) {
      bink->slowest2frametime = time;
      bink->slowest2frame = bink->FrameNum;
    }
  }
}

/* FUNCTION 0x10009be0 */
RADEXPFUNC S32 RADEXPLINK BinkPause(HBINK bink, S32 pause)
{
  U32 time;

  if (bink == 0)
    return 0;

  time = timeGetTime();
  EndBlit(bink, time);
  EndFrame(bink, time);

  if ((pause == 0) && bink->Paused)
    bink->startsynctime = 0;
  bink->Paused = pause;

  if (bink->trackindex != -1)
    bink->bsnd.Pause(&bink->bsnd, pause);
  bink->skippedlastblit = 0;
  if (bink->trackindex != -1)
    CheckSound(bink);
  return bink->Paused;
}

/* FUNCTION 0x10009c70 */
RADEXPFUNC void RADEXPLINK BinkGetSummary(HBINK bink, BINKSUMMARY* sum)
{
  U32 time;
  U32 size;

  if (bink && sum) {
    time = timeGetTime();
    EndBlit(bink, time);
    EndFrame(bink, time);

    memset(sum, 0, sizeof(BINKSUMMARY));
    sum->FrameRate = bink->FrameRate;
    sum->FrameRateDiv = bink->FrameRateDiv;
    sum->SkippedBlits = bink->skippedblits;
    sum->SoundSkips = bink->soundskips;
    sum->FileFrameRate = bink->fileframerate;
    sum->FileFrameRateDiv = bink->fileframeratediv;
    sum->TotalFrames = bink->Frames;
    sum->TotalPlayedFrames = bink->playedframes;
    sum->TotalTime = timeGetTime() - bink->firstframetime;
    sum->TotalOpenTime = bink->timeopen;
    sum->TotalAudioDecompTime = bink->timeadecomp;
    sum->TotalVideoDecompTime = bink->timevdecomp;
    sum->TotalBlitTime = bink->timeblit;
    sum->HighestMemAmount += bink->totalmem;
    sum->TotalIOMemory = bink->iosize;
    sum->TotalReadSpeed = mult64anddiv(bink->bio.BytesRead, 1000, bink->bio.TotalTime + 1);
    sum->TotalReadTime = bink->bio.ForegroundTime;
    sum->TotalIdleReadTime = bink->bio.IdleTime;
    sum->TotalBackReadTime = bink->bio.ThreadTime;
    size = bink->Size - FRAMEOFFSET(bink->frameoffsets[0]);
    sum->AverageDataRate = mult64anddiv(size, bink->fileframerate,
                                        bink->fileframeratediv * bink->Frames);
    sum->AverageFrameSize = size / bink->Frames;
    sum->Highest1SecRate = bink->Highest1SecRate;
    sum->Highest1SecFrame = bink->Highest1SecFrame + 1;
    sum->Width = bink->Width;
    sum->Height = bink->Height;
    sum->SlowestFrameTime = bink->slowestframetime;
    sum->Slowest2FrameTime = bink->slowest2frametime;
    sum->SlowestFrameNum = bink->slowestframe;
    sum->Slowest2FrameNum = bink->slowest2frame;
    sum->TotalIOMemory = bink->bio.BufSize;
    sum->HighestIOUsed = bink->bio.BufHighUsed;
  }
}

/* FUNCTION 0x10009e20 */
RADEXPFUNC void RADEXPLINK BinkGetRealtime(HBINK bink, BINKREALTIME* run, U32 frames)
{
  U32 time = timeGetTime();

  EndBlit(bink, time);
  EndFrame(bink, time);

  if ((frames == 0) || (frames >= bink->runtimeframes))
    frames = bink->runtimeframes - 1;
  if (frames > bink->FrameNum) {
    frames = bink->FrameNum - 1;
    if (frames == 0)
      frames = 1;
  }

  run->FrameNum = bink->LastFrameNum;
  run->FrameRate = bink->FrameRate;
  run->FrameRateDiv = bink->FrameRate; /* so in the DLL */
  run->ReadBufferSize = bink->bio.CurBufSize;
  run->ReadBufferUsed = bink->bio.CurBufUsed;
  run->FramesDataRate = mult64anddiv(bink->frameoffsets[bink->FrameNum] - bink->frameoffsets[bink->FrameNum - frames],
                                     bink->fileframerate, bink->fileframeratediv * frames);
  run->Frames = frames;
  run->FramesTime = bink->rtframetimes[0] - bink->rtframetimes[frames];
  if (run->FramesTime == 0)
    run->FramesTime = 1;
  run->FramesVideoDecompTime = bink->rtvdecomptimes[0] - bink->rtvdecomptimes[frames];
  run->FramesAudioDecompTime = bink->rtadecomptimes[0] - bink->rtadecomptimes[frames];
  run->FramesBlitTime = bink->rtblittimes[0] - bink->rtblittimes[frames];
  run->FramesReadTime = bink->rtreadtimes[0] - bink->rtreadtimes[frames];
  run->FramesIdleReadTime = bink->rtidlereadtimes[0] - bink->rtidlereadtimes[frames];
  run->FramesThreadReadTime = bink->rtthreadreadtimes[0] - bink->rtthreadreadtimes[frames];
}

static U32 ShrinkRect(BINKRECT* out, U8* mask, U32 pitch, BINKRECT* in);
static S32 SplitRect(BINKRECT* r1, BINKRECT* r2, BINKRECT* in, U8* mask, U32 pitch);

#define MAXRECTS 8

/* the changed parts of the frame, as up to eight rectangles: one around them all is split where that saves the most */
/* FUNCTION 0x10009f50 */
RADEXPFUNC S32 RADEXPLINK BinkGetRects(HBINK bink, U32 flags)
{
  BINKRECT rects[MAXRECTS];
  S32 saved[MAXRECTS];
  BINKRECT right[MAXRECTS];
  BINKRECT left[MAXRECTS];
  S32 i, j;
  S32 best;
  S32 amt;

  if (flags & BINKFROMMEMORY)
    return 0;
  if (((flags & BINKNOSKIP) == 0) && ((bink->OpenFlags & BINKNOSKIP) == 0) && bink->skippedlastblit)
    return 0;

  if (bink->NumRects == -1) {
    rects[0].Top = 0;
    rects[0].Left = 0;
    rects[0].Width = bink->YWidth;
    rects[0].Height = bink->YHeight;
    bink->NumRects = ShrinkRect(&bink->FrameRects[0], bink->MaskPlane, bink->MaskPitch, &rects[0]);

    if (((flags & BINKRECTSSLOW) == 0) && bink->NumRects) {
      rects[0] = bink->FrameRects[0];
      saved[0] = SplitRect(&left[0], &right[0], &rects[0], bink->MaskPlane, bink->MaskPitch);
      for (;;) {
        best = -1;
        amt = 0;
        for (i = 0; i < bink->NumRects; i++)
          if (saved[i] > amt) {
            best = i;
            amt = saved[i];
          }
        if (best == -1)
          break;

        rects[best] = left[best];
        rects[bink->NumRects] = right[best];
        ++bink->NumRects;
        if (bink->NumRects == MAXRECTS)
          break;

        saved[best] = SplitRect(&left[best], &right[best], &rects[best], bink->MaskPlane, bink->MaskPitch);
        i = bink->NumRects - 1;
        saved[i] = SplitRect(&left[i], &right[i], &rects[i], bink->MaskPlane, bink->MaskPitch);
      }
    }

    /* from the top down */
    for (i = 0; i < bink->NumRects; i++) {
      U32 pos = 0x7fff0000;
      U32 end;
      S32 low;

      for (j = 0; j < bink->NumRects; j++)
      {
        U32 t = (rects[j].Top << 16) + rects[j].Left;
        if (t < pos) {
          pos = t;
          low = j;
        }
      }

      switch (bink->lastblitflags & BINKSCALEMASK) {
        case BINKCOPY2XH:
        case BINKCOPY2XHI:
          rects[low].Top *= 2;
          rects[low].Height *= 2;
          break;
        case BINKCOPY2XW:
          rects[low].Left *= 2;
          rects[low].Width *= 2;
          break;
        case BINKCOPY2XWH:
        case BINKCOPY2XWHI:
          rects[low].Left *= 2;
          rects[low].Width *= 2;
          rects[low].Top *= 2;
          rects[low].Height *= 2;
          break;
      }

      end = rects[low].Width + rects[low].Left;
      if (end > bink->Width)
        rects[low].Width += bink->Width - end;
      end = rects[low].Height + rects[low].Top;
      if (end > bink->Height)
        rects[low].Height += bink->Height - end;

      bink->FrameRects[i] = rects[low];
      rects[low].Left = 0;
      rects[low].Top = 0x7fffffff;
    }
  }
  return bink->NumRects;
}

/* the smallest rectangle around the marked blocks of another; 0 if none is marked */
/* FUNCTION 0x1000a2d0 */
static U32 ShrinkRect(BINKRECT* out, U8* mask, U32 pitch, BINKRECT* in)
{
  S32 x, y, w, h;
  U8* m;
  U8* p;

  p = mask + (in->Top / 16) * pitch + (in->Left / 16);
  h = in->Height / 16;
  w = in->Width / 16;

  m = p;
  for (y = 0; y < h; y++) {
    for (x = 0; x < w; x++)
      if (m[x])
        goto top;
    m += pitch;
  }
  return 0;

top:
  p += y * pitch;
  h -= y;
  out->Top = in->Top + y * 16;
  out->Height = in->Height - y * 16;

  if (out->Height > 1) {
    m = p + (h - 1) * pitch;
    for (y = 0; y < h; y++) {
      for (x = 0; x < w; x++)
        if (m[x])
          goto bottom;
      m -= pitch;
    }
bottom:
    h -= y;
    out->Height -= y * 16;
  }

  for (x = 0; x < w; x++) {
    m = p + x;
    for (y = 0; y < h; y++) {
      if (*m)
        goto left;
      m += pitch;
    }
  }
left:
  w -= x;
  p += x;
  x *= 16;
  out->Left = in->Left + x;
  out->Width = in->Width - x;

  if (out->Width > 1) {
    for (x = w - 1; x >= 0; x--) {
      m = p + x;
      for (y = 0; y < h; y++) {
        if (*m)
          goto right;
        m += pitch;
      }
    }
right:
    out->Width += (x - w + 1) * 16;
  }
  return 1;
}

/* a rectangle in two halves, side by side or one above the other, each shrunk; returns the area that saves */
/* FUNCTION 0x1000a430 */
static S32 SplitRect(BINKRECT* r1, BINKRECT* r2, BINKRECT* in, U8* mask, U32 pitch)
{
  S32 save;
  S32 save2;
  S32 half;
  BINKRECT t, a, b;

  if (in->Width >= 32) {
    t = *in;
    half = ((t.Width / 2) + 15) & ~15;
    t.Width = half;
    ShrinkRect(r1, mask, pitch, &t);
    t = *in;
    t.Left += half;
    t.Width -= half;
    ShrinkRect(r2, mask, pitch, &t);
    save = (in->Width * in->Height) - (r1->Width * r1->Height) - (r2->Width * r2->Height);
  } else
    save = 0;

  if (in->Height >= 32) {
    t = *in;
    half = ((t.Height / 2) + 15) & ~15;
    t.Height = half;
    ShrinkRect(&a, mask, pitch, &t);
    t = *in;
    t.Top += half;
    t.Height -= half;
    ShrinkRect(&b, mask, pitch, &t);
    save2 = (in->Width * in->Height) - (a.Width * a.Height) - (b.Width * b.Height);
    if (save2 > save) {
      *r1 = a;
      *r2 = b;
      save = save2;
    }
  }
  return save;
}

/* FUNCTION 0x1000a5e0 */
RADEXPFUNC void RADEXPLINK BinkService(HBINK bink)
{
  if (bink->trackindex != -1)
    CheckSound(bink);
}

/* FUNCTION 0x1000a600 */
RADEXPFUNC void RADEXPLINK BinkSetVolume(HBINK bink, S32 volume)
{
  if (bink && (bink->trackindex != -1) && bink->bsnd.Volume)
    bink->bsnd.Volume(&bink->bsnd, volume);
}

/* FUNCTION 0x1000a630 */
RADEXPFUNC void RADEXPLINK BinkSetPan(HBINK bink, S32 pan)
{
  if (bink && (bink->trackindex != -1) && bink->bsnd.Pan)
    bink->bsnd.Pan(&bink->bsnd, pan);
}

/* FUNCTION 0x1000a660 */
RADEXPFUNC void* RADEXPLINK BinkLogoAddress(void)
{
  return binklogo;
}

/* FUNCTION 0x1000a670 */
RADEXPFUNC U32 RADEXPLINK BinkGetTrackType(HBINK bink, U32 track)
{
  if (bink)
    return bink->tracktypes[track];
  return 0;
}

/* FUNCTION 0x1000a690 */
RADEXPFUNC U32 RADEXPLINK BinkGetTrackMaxSize(HBINK bink, U32 track)
{
  if (bink)
    return bink->tracksizes[track];
  return 0;
}

/* FUNCTION 0x1000a6b0 */
RADEXPFUNC U32 RADEXPLINK BinkGetTrackID(HBINK bink, U32 track)
{
  if (bink)
    return bink->trackIDs[track];
  return 0;
}

/* FUNCTION 0x1000a6d0 */
RADEXPFUNC HBINKTRACK RADEXPLINK BinkOpenTrack(HBINK bink, U32 track)
{
  if (bink)
    if (track < (U32)bink->NumTracks)
      if (bink->tracktypes[track] & 0x80000000) {
        HBINKTRACK bt;
        void* comp = BinkAudioDecompressOpen(TRACK_FREQ(bink->tracktypes[track]), TRACK_CHANS(bink->tracktypes[track]), 1);

        if (comp) {
          bt = (HBINKTRACK)radmalloc(sizeof(BINKTRACK));
          if (bt == 0) {
            BinkAudioDecompressClose(comp);
            return 0;
          }
          memset(bt, 0, sizeof(BINKTRACK));
          bt->bink = bink;
          bt->sndcomp = comp;
          bt->Frequency = TRACK_FREQ(bink->tracktypes[track]);
          bt->Bits = TRACK_BITS(bink->tracktypes[track]);
          bt->Channels = TRACK_CHANS(bink->tracktypes[track]);
          bt->MaxSize = (bink->tracksizes[track] + 3) & ~3;
          if (bt->Bits == 8)
            bt->MaxSize /= 2;
          bt->trackindex = track;
          return bt;
        }
      }
  return 0;
}

/* FUNCTION 0x1000a7b0 */
RADEXPFUNC void RADEXPLINK BinkCloseTrack(HBINKTRACK bt)
{
  if (bt) {
    if (bt->sndcomp) {
      BinkAudioDecompressClose(bt->sndcomp);
      bt->sndcomp = 0;
    }
    radfree(bt);
  }
}

/* FUNCTION 0x1000a7e0 */
RADEXPFUNC U32 RADEXPLINK BinkGetTrackData(HBINKTRACK bt, void* dest)
{
  S32 i;
  void* addr;

  if (bt) {
    addr = bt->bink->compframe;
    for (i = 0; i < bt->bink->NumTracks; i++) {
      U32 amt = *(U32*)addr;
      addr = (U8*)addr + 4;

      if ((i == bt->trackindex) && amt) {
        U32 total = 0;
        U32 left = *(U32*)addr;
        void* out;
        U32 outlen;

        addr = (U8*)addr + 4;
        while (left) {
          BinkAudioDecompress(bt->sndcomp, &out, &outlen, addr, &addr);
          if (outlen > left)
            outlen = left;
          left -= outlen;

          if (bt->Bits == 16)
            memcpy(dest, out, outlen);
          else {
            S16* s;
            U8* d;
            U32 j;

            outlen /= 2;
            s = (S16*)out;
            d = (U8*)dest;
            for (j = 0; j < outlen; j++)
              *d++ = (U8)((*s++ >> 8) + 128);
          }
          dest = (U8*)dest + outlen;
          total += outlen;
        }
        return total;
      }
      addr = (U8*)addr + amt;
    }
  }
  return 0;
}

/* FUNCTION 0x1000a900 */
RADEXPFUNC S32 RADEXPLINK BinkSetVideoOnOff(HBINK bink, S32 onoff)
{
  if (bink)
    bink->videoon = onoff;
  return onoff;
}

/* FUNCTION 0x1000a920 */
RADEXPFUNC S32 RADEXPLINK BinkSetSoundOnOff(HBINK bink, S32 onoff)
{
  S32 ret = 0;

  if (bink && (bink->trackindex != -1) && bink->bsnd.SetOnOff) {
    ret = bink->bsnd.SetOnOff(&bink->bsnd, onoff);

    if ((ret == 0) && (bink->soundon == 1)) {
      LockedIncrement(&bink->sndreenter);
      while (bink->sndreenter != 1)
        Sleep(0);
      bink->sndwritepos = bink->sndbuf;
      bink->sndreadpos = bink->sndbuf;
      bink->sndamt = 0;
      bink->soundon = 0;
      LockedDecrement(&bink->sndreenter);
    } else if ((ret == 1) && (bink->soundon == 0)) {
      LockedIncrement(&bink->sndreenter);
      while (bink->sndreenter != 1)
        Sleep(0);
      if ((bink->FrameNum != 1) && (bink->FrameNum != bink->InternalFrames)) {
        bink->sndamt = bink->sndprime;
        memset(bink->sndbuf, 0, bink->sndamt);
        bink->sndwritepos = bink->sndbuf + bink->sndamt;
        bink->sndreadpos = bink->sndbuf;
      }
      bink->soundon = 1;
      bink->startsynctime = 0;
      LockedDecrement(&bink->sndreenter);
    }
  }
  return ret;
}
