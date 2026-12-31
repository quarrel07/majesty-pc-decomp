// CL_FLAGS: /O2 /GX /Ob2 /YX
// Rows of pixels copied from one form to another: 4, 8, 16, 24 and 32 bits each, whole rectangles and the
// runs of a sprite. Older versions have a part of these in assembler (src/cglib/BlendRect.cpp).
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include <windows.h>
#include <iostream>

typedef unsigned char Byte;
typedef unsigned short Word;

extern Word g_00676e28[];
extern Word gB_00656e24[];
extern "C" {
extern Word *gN_00697290[];
extern Word *g_006972ec[];
}

// Two pixels of 4 bits, and one of 32.
struct Two {
    Byte low : 4;
    Byte high : 4;
};
struct Color {
    Byte b, g, r, a;
};

// The next row.
#define ROW(type, p, n) p = (type *)((char *)(p) + (n))

// 16 bits, as they are.
// FUNCTION v1512 0x005649f0
void __stdcall FUN_v1512_005649f0(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    Word *q = (Word *)to;
    const Word *p = (const Word *)from;
    int gap = pitch - (width);
    width >>= 1;
    while (height--) {
        int n = width;
        while (n--) {
            *q++ = *p++;
        }
        ROW(Word, q, gap);
        ROW(const Word, p, skip);
    }
}

// Only where the top bit is set.
// FUNCTION v1512 0x00564a40
void __stdcall FUN_v1512_00564a40(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    Word *q = (Word *)to;
    const Word *p = (const Word *)from;
    int gap = pitch - (width);
    width >>= 1;
    while (height--) {
        int n = width;
        while (n--) {
            Word c = *p++;
            if (c & 0x8000)
                *q = c;
            q++;
        }
        ROW(Word, q, gap);
        ROW(const Word, p, skip);
    }
}

// The same, 5 bits of green to 6.
// FUNCTION v1512 0x00564aa0
void __stdcall FUN_v1512_00564aa0(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    int gap = pitch - (width);
    Word *q = (Word *)to;
    const Word *p = (const Word *)from;
    width >>= 1;
    while (height--) {
        int n = width;
        while (n--) {
            Word c = *p++;
            if (c & 0x8000)
                *q = (c & 0xfff0) << 1 | c & 0x1f;
            q++;
        }
        ROW(Word, q, gap);
        ROW(const Word, p, skip);
    }
}

// 8 bits with a palette; 0xf7 and up darken, 0xff is clear.
// FUNCTION v1512 0x00564b10
void __stdcall FUN_v1512_00564b10(const Byte *from, int height, int width, int skip, const Word *palette, Byte *to, int pitch)
{
    int gap = pitch - width * 2;
    Word *q = (Word *)to;
    while (height--) {
        int n = width;
        while (n--) {
            Byte c = *from++;
            if (c < 0xf7) {
                *q = palette[c];
            } else if (c < 0xff) {
                Word h = g_00676e28[*q];
                *q = gB_00656e24[gN_00697290[(c - 0xf7) & 7][h & 0x3f] | (h & ~0x3f)];
            }
            q++;
        }
        ROW(Word, q, gap);
        ROW(const Byte, from, skip);
    }
}

// A sprite's runs, each with where it ends and how long it is: 8 bits with a palette.
// FUNCTION v1512 0x00564be0
void __stdcall FUN_v1512_00564be0(const char *from, int first, int left, int height, int width, const unsigned *palette, unsigned *to, int pitch)
{
    int right = left + width;
    const int *rows = (const int *)from + first;
    while (height--) {
        const Byte *p = (const Byte *)(from + *rows++);
        for (;;) {
            unsigned *out = to;
            int n = *(const Word *)p;
            p += 2;
            if (n < left) {
                n = *(const Word *)p;
                if (n & 0x8000)
                    break;
                p += (n & 0x7fff) + 2;
                continue;
            }
            int over = 0;
            if (n >= right) {
                over = n - right;
                n = right;
            }
            int count = n - left;
            n = *(const Word *)p;
            p += 2;
            int flags = n;
            n &= 0x7fff;
            n -= over;
            if (n < 0)
                break;
            n -= count;
            if (n >= 0) {
                p += n;
            } else {
                count += n;
                out += ~n + 1;
            }
            while (count--) {
                *out++ = palette[*p++];
            }
            if (over)
                break;
            if (flags & 0x8000)
                break;
        }
        ROW(unsigned, to, pitch);
    }
}

