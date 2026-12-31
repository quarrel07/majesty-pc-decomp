// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj554 of the link (config/1.0.0.4/sources.tsv): drawing surface helpers.

#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

#if VERSION > 7
struct Rect4 {
    int a, b, c, d;
};
class Class_004da910;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Class_Surface_005fa860 Class_004da910
#define vf_0c V3
#define vf_14 Width
#define vf_1c Height
#define vf_50() Lock(9)
#define vf_54 Unlock
#else
// A drawing surface; only the slots used here (see src/cglib/CYCursor.cpp).
class Class_Surface_005fa860 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual int vf_14();
    virtual void vf_18();
    virtual int vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void *vf_28(int x, int y);
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual char vf_50();
    virtual void vf_54();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};
#endif

extern "C" Class_Surface_005fa860 *__cdecl FUN_004d8d80(int w, int h, int fmt, int z);
extern "C" int __cdecl FUN_004d8cf0(int n);

// FUNCTION 0x005fa860
Class_Surface_005fa860 *FUN_005fa860(int w, int h, int fmt)
{
    Class_Surface_005fa860 *s = FUN_004d8d80(w, h, FUN_004d8cf0(fmt), 4);
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: no code; it stands behind FUN_005fa8a0
#endif
    if (s != 0)
        s->vf_50();
    return s;
}

// FUNCTION 0x005fa8a0
void FUN_005fa8a0(Class_Surface_005fa860 *s)
{
    s->vf_54();
    s->vf_0c();
}

void __stdcall FUN_005073ab(int rows, int bytes, unsigned color, void *dst, int pitch);

struct Rect_005fa8c0 {
    int left, top, right, bottom;
};

#if VERSION > 7
// FUNCTION 0x005fa8c0
void FUN_005fa8c0(Class_Surface_005fa860 *s, int *rc)
{
    Rect_005fa8c0 r;
    int fill;
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: as above
#endif
    if (rc != 0) {
        r.top = rc[1];
        r.left = rc[0];
        r.right = rc[2];
        r.bottom = rc[3];
        if (r.left >= s->vf_14())
            return;
        if (r.left < 0)
            r.left = 0;
        if (r.right <= 0)
            return;
        if (r.right > s->vf_14())
            r.right = s->vf_14();
        if (r.top >= s->vf_1c())
            return;
        if (r.top < 0)
            r.top = 0;
        if (r.bottom <= 0)
            return;
        if (r.bottom > s->vf_1c())
            r.bottom = s->vf_1c();
    } else {
        r.left = 0;
        r.top = 0;
        r.bottom = s->vf_1c();
        r.right = s->vf_14();
    }
    if (r.right > r.left && r.bottom > r.top) {
        int bits = s->PixelBits();
        if (bits == 0x10 || bits == 0x20)
            fill = 0x7fffffff;
        if (s->vf_50()) {
            int p = s->Offset(r.left, r.top);
            FUN_005073ab(r.bottom - r.top, s->PixelBytes() * (r.right - r.left), fill, (void *)p, s->Pitch());
            s->vf_54();
        }
    }
}
#else
// FUNCTION 0x005fa8c0
void FUN_005fa8c0(Class_Surface_005fa860 *s, int *rc)
{
    Rect_005fa8c0 r;
    int fill;
    if (rc != 0) {
        r.top = rc[1];
        r.left = rc[0];
        r.right = rc[2];
        r.bottom = rc[3];
        if (r.left >= s->vf_14())
            return;
        if (r.left < 0)
            r.left = 0;
        if (r.right <= 0)
            return;
        if (r.right > s->vf_14())
            r.right = s->vf_14();
        if (r.top >= s->vf_1c())
            return;
        if (r.top < 0)
            r.top = 0;
        if (r.bottom <= 0)
            return;
        if (r.bottom > s->vf_1c())
            r.bottom = s->vf_1c();
    } else {
        r.left = 0;
        r.top = 0;
        r.bottom = s->vf_1c();
        r.right = s->vf_14();
    }
    if (r.right > r.left && r.bottom > r.top) {
        if (s->m_18 == 0x10 || s->m_18 == 0x20)
            fill = 0x7fffffff;
        if (s->vf_50()) {
            void *p = s->vf_28(r.left, r.top);
            FUN_005073ab(r.bottom - r.top, ((s->m_18 + 7) >> 3) * (r.right - r.left), fill, p, s->m_1c);
            s->vf_54();
        }
    }
}
#endif
