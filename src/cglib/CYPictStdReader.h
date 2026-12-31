// The classes of CYPictStdReader.cpp, in a header of their own: they belong inside the precompiled part (their inline functions come behind the templates).
#ifndef OBJ_004EDE30_H
#define OBJ_004EDE30_H
#include "common/version.h"
// The first and the third byte of a color.
#if VERSION > 7
#define RED 2
#define BLUE 0
#else
#define RED 0
#define BLUE 2
#endif

// Palette (its functions are in another object).
class Class_004ebb40 {
public:
    Class_004ebb40(int n);
#if VERSION >= V1_0_0_26
    Class_004ebb40(const Class_004ebb40 *from);
#endif
#if VERSION > 7
    void Set(int i, unsigned char a, unsigned char b, unsigned char c) { m_18[i][2] = a; m_18[i][1] = b; m_18[i][0] = c; m_18[i][3] = 0; }
#else
    void Set(int i, unsigned char a, unsigned char b, unsigned char c) { m_18[i][0] = a; m_18[i][1] = b; m_18[i][2] = c; m_18[i][3] = 0; }
#endif
#if VERSION > 7
    char m_00[0x1c];
#else
    char m_00[0x18];
#endif
    unsigned char m_18[256][4];
};
#if VERSION >= V1_0_0_26
#define FUN_00503780(src, mode) ((int)FUN_00503780((void *)(src), (int)(mode)))
#else
extern "C" int __cdecl FUN_00503780(void *a, void *b);
extern "C" int __cdecl FUN_00503840(int h, void *buf, int n);
void __cdecl FUN_00503b70(int h, int flag);
#endif

// A kind of entry the libraries hold.
class Class_Type_004ca8e0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual int V8(void *lib, int type, void *e, int op, int f, int g);
};

// The program's central object (its functions are elsewhere); only the slots used here.
class Class_004ca8e0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
#if VERSION > 7
    virtual void V10(); virtual void v1512_2c(); virtual void V11();
#else
    virtual void V10(); virtual void V11();
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_0c();
#endif
#if VERSION > 7
    virtual int V12(void *a, int type, void *b, int c, unsigned int d, int e, int v1512_f = 0);
#else
    virtual int V12(void *a, int type, void *b, int c, unsigned int d, int e);
#endif
    virtual void V13(); virtual void V14(void *p, int a); virtual void V15(); virtual void V16();
#if !AUTOMENU_10
 virtual void V17();
#endif
    virtual void V18();
    virtual Class_Type_004ca8e0 *V19(int type);
    virtual void V20(); virtual void V21();
    virtual int V22(int type, void *fn);
};
Class_004ca8e0 *FUN_004ca8e0();

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);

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
#define ROW(p, y) ((unsigned char *)(p)->Offset(0, y))
#define LINE_BYTES(p) ((p)->PixelBytes() * (p)->Width())
static inline int LineBytesOf(Class_004da910 *o)
{
    return o->PixelBytes() * o->Width();
}
#define PICT_LINE_BYTES(p) LineBytesOf(p)
#define MARK(p) (p)->SetFlags(1)
#define FORMAT(p) (p)->Format()

// The platform's file system: the slots used here.
class FileSystem_v1512 {
public:
    virtual void s00();    virtual void s04();    virtual void s08();    virtual void s0c();
    virtual void s10();    virtual void s14();    virtual void s18();
    virtual int Close(HANDLE file);
    virtual int Read(HANDLE file, void *buf, int n);
    virtual void s24();
    virtual int Seek(HANDLE file, int offset, int whence);
};
FileSystem_v1512 *__cdecl FUN_v1512_005019f0();
#else
#define ROW(p, y) (p)->V10(0, y)
#define LINE_BYTES(p) ((p)->V5() * (((p)->m_18 + 7) >> 3))
#define PICT_LINE_BYTES(p) (p)->LineBytes()
#define MARK(p) (p)->m_38 |= 1
#define FORMAT(p) (p)->m_34
// A reference-counted object with a virtual interface.
class Class_004ed0b0_Obj {
public:
    virtual void V0(); virtual void V1(); virtual void V2();
    virtual void V3();
    virtual int V4();
    virtual int V5();
    virtual int V6();
    virtual int V7();
    virtual void V8(); virtual void V9();
    virtual unsigned char *V10(int x, int y);
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual char V20();
    virtual void V21();
    virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(Class_004ebb40 *pal);
    int LineBytes() { return V5() * ((m_18 + 7) >> 3); }
    int m_04, m_08;
    char m_0c[0xc];
    int m_18;
    char m_1c[0x18];
    int m_34;
    unsigned int m_38;
};
#endif

// Image data held by pictures of type 6 and 7 (slot 18 releases it).
class Class_004ed0b0_Img {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16();
#if !AUTOMENU_10
 virtual void V17();
#endif
    virtual void V18();
    int m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20;
};

// The picture factory (its other functions are elsewhere).
class Class_004ee970 {
public:
#if VERSION > 7
    virtual void v1512_00();
#endif
    virtual Class_004ed0b0_Img *V0(int a, int b, int type, void *e, int z);
};
Class_004ee970 *FUN_004ee970();
extern "C" int gASY_00697184;

extern "C" void __cdecl FUN_004f5f50(const char *msg);
void __cdecl FUN_0050dc70(HGLOBAL h);
Class_004ed0b0_Obj *__cdecl FUN_004d8d80(int a, int b, int c, int d);

