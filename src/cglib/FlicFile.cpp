// CL_FLAGS: /O2 /GX /Ob2 /MT /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /MT /YX
// Object obj309 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004ed100 ??0Class_004ed0b0@@QAE@HHHHH@Z
// AT 0x004ebb40 ??0Class_004ebb40@@QAE@H@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x005e62cb ?tellp@ostream@@QAEJXZ
// AT 0x005e625f ?seekp@ostream@@QAEAAV1@JW4seek_dir@ios@@@Z
// AT 0x005e642f ??0ofstream@@QAE@PBDHH@Z
// AT 0x005e65fe ??1ofstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT v1512 0x004ee910 ??0Class_004c0630@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004ef460 ?IsOpen_v1512_004ef460@Class_004c0630@@QAEHXZ
#include "common/version.h"
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#if VERSION >= V1_0_0_26
#include <fstream.h>
#include "cglib/CYString.h"
#include "common/pathcopy.h"
#if VERSION > 8
#include "common/through.h"
#endif
#endif

// Palette (its functions are in another object).
class Class_004ebb40 {
public:
    Class_004ebb40(int n);
#if VERSION > 7
    char m_00[0x1c];
#else
    char m_00[0x18];
#endif
    unsigned char m_18[256][4];
};

#if VERSION > 7
typedef RECT Rect4;
class Class_004da910;
class Class_004ea4c0;
struct Class_Image_004dab00;
#define Class_004ebc00 Class_004ebb40
#include "common/offport_v1512.h"
#define Class_004ed0b0_Obj Class_004da910
#define V5 Width
#define V7 Height
#define V10 Offset
#define V20() Lock(9)
#define V21 Unlock
#define V32 SetPalette
#define BYTES(p) (unsigned char *)(p)
#define BITS(p) (p)->PixelBits()
#define PALETTE(p) (p)->Palette()

// The platform's file system: the slot used here.
class FileSystem_v1512 {
public:
    virtual void s00();    virtual void s04();    virtual void s08();    virtual void s0c();
    virtual void s10();    virtual void s14();    virtual void s18();    virtual void s1c();
    virtual void s20();    virtual void s24();    virtual void s28();    virtual void s2c();
    virtual void s30();    virtual void s34();    virtual void s38();    virtual void s3c();
    virtual void s40();    virtual void s44();    virtual void s48();    virtual void s4c();
    virtual void s50();    virtual void s54();    virtual void s58();    virtual void s5c();
    virtual void s60();    virtual void s64();    virtual void s68();
    virtual const CYString &OutputPath(const CYString &name, CYString &path);
};
FileSystem_v1512 *__cdecl FUN_v1512_005019f0();
#else
#define BYTES(p) (p)
#define PALETTE(p) (p)->m_60
// The surface held by a picture; only the slot used here.
class Class_004ed0b0_Obj {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual int V5(); virtual void V6(); virtual int V7(); virtual void V8(); virtual void V9();
    virtual unsigned char *V10(int x, int y); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31();
    virtual void V32(Class_004ebb40 *pal);
    virtual void V33();
    virtual void V34();
    char m_04[0x5c];
    Class_004ebb40 *m_60;
};
#endif

// The first and the third byte of a color.
#if VERSION > 7
#define RED 2
#define BLUE 0
#else
#define RED 0
#define BLUE 2
#endif

// The picture class (CYPict); its handle at +0x10 holds the animation's control block.
class Class_004ed0b0 {
public:
    Class_004ed0b0(int a, int b, int c, int d, int e);
    Class_004ed0b0_Obj *m_00;
    int m_04, m_08, m_0c;
    HGLOBAL m_10;
    int m_14;
};

// An open stream (only the field read here).
struct Stream_00503780 {
    int m_00;
    int m_04;
};

// The control block (locked with FUN_004c8db0): stream, current frame, then the 0x80-byte file header.
struct Ctrl_0050dbe0 {
    int m_00;
    int m_04;
    char m_08[6];
    short m_0e;
    short m_10;
    short m_12;
    char m_14[0x44];
    int m_58;
    char m_5c[0x2c];
};

#if VERSION >= V1_0_0_26
#include "cglib/datafile.h"
#define FUN_00503780(src, mode) ((int)FUN_00503780((void *)(src), (int)(mode)))
#else
extern "C" int __cdecl FUN_00503780(int a, int b);
extern "C" void __cdecl FUN_00503840(int stream, void *buf, int n);
extern "C" void __cdecl FUN_00503b70(int stream, int x);
extern "C" int __cdecl FUN_00503960(int stream);
extern "C" void __cdecl FUN_005039b0(int stream, int pos, int how);
#endif
extern "C" int __cdecl FUN_004c8ea0(int size);
extern "C" Ctrl_0050dbe0 *__cdecl FUN_004c8db0(HGLOBAL h, int lock);
extern "C" void __stdcall FUN_004d2e70(void *p, int n, int v);
extern "C" void __cdecl FUN_004c8cd0(void *h);
// The six-byte header of one chunk of the animation file, then the rest of its 16 bytes.
struct Chunk_0050def0 {
    int m_00;
    unsigned short m_04;
    short m_06;
#if VERSION > 8
    unsigned short m_08[4];
};
void __cdecl FUN_0050def0(Ctrl_0050dbe0 *c, Class_004ed0b0_Obj *surf, Chunk_0050def0 *hdr);
#else
    int m_08;
    int m_0c;
};
void __cdecl FUN_0050def0(Ctrl_0050dbe0 *c, Class_004ed0b0_Obj *surf, Chunk_0050def0 *hdr);
#endif
int __cdecl FUN_0050e4a0(Class_004ed0b0 *a);

