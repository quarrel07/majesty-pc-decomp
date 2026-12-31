/* binkw32.dll: sound through DirectSound: four buffers in one looping one. DSOUND.DLL is loaded when it is first asked for. */
#include <windows.h>
#include <mmsystem.h>
#include <string.h>
#include <dsound.h>
#include "binksnd.h"

#define NUMBUFS 4

/* what the output keeps in BINKSND.snddata */
typedef struct SNDDS {
  LPDIRECTSOUNDBUFFER sb;   /* 3c 00 */
  U32 size;                 /* 40 04: of all the buffers */
  S32 numbufs;              /* 44 08 */
  S32 chunk;                /* 48 0c: of one buffer */
  U32 freq;                 /* 4c 10 */
  S32 bits;                 /* 50 14 */
  S32 chans;                /* 54 18 */
  S32 volume;               /* 58 1c */
  S32 pan;                  /* 5c 20 */
  S32 filled;               /* 60 24: buffers filled before the sound starts */
  S32 playing;              /* 64 28 */
  S32 lastplayed;           /* 68 2c: the buffer that was playing at the last look */
  S32 tofill;               /* 6c 30: the buffer to fill now, -1 if none */
  S32 stopped;              /* 70 34 */
  DWORD len;                /* 74 38: what Lock gave */
  U8* addr;                 /* 78 3c */
  DWORD len2;               /* 7c 40 */
  void* addr2;              /* 80 44 */
} SNDDS;
#define DS(snd) ((SNDDS*)(snd)->snddata)
#define SILENCE(d) (((d)->bits == 16) ? 0 : 0x80)

typedef HRESULT (WINAPI* DIRECTSOUNDCREATE)(LPGUID guid, LPDIRECTSOUND* ds, LPUNKNOWN outer);

/* DATA 0x1002e34c s32 1 */
static LPDIRECTSOUND ds = (LPDIRECTSOUND)
#include "data/ds.inc"
;

/* 100ths of a decibel for 0 to 127 */
/* DATA 0x1002e350 s16 128 */
static S16 decibels[128] = {
#include "data/decibels.inc"
};

/* FITTED: these names, which give the original's order in memory (see radmss.c) */
static HWND hwnd;
static S32 ds_made;
static S32 opened;
static HMODULE dsounddll;
static DIRECTSOUNDCREATE createds;
static S32 need_primary;
static LPDIRECTSOUNDBUFFER prim;
static S32 emulated;
static S32 users;

static S32 InitDS(void);
static void DoneDS(void);
static S32 RADLINK DSOpen(BINKSND* snd, U32 freq, S32 bits, S32 chans, U32 flags, struct BINK* bink);
static void RADLINK SetVolumes(SNDDS* d);
static void ClearAll(SNDDS* d);
static S32 RADLINK DSReady(BINKSND* snd);
static void LockBuffer(SNDDS* d, S32 num);
static void UnlockBuffer(SNDDS* d);
static void Play(SNDDS* d);
static S32 CurrentBuffer(SNDDS* d);
static S32 RADLINK DSLock(BINKSND* snd, U8** addr, U32* len);
static S32 RADLINK DSUnlock(BINKSND* snd, U32 filled);
static void RADLINK DSVolume(BINKSND* snd, S32 volume);
static void RADLINK DSPan(BINKSND* snd, S32 pan);
static S32 RADLINK DSOnOff(BINKSND* snd, S32 status);
static S32 RADLINK DSPause(BINKSND* snd, S32 status);
static void Stop(SNDDS* d);
static void RADLINK DSClose(BINKSND* snd);

/* the program's main window: DirectSound wants one */
/* FUNCTION 0x1001be10 */
HWND FindMainWindow(void)
{
  DWORD pid, wpid;
  HINSTANCE inst;
  HWND w;

  pid = GetCurrentProcessId();
  inst = GetModuleHandle(0);
  if (hwnd == 0) {
    w = GetTopWindow(0);
    while (w) {
      GetWindowThreadProcessId(w, &wpid);
      if (wpid == pid) {
        if ((HINSTANCE)GetWindowLong(w, GWL_HINSTANCE) == inst)
          if ((GetWindowLong(w, GWL_STYLE) & WS_CHILD) == 0)
            hwnd = w;
        if (hwnd == 0)
          hwnd = w;
      }
      w = GetWindow(w, GW_HWNDNEXT);
    }
    if (hwnd == 0)
      hwnd = GetActiveWindow();
  }
  return hwnd;
}

