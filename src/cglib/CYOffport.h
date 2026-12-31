// The classes of src/cglib/CYOffport.cpp.
#ifndef OBJ_004DB7C0_H
#define OBJ_004DB7C0_H
#if VERSION > 8
#include "common/version.h"
#endif

class Class_004da910;
struct Rect4 {
    int a, b, c, d;
#if VERSION > 7
#if VERSION <= 8
    int W() const { return c - a; }
    int H() const { return d - b; }
    void Move(int x, int y)
    {
        a += x;
        b += y;
    }
#endif
#endif
};
#if VERSION > 8
#define Class_004ebc00 Class_004ebaf0    // one class of the program: one name in 2018
// A table of shades for a palette (src/cglib/Palette.cpp).
class Class_004ecef0 {
public:
    char *Chars();
    int m_00;
    int m_04[256];
    char m_404[256];
};
#endif
// Class_004ebc00: the palette object the offport holds (reference count first); not identified yet.
class Class_004ebc00 {
public:
    Class_004ebc00(const Class_004ebc00 *src);
    ~Class_004ebc00();
#if VERSION <= 8
    void Release()
    {
        if (--m_00 <= 0)
            delete this;
    }
#endif
#if VERSION > 7
    void FUN_004ebd70(const Class_004ebc00 *p);
#if VERSION > 8
    int Refs() const;
    int Format() const;
    Class_004ebaf0 &AddRef();
    bool Release();
#endif
    void FUN_004ebf50(void *out);
    void FUN_004ec8a0(int a);
    void FUN_004ec920(void *a);
    void FUN_004ec9a0(int format);
#if VERSION > 8
    Class_004ecef0 *FUN_004ecdf0(int a);
#else
    char *FUN_004ecdf0(int a);
#endif
    void FUN_v1512_0052f5c0(int i, int v);
    void FUN_v1512_00530200(int v, int first, int last);
    bool FUN_v1512_005303b0();
#endif
    int m_00;
#if VERSION > 8
    void FUN_004ec780(int fmt);
    int m_04;
    char m_08[0x14];
    int m_18[0x100];
#elif VERSION > 7
    int m_04;
    char m_08[0x414];
#else
    unsigned char m_04;
    char m_05[0x413];
#endif
};

// Class_004ea4c0: the owner of an offport that was allocated from it; not identified yet.
class Class_004ea4c0 {
public:
    void FUN_004ea4c0();
};

void FUN_004d91e0();
Class_004da910 *__cdecl FUN_004d8d80(int w, int h, int format, int flag);
void __cdecl FUN_004d9140(Class_004da910 *p);
void FUN_004d6320();
void __cdecl FUN_004d6470(Rect4 *r);
void FUN_004d6370();
void FUN_004d9180();
void __cdecl FUN_004d19c0(int a, int b, int c, int d, int e);
void FUN_004f5f50(const char *msg);
int FUN_004f0a70(int n);
int FUN_004d8cf0(int n);
int FUN_004d8d40(int format);
#if VERSION > 7
extern "C"
#endif
void __stdcall FUN_004d2eeb(void *dst, void *src, unsigned n);
unsigned __cdecl FUN_004d6ad0(Class_004da910 *p, unsigned color);
void __stdcall FUN_005073ab(int rows, int bytes, unsigned color, void *dst, int pitch);

// Class_004da900: abstract base of the offport (off-screen drawing surface). Slots 3..16 are pure.
// Class_Image_004dab00: the image an offport is made from (a header: kind, size, flags); not identified yet.
struct Class_Image_004dab00 {
    void FUN_004f1160(int a, int b, int c, int d);
    Class_004ebc00 *FUN_0050b1e0(int a);
#if VERSION > 7
    void FUN_004f11b0(Class_004da910 *dst, int x, int y, int a, class Class_004ceb30 *mode, int b);
    void FUN_0050a840(int format);
    int FUN_0050aef0();
#if VERSION > 8
#define FUN_v1512_00558450 FUN_0050ad80         // one function, one name (src/cglib/CYPixSprite.cpp)
#endif
    void FUN_v1512_00558450(int a);
#endif
#if VERSION > 8
    int Type() const;
    int Depth() const;
#endif
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
#if VERSION > 7
    int m_20;
#endif
};

#if VERSION > 7
#include "common/offport_v1512.h"
#else
class Class_004da900 {
public:
    Class_004da900() { m_04 = 0; m_08 = 0; }
    virtual bool V0() { return true; }
    virtual void V0(int a) {}
    virtual ~Class_004da900();
    virtual void V3() = 0;
    virtual int Width() = 0;
    virtual void Width(int *out) = 0;
    virtual int Height() = 0;
    virtual void Height(int *out) = 0;
    virtual void Size(int *w, int *h) = 0;
    virtual void ClipRect(Rect4 *r) = 0;
    virtual int Offset(int x, int y) = 0;
    virtual int V11() = 0;
    virtual int V12() = 0;
    virtual int V13(int a) = 0;
    virtual int V14() = 0;
    virtual int V15(int a) = 0;
    virtual int V16() = 0;
    Class_004ea4c0 *m_04;
    int m_08;
};