// The same; 0xf7 and up darken.
// FUNCTION v1512 0x00564d00
void __stdcall FUN_v1512_00564d00(const char *from, int first, int left, int height, int width, const unsigned *palette, unsigned *to, int pitch)
{
    int right = left + width;
    const int *rows = (const int *)from + first;
    while (height--) {
        const Byte *p = (const Byte *)(from + *rows++);
        for (;;) {
            unsigned *out = to;
            int n = *(const Word *)p;
            p += 2;
            if (n < left) {
                n = *(const Word *)p;
                if (n & 0x8000)
                    break;
                p += (n & 0x7fff) + 2;
                continue;
            }
            int over = 0;
            if (n >= right) {
                over = n - right;
                n = right;
            }
            int count = n - left;
            n = *(const Word *)p;
            p += 2;
            int flags = n;
            n &= 0x7fff;
            n -= over;
            if (n < 0)
                break;
            n -= count;
            if (n >= 0) {
                p += n;
            } else {
                count += n;
                out += ~n + 1;
            }
            if (*p < 0xf7) {
                while (count--)
                    *out++ = palette[*p++];
            } else {
                while (count--) {
#if VERSION > 8
                    unsigned d = *out;
                    unsigned h = g_00676e28[d & 0xffff];
                    unsigned v = gB_00656e24[g_006972ec[(*p - 0xf7) & 7][h & 0x3f] | (h & ~0x3f)];
                    *out++ = (((v & 0x7c00) << 3 | (v & 0x3e0)) << 3 | (v & 0x1f)) << 3;
                    p++;
#else
                    Word h = g_00676e28[*out];
                    *out++ = gB_00656e24[g_006972ec[(*p++ - 0xf7) & 7][h & 0x3f] | (h & ~0x3f)];
#endif
                }
            }
            if (over)
                break;
            if (flags & 0x8000)
                break;
        }
        ROW(unsigned, to, pitch);
    }
}

// The same, mixed with what is there.
#if VERSION > 8
// FUNCTION v1522 0x006b6460
#else
// FUNCTION v1512 0x00564e80
#endif
void __stdcall FUN_v1512_00564e80(const char *from, int first, int left, int height, int width, const Word *palette, const unsigned *const *parts, unsigned *to, int pitch)
{
    int right = left + width;
    const int *rows = (const int *)from + first;
    while (height--) {
        const Byte *p = (const Byte *)(from + *rows++);
        for (;;) {
            unsigned *out = to;
            int n = *(const Word *)p;
            p += 2;
            if (n < left) {
                n = *(const Word *)p;
                if (n & 0x8000)
                    break;
                p += (n & 0x7fff) + 2;
                continue;
            }
            int over = 0;
            if (n >= right) {
                over = n - right;
                n = right;
            }
            int count = n - left;
            n = *(const Word *)p;
            p += 2;
            int flags = n;
            n &= 0x7fff;
            n -= over;
            if (n < 0)
                break;
            n -= count;
            if (n >= 0) {
                p += n;
            } else {
                count += n;
                out += ~n + 1;
            }
            if (*p < 0xf7) {
                while (count--) {
                    const unsigned *part = parts[*p];
                    unsigned c = palette[*p];
                    unsigned d = *out;
                    *out = (((part[(((d & 0xff0000) - (c & 0xff0000)) >> 16) & 0x1ff] << 16) + c) & 0xff0000)
                        | (((part[(((d & 0xff00) - (c & 0xff00)) >> 8) & 0x1ff] << 8) + c) & 0xff00)
                        | ((part[((d & 0xff) - (c & 0xff)) & 0x1ff] + c) & 0xff);
                    out++;
                    p++;
                }
            } else {
                p += count;
            }
            if (over)
                break;
            if (flags & 0x8000)
                break;
        }
        ROW(unsigned, to, pitch);
    }
}

