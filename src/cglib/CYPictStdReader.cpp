// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// Object obj253 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004ebb40 ??0Class_004ebb40@@QAE@H@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004ebc80 ??0Class_004ebb40@@QAE@PBV0@@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v26 0x004ff130 ??_GPictureTarget_v26_00640304@@UAEPAXI@Z
#if VERSION > 7
#include "rw/slist.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>
#if VERSION >= V1_0_0_26
#include "rw/cstring.h"       // for the order of the functions (FITTED)
#endif
#include "cglib/datafile.h"
#if VERSION <= 8
#include "cglib/bitmapfile.h"
#endif

#include "cglib/CYPictStdReader.h"
#if VERSION > 8
#include <stddef.h>         // (the precompiled part ends here)
#endif

extern "C" {
char g_006971fa;
}

// The picture being read.
static Class_004ed0b0 *g_006971f4;

inline Class_004ed0b0::Class_004ed0b0(int a, int b, int bits, int kind)
{
    int mode = FUN_004d8cf0(bits);
    FUN_004ed160(a, b, mode, kind, 0);
}

#if VERSION <= 8
// FUNCTION 0x004ed0b0
Class_004ed0b0::Class_004ed0b0(int a, int b, int c)
{
    m_00 = FUN_004d8d80(a, b, c, 0);
    if (m_00 != 0) {
        m_00->m_08++;
        MARK(m_00);
        m_04 = 0;
        m_10 = 0;
        m_14 = 0;
        m_0c = 0;
        m_08 = 0;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ed100
Class_004ed0b0::Class_004ed0b0(int a, int b, int c, int d, int e)
{
#if VERSION > 8
    FUN_004ed160(a, b, c, d, e);
#else
    m_00 = FUN_004d8d80(a, b, c, 0);
    if (m_00 != 0) {
        m_00->m_08++;
        MARK(m_00);
        m_04 = d;
        m_10 = (HGLOBAL)e;
        m_14 = 0;
        m_0c = 0;
        m_08 = 0;
    }
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ed160
bool Class_004ed0b0::FUN_004ed160(int a, int b, int c, int d, int e)
{
    m_00 = FUN_004d8d80(a, b, c, 0);
    if (m_00 != 0) {
        m_00->m_08++;
        MARK(m_00);
        m_04 = d;
        m_10 = (HGLOBAL)e;
        m_14 = 0;
        m_0c = 0;
        m_08 = 0;
        return true;
    }
    return false;
}

#endif
#if VERSION <= 8
// FUNCTION 0x004ed1d0
void Class_004ed0b0::FUN_004ed1d0(Class_004ed0b0_Obj *o)
{
    if (m_00 != o) {
        if (o != 0)
            o->m_08++;
        if (m_00 != 0)
            m_00->V3();
        m_00 = o;
        if (o != 0)
            MARK(o);
    }
}

#endif
#if VERSION <= 8
// FUNCTION 0x004ed210
Class_004ed0b0::~Class_004ed0b0()
{
    if (m_0c != 0)
        FUN_004f5f50("Tried to delete a CYPict that was allocated from a CYLib, use Release()\r\n");
    switch (m_04) {
    case 4:
        FUN_0050dc70(m_10);
        m_10 = 0;
        break;
    case 6:
    case 7:
        {
            Class_004ed0b0_Img *img = (m_08 & 1) ? (Class_004ed0b0_Img *)m_10 : 0;
            img->V18();
        }
        m_10 = 0;
        break;
    }
    if (m_00 != 0)
        m_00->V3();
    m_00 = 0;
}

#endif
// FUNCTION 0x004ed280
int Class_004ed0b0::FUN_004ed280()
{
    if (m_00 != 0)
        return m_00->V7();
    return 0;
}

// FUNCTION 0x004ed290
int Class_004ed0b0::FUN_004ed290()
{
    if (m_00 != 0)
        return m_00->V5();
    return 0;
}

extern "C" int __cdecl FUN_0050dd60(Class_004ed0b0 *p, void *arg);
extern "C" int __cdecl FUN_0050e4a0(Class_004ed0b0 *p);
extern "C" int __cdecl FUN_005107d0(void *a);
extern "C" int __cdecl FUN_005108a0(void *a, void *b);
extern "C" int __cdecl FUN_0050f700(void *a, void *b);
extern "C" int __cdecl FUN_0050eba0(void *a, void *b);
#if VERSION > 8
Class_004ebb40 *FUN_004ed830(void *a, int b);
#else
Class_004ebb40 *FUN_004ed830(void *a, void *b);
#endif

// An entry of a library: where it lies and what was made of it.
struct Class_004ea2f0 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Class_004ed0b0 *m_10;
    void FUN_004ea2f0();
};

// A library file (LibraryGroups.cpp).
class Class_004ea090 {
public:
    int FUN_004e9b10(char flag);
    int FUN_004e9b80();
};

void FUN_004e9240(Class_004ea2f0 *p);
// Forgets what was made of an entry.
#if VERSION >= V1_0_0_26
#define CLEAR_ENTRY(e) (e)->FUN_004ea2f0()
#else
#define CLEAR_ENTRY(e) FUN_004e9240(e)
#endif
int __cdecl FUN_004ed630(Class_004ea090 *lib, int type, int id, Class_004ea2f0 *e, int op, int f, int g);

// FUNCTION 0x004ed2a0
int Class_004ed0b0::FUN_004ed2a0(int *out)
{
    int r = 0;
    if (out != 0)
        *out = 0;
    if (m_04 == 4) {
        char *p = (char *)GlobalLock(m_10);
        r = *(int *)(p + 4);
        if (out != 0)
            *out = *(short *)(p + 0xe);
        GlobalUnlock(m_10);
    }
    return r;
}

// FUNCTION 0x004ed2e0
void Class_004ed0b0::FUN_004ed2e0()
{
#if VERSION > 8
    if (0) new Class_004ed0b0(0, 0, 0);         // FITTED: the program has a copy of it here
#if PROGRAM_OF_9 == 1
    if (0) { ((Part_v901_00470fb0 *)0)->Is(); ((Part_v901_00470fb0 *)0)->Get(); }     // (no code: the program has copies of them)
#endif
    if (InLibrary())
#else
    if (m_0c != 0)
#endif
        FUN_004ca8e0()->V14(this, 1);
    else
        delete this;
}

// FUNCTION 0x004ed370
int Class_004ed0b0::FUN_004ed370()
{
    int r = 0;
    if (m_04 == 4) {
        char *p = (char *)GlobalLock(m_10);
        r = *(int *)(p + 0x18);
        GlobalUnlock(m_10);
    }
    return r;
}

// FUNCTION 0x004ed3a0
int Class_004ed0b0::FUN_004ed3a0(void *arg)
{
    int r = 1;
    if (m_04 == 4) {
        r = FUN_0050dd60(this, arg);
        if (r == 1)
            r = FUN_0050e4a0(this);
    }
    return r;
}

// FUNCTION 0x004ed3d0
int FUN_004ed3d0(int type)
{
    if (type != 6 && type != 7)
        return 0;
    return 1;
}

// FUNCTION 0x004ed3f0
Class_004ed0b0 *FUN_004ed3f0(int a, int b, int type, int d, void *e)
{
    Class_004ed0b0 *h = 0;
#if VERSION > 7
    int t = 0;
#else
    int t;  // not set for other types (the original's oversight)
#endif
    if (type == 6)
        t = 3;
    else if (type == 7)
        t = 4;
    Class_004ed0b0_Img *pic = FUN_004ee970()->V0(a, b, t, e, 0);
    if (pic != 0) {
#if VERSION > 8
        h = new Class_004ed0b0(pic->m_14, pic->m_10, (d & 1) ? -1 : gASY_00697184, 0, 0);
#else
        h = new Class_004ed0b0(pic->m_14, pic->m_10, (d & 1) ? -1 : gASY_00697184);
#endif
        if (h != 0) {
            h->m_10 = (HGLOBAL)pic;
            h->m_08 = 1;
            h->m_04 = type;
            pic->m_20 = (int)h->m_00;
        } else {
            pic->V18();
        }
    }
    return h;
}

#if VERSION >= V1_0_0_26
void *__cdecl FUN_004d8bb0();
int FUN_004d8d40(int f);

// Makes a picture of what a reader hands it.
class PictureMaker_v26_006402f0 : public PictureTarget_v26_00640304 {
public:
    PictureMaker_v26_006402f0();
    virtual ~PictureMaker_v26_006402f0();
    virtual int Start(int kind, int width, int height, int format, Class_004ebb40 *pal, int e);
    virtual int Line(const void *from, int y, int width, int format, Class_004ebb40 *pal);
    virtual int SetPalette(Class_004ebb40 *pal);
    virtual int Finish(int error);
    Class_004ed0b0 *Take();
    Class_004ed0b0 *m_04;
};
#endif

// FUNCTION 0x004ed520
int FUN_004ed520(int a, int b, int type, int d, int e)
{
    int r = 0;
    int t = type;
    if (type == 0) {
        t = FUN_00510740(a);
        if (t == 0)
            return 0;
    }
    switch (t) {
    case 1:
        r = FUN_00510440(a, b, (Report_0050ee00)FUN_004ed9e0, &type);
        break;
    case 2:
    case 3:
        r = FUN_0050ee00((const char *)a, b, (Report_0050ee00)FUN_004ed9e0, &type);
        break;
    case 4:
        r = (int)FUN_0050e530(a, b);
        break;
    case 5:
        r = FUN_0050e8a0(a, b, (Report_0050ee00)FUN_004ed9e0, &type);
        break;
    case 6:
    case 7:
        r = (int)FUN_004ed3f0(a, b, t, 0, (void *)d);
        break;
#if VERSION >= V1_0_0_26
    case 8:
        {
            PictureMaker_v26_006402f0 maker;
            FUN_v26_00523020((void *)a, b, &maker);
            r = (int)maker.Take();
        }
        break;
#endif
    }
    return r;
}

// FUNCTION 0x004ed600
void FUN_004ed600(void *a, void *b)
{
    FUN_004ca8e0()->V12(a, 0x54434950, b, 0, 0x80000000, 0);
}

// What a picture is read from: an open file and the bytes it has there.
#if VERSION > 8
#define Source_004ed630 Src_00503e20        // (src/cglib/CYSndManager.cpp has it under this name: one name, so its constructor has its place, 00651c60)
#endif
struct Source_004ed630 {
    int m_00;
    HANDLE m_04;
    int m_08;
#if VERSION > 7
    char m_v1512_0c;
#if VERSION > 8
#if PROGRAM_OF_9 != 1
    Source_004ed630() { m_v1512_0c = 1; }
#endif
#else
    Source_004ed630() { m_v1512_0c = 1; }
#endif
#endif
};

#if VERSION > 7
// FUNCTION 0x004ed630
int __cdecl FUN_004ed630(Class_004ea090 *lib, int type, int id, Class_004ea2f0 *e, int op, int f, int g)
{
    Source_004ed630 from;
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    from.m_v1512_0c = 1;
#endif
#endif
    int kind;
    switch (op) {
    case 3:
    case 5: {
        int size = e->m_0c;
        int pos = e->m_08;
        HANDLE h = (HANDLE)lib->FUN_004e9b80();
        if (h != INVALID_HANDLE_VALUE && FUN_v1512_005019f0()->Seek(h, pos, 0) >= 0 && FUN_v1512_005019f0()->Read(h, &kind, 4) == 4) {
            if (FUN_004ed3d0(kind)) {
                h = (HANDLE)lib->FUN_004e9b10(1);
                if (h != INVALID_HANDLE_VALUE) {
                    if (FUN_v1512_005019f0()->Seek(h, pos + 4, 0) <= 0) {
                        FUN_v1512_005019f0()->Close(h);
                        return (int)e;
                    }
                } else
                    return (int)e;
            } else {
                size -= 4;
            }
            from.m_00 = 2;
            from.m_04 = h;
            from.m_08 = size;
            Class_004ed0b0 *pic = (Class_004ed0b0 *)FUN_004ed520((int)&from, 4, kind, id, 0);
            if (pic != 0) {
                pic->m_0c = (int)e;
                CLEAR_ENTRY(e);
                e->m_10 = pic;
            } else if (FUN_004ed3d0(kind)) {
                FUN_v1512_005019f0()->Close(h);
            }
        }
        return (int)e;
    }
    case 2: {
        if (e->m_10 != 0) {
            Class_004ed0b0 *pic = e->m_10;
            pic->m_0c = 0;
            delete pic;
            CLEAR_ENTRY(e);
        }
        break;
    }
    default: {
        Class_Type_004ca8e0 *t = FUN_004ca8e0()->V19(type);
        if (t != 0)
            return t->V8(lib, type, e, op, f, g);
        break;
    }
    }
    return 1;
}
#else
// FUNCTION 0x004ed630
int __cdecl FUN_004ed630(Class_004ea090 *lib, int type, int id, Class_004ea2f0 *e, int op, int f, int g)
{
    int kind;
    switch (op) {
    case 3:
    case 5: {
        int size = e->m_0c;
        int pos = e->m_08;
        HANDLE h = (HANDLE)lib->FUN_004e9b80();
        if (h != INVALID_HANDLE_VALUE && (int)FUN_004d34b0(h, pos, 0) >= 0 && FUN_004d3370(h, &kind, 4) == 4) {
            if (FUN_004ed3d0(kind)) {
                h = (HANDLE)lib->FUN_004e9b10(1);
                if (h == INVALID_HANDLE_VALUE || (int)FUN_004d34b0(h, pos + 4, 0) <= 0)
                    return (int)e;
            } else {
                size -= 4;
            }
            Source_004ed630 from;
            from.m_00 = 2;
            from.m_04 = h;
            from.m_08 = size;
            Class_004ed0b0 *pic = (Class_004ed0b0 *)FUN_004ed520((int)&from, 4, kind, id, 0);
            if (pic != 0) {
                pic->m_0c = (int)e;
                CLEAR_ENTRY(e);
                e->m_10 = pic;
            }
        }
        return (int)e;
    }
    case 2: {
        if (e->m_10 != 0) {
            Class_004ed0b0 *pic = e->m_10;
            pic->m_0c = 0;
            delete pic;
            FUN_004e9240(e);
        }
        break;
    }
    default: {
        Class_Type_004ca8e0 *t = FUN_004ca8e0()->V19(type);
        if (t != 0)
            return t->V8(lib, type, e, op, f, g);
        break;
    }
    }
    return 1;
}
#endif

// FUNCTION 0x004ed7f0
int FUN_004ed7f0()
{
    if (g_006971fa == 0) {
        FUN_004ca8e0()->V22(0x54434950, (void *)FUN_004ed630);
        g_006971fa = 1;
        return 1;
    }
    return 1;
}

// FUNCTION 0x004ed820
void FUN_004ed820()
{
    g_006971fa = 0;
}

// FUNCTION 0x004ed830
#if VERSION > 8
// b is a number: with /GS only a pointer's parameter is copied at the entry
Class_004ebb40 *FUN_004ed830(void *a, int b)
#else
Class_004ebb40 *FUN_004ed830(void *a, void *b)
#endif
{
    Class_004ebb40 *pal = 0;
    int h = FUN_00503780(a, b);
    if (h == 0)
        return 0;
    unsigned char buf[0x300];
    if (FUN_00503840(h, buf, 0x300) == 0x300) {
        pal = new Class_004ebb40(0x100);
        if (pal != 0) {
            unsigned char *src = buf;
            for (int i = 0; i < 0x100; i++) {
                pal->m_18[i][RED] = *src++;
                pal->m_18[i][1] = *src++;
                pal->m_18[i][BLUE] = *src++;
                pal->m_18[i][3] = 0;
            }
        }
    }
    FUN_00503b70(h, 0);
    return pal;
}

// FUNCTION 0x004ed930
int FUN_004ed930(void *a, void *b, short type)
{
    int r = 0;
    if (type == 0 && (type = (short)FUN_005107d0(a)) == 0)
        return 0;
    switch (type) {
    case 1:
        r = FUN_005108a0(a, b);
        break;
    case 2:
#if VERSION > 8
        r = (int)FUN_004ed830(a, (int)b);
        break;
    case 3:
        r = (int)FUN_004ed830(a, (int)b);
#else
        r = (int)FUN_004ed830(a, b);
        break;
    case 3:
        r = (int)FUN_004ed830(a, b);
#endif
        break;
    case 4:
        r = FUN_0050f700(a, b);
        break;
    case 5:
        r = FUN_0050eba0(a, b);
        break;
    }
    return r;
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
#endif
#endif

#if VERSION > 8
__forceinline void Copy_v1522(void *from, void *to, int size) { FUN_004d2eeb(from, to, size); }
#endif
// FUNCTION 0x004ed9e0
int __cdecl FUN_004ed9e0(int what, unsigned char *buf, int y, int x, int planes, int bits)
{
    switch (what) {
    case 0:
#if VERSION > 8
        g_006971f4 = new Class_004ed0b0(x, y, FUN_004d8cf0(LARGER(bits, 8)), planes, 0);
        return (int)g_006971f4;
    case 1:
        return (int)g_006971f4;
    case 2:
        g_006971f4->FUN_004ed2e0();
        break;
    case 3:
        Class_004ed0b0 *w;
        Class_004ed0b0_Obj *o;
        if (y >= 0 && (w = g_006971f4, w->m_00->V20())) {
            int size = (short)LARGER(x * planes, (w = g_006971f4, o = w->m_00, w->m_00->Width() * o->PixelBytes()));
            if (bits == 0x10) {
                unsigned short *to = (unsigned short *)ROW(g_006971f4->m_00, y);
                if (FORMAT(g_006971f4->m_00) != 3) {
#if VERSION > 8
                    for (int i = 0; i < size; i += 2, buf += 2) {
                        unsigned short c = *(unsigned short *)buf;
                        *to++ = c;
                    }
#else
                    {
                        unsigned short *from = (unsigned short *)buf;
                        for (int i = 0; i < size; i += 2)
                            *to++ = *from++;
                    }
#endif
                } else {
                    for (int i = 0; i < size; i += 2, buf += 2) {
                        unsigned short c = *(unsigned short *)buf;
                        *to++ = ((c & 0xffe0) << 1) | (c & 0x1f);
                    }
                }
            } else if (bits == 0x18) {
                unsigned char *to = ROW(g_006971f4->m_00, y);
                int n = size / 3;
#if VERSION > 8 && PROGRAM_OF_9 == 2
                if (g_006971f4->Kind() == 5) {
#else
                if (((const Point_004c1070 *)g_006971f4)->Value() == 5) {        // (FITTED: the getter of the kind by the name src/cglib/IdTable.cpp has for the same bytes, that has a place)
#endif
                    // blue, green and red planes, one after the other
                    unsigned char *green = buf + n;
                    for (int i = 0; i < n; i++) {
                        *to++ = green[n];
                        *to++ = *green++;
                        *to++ = buf[i];
                    }
                } else {
                    FUN_004d2eeb(buf, to, size);
                }
            } else if (bits == 4) {
                w = g_006971f4, o = w->m_00, FUN_004d2e70(ROW(o, y), o->V5(), 0);
                unsigned char bit = 1;
                for (int i = 0; i < planes; i++, bit <<= 1) {
                    unsigned char *to = ROW(g_006971f4->m_00, y);
#else
        g_006971f4 = new Class_004ed0b0(x, y, LARGER(bits, 8), planes);
        return (int)g_006971f4;
    case 1:
        return (int)g_006971f4;
    case 2:
        g_006971f4->FUN_004ed2e0();
        break;
    case 3:
        if (y >= 0 && g_006971f4->Lock()) {
            int size = (short)LARGER(x * planes, g_006971f4->LineBytes());
            if (bits == 0x10) {
                unsigned short *to = (unsigned short *)g_006971f4->Line(y);
                if (g_006971f4->Format() != 3) {
                    for (int i = 0; i < size; i += 2, buf += 2)
                        *to++ = *(unsigned short *)buf;
                } else {
                    for (int i = 0; i < size; i += 2, buf += 2) {
                        unsigned short c = *(unsigned short *)buf;
                        *to++ = ((c & 0xffe0) << 1) | (c & 0x1f);
                    }
                }
            } else if (bits == 0x18) {
                unsigned char *to = g_006971f4->Line(y);
                int n = size / 3;
                if (g_006971f4->Kind() == 5) {
                    // blue, green and red planes, one after the other
                    unsigned char *plane[3];
                    plane[0] = buf;
                    plane[1] = plane[0] + size / 3;
                    int i = 0;
                    if (i < n) {
                        plane[2] = plane[1] + n;
                        do {
                            *to++ = *plane[2];
                            *to++ = buf[i + size / 3];
                            *to = buf[i];
                            plane[2]++;
                            to++;
                            i++;
                        } while (i < n);
                    }
                } else {
                    FUN_004d2eeb(buf, to, size);
                }
            } else if (bits == 4) {
                g_006971f4->Clear(y);
                unsigned char bit = 1;
                for (int i = 0; i < planes; i++, bit <<= 1) {
                    unsigned char *to = g_006971f4->Line(y);
#endif
                    unsigned char *from = buf + i * x;
                    unsigned char mask;
                    int j;
                    for (j = 0, mask = 0x80; j < g_006971f4->FUN_004ed290(); j++, to++) {
                        if (!(*from & mask))
                            *to |= bit;
                        if (mask & 1) {
                            from++;
                            mask = 0x80;
                        } else {
                            mask >>= 1;
                        }
                    }
                }
            } else {
#if VERSION > 8
                void *to = ROW(g_006971f4->m_00, y);
                FUN_004d2eeb(buf, to, size);
#else
                FUN_004d2eeb(buf, g_006971f4->Line(y), size);
#endif
            }
#if VERSION > 8
            g_006971f4->m_00->V21();
#else
            g_006971f4->Unlock();
#endif
        }
        break;
    case 4:
        if (bits != 0) {
            Class_004ebb40 *pal = new Class_004ebb40(LARGER(bits, 0x100));
            if (pal != 0) {
                for (int i = 0; i < bits; i++) {
                    pal->m_18[i][RED] = *buf++;
                    pal->m_18[i][1] = *buf++;
                    pal->m_18[i][BLUE] = *buf++;
                    pal->m_18[i][3] = 0;
                }
#if VERSION > 8
                g_006971f4->m_00->V32(pal);
#else
                g_006971f4->SetPalette(pal);
#endif
                return (int)pal;
            }
        }
        break;
    }
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004fec90
PictureMaker_v26_006402f0::PictureMaker_v26_006402f0() : m_04(0)
{
}

// FUNCTION v26 0x004fecc0
PictureMaker_v26_006402f0::~PictureMaker_v26_006402f0()
{
    delete m_04;
}

// FUNCTION v26 0x004fed80
// FUNCTION v1522 0x0065a860
int PictureMaker_v26_006402f0::Start(int kind, int width, int height, int format, Class_004ebb40 *pal, int e)
{
    m_04 = new Class_004ed0b0(width, height, format, kind, 0);
    return m_04 == 0;
}

// FUNCTION v26 0x004fee20
int PictureMaker_v26_006402f0::Line(const void *from, int y, int width, int format, Class_004ebb40 *pal)
{
#if VERSION > 8
    if (0) delete (Class_004ed0b0 *)0;         // FITTED: compiled a round later
#endif
    if (y >= 0) {
        Class_004ed0b0_Obj *to = m_04->m_00;
        if (to->V20()) {
            FUN_004d8bb0();
            int size = width * ((FUN_004d8d40(format) + 7) >> 3);
            size = LARGER(size, LINE_BYTES(to));
            if (format == FORMAT(to)) {
                FUN_004d2eeb((void *)from, ROW(to, y), size);
            } else if (format == 2 && FORMAT(to) == 3) {
                unsigned short *d = (unsigned short *)ROW(to, y);
                for (; size > 0; size -= 2, d++, from = (unsigned short *)from + 1) {
                    unsigned short c = *(unsigned short *)from;
                    *d = ((c & 0xffe0) << 1) | (c & 0x1f);
                }
            } else if (format == 3 && FORMAT(to) == 2) {
                unsigned short *d = (unsigned short *)ROW(to, y);
                for (; size > 0; size -= 2, d++, from = (unsigned short *)from + 1) {
                    unsigned short c = *(unsigned short *)from;
                    *d = ((c >> 1) & 0x7fe0) | (c & 0x1f);
                }
            }
            to->V21();
        }
    }
    return 0;
}

// FUNCTION v26 0x004fef70
int PictureMaker_v26_006402f0::Finish(int error)
{
    if (error != 0) {
        delete m_04;
        m_04 = 0;
    }
    return error;
}

// FUNCTION v26 0x004ff010
int PictureMaker_v26_006402f0::SetPalette(Class_004ebb40 *pal)
{
#if VERSION > 8
    if (0) delete (Class_004ed0b0 *)0;         // FITTED: compiled a round later
#endif
    if (pal != 0 && m_04 != 0)
#if VERSION > 8
        m_04->m_00->V32(new Class_004ebb40(pal));
#else
        m_04->SetPalette(new Class_004ebb40(pal));
#endif
    return 0;
}

// FUNCTION v26 0x004ff090
Class_004ed0b0 *PictureMaker_v26_006402f0::Take()
{
    Class_004ed0b0 *pict = m_04;
    m_04 = 0;
    return pict;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00576940 {
    Part_v902_00576940 *Add();
    char m_00[0x8];
    int m_08;
};
// FUNCTION v902 0x00576940
Part_v902_00576940 *Part_v902_00576940::Add()
{
    ++m_08;
    return this;
}
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_00470f80 {
    Part_v901_00470f80();
    char m_00_[0xc];
    char m_0c;
};
// FUNCTION v901 0x00470f80
Part_v901_00470f80::Part_v901_00470f80()
{
    m_0c = 1;
}
#endif
#endif
#endif

