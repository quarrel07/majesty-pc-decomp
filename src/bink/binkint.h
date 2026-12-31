/* binkw32.dll: the open movie and everything its files share about it. Offsets are the DLL's; the names are ours, after what each
   field is used for. */
#ifndef BINKINT_H
#define BINKINT_H

#include "bink.h"
#include "binksnd.h"

/* flags of BinkOpen, BinkCopyToBuffer and BinkGetRects */
#define BINKYCRCBNEW 0x00000010
#define BINKSURFACEMASK 0x0000000f
#define BINKFRAMERATE 0x00001000
#define BINKPRELOADALL 0x00002000
#define BINKSNDTRACK 0x00004000
#define BINKOLDFRAMEFORMAT 0x00008000
#define BINKOLDSOUND 0x00010000
#define BINKGRAYSCALE 0x00020000
#define BINKNOSKIP 0x00080000
#define BINKALPHA 0x00100000
#define BINKNOFILLIOBUF 0x00200000
#define BINKSIMULATE 0x00400000
#define BINKFILEHANDLE 0x00800000
#define BINKIOSIZE 0x01000000
#define BINKFROMMEMORY 0x04000000
#define BINKNOTHREADEDIO 0x08000000
#define BINKRECTSSLOW 0x08000000
#define BINKCOPYALL 0x80000000
#define BINKCOPY2XH 0x10000000
#define BINKCOPY2XHI 0x20000000
#define BINKCOPY2XW 0x30000000
#define BINKCOPY2XWH 0x40000000
#define BINKCOPY2XWHI 0x50000000
#define BINKCOPYNOSCALING 0x70000000
#define BINKSCALEMASK 0x70000000

struct BINKIO;

typedef U32 (RADLINK* BINKIOREADHEADER)(struct BINKIO* io, S32 offset, void* dest, U32 size);
typedef U32 (RADLINK* BINKIOREADFRAME)(struct BINKIO* io, U32 framenum, S32 offset, void* dest, U32 size);
typedef U32 (RADLINK* BINKIOGETBUFFERSIZE)(struct BINKIO* io, U32 size);
typedef void (RADLINK* BINKIOSETINFO)(struct BINKIO* io, void* buf, U32 size, U32 filesize, U32 simulate);
typedef U32 (RADLINK* BINKIOIDLE)(struct BINKIO* io);
typedef void (RADLINK* BINKIOCLOSE)(struct BINKIO* io);

typedef struct BINKIO {
  BINKIOREADHEADER ReadHeader;       /* 00 */
  BINKIOREADFRAME ReadFrame;         /* 04 */
  BINKIOGETBUFFERSIZE GetBufferSize; /* 08 */
  BINKIOSETINFO SetInfo;             /* 0c */
  BINKIOIDLE Idle;                   /* 10 */
  BINKIOCLOSE Close;                 /* 14 */
  struct BINK* bink;                 /* 18 */
  volatile U32 DoingARead;           /* 1c */
  volatile U32 BytesRead;            /* 20 */
  volatile U32 Working;              /* 24 */
  volatile U32 TotalTime;            /* 28 */
  volatile U32 ForegroundTime;       /* 2c */
  volatile U32 IdleTime;             /* 30 */
  volatile U32 ThreadTime;           /* 34 */
  volatile U32 BufSize;              /* 38 */
  volatile U32 BufHighUsed;          /* 3c */
  volatile U32 CurBufSize;           /* 40 */
  volatile U32 CurBufUsed;           /* 44 */
  volatile U8 iodata[128];           /* 48: the file's own */
} BINKIO;

typedef struct BINKRECT {
  S32 Left, Top, Width, Height;
} BINKRECT;

typedef struct BUNDLEPOINTERS {
  void* typeptr;        /* 00 */
  void* type16ptr;      /* 04 */
  void* colorptr;       /* 08 */
  void* bits2ptr;       /* 0c */
  void* motionXptr;     /* 10 */
  void* motionYptr;     /* 14 */
  void* dctptr;         /* 18 */
  void* mdctptr;        /* 1c */
  void* patptr;         /* 20 */
} BUNDLEPOINTERS;