/* FUNCTION 0x1001bec0 */
RADEXPFUNC BINKSNDOPEN RADEXPLINK BinkOpenDirectSound(U32 param)
{
  if (ds == (LPDIRECTSOUND)-1)
    ds = (LPDIRECTSOUND)param;
  else if (ds != (LPDIRECTSOUND)param) {
    if (opened)
      goto fail;
    ds = (LPDIRECTSOUND)param;
  }

  if (ds) {
    ds_made = 0;
    dsounddll = 0;
  } else {
    ds_made = 1;
    if (createds == 0) {
      if (dsounddll == 0) {
        UINT old = SetErrorMode(SEM_NOOPENFILEERRORBOX);
        dsounddll = LoadLibrary("DSOUND.DLL");
        SetErrorMode(old);
      }
      if ((U32)dsounddll >= 32)
        createds = (DIRECTSOUNDCREATE)GetProcAddress(dsounddll, "DirectSoundCreate");
      if (createds == 0)
        return 0;
    }
  }
  if (InitDS() == 0) {
fail:
    return 0;
  }
  DoneDS();
  return DSOpen;
}

/* FUNCTION 0x1001bf90 */
static S32 InitDS(void)
{
  if (createds == 0)
    return 0;
  if (++users == 1) {
    DSCAPS caps;

    if (ds_made) {
      if (FAILED(createds(0, &ds, 0))) {
        --users;
        return 0;
      }
      need_primary = SUCCEEDED(ds->SetCooperativeLevel(FindMainWindow(), DSSCL_PRIORITY));
    }
    memset(&caps, 0, sizeof(caps));
    emulated = 0;
    caps.dwSize = sizeof(caps);
    if (ds->GetCaps(&caps) == DS_OK)
      emulated = (caps.dwFlags & DSCAPS_EMULDRIVER) ? 1 : 0;
  }
  return 1;
}

/* FUNCTION 0x1001c050 */
static void DoneDS(void)
{
  if (--users == 0)
    if (ds_made)
      if (ds && (ds != (LPDIRECTSOUND)-1)) {
        ds->Release();
        ds = (LPDIRECTSOUND)-1;
      }
}

/* FUNCTION 0x1001c080 */
static S32 RADLINK DSOpen(BINKSND* snd, U32 freq, S32 bits, S32 chans, U32 flags, struct BINK* bink)
{
  PCMWAVEFORMAT wf;
  DSBUFFERDESC desc;
  S32 size;

  memset(snd, 0, sizeof(*snd));
  if (InitDS() == 0)
    return 0;

  snd->SoundDroppedOut = 0;
  snd->freq = DS(snd)->freq = freq;
  snd->bits = DS(snd)->bits = bits;
  snd->chans = DS(snd)->chans = chans;

  wf.wf.wFormatTag = WAVE_FORMAT_PCM;
  wf.wf.nChannels = (U8)snd->chans;
  wf.wf.nSamplesPerSec = freq;
  wf.wBitsPerSample = (U16)snd->bits;
  wf.wf.nAvgBytesPerSec = freq * (wf.wBitsPerSample / 8) * wf.wf.nChannels;
  wf.wf.nBlockAlign = (wf.wBitsPerSample / 8) * wf.wf.nChannels;

  if (need_primary) {
    DSBUFFERDESC pdesc;
    memset(&pdesc, 0, sizeof(pdesc));
    pdesc.dwFlags = DSBCAPS_PRIMARYBUFFER;
    pdesc.dwSize = sizeof(pdesc);
    pdesc.dwBufferBytes = 0;
    pdesc.lpwfxFormat = 0;
    if (ds->CreateSoundBuffer(&pdesc, &prim, 0) == DS_OK) {
      prim->SetFormat((LPWAVEFORMATEX)&wf);
      prim->Play(0, 0, DSBPLAY_LOOPING);
    }
    need_primary = 0;
  }

  size = wf.wf.nAvgBytesPerSec * (emulated ? 175 : 100) / 1000;
  DS(snd)->numbufs = NUMBUFS;
  DS(snd)->chunk = 1;
  while (DS(snd)->chunk < size)
    DS(snd)->chunk *= 2;
  DS(snd)->size = DS(snd)->chunk * NUMBUFS;
  snd->Latency = mult64anddiv(DS(snd)->chunk * (NUMBUFS - 1), 1000, wf.wf.nAvgBytesPerSec);

  memset(&desc, 0, sizeof(desc));
  desc.dwSize = sizeof(desc);
  desc.dwFlags = DSBCAPS_GETCURRENTPOSITION2 | DSBCAPS_GLOBALFOCUS | DSBCAPS_CTRLDEFAULT;
  desc.dwBufferBytes = DS(snd)->size;
  desc.lpwfxFormat = (LPWAVEFORMATEX)&wf;
  if (FAILED(ds->CreateSoundBuffer(&desc, &DS(snd)->sb, 0)))
    return 0;

  snd->BestSizeIn16 = DS(snd)->chunk;
  if (snd->bits == 8)
    snd->BestSizeIn16 *= 2;
  DS(snd)->volume = 32767;
  DS(snd)->pan = 32767;
  SetVolumes(DS(snd));
  ClearAll(DS(snd));
  DS(snd)->lastplayed = -1;
  DS(snd)->tofill = -1;
  DS(snd)->filled = 0;
  DS(snd)->playing = 0;
  DS(snd)->stopped = 0;
  snd->OnOff = 1;

  snd->Ready = DSReady;
  snd->Lock = DSLock;
  snd->Unlock = DSUnlock;
  snd->Volume = DSVolume;
  snd->Pan = DSPan;
  snd->Pause = DSPause;
  snd->SetOnOff = DSOnOff;
  snd->Close = DSClose;
  return 1;
}