#if VERSION > 8
// FUNCTION v1522 0x006b6630
#else
// FUNCTION v1512 0x00565070
#endif
void __stdcall FUN_v1512_00565070(const char *from, int first, int left, int height, int width, const Word *palette, const unsigned *const *parts, unsigned *to, int pitch)
{
    int right = left + width;
    const int *rows = (const int *)from + first;
    while (height--) {
        const Byte *p = (const Byte *)(from + *rows++);
        for (;;) {
            unsigned *out = to;
            int n = *(const Word *)p;
            p += 2;
            if (n < left) {
                n = *(const Word *)p;
                if (n & 0x8000)
                    break;
                p += (n & 0x7fff) + 2;
                continue;
            }
            int over = 0;
            if (n >= right) {
                over = n - right;
                n = right;
            }
            int count = n - left;
            n = *(const Word *)p;
            p += 2;
            int flags = n;
            n &= 0x7fff;
            n -= over;
            if (n < 0)
                break;
            n -= count;
            if (n >= 0) {
                p += n;
            } else {
                count += n;
                out += ~n + 1;
            }
            if (*p < 0xf7) {
                while (count--) {
                    const unsigned *part = parts[*p];
                    unsigned c = palette[*p];
                    unsigned d = *out;
                    *out = (((part[(((d & 0xff0000) - (c & 0xff0000)) >> 16) & 0x1ff] << 16) + c) & 0xff0000)
                        | (((part[(((d & 0xff00) - (c & 0xff00)) >> 8) & 0x1ff] << 8) + c) & 0xff00)
                        | ((part[((d & 0xff) - (c & 0xff)) & 0x1ff] + c) & 0xff);
                    out++;
                    p++;
                }
            } else {
                p += count;
            }
            if (over)
                break;
            if (flags & 0x8000)
                break;
        }
        ROW(unsigned, to, pitch);
    }
}

// 16 bits (5, 5, 5) to 32.
// FUNCTION v1512 0x00565260
void __stdcall FUN_v1512_00565260(const char *from, int first, int left, int height, int width, unsigned *to, int pitch)
{
    int right = left + width;
    const int *rows = (const int *)from + first;
    while (height--) {
        const Word *p = (const Word *)(from + *rows++);
        for (;;) {
            unsigned *out = to;
            int n = *(const Word *)p;
            p += 1;
            if (n < left) {
                n = *(const Word *)p;
                if (n & 0x8000)
                    break;
                p += (n & 0x7fff) + 1;
                continue;
            }
            int over = 0;
            if (n >= right) {
                over = n - right;
                n = right;
            }
            int count = n - left;
            n = *(const Word *)p;
            p += 1;
            int flags = n;
            n &= 0x7fff;
            n -= over;
            if (n < 0)
                break;
            n -= count;
            if (n >= 0) {
                p += n;
            } else {
                count += n;
                out += ~n + 1;
            }
            while (count--) {
                Word c = *p++;
                unsigned to32 = (c & 0x1f) << 19 | (c & 0x3e0) << 6 | (c >> 7) & 0xf8;
                if (c & 0x8000)
                    to32 |= 0xff000000;
                *out++ = to32;
            }
            if (over)
                break;
            if (flags & 0x8000)
                break;
        }
        ROW(unsigned, to, pitch);
    }
}

// 16 bits (5, 6, 5) to 32.
// FUNCTION v1512 0x005653b0
void __stdcall FUN_v1512_005653b0(const char *from, int first, int left, int height, int width, unsigned *to, int pitch)
{
    int right = left + width;
    const int *rows = (const int *)from + first;
    while (height--) {
        const Word *p = (const Word *)(from + *rows++);
        for (;;) {
            unsigned *out = to;
            int n = *(const Word *)p;
            p += 1;
            if (n < left) {
                n = *(const Word *)p;
                if (n & 0x8000)
                    break;
                p += (n & 0x7fff) + 1;
                continue;
            }
            int over = 0;
            if (n >= right) {
                over = n - right;
                n = right;
            }
            int count = n - left;
            n = *(const Word *)p;
            p += 1;
            int flags = n;
            n &= 0x7fff;
            n -= over;
            if (n < 0)
                break;
            n -= count;
            if (n >= 0) {
                p += n;
            } else {
                count += n;
                out += ~n + 1;
            }
            while (count--) {
                Word v = *p++;
                *out++ = 0xff000000 | (v & 0x1f) << 19 | (v & 0x7e0) << 5 | (v >> 8) & 0xf8;
            }
            if (over)
                break;
            if (flags & 0x8000)
                break;
        }
        ROW(unsigned, to, pitch);
    }
}

