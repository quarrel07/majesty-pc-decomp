/* binkw32.dll: a sound output of the library (Miles or DirectSound), as BinkOpenTrack and the frame reader use it. */
#ifndef BINKSND_H
#define BINKSND_H

#include "bink.h"

struct BINKSND;
struct BINK;

typedef S32 (RADLINK* BINKSNDOPEN)(struct BINKSND* snd, U32 freq, S32 bits, S32 chans, U32 flags, struct BINK* bink);
typedef S32 (RADLINK* BINKSNDREADY)(struct BINKSND* snd);
typedef S32 (RADLINK* BINKSNDLOCK)(struct BINKSND* snd, U8** addr, U32* len);
typedef S32 (RADLINK* BINKSNDUNLOCK)(struct BINKSND* snd, U32 filled);
typedef void (RADLINK* BINKSNDVOLUME)(struct BINKSND* snd, S32 volume);
typedef void (RADLINK* BINKSNDPAN)(struct BINKSND* snd, S32 pan);
typedef S32 (RADLINK* BINKSNDPAUSE)(struct BINKSND* snd, S32 status);
typedef S32 (RADLINK* BINKSNDONOFF)(struct BINKSND* snd, S32 status);
typedef void (RADLINK* BINKSNDCLOSE)(struct BINKSND* snd);
typedef BINKSNDOPEN (RADLINK* BINKSNDSYSOPEN)(U32 param);

typedef struct BINKSND {
  BINKSNDREADY Ready;       /* 00: is there a buffer to fill? */
  BINKSNDLOCK Lock;         /* 04 */
  BINKSNDUNLOCK Unlock;     /* 08 */
  BINKSNDVOLUME Volume;     /* 0c: 0 to 32767 */
  BINKSNDPAN Pan;           /* 10: 0 to 65536 */
  BINKSNDPAUSE Pause;       /* 14 */
  BINKSNDONOFF SetOnOff;    /* 18 */
  BINKSNDCLOSE Close;       /* 1c */
  U32 BestSizeIn16;         /* 20: the best size of a buffer, counted as 16-bit samples */
  U32 SoundDroppedOut;      /* 24 */
  S32 OnOff;                /* 28 */
  U32 Latency;              /* 2c: ms */
  U32 freq;                 /* 30 */
  S32 bits;                 /* 34 */
  S32 chans;                /* 38 */
  U32 snddata[32];          /* 3c: the output's own */
} BINKSND;

/* m1 * m2 / d with 64 bits between */
#pragma warning(disable : 4035)
static U32 __inline mult64anddiv(U32 m1, U32 m2, U32 d)
{
  __asm {
    mov eax, [m1]
    mov ecx, [m2]
    mul ecx
    mov ecx, [d]
    div ecx
  }
}

RADEXPFUNC BINKSNDOPEN RADEXPLINK BinkOpenMiles(U32 param);
RADEXPFUNC BINKSNDOPEN RADEXPLINK BinkOpenDirectSound(U32 param);

#endif
