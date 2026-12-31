// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj289 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8b95 _free
// AT 0x005e94fb _malloc
// AT 0x004d2eeb _FUN_004d2eeb@12
// AT 0x005e683a ?seekg@istream@@QAEAAV1@JW4seek_dir@ios@@@Z
// AT 0x005e68a6 ?tellg@istream@@QAEJXZ
#include "common/version.h"
#include <iostream>
#if VERSION >= V1_0_0_26
#include <iostream.h>
#endif
#include "common/angle.h"
#include <stdlib.h>

// A file handle of the game's own file layer (src/cglib/BReadStream.cpp).
struct File_00503ab0;
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
#include "cglib/datafile.h"
#else
File_00503ab0 *__cdecl FUN_00503780(void *src, int mode);
int __cdecl FUN_00503840(File_00503ab0 *f, char *buf, unsigned n);
int __cdecl FUN_00503960(File_00503ab0 *f);
int __cdecl FUN_005039b0(File_00503ab0 *f, int off, int whence);
void __cdecl FUN_00503b70(File_00503ab0 *f, int flag);
#endif
extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

#if VERSION > 8
// The first 16 bytes of a format.
struct PcmFormat_v1522 {
    unsigned short wFormatTag;
    unsigned short nChannels;
    int nSamplesPerSec;
    int nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
};
#endif
struct Chunk_00503e20 {
    unsigned long id;
    unsigned long size;
};

// The format of a sound (a WAVEFORMATEX with cbSize extra bytes after it).
struct Format_00503e20 {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned long nSamplesPerSec;
    unsigned long nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
    unsigned short cbSize;
};

#if VERSION > 7
int __cdecl FUN_00503e20(File_00503ab0 *f, Format_00503e20 **format, int *dataPos, int *dataSize);

// Opens a .wav file and finds its data.
// FUNCTION v1512 0x00551520
File_00503ab0 *__cdecl FUN_v1512_00551520(void *src, int mode, Format_00503e20 **format, int *dataPos, int *dataSize)
{
#if VERSION > 8
    *format = 0;
    File_00503ab0 *f = FUN_00503780(src, mode);
    if (f && FUN_00503e20(f, format, dataPos, dataSize) != 0) {
        FUN_00503b70(f, false);
        f = 0;
    }
    return f;
#else
    *format = 0;
    File_00503ab0 *f = FUN_00503780(src, mode);
    if (f && FUN_00503e20(f, format, dataPos, dataSize) != 0) {
        FUN_00503b70(f, false);
        return 0;
    }
    return f;
#endif
}