// 16 bits (4, 4, 4, 4) to 32.
// FUNCTION v1512 0x005654e0
void __stdcall FUN_v1512_005654e0(const char *from, int first, int left, int height, int width, unsigned *to, int pitch)
{
    int right = left + width;
    const int *rows = (const int *)from + first;
    while (height--) {
        const Word *p = (const Word *)(from + *rows++);
        for (;;) {
            unsigned *out = to;
            int n = *(const Word *)p;
            p += 1;
            if (n < left) {
                n = *(const Word *)p;
                if (n & 0x8000)
                    break;
                p += (n & 0x7fff) + 1;
                continue;
            }
            int over = 0;
            if (n >= right) {
                over = n - right;
                n = right;
            }
            int count = n - left;
            n = *(const Word *)p;
            p += 1;
            int flags = n;
            n &= 0x7fff;
            n -= over;
            if (n < 0)
                break;
            n -= count;
            if (n >= 0) {
                p += n;
            } else {
                count += n;
                out += ~n + 1;
            }
            while (count--) {
                Word c = *p++;
                unsigned to32 = (c & 0xf) << 20 | (c & 0xf0) << 8 | (c >> 4) & 0xf0;
                if (c & 0xf000)
                    to32 |= (c >> 12) << 28 | 0xf;
                *out++ = to32;
            }
            if (over)
                break;
            if (flags & 0x8000)
                break;
        }
        ROW(unsigned, to, pitch);
    }
}

// 24 bits to 16.
// FUNCTION v1512 0x00565640
void __stdcall FUN_v1512_00565640(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 3;
    int gap = pitch - width * 2;
    Word *q = (Word *)to;
    while (height--) {
        for (int n = width; n; n--) {
            Word c = *from++;
            unsigned d = (c & 0xf8) << 7;
            c = *from++;
            d |= (c & 0xf8) << 2;
            c = *from++;
            d |= (c >> 3) & 0x1f;
            *q++ = d;
        }
        ROW(const Byte, from, skip);
        ROW(Word, q, gap);
    }
}

// FUNCTION v1512 0x005656e0
void __stdcall FUN_v1512_005656e0(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 3;
    int gap = pitch - width * 2;
    Word *q = (Word *)to;
    while (height--) {
        for (int n = width; n; n--) {
            Word c = *from++;
            int d = (c & 0xf8) << 8;
            c = *from++;
            d |= (c & 0xfc) << 3;
            c = *from++;
            d |= (c >> 3) & 0x1f;
            *q++ = d;
        }
        ROW(const Byte, from, skip);
        ROW(Word, q, gap);
    }
}

// FUNCTION v1512 0x00565780
void __stdcall FUN_v1512_00565780(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 3;
    int gap = pitch - width * 2;
    Word *q = (Word *)to;
    while (height--) {
        for (int n = width; n; n--) {
            Word c = *from++;
            unsigned d = (c & 0xf0) << 4;
            c = *from++;
            d |= (c & 0xf0);
            c = *from++;
            d |= (c >> 4) & 0xf;
            *q++ = d;
        }
        ROW(const Byte, from, skip);
        ROW(Word, q, gap);
    }
}

// 32 bits to 16.
#if VERSION > 8
// FUNCTION v1522 0x006b6d50
#else
// FUNCTION v1512 0x00565810
#endif
void __stdcall FUN_v1512_00565810(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 4;
    int gap = pitch - width * 2;
    const unsigned *p = (const unsigned *)from;
    Word *q = (Word *)to;
    while (height--) {
        for (int n = width; n; n--) {
            unsigned v = *p++;
            unsigned c = (v & 0xf80000) >> 9 | (v & 0xf800) >> 6 | (v & 0xf8) >> 3;
            if (v & 0xff000000)
                c |= 0x8000;
            *q++ = c;
        }
        ROW(const unsigned, p, skip);
        ROW(Word, q, gap);
    }
}

#if VERSION > 8
// FUNCTION v1522 0x006b6df0
#else
// FUNCTION v1512 0x005658b0
#endif
void __stdcall FUN_v1512_005658b0(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 4;
    int gap = pitch - width * 2;
    const unsigned *p = (const unsigned *)from;
    Word *q = (Word *)to;
    while (height--) {
        for (int n = width; n; n--) {
            unsigned v = *p++;
            unsigned c = (v & 0xf80000) >> 8 | (v & 0xfc00) >> 5 | (v & 0xf8) >> 3;
            if (v & 0xff000000)
                c |= 0x8000;
            *q++ = c;
        }
        ROW(const unsigned, p, skip);
        ROW(Word, q, gap);
    }
}

// FUNCTION v1512 0x00565950
void __stdcall FUN_v1512_00565950(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 4;
    int gap = pitch - width * 2;
    Word *q = (Word *)to;
    const unsigned *p = (const unsigned *)from;
    while (height--) {
        for (int n = width; n; n--) {
            unsigned v = *p++;
            *q++ = (v >> 16) & 0xf000 | (v >> 12) & 0xf00 | (v >> 8) & 0xf0 | (v >> 4) & 0xf;
        }
        ROW(const unsigned, p, skip);
        ROW(Word, q, gap);
    }
}