/* the start of a .bik file */
typedef struct BINKHDR {
  U32 Marker;           /* 00: "BIKf" to "BIKi" */
  U32 Size;             /* 04: of the rest of the file */
  U32 Frames;           /* 08 */
  U32 LargestFrameSize; /* 0c */
  U32 InternalFrames;   /* 10 */
  U32 Width;            /* 14 */
  U32 Height;           /* 18 */
  U32 FrameRate;        /* 1c */
  U32 FrameRateDiv;     /* 20 */
  U32 Flags;            /* 24 */
  U32 NumTracks;        /* 28 */
} BINKHDR;

typedef struct BINK {
  U32 Width;            /* 000 */
  U32 Height;           /* 004 */
  U32 Frames;           /* 008 */
  U32 FrameNum;         /* 00c */
  U32 LastFrameNum;     /* 010 */
  U32 FrameRate;        /* 014 */
  U32 FrameRateDiv;     /* 018 */
  U32 ReadError;        /* 01c */
  U32 OpenFlags;        /* 020 */
  U32 BinkType;         /* 024 */
  U32 Size;             /* 028 */
  U32 FrameSize;        /* 02c */
  U32 SndSize;          /* 030 */
  BINKRECT FrameRects[8]; /* 034 */
  S32 NumRects;         /* 0b4 */
  U32 PlaneNum;         /* 0b8 */
  U8* YPlane[2];        /* 0bc */
  U8* APlane[2];        /* 0c4 */
  U32 YWidth;           /* 0cc */
  U32 YHeight;          /* 0d0 */
  U32 UVWidth;          /* 0d4 */
  U32 UVHeight;         /* 0d8 */
  U8* MaskPlane;        /* 0dc */
  U32 MaskPitch;        /* 0e0 */
  U32 MaskLength;       /* 0e4 */
  U32 LargestFrameSize; /* 0e8 */
  U32 InternalFrames;   /* 0ec */
  S32 NumTracks;        /* 0f0 */
  U32 Highest1SecRate;  /* 0f4 */
  U32 Highest1SecFrame; /* 0f8 */
  S32 Paused;           /* 0fc */
  void* BackgroundThread; /* 100 */
  U8* compframe;        /* 104 */
  U8* preloadptr;       /* 108 */
  U32* frameoffsets;    /* 10c */
  BINKIO bio;           /* 110 */
  U8* ioptr;            /* 1d8 */
  U32 iosize;           /* 1dc */
  U32 decompwidth;      /* 1e0 */
  U32 decompheight;     /* 1e4 */
  S32 trackindex;       /* 1e8 */
  U32* tracksizes;      /* 1ec */
  U32* tracktypes;      /* 1f0 */
  S32* trackIDs;        /* 1f4 */
  U32 numrects;         /* 1f8 */
  U32 playedframes;     /* 1fc */
  U32 firstframetime;   /* 200 */
  U32 startframetime;   /* 204 */
  U32 startblittime;    /* 208 */
  U32 startsynctime;    /* 20c */
  U32 startsyncframe;   /* 210 */
  U32 twoframestime;    /* 214 */
  U32 entireframetime;  /* 218 */
  U32 slowestframetime; /* 21c */
  U32 slowestframe;     /* 220 */
  U32 slowest2frametime; /* 224 */
  U32 slowest2frame;    /* 228 */
  U32 soundon;          /* 22c */
  U32 videoon;          /* 230 */
  U32 totalmem;         /* 234 */
  U32 timevdecomp;      /* 238 */
  U32 timeadecomp;      /* 23c */
  U32 timeblit;         /* 240 */
  U32 timeopen;         /* 244 */
  U32 fileframerate;    /* 248 */
  U32 fileframeratediv; /* 24c */
  volatile U32 threadcontrol; /* 250 */
  U32 runtimeframes;    /* 254 */
  U32 runtimemoveamt;   /* 258 */
  U32* rtframetimes;    /* 25c */
  U32* rtadecomptimes;  /* 260 */
  U32* rtvdecomptimes;  /* 264 */
  U32* rtblittimes;     /* 268 */
  U32* rtreadtimes;     /* 26c */
  U32* rtidlereadtimes; /* 270 */
  U32* rtthreadreadtimes; /* 274 */
  U32 lastblitflags;    /* 278 */
  U32 lastdecompframe;  /* 27c */
  U32 sndbufsize;       /* 280 */
  U8* sndbuf;           /* 284 */
  U8* sndend;           /* 288 */
  U8* sndwritepos;      /* 28c */
  U8* sndreadpos;       /* 290 */
  void* sndcomp;        /* 294 */
  U32 sndamt;           /* 298 */
  volatile U32 sndreenter; /* 29c */
  U32 sndconvert8;      /* 2a0 */
  BINKSND bsnd;         /* 2a4 */
  U32 skippedlastblit;  /* 360 */
  U32 skippedblits;     /* 364 */
  U32 soundskips;       /* 368 */
  S32 sndendframe;      /* 36c */
  U32 sndprime;         /* 370 */
  U32 sndpad;           /* 374 */
  BUNDLEPOINTERS bunp;  /* 378 */
} BINK;                 /* 39c */