#if VERSION <= 8
// FUNCTION 0x0050dbe0
HGLOBAL __cdecl FUN_0050dbe0(int a, int b)
{
    HGLOBAL h = 0;
    int stream = FUN_00503780(a, b);
    if (stream != 0) {
        h = (HGLOBAL)FUN_004c8ea0(0x88);
        if (h != 0) {
            Ctrl_0050dbe0 *c = FUN_004c8db0(h, 1);
            FUN_004d2e70(c, 0x88, 0);
            FUN_00503840(stream, c->m_08, 0x80);
            c->m_00 = stream;
            c->m_04 = -1;
            FUN_004c8db0(h, 0);
        } else {
            FUN_00503b70(stream, 0);
        }
    }
    return h;
}
#else
HGLOBAL __cdecl FUN_0050dbe0(int a, int b);
#endif

#if VERSION <= 8
// FUNCTION 0x0050dc70
void __cdecl FUN_0050dc70(HGLOBAL h)
{
    int *p = (int *)GlobalLock(h);
#if VERSION >= V1_0_0_26
    File_00503ab0 *file = (File_00503ab0 *)*p;
    if (file)
        FUN_00503b70(file, 0);
#else
    FUN_00503b70(*p, 0);
#endif
    GlobalUnlock(h);
    FUN_004c8cd0(h);
}
#else
void __cdecl FUN_0050dc70(HGLOBAL h);
#endif

#if VERSION <= 8
// FUNCTION 0x0050dca0
Class_004ed0b0 *__cdecl FUN_0050dca0(HGLOBAL h)
{
    short *p = (short *)GlobalLock(h);
    int w = p[8];
    int ht = p[9];
    GlobalUnlock(h);
    Class_004ed0b0 *pic = new Class_004ed0b0(w, ht, 1, 4, (int)h);
    if (pic != 0)
        pic->m_00->V32(new Class_004ebb40(0x100));
    return pic;
}
#else
Class_004ed0b0 *__cdecl FUN_0050dca0(HGLOBAL h);
#endif

#if VERSION <= 8
// FUNCTION 0x0050dd60
int __cdecl FUN_0050dd60(Class_004ed0b0 *a, int frame)
{
    if (a != 0) {
        HGLOBAL h = a->m_10;
        Ctrl_0050dbe0 *c = FUN_004c8db0(h, 1);
        if (frame == 0) {
            FUN_005039b0(c->m_00, c->m_58, 0);
            c->m_04 = -1;
        } else if (frame < c->m_04 + 1) {
            FUN_005039b0(c->m_00, c->m_58, 0);
            c->m_04 = -1;
            while (c->m_04 < frame - 1)
                FUN_0050e4a0(a);
        } else {
            while (c->m_04 < frame - 1)
                FUN_0050e4a0(a);
        }
        FUN_004c8db0(a->m_10, 0);
        return 1;
    }
    return 0;
}
#else
int __cdecl FUN_0050dd60(Class_004ed0b0 *a, int frame);
#endif

#if VERSION > 8
#endif