// 16 bits to 32.
#if VERSION > 8
// FUNCTION v1522 0x006b6f30
#else
// FUNCTION v1512 0x005659f0
#endif
void __stdcall FUN_v1512_005659f0(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 2;
    int gap = pitch - width * 4;
    unsigned *q = (unsigned *)to;
    const Word *p = (const Word *)from;
    while (height--) {
        for (int n = width; n; n--) {
            Word v = *p++;
            *q++ = (v & 0x7c00) << 9 | (v & 0x3e0) << 6 | (v & 0x1f) << 3;
        }
        ROW(const Word, p, skip);
        ROW(unsigned, q, gap);
    }
}

#if VERSION > 8
// FUNCTION v1522 0x006b6fd0
#else
// FUNCTION v1512 0x00565a80
#endif
void __stdcall FUN_v1512_00565a80(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 2;
    int gap = pitch - width * 4;
    unsigned *q = (unsigned *)to;
    const Word *p = (const Word *)from;
    while (height--) {
        for (int n = width; n; n--) {
            Word v = *p++;
            *q++ = (v & 0xf800) << 8 | (v & 0x7e0) << 5 | (v & 0x1f) << 3;
        }
        ROW(const Word, p, skip);
        ROW(unsigned, q, gap);
    }
}

// FUNCTION v1512 0x00565b10
void __stdcall FUN_v1512_00565b10(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 2;
    int gap = pitch - width * 4;
    const Word *p = (const Word *)from;
    unsigned *q = (unsigned *)to;
    while (height--) {
        for (int n = width; n; n--) {
            Word c = *p++;
            unsigned to32 = (c & 0xf00) << 12 | (c & 0xf0) << 8 | (c & 0xf) << 4;
            if (c & 0xf000)
                to32 |= (c >> 12) << 28 | 0xf;
            *q++ = to32;
        }
        ROW(const Word, p, skip);
        ROW(unsigned, q, gap);
    }
}

// 8 bits with a palette to 32.
// FUNCTION v1512 0x00565bd0
void __stdcall FUN_v1512_00565bd0(const Byte *from, int height, int width, int skip, const unsigned *palette, Byte *to, int pitch)
{
    int gap = pitch - width * 4;
    unsigned *q = (unsigned *)to;
    while (height--) {
#if VERSION > 8
        for (int n = width; n; n--) {
            *q++ = palette[*from++];
        }
#else
        int n = width;
        while (n--) {
            *q++ = palette[*from++];
        }
#endif
        ROW(const Byte, from, skip);
        ROW(unsigned, q, gap);
    }
}

// 0xff is clear.
// FUNCTION v1512 0x00565c40
void __stdcall FUN_v1512_00565c40(const Byte *from, int height, int width, int skip, const unsigned *palette, Byte *to, int pitch)
{
    int gap = pitch - width * 4;
    unsigned *q = (unsigned *)to;
    while (height--) {
        int n = width;
        while (n--) {
            Byte c = *from++;
            if (c != 0xff)
                *q = palette[c];
            q++;
        }
        ROW(unsigned, q, gap);
        ROW(const Byte, from, skip);
    }
}

// 0xf7 and up are clear.
// FUNCTION v1512 0x00565cc0
void __stdcall FUN_v1512_00565cc0(const Byte *from, int height, int width, int skip, const unsigned *palette, Byte *to, int pitch)
{
    int gap = pitch - width * 4;
    unsigned *q = (unsigned *)to;
    while (height--) {
        int n = width;
        while (n--) {
            Byte c = *from++;
            if (c < 0xf7)
                *q = palette[c];
            q++;
        }
        ROW(unsigned, q, gap);
        ROW(const Byte, from, skip);
    }
}

