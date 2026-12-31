// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// SOUNDEDIT_AS 1.0.0.4
// Object obj301 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0061b508 ??_7Class_Image_004dab00@@6B@
// AT 0x004ebc00 ??1Class_004ebc00@@QAE@XZ
// AT 0x005e9f00 __msize
// AT v1512 0x006501cb __msize
// AT v1512 0x005594f0 ?Bits@Class_Image_004dab00@@QAEPAEXZ
// AT 0x0050d550 ??0Class_0050d550@@QAE@H@Z
// AT 0x0050d770 ??0Class_0050d550@@QAE@PBV0@@Z
// AT 0x004ebc80 ??0Class_004ebc00@@QAE@PBV0@@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e8b95 _free
// AT 0x005e94fb _malloc
// AT v26 0x0051f760 ?Bits@Class_Image_004dab00@@QAEPAEXZ
#include "common/version.h"

#if VERSION > 7
#include <comdef.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>
#include <malloc.h>
#if VERSION >= V1_0_0_26
#include <windows.h>
#include <vector>
#include "cglib/CYString.h"
#endif
#if VERSION > 8
#define Class_004ebc00 Class_004ebaf0      // (one type)
#endif
#include "cglib/CYPixSprite.h"

// Reads the saved game's data from a stream (functions in another object).
class Class_004c0d80 {
public:
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
};

// Writes the saved game's data to a stream (functions in another object).
class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c08f0(const void *p, int n);
};
extern "C" void __stdcall FUN_004d2e70(void *p, int n, int v);

#pragma pack(push, 1)
// The 0x1a-byte header an image is written with.
struct Header_0050b480 {
    short m_00, m_02, m_04, m_06;
    unsigned short m_08;
    short m_0a, m_0c, m_0e;
    int m_10;
    short m_14;
    int m_16;
};
#pragma pack(pop)
int __cdecl FUN_004eba00();

extern "C" char __cdecl FUN_004eba20();
class Class_0050d550;
extern "C" Class_0050d550 *__cdecl FUN_004eba40(int a, int b);
extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

class Class_Image_004dab00;
extern unsigned short g_00676e28[];
#if VERSION > 8
#define OWN_2018 static
#define ALPHA_2018 int
#else
#define OWN_2018
#endif
#if VERSION > 7
OWN_2018 inline void __cdecl FUN_0050ab40(Class_Image_004dab00 *img);
OWN_2018 inline void __cdecl FUN_0050abb0(Class_Image_004dab00 *img);
OWN_2018 inline void __cdecl FUN_0050ac20(Class_Image_004dab00 *img);
OWN_2018 inline void __cdecl FUN_0050aca0(Class_Image_004dab00 *img);
OWN_2018 void __cdecl FUN_0050ad20(Class_Image_004dab00 *img);
#else
OWN_2018 void __cdecl FUN_0050ab40(Class_Image_004dab00 *img);
OWN_2018 void __cdecl FUN_0050abb0(Class_Image_004dab00 *img);
OWN_2018 void __cdecl FUN_0050ac20(Class_Image_004dab00 *img);
OWN_2018 void __cdecl FUN_0050aca0(Class_Image_004dab00 *img);
OWN_2018 void __cdecl FUN_0050ad20(Class_Image_004dab00 *img);
#endif

class Class_004ea4c0 {
public:
    void FUN_004ea4c0();
#if VERSION >= V1_0_0_26
    void Fetch();
    int m_00;
    char m_04[0x14];
    int m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    struct VideoPage_v26 *m_20;
#endif
};
#if VERSION >= V1_0_0_26
// The page of video memory that an entry's picture is kept in.
class PictureStore_v26 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7(int store, int page, int entry, Class_004ea4c0 *e, int kind, int arg, int now);
};
struct VideoPage_v26 {
    int m_00;
    int m_04;
    int m_08;
    PictureStore_v26 *m_0c;
};
extern "C" CRITICAL_SECTION g_00656d68;
extern "C" int gAU_00656da4;
inline void LockVideo()
{
    if (gAU_00656da4)
        EnterCriticalSection(&g_00656d68);
}
inline void UnlockVideo()
{
    if (gAU_00656da4)
        LeaveCriticalSection(&g_00656d68);
}
inline void Class_004ea4c0::Fetch()
{
    LockVideo();
    m_20->m_0c->V7(m_20->m_08, m_20->m_00, m_00, this, 3, m_18, 1);
    UnlockVideo();
}
#endif

// The palette: a reference count first (the same class as in CYOffport.cpp).
class Class_004ebc00 {
public:
    Class_004ebc00(const Class_004ebc00 *src);
    ~Class_004ebc00();
    void FUN_004ebf50(void *buf);
    void FUN_004ebee0(void *buf);
#if VERSION > 7
    void FUN_004ec8a0(unsigned char alpha);
#endif
#if VERSION > 8
    bool Release()                  // (005e9200; whether it was deleted)
    {
        if (--m_00 <= 0) {
            delete this;
            return true;
        }
        return false;
    }
#else
    void Release() { if (--m_00 <= 0) delete this; }
#endif
    int m_00;
    unsigned char m_04;
#if VERSION > 7
    char m_05[0x417];
#else
    char m_05[0x413];
#endif
};

// A table of palettes, 0x418 bytes each, with a reference count.
class Class_0050d550 {
public:
    Class_0050d550(int n);
    Class_0050d550(const Class_0050d550 *src);
    void FUN_0050d6f0();
    void FUN_0050d950(int a, int b);
#if VERSION > 7
    void Shift();
#endif
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18;
    Class_004ebc00 *m_1c;
};

#if VERSION > 7
inline void Class_0050d550::Shift()
{
    for (unsigned i = m_14; i-- != 0; )
        m_1c[i].FUN_004ec8a0(0xff);
}
#endif

// The 18-byte header that images are read from.
struct Header_0050b090 {
    short m_00, m_02, m_04, m_06, m_08, m_0a, m_0c, m_0e;
    int m_10;
};

#if VERSION >= V1_0_0_26
#define BITS_0050a840(img) (img)->Bits()
#define ROWS_0050a840(img) rows
#else
#define BITS_0050a840(img) (img)->m_24
#define ROWS_0050a840(img) (img)->m_24
#endif
#if VERSION > 7
inline unsigned short Pixel565To555(unsigned short v) { return (unsigned short)(v >> 1 & 0x7fe0 | v & 0x1f); }
inline unsigned short Pixel4444To555(unsigned short v) { return (unsigned short)((((v & 0xf80) << 1 | v & 0xf8) << 1 | v & 0xf) << 1); }
inline unsigned short Pixel555To565(unsigned short v) { return (unsigned short)((v & 0xffe0) << 1 | v & 0x1f); }
inline unsigned short Pixel555To4444(unsigned short v) { return (unsigned short)((v >> 1 & 0x3c00 | v & 0x3c0) >> 1 | v & 0x1e) >> 1; }
inline unsigned short Pixel565To4444(unsigned short v) { return (unsigned short)((v >> 1 & 0x7800 | v & 0x780) >> 2 | v & 0x1e) >> 1; }