// FUNCTION 0x0050def0
#if VERSION > 8
void __cdecl FUN_0050def0(Ctrl_0050dbe0 *c, Class_004ed0b0_Obj *surf, Chunk_0050def0 *hdr);
#else
void __cdecl FUN_0050def0(Ctrl_0050dbe0 *c, Class_004ed0b0_Obj *surf, Chunk_0050def0 *hdr)
{
    int y;
    switch (hdr->m_04) {
    case 4:
    case 0xb: {
        int size = hdr->m_00;
        int stream = c->m_00;
        short *buf = (short *)malloc(size);
        if (buf != 0)
            FUN_00503840(stream, buf, size);
        else
            FUN_005039b0(stream, size, 1);
        int idx = 0;
        int i = 0;
        unsigned char *p = (unsigned char *)(buf + 1);
        int shift = hdr->m_04 == 0xb ? 2 : 0;
        for (; i < *buf; i++) {
            idx += p[0];
            unsigned char *q = p + 2;
            int n = p[1];
            if (n == 0)
                n = 0x100;
            Class_004ebb40 *pal = PALETTE(surf);
            int k = idx;
            for (; n != 0; n--) {
                if (k < 0x100) {
                    pal->m_18[k][RED] = q[0] << shift;
                    pal->m_18[k][1] = q[1] << shift;
                    pal->m_18[k][BLUE] = q[2] << shift;
                }
                q += 3;
                k++;
            }
            p = q;
        }
        surf->V34();
        free(buf);
        return;
    }
    case 0xc: {
        int size = hdr->m_00;
        int stream = c->m_00;
        short *buf = (short *)malloc(size);
        if (buf != 0)
            FUN_00503840(stream, buf, size);
        else
            FUN_005039b0(stream, size, 1);
        unsigned char *p = (unsigned char *)(buf + 2);
        unsigned char *q = p + 1;
        y = buf[0];
        int n = buf[1];
        for (; n != 0; n--) {
            int x = 0;
            int cnt = *p;
            for (; cnt != 0; cnt--) {
                x += *q;
                unsigned char *line = BYTES(surf->V10(0, y));
                signed char b = q[1];
                if (b < 0) {
                    unsigned char v = q[2];
                    int k = ~b + 1;
                    for (; k != 0; k--) {
                        line[x] = v;
                        x++;
                    }
                    q += 3;
                } else {
                    unsigned char *r = q + 2;
                    for (int k = b; k != 0; k--) {
                        line[x] = *r++;
                        x++;
                    }
                    q = r;
                }
            }
            p = q;
            y++;
            q++;
        }
        free(buf);
        return;
    }
    case 7: {
        int size = hdr->m_00;
        int stream = c->m_00;
        short *buf = (short *)malloc(size);
        if (buf != 0)
            FUN_00503840(stream, buf, size);
        else
            FUN_005039b0(stream, size, 1);
        unsigned char *p = (unsigned char *)(buf + 1);
        y = 0;
        int n = buf[0];
        for (; n != 0; n--) {
            int cnt = *(short *)p;
            if (cnt & 0x8000) {
                if (cnt & 0x4000)
                    y += ~cnt + 1;
                else
                    *BYTES(surf->V10(0, y)) = (unsigned char)cnt;
                p += 2;
                cnt = *(short *)p;
            }
            int x = 0;
            p += 2;
            for (; cnt != 0; cnt--) {
                x += *p;
                unsigned char *line = BYTES(surf->V10(0, y));
                signed char b = p[1];
                if (b < 0) {
                    unsigned short v = *(unsigned short *)(p + 2);
                    for (int k = ~b + 1; k != 0; k--) {
                        line[x] = (unsigned char)v;
                        x++;
                        line[x] = (unsigned char)(v >> 8);
                        x++;
                    }
                    p += 4;
                } else {
                    int k = b;
                    unsigned char *q = p + 2;
                    for (; k != 0; k--) {
                        line[x++] = *q++;
                        line[x++] = *q++;
                    }
                    p = q;
                }
            }
            y++;
        }
        free(buf);
        return;
    }
    case 0xd: {
        for (y = 0; y < c->m_12; y++) {
            unsigned char *line = BYTES(surf->V10(0, y));
            for (int x = 0; x < c->m_10; x++, line++)
                *line = 0;
        }
        return;
    }
    case 0xf1fa: {
        for (int n = hdr->m_06; n != 0; n--) {
            Chunk_0050def0 sub;
            FUN_00503840(c->m_00, &sub, 6);
            int pos = FUN_00503960(c->m_00);
            FUN_0050def0(c, surf, &sub);
            FUN_005039b0(c->m_00, sub.m_00 - 6 + pos, 0);
        }
        c->m_04++;
        return;
    }
    case 0x10: {
        int size = hdr->m_00;
        int stream = c->m_00;
        unsigned char *buf = (unsigned char *)malloc(size);
        if (buf != 0)
            FUN_00503840(stream, buf, size);
        else
            FUN_005039b0(stream, size, 1);
        unsigned char *p = buf;
        for (y = 0; y < c->m_12; y++) {
            int x = 0;
            unsigned char *line = BYTES(surf->V10(0, y));
            for (; x < c->m_10; x++)
                *line++ = *p++;
        }
        free(buf);
        return;
    }
    case 0xf: {
        int size = hdr->m_00;
        int stream = c->m_00;
        char *buf = (char *)malloc(size);
        if (buf != 0)
            FUN_00503840(stream, buf, size);
        else
            FUN_005039b0(stream, size, 1);
        char *p = buf;
        for (y = 0; y < c->m_12; y++) {
            int x = 0;
            char *line = (char *)surf->V10(0, y);
            p++;
            while (x < c->m_10) {
                char b = *p;
                if (b >= 0) {
                    int k = b;
                    p++;
                    char v = *p;
                    for (; k != 0; k--) {
                        *line++ = v;
                        x++;
                    }
                    p++;
                } else {
                    int k = ~b + 1;
                    p++;
                    for (; k != 0; k--) {
                        *line++ = *p++;
                        x++;
                    }
                }
            }
        }
        free(buf);
        break;
    }
    }
}
#endif


#if VERSION <= 8
// FUNCTION 0x0050e4a0
int __cdecl FUN_0050e4a0(Class_004ed0b0 *a)
{
    if (a != 0) {
        HGLOBAL h = a->m_10;
        Ctrl_0050dbe0 *c = FUN_004c8db0(h, 1);
        if (c->m_04 + 1 < c->m_0e) {
            int pos = FUN_00503960(c->m_00);
#if VERSION > 8
            union {
                char id[4];
                Chunk_0050def0 c;
            } hdr;
            FUN_00503840(c->m_00, &hdr, 0x10);
            FUN_0050def0(c, a->m_00, &hdr.c);
            FUN_005039b0(c->m_00, hdr.c.m_00 + pos, 0);
#else
            Chunk_0050def0 hdr;
            FUN_00503840(c->m_00, &hdr, 0x10);
            FUN_0050def0(c, a->m_00, &hdr);
            FUN_005039b0(c->m_00, hdr.m_00 + pos, 0);
#endif
        }
        FUN_004c8db0(a->m_10, 0);
        return 1;
    }
    return 0;
}
#else
int __cdecl FUN_0050e4a0(Class_004ed0b0 *a);
#endif

#if VERSION <= 8
// FUNCTION 0x0050e530
Class_004ed0b0 *__cdecl FUN_0050e530(int a, int b)
{
    Class_004ed0b0 *pic = 0;
    HGLOBAL h = FUN_0050dbe0(a, b);
    if (h != 0) {
        pic = FUN_0050dca0(h);
        while ((*(Ctrl_0050dbe0 **)h)->m_04 < 0)
            FUN_0050e4a0(pic);
    }
    return pic;
}
#else
Class_004ed0b0 *__cdecl FUN_0050e530(int a, int b);
#endif

#if VERSION >= V1_0_0_26
// Writes the program's own animation files (FLC): one block of runs a picture, all pictures whole.