/* FUNCTION 0x1001c2c0 */
static void RADLINK SetVolumes(SNDDS* d)
{
  S32 volume, pan, freq, db;

  if (d->sb) {
    volume = d->volume;
    pan = d->pan;
    freq = d->freq;
    if (volume > 32767)
      volume = 32767;
    if (pan > 65536)
      pan = 127;
    else
      pan = (pan * 127 + 32768) / 65536;
    if (pan > 64)
      db = -decibels[(127 - pan) * 2];
    else if (pan < 64)
      db = decibels[pan * 2];
    else
      db = 0;
    if ((db > -25) && (db < 25))
      db = 0;
    d->sb->SetFrequency(freq);
    d->sb->SetPan(db);
    d->sb->SetVolume(decibels[volume * 127 / 32767]);
  }
}

/* FUNCTION 0x1001c390 */
static void ClearAll(SNDDS* d)
{
  void* p1;
  void* p2;
  DWORD l1, l2;
  HRESULT hr;

  while (1) {
    hr = d->sb->Lock(0, d->size, &p1, &l1, &p2, &l2, 0);
    if (hr == DSERR_BUFFERLOST) {
      Sleep(10);
      d->sb->Restore();
    } else
      break;
  }
  if (hr == DS_OK)
    if (l1 == d->size) {
      memset(p1, (d->bits == 16) ? 0 : 0x80808080, l1);
      d->sb->Unlock(p1, l1, p2, l2);
    }
}

/* FUNCTION 0x1001c440 */
static S32 RADLINK DSReady(BINKSND* snd)
{
  S32 pos, n;

  if (DS(snd)->stopped && (snd->OnOff == 0))
    return 0;

  if (DS(snd)->playing == 0) {
    if (DS(snd)->tofill != -1)
      return 1;
    if (DS(snd)->filled < DS(snd)->numbufs) {
      DS(snd)->tofill = DS(snd)->filled++;
      return 1;
    }
    DS(snd)->playing = 1;
    Play(DS(snd));
    DS(snd)->tofill = -1;
    DS(snd)->lastplayed = CurrentBuffer(DS(snd));
    return 0;
  }

  pos = CurrentBuffer(DS(snd));
  if (DS(snd)->tofill != -1) {
    /* the buffer to fill was not filled in time: silence up to the one that plays */
    while (pos != DS(snd)->lastplayed) {
      snd->SoundDroppedOut = 1;
      LockBuffer(DS(snd), DS(snd)->tofill);
      memset(DS(snd)->addr, SILENCE(DS(snd)), DS(snd)->len);
      UnlockBuffer(DS(snd));
      DS(snd)->addr = 0;
      if (++DS(snd)->tofill >= NUMBUFS)
        DS(snd)->tofill = 0;
      if (++DS(snd)->lastplayed >= NUMBUFS)
        DS(snd)->lastplayed = 0;
    }
    return 1;
  }

  if (DS(snd)->lastplayed == pos)
    return 0;
  if (DS(snd)->lastplayed < pos)
    n = pos - DS(snd)->lastplayed - 1;
  else
    n = pos - DS(snd)->lastplayed + (NUMBUFS - 1);
  if (n)
    snd->SoundDroppedOut = 1;
  while (n) {
    LockBuffer(DS(snd), DS(snd)->lastplayed);
    memset(DS(snd)->addr, SILENCE(DS(snd)), DS(snd)->len);
    UnlockBuffer(DS(snd));
    DS(snd)->addr = 0;
    if (++DS(snd)->lastplayed >= NUMBUFS)
      DS(snd)->lastplayed = 0;
    n--;
  }
  DS(snd)->tofill = (pos == 0) ? (NUMBUFS - 1) : (pos - 1);
  DS(snd)->lastplayed = pos;
  return 1;
}

