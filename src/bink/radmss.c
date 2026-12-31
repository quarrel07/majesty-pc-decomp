/* binkw32.dll: sound through the Miles Sound System. MSS32.DLL is loaded when it is first asked for. */
#include <windows.h>
#include <string.h>
#include "binksnd.h"

typedef void* HDIGDRIVER;
typedef void* HSAMPLE;
typedef void (WINAPI* AILSAMPLECB)(HSAMPLE s);

#define DIG_F_STEREO_MASK 2
#define DIG_F_16BITS_MASK 1
#define DIG_PCM_SIGN 1

/* FITTED: these names. The compiler orders variables without a value by a hash of their names, and these give the original's order;
   they are not the original's. */
typedef S32 (WINAPI* AIL_MINIMUM_SAMPLE_BUFFER_SIZE)(HDIGDRIVER dig, S32 rate, S32 format);
typedef HSAMPLE (WINAPI* AIL_ALLOCATE_SAMPLE_HANDLE)(HDIGDRIVER dig);
typedef void (WINAPI* AIL_SAMPLE)(HSAMPLE s);
typedef void (WINAPI* AIL_SET_SAMPLE_TYPE)(HSAMPLE s, S32 format, U32 flags);
typedef void (WINAPI* AIL_SET_SAMPLE_VALUE)(HSAMPLE s, S32 value);
typedef void (WINAPI* AIL_SET_SAMPLE_USER_DATA)(HSAMPLE s, U32 index, S32 value);
typedef S32 (WINAPI* AIL_SAMPLE_USER_DATA)(HSAMPLE s, U32 index);
typedef void (WINAPI* AIL_SERVE)(void);
typedef S32 (WINAPI* AIL_SAMPLE_BUFFER_READY)(HSAMPLE s);
typedef void (WINAPI* AIL_LOAD_SAMPLE_BUFFER)(HSAMPLE s, U32 buffer, void* start, U32 len);
typedef U32 (WINAPI* AIL_SAMPLE_STATUS)(HSAMPLE s);
typedef S32 (WINAPI* AIL_SAMPLE_BUFFER_INFO)(HSAMPLE s, U32* pos0, U32* len0, U32* pos1, U32* len1);
typedef void* (WINAPI* AIL_MEM_ALLOC_LOCK)(U32 size);
typedef void (WINAPI* AIL_MEM_FREE_LOCK)(void* p);
typedef S32 (WINAPI* AIL_GET_PREFERENCE)(U32 number);
typedef AILSAMPLECB (WINAPI* AIL_REGISTER_EOB_CALLBACK)(HSAMPLE s, AILSAMPLECB cb);
typedef S32 (WINAPI* AIL_DIGITAL_LATENCY)(HDIGDRIVER dig);

/* what the output keeps in BINKSND.snddata */
typedef struct SNDMILES {
  U8* buf[2];       /* 3c */
  HSAMPLE s;        /* 44 */
  S32 bufnum;       /* 48: which half Miles wants, -1 if none */
  U32 buflen;       /* 4c */
  struct BINK* bink;/* 50 */
  S32 start;        /* 54: nothing has been played since the last start */
  S32 volume;       /* 58 */
  S32 pan;          /* 5c */
} SNDMILES;
#define SM(snd) ((SNDMILES*)(snd)->snddata)

/* DATA 0x1002e308 s32 1 */
static HDIGDRIVER digdriver = (HDIGDRIVER)
#include "data/digdriver.inc"
;

static AIL_MINIMUM_SAMPLE_BUFFER_SIZE ail_minimum_sample_buffer_size;
static S32 numopen;
static HMODULE mssdll;
static AIL_SET_SAMPLE_VALUE set_sample_pan;
static AIL_SAMPLE AIL_end;
static AIL_ALLOCATE_SAMPLE_HANDLE ail_alloc_sample_ptr;
static AIL_SAMPLE resume_ptr;
static AIL_MEM_ALLOC_LOCK ail_mem_alloc_lock_ptr;
static AIL_SET_SAMPLE_USER_DATA mss_set_sample_user_data;
static AIL_SERVE pserve;
static AIL_SAMPLE mss_release_handle;
static AIL_SAMPLE_STATUS AIL_status;
static AIL_SAMPLE AIL_stop;
static AIL_SET_SAMPLE_VALUE ail_set_sample_playback_rate;
static AIL_SET_SAMPLE_VALUE AIL_set_sample_volume;
static AIL_SAMPLE mss_init_sample;
static AIL_SET_SAMPLE_TYPE set_sample_type;
static AIL_LOAD_SAMPLE_BUFFER AIL_load_sample_buffer_ptr;
static AIL_SAMPLE_BUFFER_READY ail_buffer_ready;
static AIL_REGISTER_EOB_CALLBACK register_EOB_callback_proc;
static AIL_SAMPLE_USER_DATA sample_user_data_fn;
static AIL_MEM_FREE_LOCK mss_mem_free_lock;
static AIL_GET_PREFERENCE get_preference;
static AIL_DIGITAL_LATENCY AIL_digital_latency_ptr;
static AIL_SAMPLE_BUFFER_INFO mss_sample_buffer_info;