// The output stream (src/cglib/Archives.cpp).
class Class_004c0630 {
public:
#if VERSION > 7
    Class_004c0630(const CYString &path, int mode, int prot);
    int IsOpen_v1512_004ef460();
#else
    Class_004c0630(ostream *o) { m_00 = o; m_04 = 0; m_08 = 0; }
#endif
    ~Class_004c0630();
    int FUN_004c0630();
    int FUN_004c07a0(unsigned long v);
    int FUN_004c07f0(short v);
    int FUN_004c08f0(const void *p, int n);
    int FUN_v26_004cd560(unsigned short v);
    int FUN_v26_004cd660(char v);
#if VERSION > 8
#if VERSION > 8
    __declspec(dllimport) __forceinline ostream *Stream() const { return m_00; }          // (FITTED: no copy)
#else
    ostream *Stream() const { return m_00; }
#endif
#define STREAM Stream()
#else
#define STREAM m_00
#endif
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_v1512_0c;
#endif
};

// The header of the file and the one of each picture.
#pragma pack(push, 2)
struct FlcHeader_v26 {
    unsigned long size;
#if VERSION > 8
    short type;
#else
    unsigned short type;
#endif
    short frames;
    short width;
    short height;
    short depth;
    unsigned short flags;
    unsigned long speed;
    short m_14;
    unsigned long created;
    unsigned long creator;
    unsigned long updated;
    unsigned long updater;
    short aspectX;
    short aspectY;
    char m_2a[0x26];
    unsigned long first;
    unsigned long second;
    char m_58[0x28];
};
#pragma pack(pop)
struct FlcFrame_v26 {
    unsigned long size;
    unsigned short type;
    short chunks;
#if VERSION > 8
    short m_08[4];
#else
    char m_08[8];
#endif
};

#if VERSION <= 8
// FUNCTION v26 0x00522200
int __cdecl FUN_v26_00522200(Class_004c0630 *s, Class_004ed0b0_Obj *p)
{
    long start = s->STREAM->tellp();
    s->FUN_004c07a0(0);
    s->FUN_004c07f0(15);
    for (int y = 0; y < p->V7(); y++) {
        char *d = (char *)p->V10(0, y);
        s->FUN_v26_004cd660(0);
        int n = p->V5();
        while (n && s->FUN_004c0630() == 0) {
            if (n > 1 && d[0] == d[1]) {
                char c = d[0];
                char count = 2;
                n -= 2;
                d += 2;
                while (n && *d == c && count < 0x7f) {
                    d++;
                    n--;
                    count++;
                }
                s->FUN_v26_004cd660(count);
                s->FUN_v26_004cd660(c);
            } else {
                char *from = d++;
                n--;
                char count = 1;
                while (n > 1 && d[0] != d[1] && count < 0x7f) {
                    d++;
                    n--;
                    count++;
                }
                s->FUN_v26_004cd660(-count);
                s->FUN_004c08f0(from, count);
            }
        }
    }
    if (s->FUN_004c0630() == 0) {
        long end = s->STREAM->tellp();
        s->STREAM->seekp(start, ios::beg);
        s->FUN_004c07a0(end - start);
        s->STREAM->seekp(end, ios::beg);
    }
    return s->FUN_004c0630();
}
#else
int __cdecl FUN_v26_00522200(Class_004c0630 *s, Class_004ed0b0_Obj *p);
#endif

#if VERSION <= 8
// FUNCTION v26 0x00522390
int __cdecl FUN_v26_00522390(Class_004c0630 *s, Class_004ed0b0_Obj *p)
{
    int colors = 256;
    s->FUN_004c07a0(colors * 3 + 10);
    s->FUN_004c07f0(4);
    s->FUN_v26_004cd560(1);
    s->FUN_v26_004cd660(0);
    s->FUN_v26_004cd660(0);
    Class_004ebb40 *pal = PALETTE(p);
    for (int i = 0; i < colors; i++) {
        s->FUN_v26_004cd660(pal->m_18[i][RED]);
        s->FUN_v26_004cd660(pal->m_18[i][1]);
        s->FUN_v26_004cd660(pal->m_18[i][BLUE]);
    }
    return s->FUN_004c0630();
}
#else
int __cdecl FUN_v26_00522390(Class_004c0630 *s, Class_004ed0b0_Obj *p);
#endif

#if VERSION <= 8
// FUNCTION v26 0x00522410
int __cdecl FUN_v26_00522410(Class_004c0630 *s, FlcHeader_v26 *h)
{
    s->FUN_004c07a0(h->size);
    s->FUN_v26_004cd560(h->type);
    s->FUN_v26_004cd560(h->frames);
    s->FUN_v26_004cd560(h->width);
    s->FUN_v26_004cd560(h->height);
    s->FUN_v26_004cd560(h->depth);
    s->FUN_v26_004cd560(h->flags);
    s->FUN_004c07a0(h->speed);
    s->FUN_v26_004cd560(h->m_14);
    s->FUN_004c07a0(h->created);
    s->FUN_004c07a0(h->creator);
    s->FUN_004c07a0(h->updated);
    s->FUN_004c07a0(h->updater);
    s->FUN_v26_004cd560(h->aspectX);
    s->FUN_v26_004cd560(h->aspectY);
    s->FUN_004c08f0(h->m_2a, sizeof(h->m_2a));
    s->FUN_004c07a0(h->first);
    s->FUN_004c07a0(h->second);
    s->FUN_004c08f0(h->m_58, sizeof(h->m_58));
    return s->FUN_004c0630();
}
#else
int __cdecl FUN_v26_00522410(Class_004c0630 *s, FlcHeader_v26 *h);
#endif