// 0xf7 and up darken, 0xff is clear.
// FUNCTION v1512 0x00565d40
void __stdcall FUN_v1512_00565d40(const Byte *from, int height, int width, int skip, const unsigned *palette, Byte *to, int pitch)
{
    int gap = pitch - width * 4;
    unsigned *q = (unsigned *)to;
    while (height--) {
        int n = width;
        while (n--) {
            Byte c = *from++;
            if (c < 0xff) {
                if (c < 0xf7) {
                    *q = palette[c];
                } else {
                    int d = *q;
                    int part = (c - 0xf7) << 6;
#if VERSION > 8
#if VERSION > 8
                    int r = (int)((unsigned)d >> 16 & 0xff) * part >> 8;
#else
                    int r = ((unsigned)d >> 16 & 0xff) * part >> 8;
#endif
#else
                    int r = (d >> 16 & 0xff) * part >> 8;
#endif
#if VERSION > 8
                    int g = (int)((unsigned)d >> 8 & 0xff) * part >> 8;
#else
                    int g = (d >> 8 & 0xff) * part >> 8;
#endif
                    int b = (d & 0xff) * part >> 8;
                    *q = RGB(b, g, r);
                }
            }
            q++;
        }
        ROW(unsigned, q, gap);
        ROW(const Byte, from, skip);
    }
}

// Mixed by the top bits of the palette.
// FUNCTION v1512 0x00565e20
void __stdcall FUN_v1512_00565e20(const Byte *from, int height, int width, int skip, const unsigned *palette, Byte *to, int pitch)
{
    int gap = pitch - width * 4;
    unsigned *q = (unsigned *)to;
    while (height--) {
        int n = width;
        while (n--) {
            Byte c = *from++;
            if (c < 0xff) {
                unsigned v = *q;
                int r = v >> 16 & 0xff;
                int g = v >> 8 & 0xff;
                int b = v & 0xff;
                unsigned p = palette[c];
                int part = p >> 24;
                int r2 = p >> 16 & 0xff;
                int g2 = p >> 8 & 0xff;
                int b2 = p & 0xff;
                *q = ((Byte)((g2 - g) * part >> 8) + g) << 8 | ((Byte)((r2 - r) * part >> 8) + r) << 16 | ((Byte)((b2 - b) * part >> 8) + b);
            }
            q++;
        }
        ROW(unsigned, q, gap);
        ROW(const Byte, from, skip);
    }
}

// Red and blue change places.
// FUNCTION v1512 0x00565f40
void __stdcall FUN_v1512_00565f40(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 2;
    int gap = pitch - width * 2;
    const Word *p = (const Word *)from;
    Word *q = (Word *)to;
    while (height--) {
        for (int n = width; n; n--) {
            Word c = *p++;
            *q++ = (c >> 10) & 0x1f | (c & 0x1f) << 10 | c & 0x3e0;
        }
        ROW(const Word, p, skip);
        ROW(Word, q, gap);
    }
}

// FUNCTION v1512 0x00565fd0
void __stdcall FUN_v1512_00565fd0(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 2;
    int gap = pitch - width * 2;
    Word *q = (Word *)to;
    const Word *p = (const Word *)from;
    while (height--) {
        for (int n = width; n; n--) {
            Word c = *p++;
            *q++ = c >> 11 | (c & 0x7c0) >> 1 | (c & 0x1f) << 10 | 0x8000;
        }
        ROW(const Word, p, skip);
        ROW(Word, q, gap);
    }
}

// FUNCTION v1512 0x00566060
void __stdcall FUN_v1512_00566060(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 2;
    int gap = pitch - width * 2;
    const Word *p = (const Word *)from;
    Word *q = (Word *)to;
    while (height--) {
        for (int n = width; n; n--) {
            Word c = *p++;
            Word d = (c & 3) << 11 | (c & 0xf0) << 1 | (c >> 7) & 0x1e;
            if (c & 0xf000)
                d |= 0x8000;
            *q++ = d;
        }
        ROW(const Word, p, skip);
        ROW(Word, q, gap);
    }
}

// FUNCTION v1512 0x005660f0
void __stdcall FUN_v1512_005660f0(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 2;
    int gap = pitch - width * 4;
    const Word *p = (const Word *)from;
    unsigned *q = (unsigned *)to;
    while (height--) {
        for (int n = width; n; n--) {
            Word c = *p++;
            unsigned to32 = (c & 0x1f) << 19 | (c & 0x3e0) << 6 | (c >> 7) & 0xf8;
            if (c & 0x8000)
                to32 |= 0xff000000;
            *q++ = to32;
        }
        ROW(const Word, p, skip);
        ROW(unsigned, q, gap);
    }
}

#if VERSION > 8
// FUNCTION v1522 0x006b76b0
#else
// FUNCTION v1512 0x005661a0
#endif
void __stdcall FUN_v1512_005661a0(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 2;
    int gap = pitch - width * 4;
    unsigned *q = (unsigned *)to;
    const Word *p = (const Word *)from;
    while (height--) {
        for (int n = width; n; n--) {
            Word v = *p++;
            *q++ = 0xff000000 | (v & 0x1f) << 19 | (v & 0x7e0) << 5 | (v >> 8) & 0xf8;
        }
        ROW(const Word, p, skip);
        ROW(unsigned, q, gap);
    }
}