RADEXPFUNC void RADEXPLINK BinkService(struct BINK* bink);

static S32 RADLINK MilesOpen(BINKSND* snd, U32 freq, S32 bits, S32 chans, U32 flags, struct BINK* bink);
static S32 RADLINK MilesReady(BINKSND* snd);
static S32 RADLINK MilesLock(BINKSND* snd, U8** addr, U32* len);
static S32 RADLINK MilesUnlock(BINKSND* snd, U32 filled);
static void RADLINK MilesVolume(BINKSND* snd, S32 volume);
static void RADLINK MilesPan(BINKSND* snd, S32 pan);
static void StartSample(BINKSND* snd);
static void WINAPI EndOfBuffer(HSAMPLE s);
static S32 RADLINK MilesOnOff(BINKSND* snd, S32 status);
static S32 RADLINK MilesPause(BINKSND* snd, S32 status);
static void RADLINK MilesClose(BINKSND* snd);
static S32 WINAPI OldLatency(HDIGDRIVER dig);

/* FUNCTION 0x1001a510 */
RADEXPFUNC BINKSNDOPEN RADEXPLINK BinkOpenMiles(U32 param)
{
  if (param == 0)
    return 0;

  if (digdriver != (HDIGDRIVER)-1) {
    if (digdriver == (HDIGDRIVER)param)
      goto same;
    if (numopen)
      goto fail;
  }
  digdriver = (HDIGDRIVER)param;
same:

  if (ail_minimum_sample_buffer_size == 0) {
    if (mssdll == 0) {
      UINT old = SetErrorMode(SEM_NOOPENFILEERRORBOX);
      mssdll = LoadLibrary("MSS32.DLL");
      SetErrorMode(old);
    }
    if ((U32)mssdll >= 32) {
      ail_minimum_sample_buffer_size = (AIL_MINIMUM_SAMPLE_BUFFER_SIZE)GetProcAddress(mssdll, "_AIL_minimum_sample_buffer_size@12");
      ail_alloc_sample_ptr = (AIL_ALLOCATE_SAMPLE_HANDLE)GetProcAddress(mssdll, "_AIL_allocate_sample_handle@4");
      mss_init_sample = (AIL_SAMPLE)GetProcAddress(mssdll, "_AIL_init_sample@4");
      AIL_stop = (AIL_SAMPLE)GetProcAddress(mssdll, "_AIL_stop_sample@4");
      resume_ptr = (AIL_SAMPLE)GetProcAddress(mssdll, "_AIL_resume_sample@4");
      set_sample_type = (AIL_SET_SAMPLE_TYPE)GetProcAddress(mssdll, "_AIL_set_sample_type@12");
      ail_set_sample_playback_rate = (AIL_SET_SAMPLE_VALUE)GetProcAddress(mssdll, "_AIL_set_sample_playback_rate@8");
      mss_set_sample_user_data = (AIL_SET_SAMPLE_USER_DATA)GetProcAddress(mssdll, "_AIL_set_sample_user_data@12");
      AIL_set_sample_volume = (AIL_SET_SAMPLE_VALUE)GetProcAddress(mssdll, "_AIL_set_sample_volume@8");
      set_sample_pan = (AIL_SET_SAMPLE_VALUE)GetProcAddress(mssdll, "_AIL_set_sample_pan@8");
      pserve = (AIL_SERVE)GetProcAddress(mssdll, "_AIL_serve@0");
      ail_buffer_ready = (AIL_SAMPLE_BUFFER_READY)GetProcAddress(mssdll, "_AIL_sample_buffer_ready@4");
      AIL_load_sample_buffer_ptr = (AIL_LOAD_SAMPLE_BUFFER)GetProcAddress(mssdll, "_AIL_load_sample_buffer@16");
      AIL_end = (AIL_SAMPLE)GetProcAddress(mssdll, "_AIL_end_sample@4");
      mss_release_handle = (AIL_SAMPLE)GetProcAddress(mssdll, "_AIL_release_sample_handle@4");
      AIL_status = (AIL_SAMPLE_STATUS)GetProcAddress(mssdll, "_AIL_sample_status@4");
      mss_sample_buffer_info = (AIL_SAMPLE_BUFFER_INFO)GetProcAddress(mssdll, "_AIL_sample_buffer_info@20");
      ail_mem_alloc_lock_ptr = (AIL_MEM_ALLOC_LOCK)GetProcAddress(mssdll, "_AIL_mem_alloc_lock@4");
      mss_mem_free_lock = (AIL_MEM_FREE_LOCK)GetProcAddress(mssdll, "_AIL_mem_free_lock@4");
      get_preference = (AIL_GET_PREFERENCE)GetProcAddress(mssdll, "_AIL_get_preference@4");
      mss_set_sample_user_data = (AIL_SET_SAMPLE_USER_DATA)GetProcAddress(mssdll, "_AIL_set_sample_user_data@12");
      sample_user_data_fn = (AIL_SAMPLE_USER_DATA)GetProcAddress(mssdll, "_AIL_sample_user_data@8");
      register_EOB_callback_proc = (AIL_REGISTER_EOB_CALLBACK)GetProcAddress(mssdll, "_AIL_register_EOB_callback@8");
      mss_sample_buffer_info = (AIL_SAMPLE_BUFFER_INFO)GetProcAddress(mssdll, "_AIL_sample_buffer_info@20");
      AIL_digital_latency_ptr = (AIL_DIGITAL_LATENCY)GetProcAddress(mssdll, "_AIL_digital_latency@4");
      if (AIL_digital_latency_ptr == 0)
        AIL_digital_latency_ptr = OldLatency;
    }
    if (ail_minimum_sample_buffer_size == 0) {
fail:
      return 0;
    }
  }
  return MilesOpen;
}