#if VERSION <= 8
// Asks for the pictures one after the other until there are no more.
// FUNCTION v26 0x00522510
#if VERSION > 8
int __cdecl FUN_v26_00522510(Class_004c0630 *s, short w, short h, Class_004ed0b0_Obj *(__cdecl *next)(int i, int data), int data)
#else
int __cdecl FUN_v26_00522510(Class_004c0630 *s, short w, short h, Class_004ed0b0_Obj *(__cdecl *next)(int i, void *data), void *data)
#endif
{
    FlcHeader_v26 head;
    FUN_004d2e70(&head, sizeof(head), 0);
    head.type = 0xaf12;
    head.width = w;
    head.height = h;
    head.depth = 8;
    head.flags = 3;
    head.speed = 100;
    head.created = 0;
    head.creator = 0;
    head.updated = 0;
    head.updater = 0;
    head.aspectX = 1;
    head.aspectY = 1;
    FUN_v26_00522410(s, &head);
    while (s->FUN_004c0630() == 0) {
        Class_004ed0b0_Obj *p = next(head.frames, data);
        if (p == 0) {
            break;
        } else {
            FlcFrame_v26 f;
            FUN_004d2e70(&f, sizeof(f), 0);
#if VERSION <= 7
            Class_004ebb40 *pal = PALETTE(p);
#endif
            f.type = 0xf1fa;
            f.chunks = 1;
#if VERSION > 7
            if (p->Palette())
#else
            if (pal)
#endif
                f.chunks = 2;
            long at = s->STREAM->tellp();
            if (head.frames == 0)
                head.first = at;
            else if (head.frames == 1)
                head.second = at;
            s->FUN_004c07a0(f.size);
            s->FUN_004c07f0(f.type);
            s->FUN_v26_004cd560(f.chunks);
            s->FUN_004c08f0(f.m_08, sizeof(f.m_08));
            if (PALETTE(p))
                FUN_v26_00522390(s, p);
            if (s->FUN_004c0630() == 0)
                FUN_v26_00522200(s, p);
            if (s->FUN_004c0630() == 0) {
                long end = s->STREAM->tellp();
                f.size = end - at;
                s->STREAM->seekp(at, ios::beg);
                s->FUN_004c07a0(f.size);
                s->STREAM->seekp(end, ios::beg);
            }
            p->V3();
            head.frames++;
        }
    }
    head.size = s->STREAM->tellp();
    s->STREAM->seekp(0, ios::beg);
    FUN_v26_00522410(s, &head);
    s->STREAM->seekp(0, ios::end);
    return s->FUN_004c0630();
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x00522710
int __cdecl FUN_v26_00522710(const CYString &name, short w, short h, Class_004ed0b0_Obj *(__cdecl *next)(int i, void *data), void *data)
{
#if VERSION > 8
#if VERSION > 7
    CYString path;
    int err;
    Class_004c0630 s(FUN_v1512_005019f0()->OutputPath(&name, path), ios::out | ios::binary, filebuf::openprot);
    if (s.IsOpen_v1512_004ef460())
        err = FUN_v26_00522510(&s, w, h, (Class_004ed0b0_Obj *(__cdecl *)(int, int))next, (int)data);
    else
        err = 1;
    return err;
#else
    char path[0x104];
    ofstream f(FUN_v26_004df850(name.data(), path, sizeof(path)), ios::out | ios::binary);
    int err;
    if (f.is_open()) {
        Class_004c0630 s(&f);
        err = FUN_v26_00522510(&s, w, h, (Class_004ed0b0_Obj *(__cdecl *)(int, int))next, (int)data);
    } else {
        err = 1;
    }
    return err;
#endif
#else
#if VERSION > 7
    CYString path;
    int err;
    Class_004c0630 s(FUN_v1512_005019f0()->OutputPath(&name, path), ios::out | ios::binary, filebuf::openprot);
    if (s.IsOpen_v1512_004ef460())
        err = FUN_v26_00522510(&s, w, h, next, data);
    else
        err = 1;
    return err;
#else
    char path[0x104];
    ofstream f(FUN_v26_004df850(name.data(), path, sizeof(path)), ios::out | ios::binary);
    int err;
    if (f.is_open()) {
        Class_004c0630 s(&f);
        err = FUN_v26_00522510(&s, w, h, next, data);
    } else {
        err = 1;
    }
    return err;
#endif
#endif
}
#else
int __cdecl FUN_v26_00522710(const CYString &name, short w, short h, Class_004ed0b0_Obj *(__cdecl *next)(int i, void *data), void *data);
#endif
#endif

#if VERSION > 8
// FUNCTION v1522 0x006d51e0
// Reads a chunk's bytes, or steps over them if there is no memory for them.
static void *ReadChunk_v1522(File_00503ab0 *stream, int size)
{
    void *buf = malloc(size);
    if (buf != 0)
        FUN_00503840(stream, buf, size);
    else
        FUN_005039b0(stream, size, 1);
    return buf;
}

void __cdecl FUN_0050def0(Ctrl_0050dbe0 *c, Class_004ed0b0_Obj *surf, Chunk_0050def0 *hdr)
{
    int y;
    int n;                          // FITTED: these four for more than one case, by their places on the stack
    unsigned char *bytes;
    unsigned char v;
    int cnt;
    switch (hdr->m_04) {
    case 4:
    case 0xb: {
        short *buf = (short *)ReadChunk_v1522((File_00503ab0 *)c->m_00, hdr->m_00);
        int idx = 0;
        y = 0;
        unsigned char *p = (unsigned char *)(buf + 1);
        int shift = hdr->m_04 == 0xb ? 2 : 0;
        for (; y < *buf; y++) {
            idx += p[0];
            unsigned char *q = p + 2;
            int n = p[1];
            if (n == 0)
                n = 0x100;
            Class_004ebb40 *pal = PALETTE(surf);
            int k = idx;
            while (n != 0) {
                if (k < 0x100) {
                    pal->m_18[k][RED] = q[0] << shift;
                    pal->m_18[k][1] = q[1] << shift;
                    pal->m_18[k][BLUE] = q[2] << shift;
                }
                n--;
                q += 3;
                k++;
            }
            p = q;
        }
        surf->V34();
        free(buf);
        return;
    }
    case 0xc: {
        short *buf = (short *)ReadChunk_v1522((File_00503ab0 *)c->m_00, hdr->m_00);
        y = buf[0];
        n = buf[1];
        unsigned char *p = (unsigned char *)(buf + 2);
        unsigned char *q = p + 1;
        for (; n != 0; n--) {
            int x = 0;
            cnt = *p;
            for (; cnt != 0; cnt--) {
                x += *q;
                unsigned char *line = BYTES(surf->V10(0, y));
                signed char b = q[1];
                if (b < 0) {
                    int k = ~b + 1;
                    v = q[2];
                    for (; k != 0; k--) {
                        line[x] = v;
                        x++;
                    }
                    q += 3;
                } else {
                    unsigned char *r = q + 2;
                    int k = b;
                    while (k != 0) {
                        line[x] = *r;
                        k--;
                        r++;
                        x++;
                    }
                    q = r;
                }
            }
            p = q;
            y++;
            q++;
        }
        free(buf);
        return;
    }
    case 7: {
        short *buf = (short *)ReadChunk_v1522((File_00503ab0 *)c->m_00, hdr->m_00);
        n = buf[0];
        unsigned char *p = (unsigned char *)(buf + 1);
        y = 0;
        for (; n != 0; n--) {
            cnt = *(short *)p;
            if (cnt & 0x8000) {
                if (cnt & 0x4000)
                    y += ~cnt + 1;
                else
                    *BYTES(surf->V10(0, y)) = (unsigned char)cnt;
                p += 2;
                cnt = *(short *)p;
            }
            int x = 0;
            p += 2;
            for (; cnt != 0; cnt--) {
                x += *p;
                unsigned char *line = BYTES(surf->V10(0, y));
                signed char b = p[1];
                if (b < 0) {
                    unsigned short v = *(unsigned short *)(p + 2);
                    for (int k = ~b + 1; k != 0; k--) {
                        line[x] = (unsigned char)v;
                        x++;
                        line[x] = (unsigned char)(v >> 8);
                        x++;
                    }
                    p += 4;
                } else {
                    int k = b;
                    unsigned char *q = p + 2;
                    for (; k != 0; k--) {
                        line[x++] = *q++;
                        line[x++] = *q++;
                    }
                    p = q;
                }
            }
            y++;
        }
        free(buf);
        return;
    }
    case 0xd: {
        for (y = 0; y < c->m_12; y++) {
            unsigned char *line = BYTES(surf->V10(0, y));
            for (int x = 0; x < c->m_10; x++, line++)
                *line = 0;
        }
        return;
    }
    case 0xf: {
        bytes = (unsigned char *)ReadChunk_v1522((File_00503ab0 *)c->m_00, hdr->m_00);
        char *p = (char *)bytes;
        for (y = 0; y < c->m_12; y++) {
            int x = 0;
            char *line = (char *)surf->V10(0, y);
            p++;
            while (x < c->m_10) {
                char b = *p;
                if (b >= 0) {
                    int k = b;
                    p++;
                    v = *p;
                    for (; k != 0; k--) {
                        *line++ = v;
                        x++;
                    }
                    p++;
                } else {
                    int k = ~b + 1;
                    p++;
                    for (; k != 0; k--) {
                        *line++ = *p++;
                        x++;
                    }
                }
            }
        }
        free(bytes);
        return;
    }
    case 0x10: {
        bytes = (unsigned char *)ReadChunk_v1522((File_00503ab0 *)c->m_00, hdr->m_00);
        unsigned char *p = bytes;
        for (y = 0; y < c->m_12; y++) {
            int x = 0;
            unsigned char *line = BYTES(surf->V10(0, y));
            for (; x < c->m_10; x++)
                *line++ = *p++;
        }
        free(bytes);
        return;
    }
    case 0xf1fa: {
        for (int n = hdr->m_06; n != 0; n--) {
            Chunk_0050def0 sub;
            FUN_00503840(c->m_00, &sub, 6);
            int pos = FUN_00503960(c->m_00);
            FUN_0050def0(c, surf, &sub);
            FUN_005039b0(c->m_00, sub.m_00 - 6 + pos, 0);
        }
        c->m_04++;
        break;
    }
    }
}

// FUNCTION 0x0050dbe0
HGLOBAL __cdecl FUN_0050dbe0(int a, int b)
{
    HGLOBAL h = 0;
    int stream = FUN_00503780(a, b);
    if (stream != 0) {
        h = (HGLOBAL)FUN_004c8ea0(0x88);
        if (h != 0) {
            Ctrl_0050dbe0 *c = FUN_004c8db0(h, 1);
            FUN_004d2e70(c, 0x88, 0);
            FUN_00503840(stream, c->m_08, 0x80);
            c->m_00 = stream;
            c->m_04 = -1;
            FUN_004c8db0(h, 0);
        } else {
            FUN_00503b70(stream, 0);
        }
    }
    return h;
}

// FUNCTION 0x0050dc70
void __cdecl FUN_0050dc70(HGLOBAL h)
{
    int *p = (int *)GlobalLock(h);
#if VERSION >= V1_0_0_26
    File_00503ab0 *file = (File_00503ab0 *)*p;
    if (file)
        FUN_00503b70(file, 0);
#else
    FUN_00503b70(*p, 0);
#endif
    GlobalUnlock(h);
    FUN_004c8cd0(h);
}

// FUNCTION v26 0x00522390
int __cdecl FUN_v26_00522390(Class_004c0630 *s, Class_004ed0b0_Obj *p)
{
    int colors = 256;
    s->FUN_004c07a0(colors * 3 + 10);
    s->FUN_004c07f0(4);
    s->FUN_v26_004cd560(1);
    s->FUN_v26_004cd660(0);
    s->FUN_v26_004cd660(0);
    Class_004ebb40 *pal = PALETTE(p);
    for (int i = 0; i < colors; i++) {
        s->FUN_v26_004cd660(pal->m_18[i][RED]);
        s->FUN_v26_004cd660(pal->m_18[i][1]);
        s->FUN_v26_004cd660(pal->m_18[i][BLUE]);
    }
    return s->FUN_004c0630();
}

// FUNCTION v26 0x00522410
int __cdecl FUN_v26_00522410(Class_004c0630 *s, FlcHeader_v26 *h)
{
    s->FUN_004c07a0(h->size);
    s->FUN_v26_004cd560(h->type);
    s->FUN_v26_004cd560(h->frames);
    s->FUN_v26_004cd560(h->width);
    s->FUN_v26_004cd560(h->height);
    s->FUN_v26_004cd560(h->depth);
    s->FUN_v26_004cd560(h->flags);
    s->FUN_004c07a0(h->speed);
    s->FUN_v26_004cd560(h->m_14);
    s->FUN_004c07a0(h->created);
    s->FUN_004c07a0(h->creator);
    s->FUN_004c07a0(h->updated);
    s->FUN_004c07a0(h->updater);
    s->FUN_v26_004cd560(h->aspectX);
    s->FUN_v26_004cd560(h->aspectY);
    s->FUN_004c08f0(h->m_2a, sizeof(h->m_2a));
    s->FUN_004c07a0(h->first);
    s->FUN_004c07a0(h->second);
    s->FUN_004c08f0(h->m_58, sizeof(h->m_58));
    return s->FUN_004c0630();
}

struct Part_v1522_006d59f0 {
    int Get() const;
    char m_00_[0x10];
    int m_10;
};
// FUNCTION v1522 0x006d59f0
int Part_v1522_006d59f0::Get() const
{
    return m_10;
}

// FUNCTION 0x0050dca0
Class_004ed0b0 *__cdecl FUN_0050dca0(HGLOBAL h)
{
    short *p = (short *)GlobalLock(h);
    int w = p[8];
    int ht = p[9];
    GlobalUnlock(h);
    Class_004ed0b0 *pic = new Class_004ed0b0(w, ht, 1, 4, (int)h);
    if (pic != 0)
        pic->m_00->V32(new Class_004ebb40(0x100));
    return pic;
}

// FUNCTION 0x0050e4a0
int __cdecl FUN_0050e4a0(Class_004ed0b0 *a)
{
    if (a != 0) {
        HGLOBAL h = a->m_10;
        Ctrl_0050dbe0 *c = FUN_004c8db0(h, 1);
        if (c->m_04 + 1 < c->m_0e) {
            int pos = FUN_00503960(c->m_00);
#if VERSION > 8
            union {
                char id[4];
                Chunk_0050def0 c;
            } hdr;
            FUN_00503840(c->m_00, &hdr, 0x10);
            FUN_0050def0(c, a->m_00, &hdr.c);
            FUN_005039b0(c->m_00, hdr.c.m_00 + pos, 0);
#else
            Chunk_0050def0 hdr;
            FUN_00503840(c->m_00, &hdr, 0x10);
            FUN_0050def0(c, a->m_00, &hdr);
            FUN_005039b0(c->m_00, hdr.m_00 + pos, 0);
#endif
        }
        FUN_004c8db0(a->m_10, 0);
        return 1;
    }
    return 0;
}

// FUNCTION 0x0050e530
Class_004ed0b0 *__cdecl FUN_0050e530(int a, int b)
{
    Class_004ed0b0 *pic = 0;
    HGLOBAL h = FUN_0050dbe0(a, b);
    if (h != 0) {
        pic = FUN_0050dca0(h);
        while ((*(Ctrl_0050dbe0 **)h)->m_04 < 0)
            FUN_0050e4a0(pic);
    }
    return pic;
}

// FUNCTION v26 0x00522200
int __cdecl FUN_v26_00522200(Class_004c0630 *s, Class_004ed0b0_Obj *p)
{
    long start = s->STREAM->tellp();
    s->FUN_004c07a0(0);
    s->FUN_004c07f0(15);
    for (int y = 0; y < p->V7(); y++) {
        char *d = (char *)p->V10(0, y);
        s->FUN_v26_004cd660(0);
        int n = p->V5();
        while (n && s->FUN_004c0630() == 0) {
            if (n > 1 && d[0] == d[1]) {
                char c = d[0];
                char count = 2;
                n -= 2;
                d += 2;
                while (n && *d == c && count < 0x7f) {
                    d++;
                    n--;
                    count++;
                }
                s->FUN_v26_004cd660(count);
                s->FUN_v26_004cd660(c);
            } else {
                char *from = d++;
                n--;
                char count = 1;
                while (n > 1 && d[0] != d[1] && count < 0x7f) {
                    d++;
                    n--;
                    count++;
                }
                s->FUN_v26_004cd660(-count);
                s->FUN_004c08f0(from, count);
            }
        }
    }
    if (s->FUN_004c0630() == 0) {
        long end = s->STREAM->tellp();
        s->STREAM->seekp(start, ios::beg);
        s->FUN_004c07a0(end - start);
        s->STREAM->seekp(end, ios::beg);
    }
    return s->FUN_004c0630();
}

// Asks for the pictures one after the other until there are no more.
// FUNCTION v26 0x00522510
#if VERSION > 8
int __cdecl FUN_v26_00522510(Class_004c0630 *s, short w, short h, Class_004ed0b0_Obj *(__cdecl *next)(int i, int data), int data)
#else
int __cdecl FUN_v26_00522510(Class_004c0630 *s, short w, short h, Class_004ed0b0_Obj *(__cdecl *next)(int i, void *data), void *data)
#endif
{
    FlcHeader_v26 head;
    FUN_004d2e70(&head, sizeof(head), 0);
    head.type = 0xaf12;
    head.width = w;
    head.height = h;
    head.depth = 8;
    head.flags = 3;
    head.speed = 100;
    head.created = 0;
    head.creator = 0;
    head.updated = 0;
    head.updater = 0;
    head.aspectX = 1;
    head.aspectY = 1;
    FUN_v26_00522410(s, &head);
    while (s->FUN_004c0630() == 0) {
        Class_004ed0b0_Obj *p = next(head.frames, data);
        if (p == 0) {
            break;
        } else {
            FlcFrame_v26 f;
            FUN_004d2e70(&f, sizeof(f), 0);
#if VERSION <= 7
            Class_004ebb40 *pal = PALETTE(p);
#endif
            f.type = 0xf1fa;
            f.chunks = 1;
#if VERSION > 7
            if (p->Palette())
#else
            if (pal)
#endif
                f.chunks = 2;
            long at = s->STREAM->tellp();
            if (head.frames == 0)
                head.first = at;
            else if (head.frames == 1)
                head.second = at;
            s->FUN_004c07a0(f.size);
            s->FUN_004c07f0(f.type);
            s->FUN_v26_004cd560(f.chunks);
            s->FUN_004c08f0(f.m_08, sizeof(f.m_08));
            if (PALETTE(p))
                FUN_v26_00522390(s, p);
            if (s->FUN_004c0630() == 0)
                FUN_v26_00522200(s, p);
            if (s->FUN_004c0630() == 0) {
                long end = s->STREAM->tellp();
                f.size = end - at;
                s->STREAM->seekp(at, ios::beg);
                s->FUN_004c07a0(f.size);
                s->STREAM->seekp(end, ios::beg);
            }
            p->V3();
            head.frames++;
        }
    }
    head.size = s->STREAM->tellp();
    s->STREAM->seekp(0, ios::beg);
    FUN_v26_00522410(s, &head);
    s->STREAM->seekp(0, ios::end);
    return s->FUN_004c0630();
}

// FUNCTION v26 0x00522710
int __cdecl FUN_v26_00522710(const CYString &name, short w, short h, Class_004ed0b0_Obj *(__cdecl *next)(int i, void *data), void *data)
{
#if VERSION > 8
#if VERSION > 7
    CYString path;
    int err;
    Class_004c0630 s(FUN_v1512_005019f0()->OutputPath(&name, path), ios::out | ios::binary, filebuf::openprot);
    if (s.IsOpen_v1512_004ef460())
        err = FUN_v26_00522510(&s, w, h, (Class_004ed0b0_Obj *(__cdecl *)(int, int))next, (int)data);
    else
        err = 1;
    return err;
#else
    char path[0x104];
    ofstream f(FUN_v26_004df850(name.data(), path, sizeof(path)), ios::out | ios::binary);
    int err;
    if (f.is_open()) {
        Class_004c0630 s(&f);
        err = FUN_v26_00522510(&s, w, h, (Class_004ed0b0_Obj *(__cdecl *)(int, int))next, (int)data);
    } else {
        err = 1;
    }
    return err;
#endif
#else
#if VERSION > 7
    CYString path;
    int err;
    Class_004c0630 s(FUN_v1512_005019f0()->OutputPath(&name, path), ios::out | ios::binary, filebuf::openprot);
    if (s.IsOpen_v1512_004ef460())
        err = FUN_v26_00522510(&s, w, h, next, data);
    else
        err = 1;
    return err;
#else
    char path[0x104];
    ofstream f(FUN_v26_004df850(name.data(), path, sizeof(path)), ios::out | ios::binary);
    int err;
    if (f.is_open()) {
        Class_004c0630 s(&f);
        err = FUN_v26_00522510(&s, w, h, next, data);
    } else {
        err = 1;
    }
    return err;
#endif
#endif
}

// FUNCTION 0x0050dd60
int __cdecl FUN_0050dd60(Class_004ed0b0 *a, int frame)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    if (a != 0) {
        HGLOBAL h = a->m_10;
        Ctrl_0050dbe0 *c = FUN_004c8db0(h, 1);
        if (frame == 0) {
            FUN_005039b0(c->m_00, c->m_58, 0);
            c->m_04 = -1;
        } else if (frame < c->m_04 + 1) {
            FUN_005039b0(c->m_00, c->m_58, 0);
            c->m_04 = -1;
            while (c->m_04 < frame - 1)
                FUN_0050e4a0(a);
        } else {
            while (c->m_04 < frame - 1)
                FUN_0050e4a0(a);
        }
        FUN_004c8db0(a->m_10, 0);
        return 1;
    }
    return 0;
}
#endif