/* FUNCTION 0x1001c620 */
static void LockBuffer(SNDDS* d, S32 num)
{
  while (1) {
    if (d->sb->Lock(num * d->chunk, d->chunk, (void**)&d->addr, &d->len, &d->addr2, &d->len2, 0) == DSERR_BUFFERLOST) {
      Sleep(10);
      d->sb->Restore();
    } else
      break;
  }
}

/* FUNCTION 0x1001c670 */
static void UnlockBuffer(SNDDS* d)
{
  d->sb->Unlock(d->addr, d->len, d->addr2, d->len2);
}

/* FUNCTION 0x1001c690 */
static void Play(SNDDS* d)
{
  while (1) {
    if (d->sb->Play(0, 0, DSBPLAY_LOOPING) == DSERR_BUFFERLOST) {
      Sleep(10);
      d->sb->Restore();
    } else
      break;
  }
  d->stopped = 0;
}

/* FUNCTION 0x1001c6d0 */
static S32 CurrentBuffer(SNDDS* d)
{
  DWORD play, write;

  if (FAILED(d->sb->GetCurrentPosition(&play, &write)))
    return -1;
  return play / d->chunk;
}

/* FUNCTION 0x1001c700 */
static S32 RADLINK DSLock(BINKSND* snd, U8** addr, U32* len)
{
  if ((DS(snd)->tofill != -1) && (DS(snd)->addr == 0)) {
    LockBuffer(DS(snd), DS(snd)->tofill);
    *addr = DS(snd)->addr;
    *len = DS(snd)->len;
    return 1;
  }
  return 0;
}

/* FUNCTION 0x1001c750 */
static S32 RADLINK DSUnlock(BINKSND* snd, U32 filled)
{
  if ((DS(snd)->tofill != -1) && DS(snd)->addr) {
    memset(DS(snd)->addr + filled, SILENCE(DS(snd)), DS(snd)->len - filled);
    UnlockBuffer(DS(snd));
    DS(snd)->tofill = -1;
    DS(snd)->addr = 0;
    return 1;
  }
  return 0;
}

/* FUNCTION 0x1001c7d0 */
static void RADLINK DSVolume(BINKSND* snd, S32 volume)
{
  if (volume > 32767)
    volume = 32767;
  DS(snd)->volume = volume;
  SetVolumes(DS(snd));
}

/* FUNCTION 0x1001c800 */
static void RADLINK DSPan(BINKSND* snd, S32 pan)
{
  if (pan > 65536)
    pan = 65536;
  DS(snd)->pan = pan;
  SetVolumes(DS(snd));
}

/* FUNCTION 0x1001c830 */
static S32 RADLINK DSOnOff(BINKSND* snd, S32 status)
{
  if ((status == 1) && (snd->OnOff == 0)) {
    DS(snd)->lastplayed = -1;
    DS(snd)->tofill = -1;
    DS(snd)->filled = 0;
    DS(snd)->playing = 0;
    snd->OnOff = 1;
  } else if ((status == 0) && (snd->OnOff == 1)) {
    DS(snd)->sb->Stop();
    DS(snd)->sb->SetCurrentPosition(0);
    ClearAll(DS(snd));
    snd->OnOff = 0;
  }
  return snd->OnOff;
}

/* FUNCTION 0x1001c8c0 */
static S32 RADLINK DSPause(BINKSND* snd, S32 status)
{
  if (status)
    Stop(DS(snd));
  else {
    if (DS(snd)->playing)
      Play(DS(snd));
    DS(snd)->stopped = 0;
  }
  return DS(snd)->stopped;
}

/* FUNCTION 0x1001c910 */
static void Stop(SNDDS* d)
{
  d->sb->Stop();
  d->stopped = 1;
}

/* FUNCTION 0x1001c930 */
static void RADLINK DSClose(BINKSND* snd)
{
  if (DS(snd)->sb) {
    Stop(DS(snd));
    DS(snd)->sb->Release();
    DS(snd)->sb = 0;
    DoneDS();
  }
}