/* FUNCTION 0x1001a780 */
static S32 RADLINK MilesOpen(BINKSND* snd, U32 freq, S32 bits, S32 chans, U32 flags, struct BINK* bink)
{
  S32 size;

  memset(snd, 0, sizeof(*snd));
  snd->SoundDroppedOut = 0;
  snd->freq = freq;
  snd->bits = bits;
  snd->chans = chans;

  SM(snd)->s = ail_alloc_sample_ptr(digdriver);
  if (SM(snd)->s == 0)
    return 0;

  size = ail_minimum_sample_buffer_size(digdriver, snd->freq,
                                    (snd->bits == 16) ? ((snd->chans == 2) ? 3 : 1) : ((snd->chans == 2) ? 2 : 0));
  size = (size + 15) & ~15;
  SM(snd)->buflen = size;
  snd->BestSizeIn16 = size;
  if (snd->bits == 8)
    snd->BestSizeIn16 = size * 2;

  SM(snd)->buf[0] = (U8*)ail_mem_alloc_lock_ptr(size * 2);
  if (SM(snd)->buf[0] == 0) {
    mss_release_handle(SM(snd)->s);
    return 0;
  }
  SM(snd)->buf[1] = SM(snd)->buf[0] + SM(snd)->buflen;
  SM(snd)->bink = bink;
  SM(snd)->start = 1;
  SM(snd)->bufnum = -1;
  SM(snd)->volume = 127;
  SM(snd)->pan = 64;
  StartSample(snd);
  snd->Latency = AIL_digital_latency_ptr(digdriver);

  snd->Ready = MilesReady;
  snd->Lock = MilesLock;
  snd->Unlock = MilesUnlock;
  snd->Volume = MilesVolume;
  snd->Pan = MilesPan;
  snd->Pause = MilesPause;
  snd->SetOnOff = MilesOnOff;
  snd->Close = MilesClose;
  return 1;
}