typedef BINK* HBINK;

typedef struct BINKSUMMARY {
  U32 Width, Height;       /* 00 */
  U32 TotalTime;           /* 08 */
  U32 FileFrameRate;       /* 0c */
  U32 FileFrameRateDiv;    /* 10 */
  U32 FrameRate;           /* 14 */
  U32 FrameRateDiv;        /* 18 */
  U32 TotalOpenTime;       /* 1c */
  U32 TotalFrames;         /* 20 */
  U32 TotalPlayedFrames;   /* 24 */
  U32 SkippedFrames;       /* 28 */
  U32 SkippedBlits;        /* 2c */
  U32 SoundSkips;          /* 30 */
  U32 TotalBlitTime;       /* 34 */
  U32 TotalReadTime;       /* 38 */
  U32 TotalVideoDecompTime; /* 3c */
  U32 TotalAudioDecompTime; /* 40 */
  U32 TotalIdleReadTime;   /* 44 */
  U32 TotalBackReadTime;   /* 48 */
  U32 TotalReadSpeed;      /* 4c */
  U32 SlowestFrameTime;    /* 50 */
  U32 Slowest2FrameTime;   /* 54 */
  U32 SlowestFrameNum;     /* 58 */
  U32 Slowest2FrameNum;    /* 5c */
  U32 AverageDataRate;     /* 60 */
  U32 AverageFrameSize;    /* 64 */
  U32 HighestMemAmount;    /* 68 */
  U32 TotalIOMemory;       /* 6c */
  U32 HighestIOUsed;       /* 70 */
  U32 Highest1SecRate;     /* 74 */
  U32 Highest1SecFrame;    /* 78 */
} BINKSUMMARY;

typedef struct BINKREALTIME {
  U32 FrameNum;            /* 00 */
  U32 FrameRate;           /* 04 */
  U32 FrameRateDiv;        /* 08 */
  U32 Frames;              /* 0c: how many the rest speaks of */
  U32 FramesTime;          /* 10 */
  U32 FramesVideoDecompTime; /* 14 */
  U32 FramesAudioDecompTime; /* 18 */
  U32 FramesReadTime;      /* 1c */
  U32 FramesIdleReadTime;  /* 20 */
  U32 FramesThreadReadTime; /* 24 */
  U32 FramesBlitTime;      /* 28 */
  U32 ReadBufferSize;      /* 2c */
  U32 ReadBufferUsed;      /* 30 */
  U32 FramesDataRate;      /* 34 */
} BINKREALTIME;

typedef struct BINKTRACK {
  U32 Frequency;        /* 00 */
  U32 Bits;             /* 04 */
  U32 Channels;         /* 08 */
  U32 MaxSize;          /* 0c */
  HBINK bink;           /* 10 */
  void* sndcomp;        /* 14 */
  S32 trackindex;       /* 18 */
} BINKTRACK, *HBINKTRACK;