// The picture class (CYPict).
class Class_004ed0b0 {
public:
#if VERSION > 8
    // FUNCTION v1522 0x0065a260
    Class_004ed0b0(int a, int b, int c) { FUN_004ed160(a, b, c, 0, 0); }
#else
    Class_004ed0b0(int a, int b, int c);
#endif
#if VERSION > 8
    Class_004ed0b0(int a, int b, int c, int d, int e) { FUN_004ed160(a, b, c, d, e); }
#else
    Class_004ed0b0(int a, int b, int c, int d, int e);
#endif
    Class_004ed0b0(int a, int b, int bits, int kind);
    ~Class_004ed0b0();
    void FUN_004ed2e0();
#if VERSION > 8
    __declspec(noinline) bool FUN_004ed160(int a, int b, int c, int d, int e);
#else
    bool FUN_004ed160(int a, int b, int c, int d, int e);
#endif
    void FUN_004ed1d0(Class_004ed0b0_Obj *o);
    int FUN_004ed280();
    int FUN_004ed290();
    int FUN_004ed2a0(int *out);
    int FUN_004ed370();
    int FUN_004ed3a0(void *arg);
    // The picture's own memory, between Lock and Unlock.
    char Lock() { return m_00->V20(); }
#if VERSION <= 8
    void Unlock() { m_00->V21(); }
#endif
    unsigned char *Line(int y) { return ROW(m_00, y); }
    int LineBytes() { return PICT_LINE_BYTES(m_00); }
#if VERSION > 8
    int InLibrary() const { return m_0c != 0; }
#else
    int InLibrary() { return m_0c; }
#endif
    int Kind() { return m_04; }
    Class_004ed0b0_Obj *Object() { return m_00; }
    void ClearLine(int y) { FUN_004d2e70(Line(y), m_00->V5(), 0); }
    void Clear(int y) { Class_004ed0b0_Obj *o = m_00; FUN_004d2e70(ROW(o, y), o->V5(), 0); }
    int Format() { return FORMAT(m_00); }
#if VERSION <= 8
    void SetPalette(Class_004ebb40 *pal) { m_00->V32(pal); }
#endif
#if VERSION > 8
    __forceinline int LineBytes_v1522() { Class_004da910 *o = m_00; return m_00->Width() * o->PixelBytes(); }
    __forceinline void Clear_v1522(int y) { Class_004ed0b0_Obj *o = m_00; FUN_004d2e70(ROW(o, y), o->V5(), 0); }
#endif
    Class_004ed0b0_Obj *m_00;
    int m_04, m_08, m_0c;
    HGLOBAL m_10;
    int m_14;
};

// The larger of two numbers.
#define LARGER(a, b) ((a) < (b) ? (b) : (a))

// What the picture readers report: 0 makes the picture, 1 asks for it, 2 drops it, 3 gives lines, 4 the colors.
typedef int (__cdecl *Report_0050ee00)(int what, void *buf, int y, int x, int planes, int bits);

extern "C" int __cdecl FUN_00510740(int a);
int __cdecl FUN_004ed9e0(int what, unsigned char *buf, int y, int x, int planes, int bits);
int __cdecl FUN_00510440(int a, int b, Report_0050ee00 report, int *out);
int __cdecl FUN_0050ee00(const char *name, int how, Report_0050ee00 report, int *out);
Class_004ed0b0 *__cdecl FUN_0050e530(int a, int b);
int __cdecl FUN_0050e8a0(int a, int b, Report_0050ee00 report, int *out);

int FUN_004d8cf0(int n);
extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);
extern "C" void __stdcall FUN_004d2eeb(void *from, void *to, unsigned size);
DWORD __cdecl FUN_004d34b0(HANDLE h, LONG pos, DWORD mode);
int __cdecl FUN_004d3370(HANDLE h, void *buf, DWORD size);
Class_004ed0b0 *FUN_004ed3f0(int a, int b, int type, int d, void *e);

#if VERSION > 8
// The pair of numbers of src/cglib/IdTable.cpp, as far as this file asks for it. (Here: the order of the inline functions.)
class Point_004c1070 {
public:
    int Value() const { return m_04; }
    int m_00;
    int m_04;
};
#if VERSION > 8
#if PROGRAM_OF_9 == 1   // (functions that nothing calls there: their names are ours)
struct Part_v901_00470fb0 {
    // FUNCTION v901 0x00470fb0
    int Is() const { return m_08 & 1; }
    // FUNCTION v901 0x00470fc0
    int Get() const { return (m_08 & 1) ? m_10 : 0; }
    char m_00_[8];
    int m_08;
    int m_0c;
    int m_10;
};
#endif
#endif
#endif
#if VERSION > 8
#include "cglib/bitmapfile.h"         // (here: the order of the inline functions)
#endif
#if VERSION > 8
// FUNCTION 0x004ed160
inline bool Class_004ed0b0::FUN_004ed160(int a, int b, int c, int d, int e)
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

// FUNCTION 0x004ed1d0
inline void Class_004ed0b0::FUN_004ed1d0(Class_004ed0b0_Obj *o)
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

// FUNCTION 0x004ed210
inline Class_004ed0b0::~Class_004ed0b0()
{
    if (0) FUN_004ed1d0(0);         // FITTED: the program has a copy of it
    if (InLibrary())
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
#endif