#if VERSION <= 8
// FUNCTION v1522 0x006ac030
OWN_2018 inline void Mode2From4Rle(Class_Image_004dab00 *img)
{
    img->Lock();
#if VERSION > 8
    unsigned char *rows = img->Rows();
#else
    unsigned char *rows = img->Bits();
#endif
    if (rows != 0) {
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + ((int *)rows)[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
#if VERSION > 8
                unsigned n = hdr & 0x7fff;
                if (n != 0) {
#else
                unsigned count = hdr & 0x7fff;
                if (count != 0) {
                    unsigned n = count;
#endif
                    do {
#if VERSION > 8
                        *p = (unsigned short)((*p) >> 1 & 0x7fe0 | (*p) & 0x1f);
#else
                        *p = Pixel565To555(*p);
#endif
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
#if VERSION > 8
        img->m_14 = img->m_14 & ~0xc | 0;
#else
        img->SetFormat(0);
#endif
    }
    img->Unlock();
}
#else
OWN_2018 inline void Mode2From4Rle(Class_Image_004dab00 *img);
#endif

#if VERSION <= 8
// FUNCTION v1522 0x006abc10
OWN_2018 inline void Mode2From4Rows(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
#if VERSION > 8
                *p = (unsigned short)((*p) >> 1 & 0x7fe0 | (*p) & 0x1f);
#else
                *p = Pixel565To555(*p);
#endif
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
#if VERSION > 8
        img->m_14 = img->m_14 & ~0xc | 0;
#else
        img->SetFormat(0);
#endif
    }
    img->Unlock();
}
#else
OWN_2018 inline void Mode2From4Rows(Class_Image_004dab00 *img);
#endif

#if VERSION <= 8
// FUNCTION v1522 0x006ac210
OWN_2018 inline void Mode2From8Rle(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + ((int *)rows)[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned count = hdr & 0x7fff;
                if (count != 0) {
                    unsigned n = count;
                    do {
#if VERSION > 8
                        *p = (unsigned short)(((((*p) & 0xf80) << 1 | (*p) & 0xf8) << 1 | (*p) & 0xf) << 1);
#else
                        *p = Pixel4444To555(*p);
#endif
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
#if VERSION > 8
        img->m_14 = img->m_14 & ~0xc | 0;
#else
        img->SetFormat(0);
#endif
    }
    img->Unlock();
}
#else
OWN_2018 inline void Mode2From8Rle(Class_Image_004dab00 *img);
#endif

#if VERSION <= 8
// FUNCTION v1522 0x006abd90
OWN_2018 inline void Mode2From8Rows(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
#if VERSION > 8
                *p = (unsigned short)(((((*p) & 0xf80) << 1 | (*p) & 0xf8) << 1 | (*p) & 0xf) << 1);
#else
                *p = Pixel4444To555(*p);
#endif
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
#if VERSION > 8
        img->m_14 = img->m_14 & ~0xc | 0;
#else
        img->SetFormat(0);
#endif
    }
    img->Unlock();
}
#else
OWN_2018 inline void Mode2From8Rows(Class_Image_004dab00 *img);
#endif

OWN_2018 inline void __cdecl FUN_v26_0051e500(Class_Image_004dab00 *img);
#if VERSION <= 8
// FUNCTION v1522 0x006abe50
OWN_2018 inline void Mode3From0Rle(Class_Image_004dab00 *img)
{
    img->Lock();
#if VERSION > 8
    unsigned char *rows = img->Rows();
#else
    unsigned char *rows = img->Bits();
#endif
    if (rows != 0) {
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + ((int *)rows)[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
#if VERSION > 8
                unsigned n = hdr & 0x7fff;
                if (n != 0) {
#else
                unsigned count = hdr & 0x7fff;
                if (count != 0) {
                    unsigned n = count;
#endif
                    do {
#if VERSION > 8
                        *p = (unsigned short)(((*p) & 0xffe0) << 1 | (*p) & 0x1f);
#else
                        *p = Pixel555To565(*p);
#endif
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
#if VERSION > 8
        img->m_14 = img->m_14 & ~0xc | 4;
#else
        img->SetFormat(4);
#endif
    }
    img->Unlock();
}
#else
OWN_2018 inline void Mode3From0Rle(Class_Image_004dab00 *img);
#endif
#else
OWN_2018 inline void Mode2From4(Class_Image_004dab00 *img)
{
    if (img->m_08 == 3) {
#if VERSION >= V1_0_0_26
        unsigned char *rows = img->Bits();
        if (rows == 0)
            return;
#endif
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(ROWS_0050a840(img) + ((int *)ROWS_0050a840(img))[y]);
            unsigned short hdr;
            do {
                p++;
                hdr = *p;
                p++;
                unsigned count = hdr & 0x7fff;
                if (count != 0) {
                    unsigned n = count;
                    do {
                        unsigned short v = *p;
                        *p = (unsigned short)(v >> 1 & 0x7fe0 | v & 0x1f);
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
        img->m_14 = img->m_14 & 0xfffffff3;
        return;
    }
    {
        unsigned short *row = (unsigned short *)BITS_0050a840(img);
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                unsigned short v = *p;
                *p = (unsigned short)(v >> 1 & 0x7fe0 | v & 0x1f);
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
    }
    img->m_14 = img->m_14 & 0xfffffff3;
}

OWN_2018 inline void Mode2From8(Class_Image_004dab00 *img)
{
    if (img->m_08 == 3) {
#if VERSION >= V1_0_0_26
        unsigned char *rows = img->Bits();
        if (rows == 0)
            return;
#endif
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(ROWS_0050a840(img) + ((int *)ROWS_0050a840(img))[y]);
            unsigned short hdr;
            do {
                p++;
                hdr = *p;
                p++;
                unsigned count = hdr & 0x7fff;
                if (count != 0) {
                    unsigned n = count;
                    do {
                        unsigned short v = *p;
                        *p = (unsigned short)((((v & 0xf80) << 1 | v & 0xf8) << 1 | v & 0xf) << 1);
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
        img->m_14 = img->m_14 & 0xfffffff3;
        return;
    }
    {
        unsigned short *row = (unsigned short *)BITS_0050a840(img);
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                unsigned short v = *p;
                *p = (unsigned short)((((v & 0xf80) << 1 | v & 0xf8) << 1 | v & 0xf) << 1);
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
    }
    img->m_14 = img->m_14 & 0xfffffff3;
}

#if VERSION >= V1_0_0_26
OWN_2018 void __cdecl FUN_v26_0051e500(Class_Image_004dab00 *img);
#endif
OWN_2018 inline void Mode3From0(Class_Image_004dab00 *img)
{
    if (img->m_08 == 3) {
#if VERSION >= V1_0_0_26
        unsigned char *rows = img->Bits();
        if (rows == 0)
            return;
#endif
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(ROWS_0050a840(img) + ((int *)ROWS_0050a840(img))[y]);
            unsigned short hdr;
            do {
                p++;
                hdr = *p;
                p++;
                unsigned count = hdr & 0x7fff;
                if (count != 0) {
                    unsigned n = count;
                    do {
                        unsigned short v = *p;
                        *p = (unsigned short)((v & 0xffe0) << 1 | v & 0x1f);
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
        img->m_14 = img->m_14 & 0xfffffff7 | 4;
        return;
    }
#if VERSION >= V1_0_0_26
    FUN_v26_0051e500(img);
#else
    {
        unsigned short *row = (unsigned short *)BITS_0050a840(img);
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                unsigned short v = *p;
                *p = (unsigned short)((v & 0xffe0) << 1 | v & 0x1f);
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
    }
    img->m_14 = img->m_14 & 0xfffffff7 | 4;
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x0050a840
void Class_Image_004dab00::FUN_0050a840(int mode)
#if VERSION > 7
{
    int to = mode;
    if (to == 2) {
        unsigned f = m_14 & 0xc;
        if (f == 4) {
            if (m_08 == 3)
                Mode2From4Rle(this);
            else
                Mode2From4Rows(this);
            return;
        }
        if (f == 8) {
            if (m_08 == 3)
                Mode2From8Rle(this);
            else
                Mode2From8Rows(this);
            return;
        }
    } else if (to == 3) {
        unsigned f = m_14 & 0xc;
        if (f == 0) {
            if (m_08 == 3)
                Mode3From0Rle(this);
            else
                FUN_v26_0051e500(this);
            return;
        }
        if (f == 8) {
            if (m_08 == 3)
                FUN_0050ac20(this);
            else
                FUN_0050ab40(this);
            return;
        }
    } else if (to == 7) {
        unsigned f = m_14 & 0xc;
        if (f == 0) {
            if (m_08 == 3)
                FUN_0050ac20(this);
            else
                FUN_0050ab40(this);
            return;
        }
        if (f == 4) {
            if (m_08 == 3)
                FUN_0050aca0(this);
            else
                FUN_0050abb0(this);
            return;
        }
    } else if (to == 6 && (m_14 & 0xc) != 0xc)
        FUN_0050ad20(this);
}
#else
{
    int to = mode;
    if (to == 2) {
        unsigned f = m_14 & 0xc;
        if (f == 4) {
            Mode2From4(this);
            return;
        }
        if (f == 8) {
            Mode2From8(this);
            return;
        }
    } else if (to == 3) {
        unsigned f = m_14 & 0xc;
        if (f == 0) {
            Mode3From0(this);
            return;
        }
        if (f == 8) {
            if (m_08 == 3)
                FUN_0050ac20(this);
            else
                FUN_0050ab40(this);
            return;
        }
    } else if (to == 7) {
        unsigned f = m_14 & 0xc;
        if (f == 0) {
            if (m_08 == 3)
                FUN_0050ac20(this);
            else
                FUN_0050ab40(this);
            return;
        }
        if (f == 4) {
            if (m_08 == 3)
                FUN_0050aca0(this);
            else
                FUN_0050abb0(this);
            return;
        }
    } else if (to == 6 && (m_14 & 0xc) != 0xc)
        FUN_0050ad20(this);
}
#endif
#endif

#if VERSION > 7
#if VERSION <= 8
// FUNCTION v26 0x0051e500
OWN_2018 inline void __cdecl FUN_v26_0051e500(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
#if VERSION > 8
                *p = (unsigned short)(((*p) & 0xffe0) << 1 | (*p) & 0x1f);
#else
                *p = Pixel555To565(*p);
#endif
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
#if VERSION > 8
        img->m_14 = img->m_14 & ~0xc | 4;
#else
        img->SetFormat(4);
#endif
    }
    img->Unlock();
}
#else
OWN_2018 inline void __cdecl FUN_v26_0051e500(Class_Image_004dab00 *img);
#endif

#if VERSION <= 8
// FUNCTION 0x0050ab40
OWN_2018 inline void __cdecl FUN_0050ab40(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
#if VERSION > 8
                *p = (unsigned short)(((*p) >> 1 & 0x3c00 | (*p) & 0x3c0) >> 1 | (*p) & 0x1e) >> 1;
#else
                *p = Pixel555To4444(*p);
#endif
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
#if VERSION > 8
        img->m_14 = img->m_14 & ~0xc | 8;
#else
        img->SetFormat(8);
#endif
    }
    img->Unlock();
}
#else
OWN_2018 inline void __cdecl FUN_0050ab40(Class_Image_004dab00 *img);
#endif

#if VERSION <= 8
// FUNCTION 0x0050abb0
OWN_2018 inline void __cdecl FUN_0050abb0(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
#if VERSION > 8
                *p = (unsigned short)(((*p) >> 1 & 0x7800 | (*p) & 0x780) >> 2 | (*p) & 0x1e) >> 1;
#else
                *p = Pixel565To4444(*p);
#endif
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
#if VERSION > 8
        img->m_14 = img->m_14 & ~0xc | 8;
#else
        img->SetFormat(8);
#endif
    }
    img->Unlock();
}
#else
OWN_2018 inline void __cdecl FUN_0050abb0(Class_Image_004dab00 *img);
#endif

#if VERSION <= 8
// FUNCTION 0x0050ac20
OWN_2018 inline void __cdecl FUN_0050ac20(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        int *line = (int *)rows;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + line[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned count = hdr & 0x7fff;
                if (count != 0) {
                    unsigned n = count;
                    do {
#if VERSION > 8
                        *p = (unsigned short)(((*p) >> 1 & 0x3c00 | (*p) & 0x3c0) >> 1 | (*p) & 0x1e) >> 1;
#else
                        *p = Pixel555To4444(*p);
#endif
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
#if VERSION > 8
        img->m_14 = img->m_14 & ~0xc | 8;
#else
        img->SetFormat(8);
#endif
    }
    img->Unlock();
}
#else
OWN_2018 inline void __cdecl FUN_0050ac20(Class_Image_004dab00 *img);
#endif

#if VERSION <= 8
// FUNCTION 0x0050aca0
OWN_2018 inline void __cdecl FUN_0050aca0(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        int *line = (int *)rows;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + line[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned count = hdr & 0x7fff;
                if (count != 0) {
                    unsigned n = count;
                    do {
#if VERSION > 8
                        *p = (unsigned short)(((*p) >> 1 & 0x7800 | (*p) & 0x780) >> 2 | (*p) & 0x1e) >> 1;
#else
                        *p = Pixel565To4444(*p);
#endif
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
#if VERSION > 8
        img->m_14 = img->m_14 & ~0xc | 8;
#else
        img->SetFormat(8);
#endif
    }
    img->Unlock();
}
#else
OWN_2018 inline void __cdecl FUN_0050aca0(Class_Image_004dab00 *img);
#endif

#pragma auto_inline(off)     // The forms below are FITTED: the other calls' share of the inliner's budget asks for one candidate less
#if VERSION <= 8
// FUNCTION 0x0050ad20
OWN_2018 void __cdecl FUN_0050ad20(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = g_00676e28[*p];
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
#if VERSION > 8
        img->m_14 = img->m_14 & ~0xc | 0xc;
#else
        img->SetFormat(0xc);
#endif
    }
    img->Unlock();
}
#else
OWN_2018 void __cdecl FUN_0050ad20(Class_Image_004dab00 *img);
#endif
#pragma auto_inline(on)

#if VERSION <= 8
// FUNCTION v1512 0x005586a0
#if VERSION > 8
static void __cdecl FUN_v1512_005586a0(Class_Image_004dab00 *img, int a)
#else
inline void __cdecl FUN_v1512_005586a0(Class_Image_004dab00 *img, unsigned char a)
#endif
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    unsigned short bits = (a & 0xf0) << 8;
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = *p & 0xfff | bits;
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
    }
    img->Unlock();
}
#else
static void __cdecl FUN_v1512_005586a0(Class_Image_004dab00 *img, int a);
#endif

#if VERSION <= 8
#if VERSION > 8
// FUNCTION v1522 0x006ac480
OWN_2018 inline void SetAlpha1Rle(Class_Image_004dab00 *img, ALPHA_2018 a)
#else
OWN_2018 inline void SetAlpha1Rle(Class_Image_004dab00 *img, unsigned char a)
#endif
{
    unsigned short bits = (a & 0x80) << 8;
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + ((int *)rows)[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned n = hdr & 0x7fff;
                if (n != 0) {
                    do {
                        *p = *p & 0x7fff | bits;
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
    }
    img->Unlock();
}
#else
OWN_2018 inline void SetAlpha1Rle(Class_Image_004dab00 *img, ALPHA_2018 a);
#endif

#if VERSION <= 8
#if VERSION > 8
// FUNCTION v1522 0x006ac620
OWN_2018 inline void SetAlpha1Rows(Class_Image_004dab00 *img, ALPHA_2018 a)
#else
OWN_2018 inline void SetAlpha1Rows(Class_Image_004dab00 *img, unsigned char a)
#endif
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    unsigned short bits = (a & 0x80) << 8;
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = *p & 0x7fff | bits;
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
    }
    img->Unlock();
}
#else
OWN_2018 inline void SetAlpha1Rows(Class_Image_004dab00 *img, ALPHA_2018 a);
#endif

#if VERSION <= 8
#if VERSION > 8
// FUNCTION v1522 0x006ac550
OWN_2018 inline void SetAlpha4Rle(Class_Image_004dab00 *img, ALPHA_2018 a)
#else
OWN_2018 inline void SetAlpha4Rle(Class_Image_004dab00 *img, unsigned char a)
#endif
{
    unsigned short bits = (a & 0xf0) << 8;
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + ((int *)rows)[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned n = hdr & 0x7fff;
                if (n != 0) {
                    do {
                        *p = *p & 0xfff | bits;
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
    }
    img->Unlock();
}
#else
OWN_2018 inline void SetAlpha4Rle(Class_Image_004dab00 *img, ALPHA_2018 a);
#endif
#else
#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0051e500
OWN_2018 void __cdecl FUN_v26_0051e500(Class_Image_004dab00 *img)
{
    unsigned short *row = (unsigned short *)img->Bits();
    for (int y = img->m_0c; y != 0; y--) {
        unsigned short *p = row;
        for (int x = img->m_10; x != 0; x--) {
            unsigned short v = *p;
            *p = (unsigned short)((v & 0xffe0) << 1 | v & 0x1f);
            p++;
        }
        row = (unsigned short *)((char *)row + img->m_2c);
    }
    img->m_14 = img->m_14 & 0xfffffff7 | 4;
}
#endif

// FUNCTION 0x0050ab40
OWN_2018 void __cdecl FUN_0050ab40(Class_Image_004dab00 *img)
{
    unsigned short *row = (unsigned short *)BITS_0050a840(img);
    for (int y = img->m_0c; y != 0; y--) {
        unsigned short *p = row;
        for (int x = img->m_10; x != 0; x--) {
            unsigned short v = *p;
            *p = (unsigned short)((v >> 1 & 0x3c00 | v & 0x3c0) >> 1 | v & 0x1e) >> 1;
            p++;
        }
        row = (unsigned short *)((char *)row + img->m_2c);
    }
    img->m_14 = img->m_14 & 0xfffffffb | 8;
}

// FUNCTION 0x0050abb0
OWN_2018 void __cdecl FUN_0050abb0(Class_Image_004dab00 *img)
{
    unsigned short *row = (unsigned short *)BITS_0050a840(img);
    for (int y = img->m_0c; y != 0; y--) {
        unsigned short *p = row;
        for (int x = img->m_10; x != 0; x--) {
            unsigned short v = *p;
            *p = (unsigned short)((v >> 1 & 0x7800 | v & 0x780) >> 2 | v & 0x1e) >> 1;
            p++;
        }
        row = (unsigned short *)((char *)row + img->m_2c);
    }
    img->m_14 = img->m_14 & 0xfffffffb | 8;
}

// FUNCTION 0x0050ac20
OWN_2018 void __cdecl FUN_0050ac20(Class_Image_004dab00 *img)
{
#if VERSION >= V1_0_0_26
    unsigned char *rows = img->Bits();
    if (rows == 0)
        return;
#endif
    int y = img->m_0c;
    while (--y >= 0) {
        unsigned short *p = (unsigned short *)(ROWS_0050a840(img) + ((int *)ROWS_0050a840(img))[y]);
        unsigned short hdr;
        do {
            p++;
            hdr = *p;
            p++;
            unsigned count = hdr & 0x7fff;
            if (count != 0) {
                unsigned n = count;
                do {
                    unsigned short v = *p;
                    *p = (unsigned short)((v >> 1 & 0x3c00 | v & 0x3c0) >> 1 | v & 0x1e) >> 1;
                    p++;
                } while (--n != 0);
            }
        } while ((hdr & 0x8000) == 0);
    }
    img->m_14 = img->m_14 & 0xfffffffb | 8;
}

// FUNCTION 0x0050aca0
OWN_2018 void __cdecl FUN_0050aca0(Class_Image_004dab00 *img)
{
#if VERSION >= V1_0_0_26
    unsigned char *rows = img->Bits();
    if (rows == 0)
        return;
#endif
    int y = img->m_0c;
    while (--y >= 0) {
        unsigned short *p = (unsigned short *)(ROWS_0050a840(img) + ((int *)ROWS_0050a840(img))[y]);
        unsigned short hdr;
        do {
            p++;
            hdr = *p;
            p++;
            unsigned count = hdr & 0x7fff;
            if (count != 0) {
                unsigned n = count;
                do {
                    unsigned short v = *p;
                    *p = (unsigned short)((v >> 1 & 0x7800 | v & 0x780) >> 2 | v & 0x1e) >> 1;
                    p++;
                } while (--n != 0);
            }
        } while ((hdr & 0x8000) == 0);
    }
    img->m_14 = img->m_14 & 0xfffffffb | 8;
}

// FUNCTION 0x0050ad20
OWN_2018 void __cdecl FUN_0050ad20(Class_Image_004dab00 *img)
{
    unsigned short *row = (unsigned short *)BITS_0050a840(img);
#if VERSION >= V1_0_0_26
    if (row == 0)
        return;
#endif
    for (int y = img->m_0c; y != 0; y--) {
        unsigned short *p = row;
        for (int x = img->m_10; x != 0; x--) {
            *p = g_00676e28[*p];
            p++;
        }
        row = (unsigned short *)((char *)row + img->m_2c);
    }
    img->m_14 = img->m_14 | 0xc;
}

// A picture kept as plain rows.
OWN_2018 inline void SetAlpha1Rows(Class_Image_004dab00 *img, unsigned char a)
{
    unsigned short *row = (unsigned short *)BITS_0050a840(img);
    unsigned short bits = (a & 0x80) << 8;
#if VERSION >= V1_0_0_26
    if (row == 0)
        return;
#endif
    for (int y = img->m_0c; y != 0; y--) {
        unsigned short *p = row;
        for (int x = img->m_10; x != 0; x--) {
            *p = *p & 0x7fff | bits;
            p++;
        }
        row = (unsigned short *)((char *)row + img->m_2c);
    }
}

OWN_2018 inline void SetAlpha1(Class_Image_004dab00 *img, unsigned char a)
{
    if (img->m_08 == 3) {
        unsigned short bits = (a & 0x80) << 8;
#if VERSION >= V1_0_0_26
        unsigned char *rows = img->Bits();
        if (rows == 0)
            return;
#endif
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(ROWS_0050a840(img) + ((int *)ROWS_0050a840(img))[y]);
            unsigned short hdr;
            do {
                p++;
                hdr = *p;
                p++;
                unsigned n = hdr & 0x7fff;
                if (n != 0) {
                    do {
                        *p = *p & 0x7fff | bits;
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
        return;
    }
    SetAlpha1Rows(img, a);
}

OWN_2018 inline void SetAlpha4(Class_Image_004dab00 *img, unsigned char a)
{
    if (img->m_08 == 3) {
        unsigned short bits = (a & 0xf0) << 8;
#if VERSION >= V1_0_0_26
        unsigned char *rows = img->Bits();
        if (rows == 0)
            return;
#endif
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(ROWS_0050a840(img) + ((int *)ROWS_0050a840(img))[y]);
            unsigned short hdr;
            do {
                p++;
                hdr = *p;
                p++;
                unsigned n = hdr & 0x7fff;
                if (n != 0) {
                    do {
                        *p = *p & 0xfff | bits;
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
        return;
    }
    {
        unsigned short *row = (unsigned short *)BITS_0050a840(img);
        unsigned short bits = (a & 0xf0) << 8;
#if VERSION >= V1_0_0_26
        if (row == 0)
            return;
#endif
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = *p & 0xfff | bits;
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
    }
}
#endif

#if VERSION <= 8
#if VERSION > 8
// FUNCTION v1522 0x006ac7a0
void Class_Image_004dab00::FUN_0050ad80(ALPHA_2018 a)
#else
// FUNCTION v1512 0x00558450
// FUNCTION 0x0050ad80
void Class_Image_004dab00::FUN_0050ad80(unsigned char a)
#endif
#if VERSION > 7
{
    unsigned mode = m_14 & 0xc;
    if (mode == 0) {
        if (m_08 == 3)
            SetAlpha1Rle(this, a);
        else
            SetAlpha1Rows(this, a);
    } else if (mode == 8) {
        if (m_08 == 3)
            SetAlpha4Rle(this, a);
        else
            FUN_v1512_005586a0(this, a);
    }
}
#else
{
    unsigned mode = m_14 & 0xc;
    if (mode == 0)
        SetAlpha1(this, a);
    else if (mode == 8)
        SetAlpha4(this, a);
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0050aef0
int Class_Image_004dab00::FUN_0050aef0()
{
    unsigned f = m_14;
    if ((f & 3) == 0)
        return 1;
    return ((unsigned char)f & 0xc) == 4 ? 3 : 2;
}
#endif

// FUNCTION 0x0050af10
Class_004ebc00 *Class_Image_004dab00::FUN_0050af10()
{
    Class_004ebc00 *p = m_34;
    m_34 = 0;
    return p;
}

#if VERSION <= 8
// FUNCTION 0x0050af20
void Class_Image_004dab00::FUN_0050af20()
{
    if (m_34) {
#if VERSION > 8
        {
        Class_004ebc00 &o_1 = *m_34;
        if (--o_1.m_00 <= 0) delete (&o_1);
        }
#else
        m_34->Release();
#endif
        m_34 = 0;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0050af60
void Class_Image_004dab00::FUN_0050af60(Class_004ebc00 *p)
{
    if (m_34) {
#if VERSION > 8
        {
        Class_004ebc00 &o_2 = *m_34;
        if (--o_2.m_00 <= 0) delete (&o_2);
        }
#else
        m_34->Release();
#endif
        m_34 = 0;
    }
    m_34 = p;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0050afb0
// AT v1512 0x005588a0 ??_GClass_Image_004dab00@@UAEPAXI@Z
Class_Image_004dab00::~Class_Image_004dab00()
{
    FUN_0050af20();
    if (m_28)
        m_28->FUN_0050d6f0();
#if VERSION > 7
    if (m_24)
#if VERSION > 8
        if (Movable()) FUN_004c8cd0(m_24); else free(m_24);
#else
        FreeBlock(m_24);
#endif
    m_24 = 0;
#else
    if (m_24)
        free(m_24);
#endif
}
#endif

#if VERSION > 8
// FUNCTION 0x0050afb0
// AT v1512 0x005588a0 ??_GClass_Image_004dab00@@UAEPAXI@Z
Class_Image_004dab00::~Class_Image_004dab00()
{
    FUN_0050af20();
    if (m_28)
        m_28->FUN_0050d6f0();
    if (m_24)
        if (Movable()) FUN_004c8cd0(m_24); else free(m_24);
    m_24 = 0;
}
#endif

// FUNCTION 0x0050b010
void Class_Image_004dab00::FUN_0050b010()
{
    if (m_04) {
        m_04->FUN_004ea4c0();
        return;
    }
    delete this;
}

#if VERSION > 8
// FUNCTION 0x0050b880
void Class_Image_004dab00::FUN_0050b880(int a, int b)
{
    if (m_28) {
        if (b == 0)
            b = FUN_004eba00();
        m_28->FUN_0050d950(a, b);
    }
}
#endif

#if VERSION > 8
// FUNCTION v26 0x0051f670
void Class_Image_004dab00::FUN_v26_0051f670()
{
}
#endif

#if VERSION > 8
struct Part_v1522_006ab1e0 {
    int Get() const;
    char m_00_[0x24];
    int *m_24;
};
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_004513a0 {
    int Get() const;
    int m_00;
};
// FUNCTION v901 0x004513a0
int Part_v901_004513a0::Get() const
{
    return m_00;
}

struct Part_v901_004513b0 {
    int Get() const;
    int m_00;
};
// FUNCTION v901 0x004513b0
int Part_v901_004513b0::Get() const
{
    return m_00;
}

struct Part_v901_004513c0 {
    int Get() const;
    char m_00_[0x8];
    int m_08;
};
// FUNCTION v901 0x004513c0
int Part_v901_004513c0::Get() const
{
    return m_08;
}

struct Part_v901_004513d0 {
    int Get() const;
    char m_00_[0x24];
    int *m_24;
};
// FUNCTION v901 0x004513d0
int Part_v901_004513d0::Get() const
{
    return m_24[2];
}

#endif
// FUNCTION v1522 0x006ab1e0
int Part_v1522_006ab1e0::Get() const
{
    return *m_24;
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_006ab1f0 {
    Part_v1522_006ab1f0 *Add();
    char m_00_[0x8];
    int m_08;
};
// FUNCTION v1522 0x006ab1f0
Part_v1522_006ab1f0 *Part_v1522_006ab1f0::Add()
{
    ++m_08;
    return this;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006ab200
Sprite_v1522::Sprite_v1522()
{
}
#endif

#if VERSION > 8
// FUNCTION 0x0050aef0
int Class_Image_004dab00::FUN_0050aef0()
{
    unsigned f = m_14;
    if ((f & 3) == 0)
        return 1;
    return ((unsigned char)f & 0xc) == 4 ? 3 : 2;
}
#endif

// FUNCTION 0x0050b090
Class_Image_004dab00::Class_Image_004dab00(const Header_0050b090 *h)
#if VERSION > 8
    : m_24(0), m_28(0), m_34(0)
#else
    : m_04(0), m_24(0), m_28(0), m_34(0)
#endif
{
    m_08 = h->m_00;
    m_0c = h->m_02;
    m_10 = h->m_04;
    m_2c = h->m_06;
    m_14 = h->m_08;
    m_18 = h->m_0a;
    m_1c = h->m_0c;
    m_20 = h->m_0e;
    m_30 = h->m_10;
#if VERSION > 7
#if VERSION > 8
    if ((FUN_v1512_0052a460())) m_14 |= 0x10000; else m_14 &= ~0x10000;
#else
    SetMovable(FUN_v1512_0052a460());
#endif
#endif
}

// FUNCTION 0x0050b0f0
Class_Image_004dab00::Class_Image_004dab00(int kind)
#if VERSION > 8
    : m_24(0), m_28(0), m_34(0)
#else
    : m_04(0), m_24(0), m_28(0), m_34(0)
#endif
{
    m_08 = kind;
    m_0c = 0;
    m_10 = 0;
    m_2c = 0;
#if VERSION > 7
    m_14 = FUN_v1512_0052a460() ? 0x10000 : 0;
#else
    m_14 = 0;
#endif
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_30 = 0;
}

#if VERSION <= 8
// FUNCTION 0x0050b130
Class_Image_004dab00::Class_Image_004dab00(Class_004c0d80 *s, int n)
#if VERSION > 8
    : m_24(0), m_28(0), m_34(0)
#else
    : m_04(0), m_24(0), m_28(0), m_34(0)
#endif
{
    FUN_0050b600(s, n);
}
#endif

#if VERSION > 8
// FUNCTION 0x0050b130
Class_Image_004dab00::Class_Image_004dab00(Class_004c0d80 *s, int n)
    : m_24(0), m_28(0), m_34(0)
{
    FUN_0050af20();
    FUN_0050b600(s, n);
}
#endif

// FUNCTION 0x0050b160
void Class_Image_004dab00::FUN_0050b160(int n)
{
    if (m_28)
        m_28->FUN_0050d6f0();
    m_28 = 0;
    if (n) {
        m_28 = new Class_0050d550(n);
        m_28->m_08++;
    }
}

// FUNCTION 0x0050b1e0
Class_004ebc00 *Class_Image_004dab00::FUN_0050b1e0(int i)
{
    if (m_28) {
        int n = m_28->m_14;
        if (i < n)
            return &m_28->m_1c[i];
    }
    return 0;
}

// FUNCTION 0x0050b210
Class_004ebc00 *Class_Image_004dab00::FUN_0050b210(int i)
{
    Class_004ebc00 *p = FUN_0050b1e0(i);
    if (p)
        p = new Class_004ebc00(p);
    return p;
}

// FUNCTION 0x0050b2b0
void Class_Image_004dab00::FUN_0050b2b0(Class_0050d550 *p)
{
#if VERSION >= V1_0_0_26
    if (p)
        p->m_08++;
    if (m_28)
        m_28->FUN_0050d6f0();
    m_28 = p;
#else
    if (m_28)
        m_28->FUN_0050d6f0();
    if (p) {
        p->m_08++;
        m_28 = p;
    } else
        m_28 = 0;
#endif
}

// FUNCTION 0x0050b2e0
Class_Image_004dab00 *Class_Image_004dab00::FUN_0050b2e0()
{
    Class_Image_004dab00 *c = new Class_Image_004dab00(m_08);
    c->m_0c = m_0c;
    c->m_10 = m_10;
    c->m_2c = m_2c;
    c->m_14 = m_14;
    c->m_18 = m_18;
    c->m_1c = m_1c;
    c->m_20 = m_20;
    c->m_30 = m_30;
    if (m_28 != 0) {
        if (FUN_004eba20() != 0) {
            Class_0050d550 *q = m_28;
            q->m_08++;
            c->m_28 = q;
        } else {
            Class_0050d550 *t = new Class_0050d550(m_28);
            c->m_28 = t;
            t->m_08++;
        }
    } else {
        c->m_28 = 0;
    }
    if (m_24 != 0) {
#if VERSION > 7
        if (Movable()) {
            unsigned long n = FUN_004c8cc0(m_24);
            c->m_24 = (unsigned char *)FUN_004c8ea0(n);
            if (c->m_24 != 0) {
                FUN_004d2eeb(*(void **)m_24, *(void **)c->m_24, n);
                return c;
            }
            delete c;
            return 0;
        } else {
            unsigned n = _msize(m_24);
            c->m_24 = (unsigned char *)malloc(n);
            if (c->m_24 != 0) {
                FUN_004d2eeb(m_24, c->m_24, n);
                return c;
            }
            delete c;
            return 0;
        }
#else
        unsigned n = _msize(m_24);
        c->m_24 = (unsigned char *)malloc(n);
        if (c->m_24 != 0) {
            FUN_004d2eeb(m_24, c->m_24, n);
            return c;
        }
#endif
        delete c;
        return 0;
    }
    return c;
}

#if VERSION >= V1_0_0_26
// Takes other bits, which are the picture's from then on.
// FUNCTION v1522 0x006ab600
// FUNCTION v26 0x0051f1b0
void Class_Image_004dab00::FUN_v26_0051f1b0(unsigned char *bits)
{
#if VERSION > 7
    if (m_24)
#if VERSION > 8
        if (Movable()) FUN_004c8cd0(m_24); else free(m_24);
#else
        FreeBlock(m_24);
#endif
#else
    if (m_24)
        free(m_24);
#endif
    m_24 = bits;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0050b480
bool Class_Image_004dab00::FUN_0050b480(Class_004c0630 *s, char flag, int p4)
{
#if VERSION > 8
    char head[0x1a];
    Header_0050b480 &h = *(Header_0050b480 *)head;
    FUN_004d2e70(&h, 0x1a, 0);
#else
    Header_0050b480 h;
    FUN_004d2e70(&h, 0x1a, 0);
#endif
#if VERSION > 7
    int size = Movable() ? FUN_004c8cc0(m_24) : _msize(m_24);
#else
    int size = _msize(m_24);
#endif
    h.m_00 = (short)m_08;
    h.m_02 = (short)m_0c;
    h.m_04 = (short)m_10;
    h.m_06 = (short)m_2c;
    h.m_08 = (unsigned short)m_14;
    h.m_0a = (short)m_18;
    h.m_0c = (short)m_1c;
    h.m_0e = (short)m_20;
    h.m_10 = m_30;
    int n = 0;
    int ofs = 0;
    if (flag != 0) {
        ofs = p4;
        h.m_08 |= 0x20;
    } else if (m_28 && m_28->m_14) {
        n = 1;
        ofs = size + 0x1a;
    }
    h.m_14 = (short)n;
    h.m_16 = ofs;
    s->FUN_004c08f0(&h, 0x1a);
    if (s->FUN_004c0630() == 0) {
#if VERSION > 7
        Lock();
        s->FUN_004c08f0(Bits(), size);
        Unlock();
#else
        s->FUN_004c08f0(BITS_0050a840(this), size);
#endif
        if (n != 0) {
            void *buf = malloc(0x408);
            if (buf) {
                int err = s->FUN_004c0630();
                for (int i = 0; err == 0 && i < n; i++) {
                    Class_004ebc00 *pal;
                    if (m_28 && i < m_28->m_14)
                        pal = &m_28->m_1c[i];
                    else
                        pal = 0;
                    pal->FUN_004ebf50(buf);
                    s->FUN_004c08f0(buf, 0x408);
                    err = s->FUN_004c0630();
                }
                free(buf);
            }
        }
    }
    return s->FUN_004c0630() == 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x0050b480
bool Class_Image_004dab00::FUN_0050b480(Class_004c0630 *s, char flag, int p4)
{
    if (0)
        FUN_0050af20();                         // (FITTED: something of the second round is called here)
    char head[0x1a];
    Header_0050b480 &h = *(Header_0050b480 *)head;
    FUN_004d2e70(&h, 0x1a, 0);
    int size = Movable() ? FUN_004c8cc0(m_24) : _msize(m_24);
    h.m_00 = (short)m_08;
    h.m_02 = (short)m_0c;
    h.m_04 = (short)m_10;
    h.m_06 = (short)m_2c;
    h.m_08 = (unsigned short)m_14;
    h.m_0a = (short)m_18;
    h.m_0c = (short)m_1c;
    h.m_0e = (short)m_20;
    h.m_10 = m_30;
    int n = 0;
    int ofs = 0;
    if (flag != 0) {
        ofs = p4;
        h.m_08 |= 0x20;
    } else if (m_28 && m_28->m_14) {
        n = 1;
        ofs = size + 0x1a;
    }
    h.m_14 = (short)n;
    h.m_16 = ofs;
    s->FUN_004c08f0(&h, 0x1a);
    if (s->FUN_004c0630() == 0) {
        Lock();
        s->FUN_004c08f0(Bits(), size);
        Unlock();
        if (n != 0) {
            void *buf = malloc(0x408);
            if (buf) {
                int err = s->FUN_004c0630();
                for (int i = 0; err == 0 && i < n; i++) {
                    Class_004ebc00 *pal;
                    if (m_28 && i < m_28->m_14)
                        pal = &m_28->m_1c[i];
                    else
                        pal = 0;
                    pal->FUN_004ebf50(buf);
                    s->FUN_004c08f0(buf, 0x408);
                    err = s->FUN_004c0630();
                }
                free(buf);
            }
        }
    }
    return s->FUN_004c0630() == 0;
}
#endif

// FUNCTION 0x0050b600
bool Class_Image_004dab00::FUN_0050b600(Class_004c0d80 *s, int n)
{
#if VERSION > 8
    char head[0x1a];
    Header_0050b480 &h = *(Header_0050b480 *)head;
#else
    Header_0050b480 h;
    char buf[0x408];
#endif
    s->FUN_004c0dc0(&h, 0x1a);
    if (s->FUN_004c0d80() == 0) {
        n -= h.m_14 * 0x408 + sizeof(h);
        m_08 = h.m_00;
        m_0c = h.m_02;
        m_10 = h.m_04;
        m_2c = h.m_06;
#if VERSION > 7
        m_14 = h.m_08;
#else
        m_14 = (short)h.m_08;
#endif
        m_18 = h.m_0a;
        m_1c = h.m_0c;
        m_20 = h.m_0e;
        m_30 = h.m_10;
        m_28 = 0;
#if VERSION > 7
#if VERSION > 8
        if ((FUN_v1512_0052a460())) m_14 |= 0x10000; else m_14 &= ~0x10000;
#else
        SetMovable(FUN_v1512_0052a460());
#endif
#if VERSION > 8
        void *p = Movable() ? FUN_004c8ea0(n) : malloc(n);
#else
        void *p = NewBlock(n);
#endif
        if (p) {
            void *q = 0;
            if (Movable()) {
                FUN_004c8db0(p, 1);
                q = *(void **)p;
            }
            s->FUN_004c0dc0(q, n);
            if (Movable())
                FUN_004c8db0(p, 0);
#else
        void *p = malloc(n);
        if (p) {
            s->FUN_004c0dc0(p, n);
#endif
            if (s->FUN_004c0d80() == 0) {
#if VERSION > 8
                FUN_v26_0051f1b0((unsigned char *)p);
#elif VERSION > 7
                if (m_24)
                    FreeBlock(m_24);
#elif VERSION >= V1_0_0_26
                if (m_24)
                    free(m_24);
#endif
#if VERSION < 9
                m_24 = (unsigned char *)p;
#endif
                if (h.m_14 != 0) {
                    FUN_0050b160(h.m_14);
                    int i = 0;
#if VERSION > 8
                    struct {
                        int m_00[0x102];
                    } block;
                    char *buf = (char *)&block;
#endif
                    while (h.m_14-- != 0) {
                        s->FUN_004c0dc0(buf, 0x408);
                        if (s->FUN_004c0d80() == 0)
#if VERSION > 7
                        {
                            FUN_0050b1e0(i)->FUN_004ebee0(buf);
                            FUN_0050b1e0(i)->FUN_004ec8a0(0xff);
                        }
#else
                            FUN_0050b1e0(i)->FUN_004ebee0(buf);
#endif
                        i++;
                    }
                } else if (h.m_08 & 0x20) {
                    Class_0050d550 *t = FUN_004eba40(0, h.m_16);
#if VERSION > 7
#if VERSION > 8
                    if (t) {
                        int k = t->m_14;
                        while (k != 0) {
                            k--;
                            t->m_1c[k].FUN_004ec8a0(0xff);
                        }
                    }
#else
                    if (t)
                        t->Shift();
#endif
#endif
                    FUN_0050b2b0(t);
                }
            } else {
#if VERSION > 7
                if (Movable()) {
                    FUN_004c8db0(p, 0);
                    FUN_004c8cd0(p);
                } else
                    free(p);
#else
                free(p);
#endif
            }
        }
    }
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x0050b7c0
bool Class_Image_004dab00::FUN_0050b7c0(Class_004c0d80 *s, int n)
{
    return FUN_0050b600(s, n);
}

// FUNCTION 0x0050b7e0
// FUNCTION v1512 0x005592a0
int Class_Image_004dab00::FUN_0050b7e0()
{
#if VERSION > 7
    unsigned long n = 0;
    if (m_24)
#if VERSION > 8
        n = Movable() ? FUN_004c8cc0(m_24) : _msize(m_24);
#else
        n = BlockSize(m_24);
#endif
    return n + (m_28 ? m_28->m_14 * 0x408 : 0) + 0x1a;
#else
    return _msize(m_24) + (m_28 ? m_28->m_14 * 0x408 : 0) + 0x1a;
#endif
}

// FUNCTION 0x0050b820
// FUNCTION v1512 0x005592f0
int Class_Image_004dab00::FUN_0050b820()
{
#if VERSION > 7
    unsigned long n = 0;
    if (m_24)
#if VERSION > 8
        n = Movable() ? FUN_004c8cc0(m_24) : _msize(m_24);
#else
        n = BlockSize(m_24);
#endif
    return n + (m_28 ? m_28->m_14 * 0x41c + 0x20 : 0) + 0x38;
#else
    return _msize(m_24) + (m_28 ? m_28->m_14 * 0x418 + 0x20 : 0) + 0x38;
#endif
}

// FUNCTION 0x0050b870
int Class_Image_004dab00::FUN_0050b870()
{
    if (m_28)
        return m_28->m_14;
    return 0;
}

#if VERSION <= 8
// FUNCTION 0x0050b880
void Class_Image_004dab00::FUN_0050b880(int a, int b)
{
    if (m_28) {
        if (b == 0)
            b = FUN_004eba00();
        m_28->FUN_0050d950(a, b);
    }
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x0051f670
void Class_Image_004dab00::FUN_v26_0051f670()
{
}
#endif

// FUNCTION v26 0x0051f680
unsigned char *Class_Image_004dab00::FUN_v26_0051f680()
{
#if VERSION > 7
    if (m_24 == 0) {
        Class_004ea4c0 *e = m_04;
        if (e != 0) {
            if (gAU_00656da4)
                EnterCriticalSection(&g_00656d68);
            e->m_20->m_0c->V7(e->m_20->m_08, e->m_20->m_00, e->m_00, e, 3, e->m_18, 1);
            if (gAU_00656da4)
                LeaveCriticalSection(&g_00656d68);
        }
    }
#else
    if (m_24 == 0 && m_04 != 0)
        m_04->Fetch();
#endif
#if VERSION > 7
    if (Movable()) {
        if (m_24 != 0)
            return *(unsigned char **)m_24;
    }
#endif
    return m_24;
}
#endif

#if VERSION > 8
#endif

#if VERSION > 7
// FUNCTION v1512 0x00559410
bool Class_Image_004dab00::Lock()
{
    if (Movable()) {
        if (m_24 == 0) {
            if (FUN_v26_0051f680() != 0)
                FUN_004c8db0(m_24, 1);
        } else
            FUN_004c8db0(m_24, 1);
    }
    return true;
}

// FUNCTION v1512 0x00559450
bool Class_Image_004dab00::Unlock()
{
    if (Movable() && m_24 != 0)
        FUN_004c8db0(m_24, 0);
    return true;
}

#if VERSION > 8
// FUNCTION v26 0x0051e500
OWN_2018 inline void __cdecl FUN_v26_0051e500(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = (unsigned short)(((*p) & 0xffe0) << 1 | (*p) & 0x1f);
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
        img->m_14 = img->m_14 & ~0xc | 4;
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION 0x0050ab40
OWN_2018 inline void __cdecl FUN_0050ab40(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = (unsigned short)(((*p) >> 1 & 0x3c00 | (*p) & 0x3c0) >> 1 | (*p) & 0x1e) >> 1;
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
        img->m_14 = img->m_14 & ~0xc | 8;
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006abc10
OWN_2018 inline void Mode2From4Rows(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = (unsigned short)((*p) >> 1 & 0x7fe0 | (*p) & 0x1f);
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
        img->m_14 = img->m_14 & ~0xc | 0;
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION 0x0050abb0
OWN_2018 inline void __cdecl FUN_0050abb0(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = (unsigned short)(((*p) >> 1 & 0x7800 | (*p) & 0x780) >> 2 | (*p) & 0x1e) >> 1;
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
        img->m_14 = img->m_14 & ~0xc | 8;
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006abd90
OWN_2018 inline void Mode2From8Rows(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = (unsigned short)(((((*p) & 0xf80) << 1 | (*p) & 0xf8) << 1 | (*p) & 0xf) << 1);
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
        img->m_14 = img->m_14 & ~0xc | 0;
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006abe50
OWN_2018 inline void Mode3From0Rle(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + ((int *)rows)[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned n = hdr & 0x7fff;
                if (n != 0) {
                    do {
                        *p = (unsigned short)(((*p) & 0xffe0) << 1 | (*p) & 0x1f);
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
        img->m_14 = img->m_14 & ~0xc | 4;
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION 0x0050ac20
OWN_2018 inline void __cdecl FUN_0050ac20(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        int *line = (int *)rows;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + line[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned count = hdr & 0x7fff;
                if (count != 0) {
                    unsigned n = count;
                    do {
                        *p = (unsigned short)(((*p) >> 1 & 0x3c00 | (*p) & 0x3c0) >> 1 | (*p) & 0x1e) >> 1;
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
        img->m_14 = img->m_14 & ~0xc | 8;
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006ac030
OWN_2018 inline void Mode2From4Rle(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + ((int *)rows)[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned n = hdr & 0x7fff;
                if (n != 0) {
                    do {
                        *p = (unsigned short)((*p) >> 1 & 0x7fe0 | (*p) & 0x1f);
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
        img->m_14 = img->m_14 & ~0xc | 0;
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION 0x0050aca0
OWN_2018 inline void __cdecl FUN_0050aca0(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        int *line = (int *)rows;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + line[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned count = hdr & 0x7fff;
                if (count != 0) {
                    unsigned n = count;
                    do {
                        *p = (unsigned short)(((*p) >> 1 & 0x7800 | (*p) & 0x780) >> 2 | (*p) & 0x1e) >> 1;
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
        img->m_14 = img->m_14 & ~0xc | 8;
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006ac210
OWN_2018 inline void Mode2From8Rle(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + ((int *)rows)[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned count = hdr & 0x7fff;
                if (count != 0) {
                    unsigned n = count;
                    do {
                        *p = (unsigned short)(((((*p) & 0xf80) << 1 | (*p) & 0xf8) << 1 | (*p) & 0xf) << 1);
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
        img->m_14 = img->m_14 & ~0xc | 0;
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION 0x0050ad20
OWN_2018 void __cdecl FUN_0050ad20(Class_Image_004dab00 *img)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = g_00676e28[*p];
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
        img->m_14 = img->m_14 & ~0xc | 0xc;
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION 0x0050a840
void Class_Image_004dab00::FUN_0050a840(int mode)
{
    int to = mode;
    if (to == 2) {
        unsigned f = m_14 & 0xc;
        if (f == 4) {
            if (m_08 == 3)
                Mode2From4Rle(this);
            else
                Mode2From4Rows(this);
            return;
        }
        if (f == 8) {
            if (m_08 == 3)
                Mode2From8Rle(this);
            else
                Mode2From8Rows(this);
            return;
        }
    } else if (to == 3) {
        unsigned f = m_14 & 0xc;
        if (f == 0) {
            if (m_08 == 3)
                Mode3From0Rle(this);
            else
                FUN_v26_0051e500(this);
            return;
        }
        if (f == 8) {
            if (m_08 == 3)
                FUN_0050ac20(this);
            else
                FUN_0050ab40(this);
            return;
        }
    } else if (to == 7) {
        unsigned f = m_14 & 0xc;
        if (f == 0) {
            if (m_08 == 3)
                FUN_0050ac20(this);
            else
                FUN_0050ab40(this);
            return;
        }
        if (f == 4) {
            if (m_08 == 3)
                FUN_0050aca0(this);
            else
                FUN_0050abb0(this);
            return;
        }
    } else if (to == 6 && (m_14 & 0xc) != 0xc)
        FUN_0050ad20(this);
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006ac480
OWN_2018 inline void SetAlpha1Rle(Class_Image_004dab00 *img, ALPHA_2018 a)
{
    unsigned short bits = (a & 0x80) << 8;
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + ((int *)rows)[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned n = hdr & 0x7fff;
                if (n != 0) {
                    do {
                        *p = *p & 0x7fff | bits;
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006ac550
OWN_2018 inline void SetAlpha4Rle(Class_Image_004dab00 *img, ALPHA_2018 a)
{
    unsigned short bits = (a & 0xf0) << 8;
    img->Lock();
    unsigned char *rows = img->Bits();
    if (rows != 0) {
        int y = img->m_0c;
        while (--y >= 0) {
            unsigned short *p = (unsigned short *)(rows + ((int *)rows)[y]);
            unsigned short hdr;
            do {
                hdr = *++p;
                p++;
                unsigned n = hdr & 0x7fff;
                if (n != 0) {
                    do {
                        *p = *p & 0xfff | bits;
                        p++;
                    } while (--n != 0);
                }
            } while ((hdr & 0x8000) == 0);
        }
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006ac620
OWN_2018 inline void SetAlpha1Rows(Class_Image_004dab00 *img, ALPHA_2018 a)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    unsigned short bits = (a & 0x80) << 8;
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = *p & 0x7fff | bits;
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION v1512 0x005586a0
static void __cdecl FUN_v1512_005586a0(Class_Image_004dab00 *img, int a)
{
    img->Lock();
    unsigned short *row = (unsigned short *)img->Bits();
    unsigned short bits = (a & 0xf0) << 8;
    if (row != 0) {
        for (int y = img->m_0c; y != 0; y--) {
            unsigned short *p = row;
            for (int x = img->m_10; x != 0; x--) {
                *p = *p & 0xfff | bits;
                p++;
            }
            row = (unsigned short *)((char *)row + img->m_2c);
        }
    }
    img->Unlock();
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006ac7a0
void Class_Image_004dab00::FUN_0050ad80(ALPHA_2018 a)
{
    unsigned mode = m_14 & 0xc;
    if (mode == 0) {
        if (m_08 == 3)
            SetAlpha1Rle(this, a);
        else
            SetAlpha1Rows(this, a);
    } else if (mode == 8) {
        if (m_08 == 3)
            SetAlpha4Rle(this, a);
        else
            FUN_v1512_005586a0(this, a);
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x0050af20
void Class_Image_004dab00::FUN_0050af20()
{
    if (m_34) {
        m_34->Release();
        m_34 = 0;
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x0050af60
void Class_Image_004dab00::FUN_0050af60(Class_004ebc00 *p)
{
    if (m_34) {
        m_34->Release();
        m_34 = 0;
    }
    m_34 = p;
}
#endif

#endif

#if VERSION > 8
#endif
