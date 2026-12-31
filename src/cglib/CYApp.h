// The display driver's base class. From 1.0.0.26 on it is read with the common headers (its deleting destructor stands last
// in the object), in 1.0.0.4 after them.
#ifndef OBJ_004DE4A0_H
#define OBJ_004DE4A0_H
#include "common/version.h"
class Surf_004de260;
class Class_004de0b0;
class CYString;
struct HWND__;
struct HINSTANCE__;
struct _SYSTEMTIME;

// The display driver base class (vtable 0x619944); most slots are stubs here.
class Class_004dc8d0 {
public:
#if VERSION > 8
    Class_004dc8d0();
#else
    Class_004dc8d0() : m_04(0), m_08(0) {}
#endif
#if VERSION > 8
    virtual ~Class_004dc8d0();
#elif VERSION >= V1_0_0_26
    virtual ~Class_004dc8d0() {}
#else
#if AUTOMENU_10
    virtual ~Class_004dc8d0() {}
#else
    virtual ~Class_004dc8d0();
#endif
#endif
    virtual bool V04(int w, int h, int bpp, int full);
    virtual bool V08(HWND__ *window, int x, int y);
    virtual void V0c(int format);
    virtual void V10();
    virtual bool V14(int w, int h, int bpp);
#if VERSION > 7
    virtual bool V18(CYString *out, const char *file);
#else
    virtual bool V18(char *out, const char *file);
#endif
    virtual bool V1c(int full, int w, int h, int bpp, HWND__ *window);
    virtual bool V20(int w, int h);
    virtual bool V24(HWND__ **out, int w, int h, int bpp, int type, unsigned char flags, const char *icon);
    virtual HWND__ *V28();
    virtual void V2c(HWND__ *window);
    virtual void V30(HWND__ *window, Surf_004de260 *b);
    virtual void V38(int *w, int *h);
    virtual void V34(int *x, int *y);
    virtual void V3c(int w, int h);
#if VERSION > 8
    virtual void Set(int w, int h, bool full);
#endif
    virtual void V40(int x, int y);
    virtual void V44(int x, int y, int w, int h);
    virtual void V48();
    virtual void V4c(int *w, int *h);
    virtual void V50(HWND__ *window, unsigned char active);
    virtual bool V54(Class_004de0b0 **out);
#if VERSION > 7
    virtual bool v1512_58();
    virtual bool v1512_5c();
    virtual bool v26_58(_SYSTEMTIME *t);         // (at 60)
    virtual int v1512_64(int quiet, const CYString *text, const CYString *title, int kind, unsigned flags);
#elif VERSION >= V1_0_0_26
    virtual bool v26_58(_SYSTEMTIME *t);
    virtual bool v26_5c(int a);
#endif
    int m_04;
    int m_08;
};
#endif