/* FUNCTION 0x1001a8c0 */
static S32 RADLINK MilesReady(BINKSND* snd)
{
  if (SM(snd)->bufnum == -1)
    SM(snd)->bufnum = ail_buffer_ready(SM(snd)->s);
  if ((snd->SoundDroppedOut == 0) && (SM(snd)->start == 0))
    if (mss_sample_buffer_info(SM(snd)->s, 0, 0, 0, 0))
      snd->SoundDroppedOut = 1;
  return SM(snd)->bufnum != -1;
}

/* FUNCTION 0x1001a920 */
static S32 RADLINK MilesLock(BINKSND* snd, U8** addr, U32* len)
{
  if (SM(snd)->bufnum == -1)
    return 0;
  *addr = SM(snd)->buf[SM(snd)->bufnum];
  *len = SM(snd)->buflen;
  return 1;
}

/* FUNCTION 0x1001a950 */
static S32 RADLINK MilesUnlock(BINKSND* snd, U32 filled)
{
  if (SM(snd)->bufnum == -1)
    return 0;
  AIL_load_sample_buffer_ptr(SM(snd)->s, SM(snd)->bufnum, SM(snd)->buf[SM(snd)->bufnum], filled);
  SM(snd)->start = 0;
  SM(snd)->bufnum = -1;
  return 1;
}

/* FUNCTION 0x1001a990 */
static void RADLINK MilesVolume(BINKSND* snd, S32 volume)
{
  if (volume > 32767)
    volume = 32767;
  SM(snd)->volume = mult64anddiv(127, volume, 32767);
  AIL_set_sample_volume(SM(snd)->s, SM(snd)->volume);
}

/* FUNCTION 0x1001a9e0 */
static void RADLINK MilesPan(BINKSND* snd, S32 pan)
{
  pan = mult64anddiv(pan, 127, 65536);
  if (pan > 127)
    pan = 127;
  SM(snd)->pan = pan;
  set_sample_pan(SM(snd)->s, pan);
}

/* FUNCTION 0x1001aa30 */
static void StartSample(BINKSND* snd)
{
  mss_init_sample(SM(snd)->s);
  set_sample_type(SM(snd)->s, (snd->bits == 16) ? ((snd->chans == 2) ? 3 : 1) : ((snd->chans == 2) ? 2 : 0),
                  (snd->bits == 16) ? DIG_PCM_SIGN : 0);
  ail_set_sample_playback_rate(SM(snd)->s, snd->freq);
  AIL_set_sample_volume(SM(snd)->s, SM(snd)->volume);
  set_sample_pan(SM(snd)->s, SM(snd)->pan);
  mss_set_sample_user_data(SM(snd)->s, 0, (S32)SM(snd)->bink);
  register_EOB_callback_proc(SM(snd)->s, EndOfBuffer);
}

/* FUNCTION 0x1001aad0 */
static void WINAPI EndOfBuffer(HSAMPLE s)
{
  BinkService((struct BINK*)sample_user_data_fn(s, 0));
}

/* FUNCTION 0x1001aaf0 */
static S32 RADLINK MilesOnOff(BINKSND* snd, S32 status)
{
  if (status == 1) {
    if (snd->OnOff == 0) {
      StartSample(snd);
      snd->OnOff = 1;
    }
  } else if (status == 0) {
    if (snd->OnOff == 1) {
      AIL_stop(SM(snd)->s);
      snd->OnOff = 0;
    }
  }
  return snd->OnOff;
}

/* FUNCTION 0x1001ab50 */
static S32 RADLINK MilesPause(BINKSND* snd, S32 status)
{
  if (status == 1)
    AIL_stop(SM(snd)->s);
  else {
    resume_ptr(SM(snd)->s);
    SM(snd)->start = 1;
  }
  return status;
}

/* FUNCTION 0x1001ab90 */
static void RADLINK MilesClose(BINKSND* snd)
{
  mss_mem_free_lock(SM(snd)->buf[0]);
  mss_release_handle(SM(snd)->s);
}

/* for an MSS32.DLL without AIL_digital_latency */
/* FUNCTION 0x1001abb0 */
static S32 WINAPI OldLatency(HDIGDRIVER dig)
{
  return 64;
}

/* PlusTwo is a guess (FITTED). Nothing calls it, so the linker leaves it out; all that is known is what it leaves behind, a 2.0 after the
   names of Miles's functions, which the runtime library then uses instead of its own */
F64 PlusTwo(F64 v)
{
  return v + 2.0;
}