/* counters that say who is inside (the background thread uses them too) */
static void __inline LockedIncrement(volatile void* val)
{
  __asm {
    mov eax, [val]
    lock inc byte ptr [eax]
  }
}

static void __inline LockedDecrement(volatile void* val)
{
  __asm {
    mov eax, [val]
    lock dec byte ptr [eax]
  }
}

/* expand.c */
RADEXPFUNC void RADEXPLINK ExpandBundleSizes(BUNDLEPOINTERS* bp, U32 ywidth);
RADEXPFUNC void RADEXPLINK ExpandBink(void* newp, void* oldp, void* newa, void* olda, void* mask, U32 width, U32 height, U32 ywidth,
                                      U32 yheight, void* in, U32 key, BUNDLEPOINTERS* bp, U32 flags, U32 type);

/* binkfile.c */
S32 RADLINK BinkOpenFile(BINKIO* io, const char* name, U32 flags);

/* yuv.c */
RADEXPFUNC void RADEXPLINK YUV_init(U32 surface);
#define YUV_ARGS void* dest, U32 destx, U32 desty, S32 destpitch, void* src, U32 srcx, U32 srcy, U32 srcw, U32 srch, U32 ywidth, \
                 U32 yheight, U32 flags
#define YUV_MASK_ARGS void* dest, U32 destx, U32 desty, S32 destpitch, void* mask, U32 maskpitch, void* src, U32 srcw, U32 srch, \
                      U32 ywidth, U32 yheight, U32 flags
RADEXPFUNC void RADEXPLINK YUV_blit_32bpp(YUV_ARGS);
RADEXPFUNC void RADEXPLINK YUV_blit_24bpp(YUV_ARGS);
RADEXPFUNC void RADEXPLINK YUV_blit_16bpp(YUV_ARGS);
RADEXPFUNC void RADEXPLINK YUV_blit_UYVY(YUV_ARGS);
RADEXPFUNC void RADEXPLINK YUV_blit_YUY2(YUV_ARGS);
RADEXPFUNC void RADEXPLINK YUV_blit_YV12(void* dest, U32 destx, U32 desty, S32 destpitch, U32 destheight, void* src, U32 srcx,
                                         U32 srcy, U32 srcw, U32 srch, U32 ywidth, U32 yheight, U32 flags);
RADEXPFUNC void RADEXPLINK YUV_blit_32bpp_mask(YUV_MASK_ARGS);
RADEXPFUNC void RADEXPLINK YUV_blit_24bpp_mask(YUV_MASK_ARGS);
RADEXPFUNC void RADEXPLINK YUV_blit_16bpp_mask(YUV_MASK_ARGS);
RADEXPFUNC void RADEXPLINK YUV_blit_UYVY_mask(YUV_MASK_ARGS);
RADEXPFUNC void RADEXPLINK YUV_blit_YUY2_mask(YUV_MASK_ARGS);

/* audiodec.c, audio.c */
void* RADLINK BinkAudioDecompressOpen(U32 rate, U32 chans, U32 flags);
void RADLINK BinkAudioDecompress(void* ba, void** out, U32* outlen, void* in, void** inend);
void RADLINK BinkAudioDecompressClose(void* ba);

/* binkread.c */
RADEXPFUNC HBINK RADEXPLINK BinkOpen(const char* name, U32 flags);
RADEXPFUNC void RADEXPLINK BinkClose(HBINK bink);
RADEXPFUNC S32 RADEXPLINK BinkDoFrame(HBINK bink);
RADEXPFUNC void RADEXPLINK BinkNextFrame(HBINK bink);
RADEXPFUNC S32 RADEXPLINK BinkWait(HBINK bink);
RADEXPFUNC S32 RADEXPLINK BinkPause(HBINK bink, S32 pause);
RADEXPFUNC void RADEXPLINK BinkService(HBINK bink);
RADEXPFUNC void RADEXPLINK BinkSetError(const char* err);
RADEXPFUNC S32 RADEXPLINK BinkSetSoundOnOff(HBINK bink, S32 onoff);
RADEXPFUNC U32 RADEXPLINK BinkGetKeyFrame(HBINK bink, U32 frame, S32 flags);

#endif