// FUNCTION v1512 0x00566230
void __stdcall FUN_v1512_00566230(const Byte *from, int height, int width, int skip, Byte *to, int pitch)
{
    width /= 2;
    int gap = pitch - width * 4;
    const Word *p = (const Word *)from;
    unsigned *q = (unsigned *)to;
    while (height--) {
        for (int n = width; n; n--) {
            Word c = *p++;
            unsigned to32 = (c & 0xf) << 20 | (c & 0xf0) << 8 | (c >> 4) & 0xf0;
            if (c & 0xf000)
                to32 |= (c >> 12) << 28 | 0xf;
            *q++ = to32;
        }
        ROW(const Word, p, skip);
        ROW(unsigned, q, gap);
    }
}

// A sprite's runs of 4 bits.
// FUNCTION v1512 0x005662e0
void __stdcall FUN_v1512_005662e0(const char *from, int first, int left, int height, int width, Byte *to, int pitch)
{
    int right = left + width;
    const int *rows = (const int *)from + first;
    while (height--) {
        const Byte *p = (const Byte *)(from + *rows++);
        for (;;) {
            Byte *out = to;
            int n = *(const Word *)p;
            p += 2;
            if (n < left) {
                n = *(const Word *)p;
                if (n & 0x8000)
                    break;
                p += (n & 1) + 2;
                continue;
            }
            int over = 0;
            if (n >= right) {
                over = n - right;
                n = right;
            }
            int count = n - left;
            n = *(const Word *)p;
            p += 2;
            int flags = n;
            n &= 0x7fff;
            n -= over;
            if (n < 0)
                break;
            n -= count;
            if (n >= 0) {
                p += (n & 1) + (n >> 1);
            } else {
                count += n;
                n = ~n + 1;
                out += (n & 1) + (n >> 1);
            }
            if (count & 1) {
                count >>= 1;
                while (count--) {
                    *out++ = *p++;
                }
                Byte last = *p;
                Two *to = (Two *)out;
                to->low = last;
                p++;
            } else {
                count >>= 1;
                while (count--) {
                    *out++ = *p++;
                }
            }
            if (over)
                break;
            if (flags & 0x8000)
                break;
        }
        ROW(Byte, to, pitch);
    }
}

// 4 bits to 8.
// FUNCTION v1512 0x00566430
void __stdcall FUN_v1512_00566430(const char *from, int first, int left, int height, int width, Byte *to, int pitch)
{
    int right = left + width;
    const int *rows = (const int *)from + first;
    while (height--) {
        const Byte *p = (const Byte *)(from + *rows++);
        for (;;) {
            Byte *out = to;
            int n = *(const Word *)p;
            p += 2;
            if (n < left) {
                n = *(const Word *)p;
                if (n & 0x8000)
                    break;
                p += (n & 1) + 2;
                continue;
            }
            int over = 0;
            if (n >= right) {
                over = n - right;
                n = right;
            }
            int count = n - left;
            n = *(const Word *)p;
            p += 2;
            int flags = n;
            n &= 0x7fff;
            n -= over;
            if (n < 0)
                break;
            n -= count;
            if (n >= 0) {
                p += (n & 1) + (n >> 1);
            } else {
                count += n;
                out += ~n + 1;
            }
            if (count & 1) {
                count >>= 1;
                while (count--) {
                    Byte c = *p;
                    *out++ = c & 0xf;
                    *out++ = c >> 4;
                    p++;
                }
                *out = *p++ & 0xf;
            } else {
                count >>= 1;
                while (count--) {
                    Byte c = *p;
                    *out++ = c & 0xf;
                    *out++ = c >> 4;
                    p++;
                }
            }
            if (over)
                break;
            if (flags & 0x8000)
                break;
        }
        ROW(Byte, to, pitch);
    }
}

