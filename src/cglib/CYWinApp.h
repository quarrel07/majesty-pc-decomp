// The classes of src/cglib/CYWinApp.cpp that stand in the precompiled part.
#ifndef OBJ_004DC850_H
#define OBJ_004DC850_H
#include "common/version.h"
#include <windows.h>
class Class_004de0b0;
class CYString;
class Surf_004de260;

class Rec_004de080 {
public:
    Rec_004de080();
    char m_pad[0xc];
    int m_0c;
    unsigned m_10;
    unsigned m_14;
    int m_18;
    int m_1c;                           // the kind of Windows
    int m_20;                           // its version
    int m_24;
#if VERSION > 7
    int m_28;                           // Windows NT
    int m_2c;                           // Windows 98 or NT
#endif
};

class Class_004dc8d0 {
public:
    Class_004dc8d0() : m_04(0), m_08(0) {}
    virtual ~Class_004dc8d0() {}
    int m_04;
    int m_08;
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
};

// The program's window; the slots have the names of the base (src/cglib/CYApp.cpp).
class Class_004dba30 : public Class_004dc8d0 {
public:
    HWND m_0c;
    Rec_004de080 m_10;
    virtual ~Class_004dba30();
#if VERSION > 7
    Class_004dba30();
#endif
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
    virtual bool FUN_004dc440(HINSTANCE__ *a, int b, const char *name, const char *title);
    virtual int FUN_004dc380();
    virtual void FUN_004dc3a0();
};

#endif