// Reads the format of an open .wav file and finds its data. A format of the kind 0x69 has 4 bytes more and stands as it is.
// FUNCTION v1512 0x00551570
int __cdecl FUN_00503e20(File_00503ab0 *f, Format_00503e20 **format, int *dataPos, int *dataSize)
{
#if VERSION > 8
    char chunk[8];
    PcmFormat_v1522 pcm;
    unsigned short extra;
    unsigned short tag;
    int found = 0;
    *format = 0;
    if (f) {
        if (FUN_00503840(f, chunk, 8) != 8)
            goto fail;
        if (((Chunk_00503e20 *)chunk)->id == 0x46464952) {
            if (FUN_00503840(f, chunk, 4) != 4)
                goto fail;
            if (((Chunk_00503e20 *)chunk)->id == 0x45564157) {
                while (found < 2) {
                    if (FUN_00503840(f, chunk, 8) != 8)
                        goto fail;
                    switch (((Chunk_00503e20 *)chunk)->id) {
#else
    Chunk_00503e20 chunk;
    Format_00503e20 pcm;
    unsigned short extra;
    unsigned short tag;
    int found = 0;
    *format = 0;
    if (f) {
        if (FUN_00503840(f, (char *)&chunk, 8) != 8)
            goto fail;
        if (chunk.id == 0x46464952) {
            if (FUN_00503840(f, (char *)&chunk, 4) != 4)
                goto fail;
            if (chunk.id == 0x45564157) {
                while (found < 2) {
                    if (FUN_00503840(f, (char *)&chunk, 8) != 8)
                        goto fail;
                    switch (chunk.id) {
#endif
                    case 0x20746d66:
                        if (FUN_00503840(f, (char *)&tag, 2) != 2)
                            goto fail;
                        FUN_005039b0(f, -2, 1);
                        if (tag == 0x69) {
                            *format = (Format_00503e20 *)malloc(20);
                            if (*format == 0)
                                goto fail;
                            if (FUN_00503840(f, (char *)*format, 20) != 20)
                                goto fail;
#if VERSION > 8
                            found++;
                            break;
                        }
                        {
#else
                        } else {
#endif
                            if (FUN_00503840(f, (char *)&pcm, 16) != 16)
                                goto fail;
                            int more = 0;
                            if (pcm.wFormatTag == 1) {
                                extra = 0;
                                pcm.nBlockAlign = pcm.wBitsPerSample * pcm.nChannels / 8;
                            } else {
                                if (FUN_00503840(f, (char *)&extra, 2) != 2)
                                    goto fail;
                                more = 2;
                            }
                            *format = (Format_00503e20 *)malloc(extra + 18);
                            if (*format == 0)
                                goto fail;
                            FUN_004d2eeb(&pcm, *format, 16);
                            (*format)->cbSize = extra;
                            if (extra && FUN_00503840(f, (char *)*format + 18, extra) != extra)
                                goto fail;
#if VERSION > 8
                            if (((Chunk_00503e20 *)chunk)->size - extra - more - 16 > 0 && FUN_005039b0(f, ((Chunk_00503e20 *)chunk)->size - extra - more - 16, 1) < 0)
                                goto fail;
                        }
                        found++;
                        break;
                    case 0x61746164:
                        *dataPos = FUN_00503960(f);
                        *dataSize = ((Chunk_00503e20 *)chunk)->size;
                        found++;
                        break;
                    default:
                        if (FUN_005039b0(f, ((Chunk_00503e20 *)chunk)->size, 1) < 0)
#else
                            if (chunk.size - extra - more - 16 > 0 && FUN_005039b0(f, chunk.size - extra - more - 16, 1) < 0)
                                goto fail;
                        }
                        found++;
                        break;
                    case 0x61746164:
                        *dataPos = FUN_00503960(f);
                        *dataSize = chunk.size;
                        found++;
                        break;
                    default:
                        if (FUN_005039b0(f, chunk.size, 1) < 0)
#endif
                            goto fail;
                        break;
                    }
                }
            }
        }
    }
    return 0;
fail:
    if (*format)
        free(*format);
    *format = 0;
    return 30;
}
#else
// Opens a .wav file: reads its format and finds its data.
// FUNCTION 0x00503e20
File_00503ab0 *__cdecl FUN_00503e20(void *src, int mode, Format_00503e20 **format, int *dataPos, int *dataSize)
{
    Chunk_00503e20 chunk;
    Format_00503e20 pcm;
    unsigned short extra;
    int found = 0;
    *format = 0;
    File_00503ab0 *f = FUN_00503780(src, mode);
    if (f) {
        if (FUN_00503840(f, (char *)&chunk, 8) != 8)
            goto fail;
        if (chunk.id == 0x46464952) {
            if (FUN_00503840(f, (char *)&chunk, 4) != 4)
                goto fail;
            if (chunk.id == 0x45564157) {
                while (found < 2) {
                    if (FUN_00503840(f, (char *)&chunk, 8) != 8)
                        goto fail;
                    switch (chunk.id) {
                    case 0x20746d66:
                        if (FUN_00503840(f, (char *)&pcm, 16) != 16)
                            goto fail;
                        if (pcm.wFormatTag == 1) {
                            extra = 0;
                            pcm.nBlockAlign = pcm.wBitsPerSample * pcm.nChannels / 8;
                        } else if (FUN_00503840(f, (char *)&extra, 2) != 2) {
                            goto fail;
                        }
                        *format = (Format_00503e20 *)malloc(extra + 18);
                        if (*format == 0)
                            goto fail;
                        FUN_004d2eeb(&pcm, *format, 16);
                        (*format)->cbSize = extra;
                        if (extra && FUN_00503840(f, (char *)*format + 18, extra) != extra)
                            goto fail;
                        if (chunk.size - extra - 16 > 0 && FUN_005039b0(f, chunk.size - extra - 16, 1) < 0)
                            goto fail;
                        found++;
                        break;
                    case 0x61746164:
                        *dataPos = FUN_00503960(f);
                        *dataSize = chunk.size;
                        found++;
                        break;
                    default:
                        if (FUN_005039b0(f, chunk.size, 1) < 0)
                            goto fail;
                        break;
                    }
                }
            }
        }
    }
    return f;
fail:
    if (*format)
        free(*format);
    *format = 0;
    FUN_00503b70(f, 0);
    return 0;
}

#endif

#if VERSION >= V1_0_0_26
// The input stream.
class Class_004c0d80 {
public:
    int FUN_004c0d80();                         // 0, or the error
    int FUN_004c0dc0(void *to, int n);
#if VERSION > 7
    int FUN_v26_004cdf30();                     // where it stands
    void FUN_v26_004cdfa0(int off, int whence); // moves
#endif
    istream *m_00;
};

#if VERSION > 7
// The same from a stream; it stays open, somewhere after the format and the place of the data.
// FUNCTION v1512 0x005517b0
bool __cdecl FUN_v26_0051b1b0(Class_004c0d80 *f, Format_00503e20 **format, int *dataPos, int *dataSize)
{
#if VERSION > 8
    char chunk[8];
    PcmFormat_v1522 pcm;
    unsigned short extra;
    int found = 0;
    *format = 0;
    if (f->FUN_004c0dc0(chunk, 8) != 0)
        goto fail;
    if (((Chunk_00503e20 *)chunk)->id == 0x46464952) {
        if (f->FUN_004c0dc0(chunk, 4) != 0)
            goto fail;
        if (((Chunk_00503e20 *)chunk)->id == 0x45564157) {
            while (found < 2) {
                if (f->FUN_004c0dc0(chunk, 8) != 0)
                    goto fail;
                switch (((Chunk_00503e20 *)chunk)->id) {
#else
    Chunk_00503e20 chunk;
    Format_00503e20 pcm;
    unsigned short extra;
    int found = 0;
    *format = 0;
    if (f->FUN_004c0dc0(&chunk, 8) != 0)
        goto fail;
    if (chunk.id == 0x46464952) {
        if (f->FUN_004c0dc0(&chunk, 4) != 0)
            goto fail;
        if (chunk.id == 0x45564157) {
            while (found < 2) {
                if (f->FUN_004c0dc0(&chunk, 8) != 0)
                    goto fail;
                switch (chunk.id) {
#endif
                case 0x20746d66:
                    if (f->FUN_004c0dc0(&pcm, 16) != 0)
                        goto fail;
                    if (pcm.wFormatTag == 0x69) {
                        Format_00503e20 *to = (Format_00503e20 *)malloc(20);
                        if (to == 0)
                            goto fail;
                        FUN_004d2eeb(&pcm, to, 16);
                        *format = to;
                        if (f->FUN_004c0dc0((char *)to + 16, 4) != 0)
                            goto fail;
                        found++;
                        break;
                    }
                    int more;
                    more = 0;
                    if (pcm.wFormatTag == 1) {
                        extra = 0;
                        pcm.nBlockAlign = pcm.wBitsPerSample * pcm.nChannels / 8;
                    } else {
                        if (f->FUN_004c0dc0(&extra, 2) != 0)
                            goto fail;
                        more = 2;
                    }
                    *format = (Format_00503e20 *)malloc(extra + 18);
                    if (*format == 0)
                        goto fail;
                    FUN_004d2eeb(&pcm, *format, 16);
                    (*format)->cbSize = extra;
                    if (extra && f->FUN_004c0dc0((char *)*format + 18, extra) != 0)
                        goto fail;
#if VERSION > 8
                    if (((Chunk_00503e20 *)chunk)->size - extra - more - 16 > 0) {
                        f->FUN_v26_004cdfa0(((Chunk_00503e20 *)chunk)->size - extra - more - 16, 1);
                        if (f->FUN_004c0d80() != 0)
                            goto fail;
                    }
                    found++;
                    break;
                case 0x61746164:
                    *dataPos = f->FUN_v26_004cdf30();
                    *dataSize = ((Chunk_00503e20 *)chunk)->size;
                    found++;
                    break;
                default:
                    f->FUN_v26_004cdfa0(((Chunk_00503e20 *)chunk)->size, 1);
#else
                    if (chunk.size - extra - more - 16 > 0) {
                        f->FUN_v26_004cdfa0(chunk.size - extra - more - 16, 1);
                        if (f->FUN_004c0d80() != 0)
                            goto fail;
                    }
                    found++;
                    break;
                case 0x61746164:
                    *dataPos = f->FUN_v26_004cdf30();
                    *dataSize = chunk.size;
                    found++;
                    break;
                default:
                    f->FUN_v26_004cdfa0(chunk.size, 1);
#endif
                    if (f->FUN_004c0d80() != 0)
                        goto fail;
                    break;
                }
            }
        }
    }
    return f->FUN_004c0d80() == 0 && *format != 0;
fail:
    if (*format)
        free(*format);
    *format = 0;
    return false;
}
#else
// The same from a stream; it stays open, somewhere after the format and the place of the data.
// FUNCTION v26 0x0051b1b0
bool __cdecl FUN_v26_0051b1b0(Class_004c0d80 *f, Format_00503e20 **format, int *dataPos, int *dataSize)
{
    Chunk_00503e20 chunk;
    Format_00503e20 pcm;
    unsigned short extra;
    int found = 0;
    *format = 0;
    if (f->FUN_004c0dc0(&chunk, 8) != 0)
        goto fail;
    if (chunk.id == 0x46464952) {
        if (f->FUN_004c0dc0(&chunk, 4) != 0)
            goto fail;
        if (chunk.id == 0x45564157) {
            while (found < 2) {
                if (f->FUN_004c0dc0(&chunk, 8) != 0)
                    goto fail;
                switch (chunk.id) {
                case 0x20746d66:
                    if (f->FUN_004c0dc0(&pcm, 16) != 0)
                        goto fail;
                    if (pcm.wFormatTag == 1) {
                        extra = 0;
                        pcm.nBlockAlign = pcm.wBitsPerSample * pcm.nChannels / 8;
                    } else if (f->FUN_004c0dc0(&extra, 2) != 0) {
                        goto fail;
                    }
                    *format = (Format_00503e20 *)malloc(extra + 18);
                    if (*format == 0)
                        goto fail;
                    FUN_004d2eeb(&pcm, *format, 16);
                    (*format)->cbSize = extra;
                    if (extra && f->FUN_004c0dc0((char *)*format + 18, extra) != 0)
                        goto fail;
                    if (chunk.size - extra - 16 > 0) {
                        f->m_00->seekg(chunk.size - extra - 16, ios::cur);
                        if (f->FUN_004c0d80() != 0)
                            goto fail;
                    }
                    found++;
                    break;
                case 0x61746164:
                    *dataPos = f->m_00->tellg();
                    *dataSize = chunk.size;
                    found++;
                    break;
                default:
                    f->m_00->seekg(chunk.size, ios::cur);
                    if (f->FUN_004c0d80() != 0)
                        goto fail;
                    break;
                }
            }
        }
    }
    return f->FUN_004c0d80() == 0 && *format != 0;
fail:
    if (*format)
        free(*format);
    *format = 0;
    return false;
}
#endif
#endif