// 4 bits with a palette to 16.
// FUNCTION v1512 0x00566590
void __stdcall FUN_v1512_00566590(const char *from, int first, int left, int height, int width, const Word *palette, Word *to, int pitch)
{
    int right = left + width;
    const int *rows = (const int *)from + first;
    while (height--) {
        const Byte *p = (const Byte *)(from + *rows++);
        for (;;) {
            Word *out = to;
            int n = *(const Word *)p;
            p += 2;
            if (n < left) {
                n = *(const Word *)p;
                if (n & 0x8000)
                    break;
                p += (n & 1) + 2;
                continue;
            }
            int over = 0;
            if (n >= right) {
                over = n - right;
                n = right;
            }
            int count = n - left;
            n = *(const Word *)p;
            p += 2;
            int flags = n;
            n &= 0x7fff;
            n -= over;
            if (n < 0)
                break;
            n -= count;
            if (n >= 0) {
                p += (n & 1) + (n >> 1);
            } else {
                count += n;
                out += ~n + 1;
            }
            if (count & 1) {
                count >>= 1;
                while (count--) {
                    Byte c = *p;
                    *out++ = palette[c & 0xf];
                    *out++ = palette[c >> 4];
                    p++;
                }
                *out = palette[*p++ & 0xf];
            } else {
                count >>= 1;
                while (count--) {
                    Byte c = *p;
                    *out++ = palette[c & 0xf];
                    *out++ = palette[c >> 4];
                    p++;
                }
            }
            if (over)
                break;
            if (flags & 0x8000)
                break;
        }
        ROW(Word, to, pitch);
    }
}

// 4 bits, whole rows.
// FUNCTION v1512 0x00566740
void __stdcall FUN_v1512_00566740(const Byte *from, int height, int width, int skip, void *to, int pitch)
{
#if VERSION > 8
    int gap = pitch - (width >> 1);
    Byte *q = (Byte *)to;
    if (width & 1) {
        width >>= 1;
        skip >>= 1;
        gap--;
        while (height--) {
            for (int n = width; n; n--) {
                *q++ = *from++;
            }
            ((Two *)q)->low = ((const Two *)from)->low;
            from += skip + 1;
            ROW(Byte, q, gap + 1);
        }
    } else {
        width >>= 1;
        skip >>= 1;
        while (height--) {
            for (int n = width; n; n--) {
                *q++ = *from++;
            }
            from += skip;
            ROW(Byte, q, gap);
        }
    }
#else
    int half = width >> 1;
    pitch -= half;
    Byte *q = (Byte *)to;
    if (width & 1) {
        skip >>= 1;
        pitch--;
        while (height--) {
            for (int n = half; n; n--) {
                *q++ = *from++;
            }
            ((Two *)q)->low = ((const Two *)from)->low;
            from += skip + 1;
            ROW(Byte, q, pitch + 1);
        }
    } else {
        skip >>= 1;
        while (height--) {
            for (int n = half; n; n--) {
                *q++ = *from++;
            }
            from += skip;
            ROW(Byte, q, pitch);
        }
    }
#endif
}

// FUNCTION v1512 0x005667f0
void __stdcall FUN_v1512_005667f0(const Byte *from, int height, int width, int skip, void *to, int pitch)
{
    int gap = pitch - width;
    Byte *q = (Byte *)to;
    if (width & 1) {
        width >>= 1;
        skip >>= 1;
        while (height--) {
            for (int n = width; n; n--) {
                Byte c = *from++;
                *q++ = c & 0xf;
                *q++ = c >> 4;
            }
            *q = *from & 0xf;
            from += skip + 1;
            ROW(Byte, q, gap + 1);
        }
    } else {
        width >>= 1;
        skip >>= 1;
        while (height--) {
            for (int n = width; n; n--) {
                Byte c = *from++;
                *q++ = c & 0xf;
                *q++ = c >> 4;
            }
            from += skip;
            ROW(Byte, q, gap);
        }
    }
}

// FUNCTION v1512 0x005668c0
void __stdcall FUN_v1512_005668c0(const Byte *from, int height, int width, int skip, const Word *palette, Byte *to, int pitch)
{
    int gap = pitch - width * 2;
    Word *q = (Word *)to;
    Byte c;
    if (width & 1) {
        width >>= 1;
        skip >>= 1;
        while (height--) {
            for (int n = width; n; n--) {
                Byte c = *from++;
                *q++ = palette[c & 0xf];
                *q++ = palette[c >> 4];
            }
            *q = palette[*from & 0xf];
            from += skip + 1;
            ROW(Word, q, gap + 2);
        }
    } else {
        width >>= 1;
        skip >>= 1;
        while (height--) {
            for (int n = width; n; n--) {
                c = *from++;
                *q++ = palette[c & 0xf];
                *q++ = palette[c >> 4];
            }
            from += skip;
            ROW(Word, q, gap);
        }
    }
}
#endif