// Class_004da910: the offport: a pixel buffer with a width, height, bits per pixel and pitch.
class Class_004da910 : public Class_004da900 {
public:
    Class_004da910() {}     // the derived classes of CYDIBOffport.cpp and CYDDOffport.cpp call it
    Class_004da910(int w, int h, int format);
    Class_004da910(const Class_Image_004dab00 *src, int unused);
    ~Class_004da910();
    void V3();
    int Width() { return m_10; }
    void Width(int *out) { *out = m_10; }
    int Height() { return m_14; }
    void Height(int *out) { *out = m_14; }
    void Size(int *w, int *h) { *w = m_10; *h = m_14; }
    void ClipRect(Rect4 *r) { *r = m_50; }
    int Offset(int x, int y);
    int V11() { return (int)m_0c; }
    int V12() { return 1; }
    int V13(int a) { return 0; }
    int V14() { return 0; }
    int V15(int a) { return 0; }
    int V16() { return 0; }
    virtual void Clear();
    virtual bool Create(int w, int h, int format);
    virtual void SetClipRect(const int *r);
    virtual char Lock();
    virtual char Unlock();
    virtual char LockGlobals();
    virtual void UnlockGlobals();
    virtual void V24(Class_004da910 *src, const Rect4 *to, const Rect4 *from, Rect4 *clipTo, Rect4 *clipFrom, int mode);
    virtual void V25(Class_004da910 *src, const Rect4 *to, const Rect4 *from, int mode);
    virtual void V26(int x0, int y0, int x1, int y1, unsigned color);
    virtual void ConvertTo(int mode);
    virtual char V28();
    virtual void Repitch(int pitch);
    virtual Class_004da910 *Clone();
    virtual void Copy(const Class_Image_004dab00 *src);
    virtual void SetPalette(Class_004ebc00 *p);
    virtual void SetPaletteOf(Class_004da910 *dst);
    virtual void V34();
    virtual void V35(int v);
    virtual void Convert555To565();
    virtual void Convert565To555();
    virtual void SetPaletteField(Class_004ebc00 *p);
    unsigned char *m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    Rect4 m_40;
    Rect4 m_50;
    Class_004ebc00 *m_60;
    int m_64;
};
#endif

// The colour tables used by the copies between formats (the object's members are in another file).
#if VERSION <= 8
class Class_004ebaf0 {
public:
    void FUN_004ebd70(const Class_004ebc00 *p);
    void FUN_004ec780(int fmt);
#if VERSION > 7
    void FUN_004ec9a0(int format);
#endif
#if VERSION > 7
    char m_00[0x1c];
#else
    char m_00[0x18];
#endif
    int m_18[1];
};
#endif

// The copy routines, by the pair of formats and the mode.
typedef void (__stdcall *CopyFn)(int to, int rows, int bytes, int skip, int from, int pitch);
typedef void (__stdcall *ConvertFn)(int to, int rows, int count, int skip, int *table, int from, int pitch);
extern "C" void *g_0064a264[][9];
extern Class_004ebaf0 *gN_00697b14;

int __cdecl FUN_004f1000(int a, int b);
bool FUN_004cedd0(Rect4 *a, Rect4 *b);

// The largest rectangle.
extern int g_00656df8;
extern int g_00656e00;
extern int gAM_00656e04;
extern int g_00656e18;

extern int gM_00697140;
extern CRITICAL_SECTION gOYW_00696fd0;

extern int gE_0064bcb0;
extern int gO_0064bca4;
extern int gE_0064bcac;

#if VERSION > 8         // (FITTED: the program has no copy of it, so the text stands where it is used)
#if PROGRAM_OF_9 == 1   // (delete, written out: the program has no copy of the deleting destructor here)
#define RELEASE(p) do { Class_004ebc00 *p_ = p; if (--p_->m_00 <= 0 && p_) { p_->Class_004ebc00::~Class_004ebc00(); operator delete(p_); } } while (0)
#else
#define RELEASE(p) do { Class_004ebc00 *p_ = p; if (--p_->m_00 <= 0) delete p_; } while (0)
#endif
#endif

#if VERSION > 8
#if PROGRAM_OF_9 != 1
inline void FreePalette(Class_004ebc00 *p)
{
    if (p)
        delete p;
}
#endif
#else
inline void FreePalette(Class_004ebc00 *p)
{
    if (p)
        delete p;
}
#endif

#endif
