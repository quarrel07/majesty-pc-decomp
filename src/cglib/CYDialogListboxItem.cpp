// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj269 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x006c9690 ?GetRowHeight@Part_v1522_006c9690@@QAEHXZ
// AT v1522 0x0040a5e0 ?SetCurrent_v1522@Class_004de520@@QAEHHH@Z
// AT v1522 0x004e3770 ?setAt@CYString@@QAEXHG@Z
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/version.h"
#if VERSION > 8
#include "rw/tvdlist.h"
#else
#include "rw/tpdlist.h"
#endif
#include "common/angle.h"
#include <vector>
#include <string.h>
#include <stdlib.h>
#if VERSION >= V1_0_0_26
#if VERSION > 7
#define CYCHAR_OF_BYTE
#endif
#include "cglib/CYString.h"
#endif
#if VERSION > 8
#include "cglib/CYDialogListboxItem_part.h"
#endif
#if VERSION < V1_0_0_26
#pragma hdrstop
#endif
#include <math.h>
#if VERSION >= V1_0_0_26
#pragma hdrstop
#endif
#include <windows.h>
#if VERSION >= V1_0_0_26
#include <complex>          // some more inline functions, by the initializers' place (which header is not known)
#endif
// AT 0x004e0380 ??0Class_004e0380@@QAE@XZ
// AT 0x004e0a50 ??1Class_004e0380@@UAE@XZ
// AT 0x004cef40 ??0Class_004cef40@@QAE@XZ
// AT 0x004cf4b0 ??1Class_004cef40@@QAE@XZ
// AT 0x004cf9a0 ?FUN_004cf9a0@Class_004cef40@@QAEXPBV1@@Z
// AT 0x004cfc30 ?FUN_004cfc30@Class_004cef40@@QAEXPBV1@@Z
// AT 0x004dced0 ??0Class_004dced0@@QAE@XZ
// AT 0x004dcfb0 ??1Class_004dced0@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004ceb60 ??0Class_004ceb30@@QAE@ABV0@@Z
// AT 0x0061a700 ??_7Class_00500700@@6B@
// AT 0x004cf300 ??0Class_004cef40@@QAE@ABV0@@Z
// AT 0x005e8b95 _free
// AT 0x005e94fb _malloc
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v1512 0x0064e1b0 _towupper

// The manager returned by 0x4b9b50 (other files declare more of it); slots 0x44 and 0x48 are used here.
class Class_Mgr_004b9b50 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40(int *h, struct Rect_004fa030 *r);
    virtual void Release(int *h);
    virtual int AddRef(int h, int flag);
    int m_04[8];
    unsigned m_24;
    int m_28;
};
extern "C" Class_Mgr_004b9b50 *FUN_004b9b50(void);

// Releasable object kept by a text block.
class Class_Sub_004fb1b0;

struct Rect_004fa030 {
    int left, top, right, bottom;
    void Offset(int dx, int dy)
    {
        left += dx;
        right += dx;
        top += dy;
        bottom += dy;
    }
    bool Overlaps(const Rect_004fa030 &o) const
    {
        return left < o.right && right > o.left && top < o.bottom && bottom > o.top;
    }
    bool Contains(int x, int y) const { return x >= left && x < right && y >= top && y < bottom; }
};

#if VERSION > 8       // (the names that other finished files have for these; LINK drops this file's copies)
#define Style_004cef40 Rec_00505bc0
#define Reader_004fae30 Stream_00500aa0
#define Class_004e0380 Class_004de520
struct Rect_004ced30 {
    int left, top, right, bottom;
};
#endif
// The five words of a text block that a list item saves and puts back around drawing.
struct Style_004cef40 {
    Style_004cef40();
    Style_004cef40(const Style_004cef40 &o)
        : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c), m_10(o.m_10)
    {
    }
    int m_00, m_04, m_08, m_0c, m_10;
};

#ifndef AUTOMENU_10
#define AUTOMENU_10 0
#endif
class Class_004cef40 {
public:
    Class_004cef40();
    Class_004cef40(const Class_004cef40 &o);
    ~Class_004cef40();
    void FUN_004cf9a0(const Class_004cef40 *p);
#if VERSION >= V1_0_0_26
    void FUN_004cfa50(const char *s);
    void FUN_v26_004dbe50(const char *s);
#endif
    void FUN_004cfe70(int a, int b, int c);
    void FUN_004cff80(int a, int b, int c);
    void FUN_004cfc30(const Class_004cef40 *p);
#if VERSION > 8
    __declspec(dllimport) __forceinline void SetFlags(unsigned f) { m_14 = f; }          // (FITTED: no copy)
#else
    void SetFlags(unsigned f) { m_14 = f; }
#endif
#if VERSION > 8
    const Style_004cef40 &GetStyle() const { if (0) GetFlag6(); return m_28; }      // FITTED: the use without a call, a round later
    void SetStyle(const Style_004cef40 &s) { if (0) GetFlag6(); m_28 = s; }      // the same
#else
    const Style_004cef40 &GetStyle() const { return m_28; }
    void SetStyle(const Style_004cef40 &s) { m_28 = s; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void SetRect(const Rect_004ced30 &r);
#else
#if VERSION > 8
    void SetRect(const Rect_004ced30 &r) { *(Rect_004ced30 *)&m_04 = r; }
#else
    void SetRect(const Rect_004fa030 &r) { *(Rect_004fa030 *)&m_04 = r; }
#endif
#endif
    void FUN_004cfdd0(Class_Sub_004fb1b0 *sub);
    void FUN_004cfe10(int v);
    void FUN_004cfe20(int v);
    char FUN_004d00b0(char on);
    void FUN_004d0540(int a, int b, int c);
#if VERSION > 8
    char GetFlag6() const { return (m_14 >> 6) & 1; }          // (the name of src/cglib/TextBlock_text.h, whose copy has the place)
    __declspec(dllimport) __forceinline bool GetBit6() const { return (m_14 >> 6) & 1; }          // (FITTED: no copy)
#else
    bool GetBit6() const { return (m_14 >> 6) & 1; }
#endif
    const char *m_00;
#if VERSION >= V1_0_0_26
    char v26_04[8];                 // m_00 is a CYString now
#endif
    int m_04, m_08, m_0c, m_10;
    unsigned m_14;
    int m_18, m_1c, m_20, m_24;
    Style_004cef40 m_28;
    std::vector<int> m_3c;
    char m_4c[AUTOMENU_10 ? 8 : 0x10];
};

// The parts of the picture record below, as src/cglib/DirectXVersion.cpp and src/cglib/ImageHeader.cpp define them.
class Class_004c0630;
class Class_00500700 {
public:
    Class_00500700();
    virtual void V0(const Class_00500700 *src);
    virtual bool V1(Class_004c0630 *w, unsigned a2);
    unsigned m_04;
    int m_08;
};

class Class_004ceb30 {
public:
    Class_004ceb30();
    Class_004ceb30(const Class_004ceb30 &o);
    char m_00[0x2c];
};

struct Class_0050c000 {
    unsigned m_00;
    int m_04;
    int m_08;
    unsigned m_0c;
};

class Class_004dced0 {
public:
    Class_004dced0();
    ~Class_004dced0();
    void FUN_004dcfe0(int mode);
    void FUN_004dd030(int id);
    void FUN_004dd080(int image);
    void FUN_004dd0a0(int base);
    void FUN_004dd0b0(const Class_004dced0 *p);
    void FUN_004dd8d0(Rect_004fa030 *r, int a);
    void FUN_004dd940(int a);
    void FUN_004dd950();
    int m_00;
    Class_00500700 m_04;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    Class_004ceb30 m_30;
    Class_0050c000 m_5c;
};

class Class_004f9380 {
public:
    Class_004f9380(const Class_004cef40 *p);
    Class_004f9380(const Class_004f9380 &p);
    ~Class_004f9380();
    void FUN_004f9630(const Class_004f9380 &p);
    Class_004f9380 &operator=(const Class_004f9380 &p);
    void *FUN_004fabf0(int flag);
#if VERSION >= V1_0_0_26
    const CYString *GetFirst();
#else
    const char *GetFirst();
#endif
#if VERSION > 8
    int GetData() const;
    void SetData(int v);
    unsigned GetFlags() const;
    void SetFlag(int f);
    void ClearFlag(int f);
    void Turn(int f);
#if PROGRAM_OF_9 == 2
    int IconBits(int mask) const;
#endif
    int Frame() const;
#else
    unsigned GetFlags() const { return m_04; }
#endif
#if VERSION > 8
    Class_004cef40 *GetText() const;
#else
    Class_004cef40 *GetText() const { return m_08; }
#endif
    void DrawIcon(Rect_004fa030 *r) { m_10.FUN_004dd8d0(r, m_10.m_18); }
    void FUN_004cfe70(int a, int b, int c)
    {
        if (m_08)
            m_08->FUN_004cfe70(a, b, c);
    }
    void FUN_004cff80(int a, int b, int c)
    {
        if (m_08)
            m_08->FUN_004cff80(a, b, c);
    }
    void SetIcon(int v)
    {
        m_10.FUN_004dd0b0((const Class_004dced0 *)v);
        m_10.FUN_004dd950();
    }
#if VERSION > 8
    const CYString *GetTip() const;
#elif VERSION >= V1_0_0_26
    const CYString *GetTip() const { return m_0c; }
#else
    const char *GetTip() const { return (const char *)m_0c; }
#endif
#if VERSION <= 8
    void SetFlag(int f) { m_04 |= f; }
    void ClearFlag(int f) { m_04 &= ~f; }
    void SetData(int v) { m_00 = v; }
#endif
    bool IsChecked() const { return (m_04 & 1) != 0; }
    bool IsSpecial() const { return (m_04 & 0xc) != 0; }
    void SetA(const Class_004cef40 *p);
    void SetB(const Class_004cef40 *p);
#if VERSION >= V1_0_0_26
    void FUN_v26_0050b660(const char *s);
    void FUN_v26_0050b760(const char *s);
    void FUN_v26_0050b7e0(const char *s);
    void FUN_v26_0050b8b0(const CYString *s);
#else
    void SetHandle(int h);
#endif
    int m_00;
    int m_04;
    Class_004cef40 *m_08;
#if VERSION >= V1_0_0_26
    CYString *m_0c;
#else
    int m_0c;
#endif
    Class_004dced0 m_10;
};

extern "C" bool FUN_004cedd0(Rect_004fa030 *a, Rect_004fa030 *b);

struct Info_004fa370 {
    int m_00, m_04, m_08, m_0c, m_10;
};

struct Info_004fb1b0 {
    int m_00;
    short m_04;
    short m_06;
    int m_08;
};

// What slot 21 returns (a frame or border object); slot 2 fills in an Info.
class Class_Sub_004fb1b0 {
public:
    virtual int vf_00();
    virtual int vf_01();
    virtual void GetInfo(Info_004fb1b0 *r);
};

#if VERSION > 8       // (written out there: the program has no copy of these members that would be this file's)
#define IsChecked() m_04 & 1
#endif

// The tagged input a control reads itself from: a cursor over ints.
class Reader_004fae30 {
public:
    int Next() { return *m_04++; }
    int m_00;
    int *m_04;
};

// The text writer (src/cglib/Archives.cpp) and the table of tag names it writes with.
class Class_004c0630 {
public:
    int FUN_004c0980(const char *s);
    int FUN_004c0b20(int v);
    int FUN_004c0ba0(int v);
    int FUN_004c0c20();
    int FUN_004c0c70();
    int FUN_004c0d10();
};

class Tags_005016b0 {
public:
    void FUN_005016b0(Class_004c0630 *w, int tag);
};
extern Tags_005016b0 gH_00697c04;

// The colors of a window (at +4).
class Class_Part_004fe560 {
public:
    struct Entry {
        int m_00;
        unsigned m_04;
    };
    Entry *FUN_004fe560(int id);
    int m_00;
};

#if VERSION > 7
#define COLOR_MASK_004fb470 0xfffffff
#else
#define COLOR_MASK_004fb470 0xffffff
#endif

// The drawing surface; it holds the clip rectangle.
class Class_Surface_00696e90 {
public:
    virtual void vf_00();
    virtual void vf_01();
    virtual void vf_02();
    virtual void vf_03();
    virtual void vf_04();
    virtual void vf_05();
    virtual void vf_06();
    virtual void vf_07();
    virtual void vf_08();
    virtual void vf_09();
    virtual void vf_10();
    virtual void vf_11();
    virtual void vf_12();
    virtual void vf_13();
    virtual void vf_14();
    virtual void vf_15();
    virtual void vf_16();
    virtual void vf_17();
    virtual void vf_18();
#if VERSION > 7
    virtual void vf_19();
    virtual void vf_20();
    virtual void vf_21();
    virtual void vf_22();
    virtual void vf_23();
    virtual void vf_24();
    virtual void vf_25();
    virtual void vf_26();
    virtual void vf_27();
    virtual void vf_28();
    virtual void vf_29();
    virtual void vf_30();
    virtual void vf_31();
    virtual void vf_32();
    virtual void vf_33();
    virtual void vf_34();
    virtual void vf_35();
    virtual void vf_36();
    virtual void vf_37();
    virtual void vf_38();
    virtual void vf_39();
    virtual void vf_40();
    virtual void vf_41();
    virtual void SwapClipRect(const Rect_004fa030 *now, Rect_004fa030 *old);
    virtual void SetClip(const Rect_004fa030 *r);
#else
    virtual void SetClip(const Rect_004fa030 *r);
#endif
    char m_04[0x3c];
    Rect_004fa030 m_40;
};
extern Class_Surface_00696e90 *gF_00696e90;
extern Rect_004fa030 gE_00656e08;

#if VERSION >= V1_0_0_26
extern "C" const CYString *__cdecl FUN_004c3410(void *texts, int a, int id);
#else
extern "C" const char *__cdecl FUN_004c3410(void *texts, int a, int id);
#endif
extern "C" int __cdecl FUN_005e8dd2(int ch);
void __cdecl FUN_004d19c0(int left, int top, int right, int bottom, int color);
void __cdecl FUN_004d1b30(int left, int top, int right, int bottom, int a, int b, int c);
inline void Fill(const Rect_004fa030 *r, int color)
{
    FUN_004d19c0(r->left, r->top, r->right, r->bottom, color);
}
inline void Frame(const Rect_004fa030 *r, int a, int b, int c)
{
    FUN_004d1b30(r->left, r->top, r->right, r->bottom, a, b, c);
}
void __cdecl FUN_004d6320(void);
int __cdecl FUN_004d6510(Rect_004fa030 *r);
void __cdecl FUN_004d6370(void);

// The base class of the list control (a window; 0x154 bytes), not identified yet; its slots are named by number.
class Class_004c0c20;
struct Class_004de520_Event;
struct Class_004de520_Reader;
class Class_004e0380;
struct Rect_004de820;
#if VERSION < V1_0_0_26
class RWCString;
typedef RWCString CYString;
#endif
class Class_004e0380 {
public:
    Class_004e0380();
    virtual ~Class_004e0380();
    virtual char FUN_004e0680();
    virtual char FUN_004e02a0();
    virtual char FUN_004dfd90();
    virtual int FUN_004de5a0(int);
#if VERSION >= V1_0_0_26
    virtual class Class_004bd230 *Owner();
    virtual void SetOwner(class Class_004bd230 *w);
#endif
    virtual int FUN_004de650(int);
    virtual int FUN_004de6f0();
    virtual void FUN_004de850(Rect_004de820 *r);
    virtual void FUN_004de8c0(Rect_004de820 *r);
    virtual void FUN_004deab0(Rect_004de820 *);
    virtual char FUN_004dec80();
    virtual char FUN_004deca0();
    virtual char FUN_004dec40();
    virtual char FUN_004dec50();
    virtual int FUN_004dec70();
    virtual char FUN_004dec60();
    virtual char FUN_004dec90();
    virtual int FUN_004debe0();
    virtual int FUN_004dec20();
    virtual void FUN_004dec30(int);
    virtual int FUN_004de7a0(int);
    virtual int FUN_004de7b0();
    virtual int vf_022(int msg, int a, unsigned b);
    virtual bool vf_023();
    virtual int vf_024(int a, int b);
    virtual int vf_025(int a);
    virtual int vf_026(int idx, int type, int value);
    virtual int vf_027(int idx, int type, char *out);
    virtual int vf_028(int x, int y, int *px, int *py);
    virtual void FUN_004dea30(unsigned int);
    virtual void FUN_004deeb0(int idx);
#if VERSION >= V1_0_0_26
    virtual Class_004e0380 *PartAt(int x, int y, int *part, int *dx, int *dy);     // the item under a point
#endif
    virtual void vf_031(int a, int b, int c, int d);
    virtual void vf_032(int a, int b, int c, int d);
    virtual int FUN_004deb50(int, int);
    virtual int FUN_004deba0(int, Rect_004de820 *);
    virtual int FUN_004debc0(int);
    virtual int FUN_004e1160(int code, int a, int b);
    virtual int FUN_004e11a0(int, int, int);
    virtual int vf_038(int a) const;
    virtual int vf_039(int a, Rect_004fa030 *r);
    virtual int vf_040(int a);
    virtual int vf_041();
    virtual int vf_042();
    virtual int vf_043();
    virtual int vf_044();
#if VERSION >= V1_0_0_26
    virtual int SetItemText(int index, const char *text);
#endif
    virtual int vf_045(int a, const Class_004cef40 *p);
    virtual int vf_046(int a);
    virtual int vf_047(int a, int b);
    virtual int vf_048(int a);
    virtual int vf_049(int a, int b);
    virtual int vf_050(int a, int b);
    virtual void FUN_004de820(Rect_004de820 *);
    virtual void FUN_004e0430(Rect_004de820 *);
    virtual void FUN_004defd0(int);
    virtual void FUN_004e0450(int);
    virtual bool FUN_004df000();
    virtual int FUN_004e0470();
    virtual void FUN_004e0a40();
    virtual void FUN_004decb0(int);
    virtual void FUN_004dedc0(unsigned char);
    virtual void FUN_004ded60();
    virtual void FUN_004dee50();
    virtual void FUN_004dee20(Rect_004de820 *);
    virtual int FUN_004df010();
    virtual void FUN_004e0d00();
    virtual char FUN_004df9c0(Rect_004de820 *);
    virtual char FUN_004df960(int, int, char);
    virtual void FUN_004dfeb0(int, int);
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004f0620(CYString *to);        // the text and the name, now as strings too
#endif
    virtual int FUN_v26_004f05b0(char *, int);
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_004f02d0(const CYString *s);
#endif
    virtual void FUN_v26_004f0210(const char *);
    virtual void FUN_004e0e00(int, unsigned char);
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_004f0460(const CYString *s);
#endif
    virtual void FUN_v26_004f0390(const char *);
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004f06b0(CYString *to);
#endif
    virtual int FUN_v26_004f0670(char *, int);
    virtual void FUN_004de5f0(char, char);
    virtual int vf_074();
    virtual void vf_075(int pass);
    virtual void FUN_004dff30(unsigned char);
    virtual void FUN_004df060(int, int);
    virtual void FUN_004df0c0(int);
    virtual void FUN_004e1150(int);
    virtual void FUN_004df100(int);
    virtual int FUN_004de7e0(int);
    virtual int FUN_004de800();
    virtual int FUN_004dee10();
    virtual void FUN_004ded00();
    virtual unsigned int FUN_004dffa0(int);
    virtual char FUN_004dfcf0(char, int *, char);
    virtual int FUN_004dfd20(int, int);
    virtual void FUN_004dfb10(int, int, int);
    virtual int FUN_004dfa40(int, int, int);
    virtual void FUN_004e0220();
    virtual void FUN_004dffd0();
    virtual int FUN_004e0090(int, int, int);
    virtual void FUN_004e00b0(Class_004de520_Event *);
    virtual int FUN_004e01b0(int, int, int, int, int, int);
    virtual char FUN_004e01d0(int, int, int, int, int);
    virtual int FUN_004e0d20(int, int, int);
    virtual bool vf_097(int key);
    virtual void FUN_004df930(int);
    virtual void FUN_004df3d0(int);
    virtual void DrawButton(int, Rect_004de820 *);
    virtual void DrawArrow(int, int, Rect_004de820 *);
    virtual void FUN_004df880(Rect_004de820 *);
    virtual bool FUN_004df8c0(Rect_004de820 *);
    virtual void FUN_004de710(int);
    virtual void FUN_004de740();
    virtual void FUN_004de720(int);
    virtual void FUN_004de750(int);
    virtual void FUN_004de760(int);
    virtual void FUN_004de790();
    virtual void FUN_004de770(int);
    virtual void FUN_004de810(int);
    virtual CYString *FUN_004e0490();
    virtual CYString *FUN_004e04a0();
    virtual void FUN_004e0f70(int, int, int);
    virtual void FUN_004e0f80(int, int, int);
    virtual void FUN_004e1900(unsigned int);
    virtual void FUN_004e1930();
#if VERSION >= V1_0_0_26
    virtual Class_004e0380 *Outermost();
#endif
    virtual char FUN_004e22d0(Class_004e0380 *, Class_004e0380 *);
    virtual void FUN_004e2400(Class_004e0380 *);
    virtual void FUN_004e0fb0(int);
    virtual void FUN_004e1050(int);
    virtual int FUN_004e1070(int);
    virtual void FUN_004e10a0(int);
    virtual int FUN_004e1130();
    virtual int vf_125();
    virtual int vf_126();
    virtual void vf_127(Reader_004fae30 *in, void *texts);
    virtual char FUN_004e21f0(Class_004de520_Reader *, int);
    virtual char FUN_004e3320(int, int);
    virtual char FUN_004e3050(int);
    virtual void FUN_004e2480(Class_004c0c20 *);
    virtual void vf_132(Class_004c0630 *w);
#if VERSION >= V1_0_0_26
    virtual void SetParent(Class_004e0380 *w);
#endif
    virtual void vf_133(class Class_004f9b30 *owner);
    virtual int Notify(int a, int b, int mode);
    // Small wrappers of the window messages this control sends itself.
    void Redraw() { FUN_004e1160(8, 0, 0); }
    void UpdateScroll() { FUN_004e1160(0x32, 0, 0); }
    int GetCount() { return FUN_004e1160(0x18, 0, 0); }
    int GetRowHeight() { return FUN_004e1160(0x17, 0, 0); }
#if VERSION > 8
    int GetColWidth();
    int GetColumns();
    void Tell19(int a, int b);
#if PROGRAM_OF_9 == 2
    void Tell56(int a, int b);
#endif
#else
    int GetColWidth() { return FUN_004e1160(0x1a, 0, 0); }
    int GetColumns() { return FUN_004e1160(0x1e, 0, 0); }
#endif
    int GetPageSize() { return FUN_004e1160(0x33, 0, 0); }
#if VERSION > 8
    __declspec(noinline) int SetCurrent_v1522(int i, int a) { return FUN_004e1160(0x1b, i, a); }    // FITTED: called, not in line
#endif
    Class_004e0380 &FUN_004e0760(const Class_004e0380 &o);
    int FUN_004de520(int a, int b);
    void FUN_004e1940(Reader_004fae30 *in, void *texts);
    
    
    Class_Part_004fe560 m_04;
    char m_08[0x1c];
    int m_24;
    int m_28;
    char m_2c[0xc];
    unsigned m_38;
    char m_3c[0x14];
    int m_50;
    int m_54;
    int m_58;
    char m_5c[8];
    int m_64;
    char m_68[0x34];
    Class_004e0380 *m_9c;
    char m_a0[0x20];
    int m_c0;
    unsigned m_c4;
    int m_c8;
    Class_004dced0 m_cc;
    char m_138[0x1c];
};


#if VERSION > 8       // (the same)
struct Part_v1522_006c9690 {
    int GetRowHeight();
};
#define Redraw() FUN_004e1160(8, 0, 0)
#define GetCount() FUN_004e1160(0x18, 0, 0)
#define GetRowHeight() FUN_004e1160(0x17, 0, 0)
// Moves the list to an item: a control's function under another file's name for the class (0046d820).
class Class_004bc2e0 {
public:
    void ScrollTo(int i, int a);
};
// The size of a page, the count and the rows, the same way.
class Class_Control {
public:
    int FUN_v1522_004a4190(int a);
    int FUN_v1522_004a4170();
};
#endif

class Class_004f97d0;

// The owner that makes a list control (the control's slot 133 takes the owner).
class Class_004f9b30 {
public:
    Class_004f97d0 *FUN_004f9b30();
};

#if AUTOMENU_10
enum { kItemListBytes = sizeof(std::list<Class_004f9380 *>) };      // (FITTED: the list's class needed before its base in Rogue Wave's)
#endif
class Class_004f97d0 : public Class_004e0380 {
public:
    Class_004f97d0(int a, int b);
    Class_004f97d0(const void *a, int b);
    Class_004f97d0();
    virtual ~Class_004f97d0();
    // The items: a list of values that are pointers in 2018 (its base's constructor is written out in Rogue Wave's header, the pointer list's is not, and the order of the functions shows it).
#if VERSION > 8
    typedef RWTValDlist<Class_004f9380 *>::iterator Iter;
    typedef RWTValDlist<Class_004f9380 *>::const_iterator CIter;
#else
    typedef RWTPtrDlist<Class_004f9380>::iterator Iter;
    typedef RWTPtrDlist<Class_004f9380>::const_iterator CIter;
#endif
    Class_004f9380 *GetItem(int i);
#if VERSION > 7
    // The same as GetItem, past the list's own members.
    Class_004f9380 *ItemAt(int i)
    {
        Iter it;
        it = Begin();
#if VERSION > 8
        for (; it != m_154.end() && i >= 0; i--) {
#else
        for (; it != m_154.std().end() && i >= 0; i--) {
#endif
            if (i == 0)
                return *it;
            ++it;
        }
        return 0;
    }
#endif
    Iter Nth(int i);
#if VERSION > 7
    // The same as Nth, by the list's own end (The forms below are FITTED: the inliner's levels ask for two such functions).
    Iter Seek(int i)
    {
        Iter it;
        it = Begin();
        for (; it != m_154.end() && i >= 0; i--) {
            if (i == 0)
                break;
            ++it;
        }
        return it;
    }
    int Remove(int idx)
    {
        int ok = FUN_004fab50(idx);
        Redraw();
#if VERSION > 8
        FUN_004e1160(0x32, 0, 0);
#else
        UpdateScroll();
#endif
        return ok;
    }
#endif
#if VERSION <= 8
    void Append(Class_004f9380 *const &item) { RWTPtrDlist<Class_004f9380> &l = m_154; l.std().insert(l.end(), item); }
#endif
    int FUN_004fab50(int idx);
    int FUN_004facf0(int idx, int type, char *out);
#if VERSION > 8
    int FirstText_v1522(int idx, char *out);
#endif
    int FUN_004fa980(int idx, const Class_004cef40 *text);
    int FUN_004fac10(int idx, int type, int value);
#if VERSION >= V1_0_0_26
    virtual int SetItemText(int idx, const char *text);
#endif
    int FUN_004fa370(int a);
    int GetItemState(const Class_004f9380 *item)
    {
        int state = FUN_004de6f0();
        if (state != 2)
            state = item->GetFlags() & 1;
        return state;
    }
    bool CanSelect(int i) { return FUN_004e1160(0x3a, i, 0) != 0; }
    void OnSelect(int i, int on) { FUN_004e1160(0x3b, i, on); }
    int IndexOf(const Class_004f9380 *p);
    void operator=(const Class_004f97d0 &o);
    Iter Begin();
    Iter End();
    virtual int vf_022(int msg, int a, unsigned b);
    virtual int vf_024(int idx, int text);
    virtual int vf_025(int a);
    virtual int vf_026(int idx, int type, int value);
    virtual int vf_028(int x, int y, int *px, int *py);
    virtual int vf_027(int idx, int type, char *out);
    virtual void vf_031(int idx, int a, int b, int c);
    virtual void vf_032(int idx, int a, int b, int c);
    virtual int vf_038(int a) const;
    virtual int vf_039(int a, Rect_004fa030 *r);
    virtual int vf_040(int a);
    virtual int vf_045(int a, const Class_004cef40 *p);
    virtual int vf_046(int a);
    virtual int vf_047(int a, int b);
    // FUNCTION 0x004f9860
    virtual int vf_048(int a)
    {
        return FUN_004e1160(0x21, a, 1);
    }
    virtual bool vf_023();
    virtual int vf_041();
    virtual int vf_042();
    virtual int vf_043();
    virtual int vf_044();
    virtual int vf_049(int idx, int rect);
    virtual int vf_050(int idx, int rect);
    virtual void vf_075(int pass);
    virtual bool vf_097(int key);
    virtual void vf_127(Reader_004fae30 *in, void *texts);
    virtual void vf_132(Class_004c0630 *w);
    virtual int Notify(int a, int b, int mode);
#if VERSION > 8
    RWTValDlist<Class_004f9380 *> m_154;
#else
    RWTPtrDlist<Class_004f9380> m_154;
#endif
};

#if VERSION > 8
#include "common/through.h"
#endif

#if VERSION > 8
#if PROGRAM_OF_9 == 2
// Two small functions that nothing calls; of which class is NOT KNOWN (FITTED).
struct Part_v902_00568900 {
    int Get18() const;
    int Get1c() const;
    char m_00[0x18];
    int m_18;
    int m_1c;
};
// FUNCTION v902 0x00568900
int Part_v902_00568900::Get18() const { return m_18; }

// FUNCTION v902 0x00568910
int Part_v902_00568900::Get1c() const { return m_1c; }
#endif

// FUNCTION v1522 0x006ccb60
int Class_004de520::GetColWidth() { return FUN_004e1160(0x1a, 0, 0); }

// FUNCTION v1522 0x006ccb80
int Class_004de520::GetColumns() { return FUN_004e1160(0x1e, 0, 0); }

// (messages 0x19 and 0x56 to the control; what they do: NOT KNOWN)
// FUNCTION v1522 0x006ccba0
void Class_004de520::Tell19(int a, int b) { FUN_004e1160(0x19, a, b); }

#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x00568980
void Class_004de520::Tell56(int a, int b) { FUN_004e1160(0x56, a, b); }
#endif

// The list's item.
// FUNCTION v1522 0x006ccbc0
int Class_004f9380::GetData() const { return m_00; }

// FUNCTION v1522 0x006ccbd0
void Class_004f9380::SetData(int v) { m_00 = v; }

// FUNCTION v1522 0x006ccbe0
unsigned Class_004f9380::GetFlags() const { return m_04; }

// FUNCTION v1522 0x006ccbf0
void Class_004f9380::SetFlag(int f) { m_04 |= f; }

// FUNCTION v1522 0x006ccc00
void Class_004f9380::ClearFlag(int f) { m_04 &= ~f; }

// FUNCTION v1522 0x006ccc10
void Class_004f9380::Turn(int f) { m_04 ^= f; }

// FUNCTION v1522 0x006ccc20
Class_004cef40 *Class_004f9380::GetText() const { return m_08; }

// FUNCTION v1522 0x006ccc30
const CYString *Class_004f9380::GetTip() const { return m_0c; }

#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x00568a20
int Class_004f9380::IconBits(int mask) const { return m_10.m_14 & mask; }
#endif

// FUNCTION v1522 0x006ccc40
int Class_004f9380::Frame() const
{
    return m_10.m_18;
}

#if PROGRAM_OF_9 == 2
inline void Class_004cef40::SetRect(const Rect_004ced30 &r)
{
    if (0) delete this;         // (FITTED: a delete read here has no code, and the deleting destructor stands behind the function above)
    *(Rect_004ced30 *)&m_04 = r;
}
#endif
#endif

#if VERSION > 8
// Two small functions of 2018 that nothing calls; the names are ours, the place in the text is by their order (FITTED).
struct Part_v1522_006cd520 {
    Part_v1522_006cd520 *Get();
};
// FUNCTION v1522 0x006cd520
Part_v1522_006cd520 *Part_v1522_006cd520::Get()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    return this;
}
struct Part_v1522_006cd530 {
    bool Is() const;
    char m_00_[0xc];
    int *m_0c;
    int *m_10;
};
// FUNCTION v1522 0x006cd530
bool Part_v1522_006cd530::Is() const
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    return m_10 - m_0c == 0;
}
#endif

// FUNCTION 0x004f9380
Class_004f9380::Class_004f9380(const Class_004cef40 *p)
    : m_00(0), m_04(0), m_08(0), m_0c(0)
{
    if (p)
        SetA(p);
}

// FUNCTION 0x004f9420
Class_004f9380::Class_004f9380(const Class_004f9380 &p)
{
    FUN_004f9630(p);
}

#if VERSION <= 8
// FUNCTION 0x004f9470
Class_004f9380::~Class_004f9380()
{
    Class_004cef40 *p = m_08;
    if (p)
        delete p;
#if VERSION >= V1_0_0_26
    delete m_0c;
#else
    FUN_004b9b50()->Release(&m_0c);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f94e0
#if VERSION >= V1_0_0_26
const CYString *Class_004f9380::GetFirst()
#else
const char *Class_004f9380::GetFirst()
#endif
{
    if (m_08)
#if VERSION >= V1_0_0_26
        return (const CYString *)m_08->m_00;
#else
        return m_08->m_00;
#endif
    return 0;
}
#endif

// FUNCTION 0x004f94f0
void Class_004f9380::SetA(const Class_004cef40 *p)
{
    if (!m_08)
        m_08 = new Class_004cef40;
    if (m_08)
        m_08->FUN_004cf9a0(p);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0050b660
void Class_004f9380::FUN_v26_0050b660(const char *s)
{
    if (!m_08)
        m_08 = new Class_004cef40;
    if (m_08)
        m_08->FUN_004cfa50(s);
}
#endif

// FUNCTION 0x004f9570
void Class_004f9380::SetB(const Class_004cef40 *p)
{
    if (!m_08)
        m_08 = new Class_004cef40;
    if (m_08)
        m_08->FUN_004cfc30(p);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0050b760
void Class_004f9380::FUN_v26_0050b760(const char *s)
{
    if (!m_08)
        m_08 = new Class_004cef40;
    if (m_08)
        m_08->FUN_v26_004dbe50(s);
}

#if VERSION > 8
// FUNCTION 0x004f9cb0
int Class_004f97d0::vf_022(int msg, int a, unsigned b)
{
    switch (msg) {
    case 0x1b:
        return Notify(a, a, 5);
    case 0x1c:
        return Notify(b & 0xffff, b >> 16, a);
    }
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x004f9d60
bool Class_004f97d0::vf_023()
{
    return true;
}
#endif

#if VERSION > 8
// FUNCTION 0x004fa370
int Class_004f97d0::FUN_004fa370(int a)
{
    Class_004e0380 *w = m_9c;
    if (w && w->m_28 == 9) {
        w->m_9c = 0;
        Info_004fa370 s;
        if (a) {
            s.m_08 = 0;
            int hi = GetCount();
            int cx = hi - (FUN_004e1160(0x33, 0, 0));
            s.m_0c = cx;
            if (cx < s.m_08)
                s.m_0c = s.m_08;
            s.m_10 = 2;
            s.m_04 = 0;
            s.m_00 = 0xf;
            m_9c->FUN_004e1160(0x29, 0, (int)&s);
        } else {
            m_9c->FUN_004e1160(0x28, 0, (int)&s);
            s.m_00 = 0xf;
            s.m_08 = 0;
            int hi = GetCount();
            int cx = hi - (FUN_004e1160(0x33, 0, 0));
            s.m_0c = cx;
            if (cx < s.m_08)
                s.m_0c = s.m_08;
            s.m_04 = m_64;
            m_9c->FUN_004e1160(0x29, 0, (int)&s);
        }
        if (m_9c->m_9c == 0)
            m_9c->m_9c = this;
        return 1;
    }
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x004fa530
int Class_004f97d0::vf_046(int a)
{
    Rect_004fa030 r;
    int n = 0;
    FUN_004de8c0((Rect_004de820 *)&r);
    if (a == 0) {
        int h = GetRowHeight();
        if (h != 0) {
            int size = r.bottom - r.top;
            n = size / h;
            if (size % h != 0)
                n++;
        }
    } else {
        int w = GetColWidth();
        if (w != 0) {
            int unit = GetColumns();
            int size = r.right - r.left;
            n = size / (unit * w);
            if (size % (unit * w) != 0)
                n++;
        }
    }
    return n;
}
#endif

#if VERSION > 8
// FUNCTION 0x004fa830
int Class_004f97d0::vf_047(int mode, int idx)
{
    int h = GetRowHeight();
    int w = GetColWidth();
    int cols = GetColumns();
    int total = GetCount();
    Rect_004fa030 r;
    FUN_004de8c0((Rect_004de820 *)&r);
    int rows = 0;
    if (h != 0) {
        rows = (r.bottom - r.top) / h;
        if ((r.bottom - r.top) % h != 0)
            rows++;
    }
    int vis = rows * cols;
    if (mode == 3)
        idx *= vis;
    if (mode == 3 || mode == 2)
        idx += m_64;
    if (vis + idx > total) {
        mode = 1;
        idx = total - vis;
    }
    if (idx < 0) {
        idx = 0;
        mode = 1;
    }
    if (mode == 1) {
        if (m_64 != idx) {
            m_64 = idx;
            Redraw();
        }
    } else if (idx < m_64) {
        m_64 = idx;
        Redraw();
    } else if (idx >= m_64 + vis) {
        m_64 = idx - vis + 1;
        Redraw();
    }
    FUN_004e1160(0x32, 0, 0);
    return m_64;
}
#endif

#if VERSION > 8
// FUNCTION 0x004fb1b0
int Class_004f97d0::vf_041()
{
    int v = m_50;
    if (v == 0) {
        Class_Sub_004fb1b0 *sub = (Class_Sub_004fb1b0 *)FUN_004de7b0();
        if (sub) {
            Info_004fb1b0 info;
            sub->GetInfo(&info);
            return info.m_04 + info.m_06 + 4;
        }
    }
    return v;
}
#endif

#if VERSION > 8
// FUNCTION 0x004fb1f0
int Class_004f97d0::vf_042()
{
    if (m_54)
        return m_54;
    return m_24;
}
#endif

#if VERSION > 8
// FUNCTION 0x004f9470
Class_004f9380::~Class_004f9380()
{
    Class_004cef40 *p = m_08;
#if PROGRAM_OF_9 == 2
    delete p;
#else
    if (p) {            // (written out: `delete p` would leave a deleting destructor here that the program has nowhere)
        p->Class_004cef40::~Class_004cef40();
        operator delete(p);
    }
#endif
    delete m_0c;
}
#endif

#if VERSION > 8
// FUNCTION 0x004f94e0
const CYString *Class_004f9380::GetFirst()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (m_08)
        return (const CYString *)m_08->m_00;
    return 0;
}
#endif

// FUNCTION v26 0x0050b7e0
void Class_004f9380::FUN_v26_0050b7e0(const char *s)
{
    if (s) {
        if (!m_0c)
            m_0c = new CYString(s);
        else
            *m_0c = s;
    } else {
        delete m_0c;
        m_0c = 0;
    }
}

// FUNCTION v26 0x0050b8b0
void Class_004f9380::FUN_v26_0050b8b0(const CYString *s)
{
    if (s) {
        if (!m_0c)
            m_0c = new CYString(*s);
        else
            *m_0c = *s;
    } else {
        delete m_0c;
        m_0c = 0;
    }
}
#else
// FUNCTION 0x004f95f0
void Class_004f9380::SetHandle(int h)
{
    Class_Mgr_004b9b50 *mgr = FUN_004b9b50();
    mgr->Release(&m_0c);
    if (h)
        m_0c = FUN_004b9b50()->AddRef(h, 0);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f9630
void Class_004f9380::FUN_004f9630(const Class_004f9380 &p)
{
    m_00 = p.m_00;
    m_04 = p.m_04;
    if (p.m_08 != 0)
        m_08 = new Class_004cef40(*p.m_08);
    else
        m_08 = 0;
    if (p.m_0c)
#if VERSION >= V1_0_0_26
        FUN_v26_0050b8b0(p.m_0c);
#else
        SetHandle(p.m_0c);
#endif
    else
        m_0c = 0;
#if VERSION > 7
    m_10.FUN_004dd0b0(&p.m_10);
#else
    m_10.FUN_004dd0b0(&Class_004dced0(p.m_10));
#endif
    m_10.FUN_004dd950();
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f97b0
Class_004f9380 &Class_004f9380::operator=(const Class_004f9380 &p)
{
    FUN_004f9630(p);
    return *this;
}
#endif

// FUNCTION 0x004f97d0
Class_004f97d0::Class_004f97d0(int a, int b)
{
    m_28 = 6;
    Class_004e0380::FUN_004e21f0((Class_004de520_Reader *)a, b);
}

// FUNCTION 0x004f98f0
Class_004f97d0::Class_004f97d0(const void *a, int b)
{
    m_28 = 6;
    Class_004e0380::FUN_004e3320((int)a, b);
}

// FUNCTION 0x004f9980
Class_004f97d0::Class_004f97d0()
{
    m_28 = 6;
}

// FUNCTION 0x004f9a00
Class_004f97d0::~Class_004f97d0()
{
    while (GetItem(0))
        vf_025(0);
}

// FUNCTION 0x004f9b30
Class_004f97d0 *Class_004f9b30::FUN_004f9b30()
{
    Class_004f97d0 *p = new Class_004f97d0;
    p->vf_133(this);
    return p;
}

// FUNCTION 0x004f9be0
void Class_004f97d0::operator=(const Class_004f97d0 &o)
{
    FUN_004e0760(o);
    m_154 = o.m_154;
}

#if VERSION <= 8
// FUNCTION 0x004f9cb0
int Class_004f97d0::vf_022(int msg, int a, unsigned b)
{
    switch (msg) {
    case 0x1b:
        return Notify(a, a, 5);
    case 0x1c:
        return Notify(b & 0xffff, b >> 16, a);
    }
    return 0;
}
#endif

// FUNCTION 0x004f9d00
int Class_004f97d0::vf_040(int a)
{
    if (FUN_004de6f0() != 2) {
#if VERSION > 7
#if VERSION > 8
        Class_004f9380 *item = GetItem(a);
#else
        Class_004f9380 *item = ItemAt(a);
#endif
#else
        Class_004f9380 *item = GetItem(a);
#endif
        if (item) {
            unsigned f = item->GetFlags();
            if (!(f & 0xc)) {
                if ((unsigned char)f & 1)
                    return 1;
                return 0;
            }
        }
    }
    return 2;
}

#if VERSION <= 8
// FUNCTION 0x004f9d60
bool Class_004f97d0::vf_023()
{
    return true;
}
#endif

// FUNCTION 0x004f9d70
int Class_004f97d0::vf_024(int idx, int text)
{
    int i = FUN_004fa980(idx, (const Class_004cef40 *)text);
    if (i != -1) {
        Redraw();
#if VERSION > 8
        FUN_004e1160(0x32, 0, 0);
#else
        UpdateScroll();
#endif
        return i;
    }
    return -1;
}

// FUNCTION 0x004f9dc0
#if VERSION > 8
#if VERSION > 8
__declspec(noinline) int Class_004f97d0::vf_025(int idx)
#else
int Class_004f97d0::vf_025(int idx)
#endif
{
#if VERSION > 8
    int ok = FUN_004fab50(idx);
    if (GetCount() <= m_64)
        m_64 = GetCount() - 1 < 0 ? 0 : GetCount() - 1;
    Redraw();
    FUN_004e1160(0x32, 0, 0);
    return ok;
#elif VERSION > 7
    return Remove(idx);
#else
    int ok = FUN_004fab50(idx);
    Redraw();
    UpdateScroll();
    return ok;
#endif
#else
#if VERSION > 8
__declspec(noinline) int Class_004f97d0::vf_025(int idx)
#else
int Class_004f97d0::vf_025(int idx)
#endif
{
#if VERSION > 7
    return Remove(idx);
#else
    int ok = FUN_004fab50(idx);
    Redraw();
    UpdateScroll();
    return ok;
#endif
#endif
}

// FUNCTION 0x004f9e90
#if VERSION > 7
inline
#endif
Class_004f97d0::Iter Class_004f97d0::Begin()
{
    return m_154.begin();
}

// FUNCTION 0x004f9eb0
#if VERSION > 7
inline
#endif
Class_004f97d0::Iter Class_004f97d0::End()
{
    return m_154.end();
}

// FUNCTION 0x004f9ec0
int Class_004f97d0::vf_026(int idx, int type, int value)
{
    int ok = FUN_004fac10(idx, type, value);
#if VERSION > 8
    FUN_004e1160(0x32, 0, 0);
#else
    UpdateScroll();
#endif
    Redraw();
    return ok;
}

// FUNCTION 0x004f9fd0
int Class_004f97d0::vf_027(int idx, int type, char *out)
{
    return FUN_004facf0(idx, type, out);
}

// FUNCTION 0x004f9ff0
int Class_004f97d0::vf_045(int a, const Class_004cef40 *p)
{
    Class_004f9380 *item = GetItem(a);
    if (item) {
        item->SetB(p);
        return 1;
    }
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0050c300
int Class_004f97d0::SetItemText(int idx, const char *text)
{
    Class_004f9380 *item = GetItem(idx);
    if (item) {
        item->FUN_v26_0050b760(text);
        return 1;
    }
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x004f9630
void Class_004f9380::FUN_004f9630(const Class_004f9380 &p)
{
    m_00 = p.m_00;
    m_04 = p.m_04;
    if (p.m_08 != 0)
        m_08 = new Class_004cef40(*p.m_08);
    else
        m_08 = 0;
    if (p.m_0c)
        FUN_v26_0050b8b0(p.m_0c);
    else
        m_0c = 0;
    m_10.FUN_004dd0b0(&p.m_10);
    m_10.FUN_004dd950();
}
#endif

#if VERSION > 8
// FUNCTION 0x004f97b0
Class_004f9380 &Class_004f9380::operator=(const Class_004f9380 &p)
{
    FUN_004f9630(p);
    return *this;
}
#endif

// FUNCTION 0x004fa030
int Class_004f97d0::vf_039(int idx, Rect_004fa030 *r)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (idx >= m_64 && idx < GetCount()) {
        int h = GetRowHeight();
        int w = GetColWidth();
        int cols = GetColumns();
        idx -= m_64;
        int row = idx / cols;
        int col = idx % cols;
        r->top = row * h;
        r->left = col * w;
        r->bottom = r->top + h;
        r->right = r->left + w;
        Rect_004fa030 a, b;
        FUN_004de850((Rect_004de820 *)&a);
        FUN_004de8c0((Rect_004de820 *)&b);
#if VERSION > 8
        { int dy = -a.top; int dx = -a.left; b.left += dx; b.right += dx; b.top += dy; b.bottom += dy; }
#else
        b.Offset(-a.left, -a.top);
#endif
#if VERSION > 8
        { int dy = b.top; int dx = b.left; r->left += dx; r->right += dx; r->top += dy; r->bottom += dy; }
#else
        r->Offset(b.left, b.top);
#endif
        return FUN_004cedd0(r, &b);
    }
    r->left = r->right = 0;
    r->top = r->bottom = 0;
    return 0;
}

// FUNCTION 0x004fa170
int Class_004f97d0::vf_028(int x, int y, int *px, int *py)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    int h = GetRowHeight();
    int w = GetColWidth();
    int cols = GetColumns();
    int total = GetCount();
    Rect_004fa030 r;
    FUN_004de8c0((Rect_004de820 *)&r);
    Rect_004fa030 cell = r;
    cell.bottom = cell.top + h;
    for (int i = m_64; i < total && cell.top < r.bottom; i++) {
        cell.left = r.left;
        cell.right = r.right;
        for (int c = 0; c < cols; c++) {
#if VERSION > 8
            if ((x >= cell.left && x < cell.right && y >= cell.top && y < cell.bottom)) {
#else
            if (cell.Contains(x, y)) {
#endif
                if (px)
                    *px = x - cell.left;
                if (py)
                    *py = y - cell.top;
                return i;
            }
#if VERSION > 8
            { int dy = h; int dx = w; cell.left += dx; cell.right += dx; cell.top += dy; cell.bottom += dy; }
#else
            cell.Offset(w, h);
#endif
        }
    }
    return -1;
}

// FUNCTION 0x004fa2b0
void Class_004f97d0::vf_031(int idx, int a, int b, int c)
{
    Class_004f9380 *item = GetItem(idx);
    if (item)
#if VERSION > 8
        if (item->m_08) item->m_08->FUN_004cfe70(a, b, c);
#else
        item->FUN_004cfe70(a, b, c);
#endif
}

// FUNCTION 0x004fa310
void Class_004f97d0::vf_032(int idx, int a, int b, int c)
{
    Class_004f9380 *item = GetItem(idx);
    if (item)
#if VERSION > 8
        if (item->m_08) item->m_08->FUN_004cff80(a, b, c);
#else
        item->FUN_004cff80(a, b, c);
#endif
}

#if VERSION <= 8
// FUNCTION 0x004fa370
int Class_004f97d0::FUN_004fa370(int a)
{
    Class_004e0380 *w = m_9c;
    if (w && w->m_28 == 9) {
        w->m_9c = 0;
        Info_004fa370 s;
        if (a) {
            s.m_08 = 0;
            int hi = GetCount();
#if VERSION > 8
            int cx = hi - (FUN_004e1160(0x33, 0, 0));
#else
            int cx = hi - GetPageSize();
#endif
            s.m_0c = cx;
            if (cx < s.m_08)
                s.m_0c = s.m_08;
            s.m_10 = 2;
            s.m_04 = 0;
            s.m_00 = 0xf;
            m_9c->FUN_004e1160(0x29, 0, (int)&s);
        } else {
            m_9c->FUN_004e1160(0x28, 0, (int)&s);
            s.m_00 = 0xf;
            s.m_08 = 0;
            int hi = GetCount();
#if VERSION > 8
            int cx = hi - (FUN_004e1160(0x33, 0, 0));
#else
            int cx = hi - GetPageSize();
#endif
            s.m_0c = cx;
            if (cx < s.m_08)
                s.m_0c = s.m_08;
            s.m_04 = m_64;
            m_9c->FUN_004e1160(0x29, 0, (int)&s);
        }
        if (m_9c->m_9c == 0)
            m_9c->m_9c = this;
        return 1;
    }
    return 0;
}
#endif

// FUNCTION 0x004fa4a0
int Class_004f97d0::vf_038(int a) const
{
    Iter it = ((Class_004f97d0 *)this)->Nth(a);
    for (; it != ((Class_004f97d0 *)this)->m_154.end(); ++it, a++) {
        if ((*it)->IsChecked())
            return a;
    }
    return -1;
}

#if VERSION <= 8
// FUNCTION 0x004fa530
int Class_004f97d0::vf_046(int a)
{
    Rect_004fa030 r;
#if VERSION >= V1_0_0_26
    int n = 0;
    FUN_004de8c0((Rect_004de820 *)&r);
    if (a == 0) {
        int h = GetRowHeight();
        if (h != 0) {
            int size = r.bottom - r.top;
            n = size / h;
            if (size % h != 0)
                n++;
        }
    } else {
        int w = GetColWidth();
        if (w != 0) {
            int unit = GetColumns();
            int size = r.right - r.left;
            n = size / (unit * w);
            if (size % (unit * w) != 0)
                n++;
        }
    }
    return n;
#else
    FUN_004de8c0((Rect_004de820 *)&r);
    if (a == 0) {
        int h = GetRowHeight();
        int n = (r.bottom - r.top) / h;
        if ((r.bottom - r.top) % h != 0)
            n++;
        return n;
    }
    int w = GetColWidth();
    int cols = GetColumns();
    int n = (r.right - r.left) / (cols * w);
    if ((r.right - r.left) % (cols * w) != 0)
        n++;
    return n;
#endif
}
#endif

#if VERSION > 7
extern "C" unsigned short __cdecl towupper(unsigned short c);
#if VERSION > 8
inline CYChar CYChar::toUpper() const
{
    if (wide & 0xff00)
        return CYChar((unsigned short)towupper(wide));
    return CYChar((unsigned short)(unsigned char)FUN_005e8dd2(wide));
}
#endif
#if VERSION <= 8
inline CYChar UpperOf(unsigned short c)
{
    if (c & 0xff00)
        return towupper(c);
    return (unsigned char)FUN_005e8dd2(c);
}
#endif
#endif

// FUNCTION 0x004fa5d0
bool Class_004f97d0::vf_097(int key)
{
    if (!FUN_004dec80()) {
        key = FUN_004e1160(0x30, key, 0);
        if (key) {
            int count = GetCount();
            int cur = FUN_004e1160(0x22, 0, 0);
            int next = cur + 1;
            int i = next;
#if VERSION > 7
            for (int pass = 2; pass > 0; pass--) {
#if VERSION > 8
                CYChar want = CYChar((unsigned short)key).toUpper();
#else
                CYChar want = UpperOf(key);
#endif
                while (i < count) {
                    CYString text;
                    FUN_004e1160(0x5f, i, (int)&text);
#if VERSION > 8
                    if (text.length() != 0 && text.at(0).toUpper() == want) {
#else
                    if (text.length() != 0 && UpperOf(text.at(0)) == want) {
#endif
                        FUN_004e1160(0x1b, i, 0);
                        FUN_004e1160(0x21, i, 0);
                        return true;
                    }
                    i++;
                }
                i = 0;
            }
#else
            char text[0x100];
            for (int pass = 2; pass > 0; pass--) {
                for (; i < count; i++) {
                    int len = FUN_004e1160(0x35, i, 0);
                    if (len < 0x100 && len != 0) {
                        FUN_004e1160(0x35, i, (int)text);
                        if (FUN_005e8dd2(text[0]) == FUN_005e8dd2(key)) {
                            FUN_004e1160(0x1b, i, 0);
                            FUN_004e1160(0x21, i, 0);
                            return true;
                        }
                    }
                }
                i = 0;
            }
#endif
            switch (key) {
#if VERSION > 7
            case 0xe008:
#else
            case 0x8008:
#endif
                if (cur >= 1) {
                    i = cur - 1;
#if VERSION > 8
                    SetCurrent_v1522(i, 0);
                    ((Class_004bc2e0 *)this)->ScrollTo(i, 0);
                }
                return true;
#if VERSION > 7
            case 0xe004:
#else
            case 0x8004:
#endif
                if (cur < count - 1) {
                    SetCurrent_v1522(next, 0);
                    ((Class_004bc2e0 *)this)->ScrollTo(next, 0);
                }
                return true;
#if VERSION > 7
            case 0xe001:
#else
            case 0x8001:
#endif
                FUN_004e1160(0x21, -1, 3);
                SetCurrent_v1522(m_64, 0);
                return true;
#if VERSION > 7
            case 0xe003: {
#else
            case 0x8003: {
#endif
                FUN_004e1160(0x21, 1, 3);
                int last = m_64 + ((Class_Control *)this)->FUN_v1522_004a4190(0) - 1;
                if (last >= count)
                    last = count - 1;
                if (last < 0)
                    last = 0;
                SetCurrent_v1522(last, 0);
#else
                    FUN_004e1160(0x1b, i, 0);
                    FUN_004e1160(0x21, i, 0);
                }
                return true;
#if VERSION > 7
            case 0xe004:
#else
            case 0x8004:
#endif
                if (cur < count - 1) {
                    FUN_004e1160(0x1b, next, 0);
                    FUN_004e1160(0x21, next, 0);
                }
                return true;
#if VERSION > 7
            case 0xe001:
#else
            case 0x8001:
#endif
                FUN_004e1160(0x21, -1, 3);
                FUN_004e1160(0x1b, m_64, 0);
                return true;
#if VERSION > 7
            case 0xe003: {
#else
            case 0x8003: {
#endif
                FUN_004e1160(0x21, 1, 3);
                int last = m_64 + GetPageSize() - 1;
                if (last >= count)
                    last = count - 1;
                if (last < 0)
                    last = 0;
                FUN_004e1160(0x1b, last, 0);
#endif
                return true;
            }
#if VERSION > 7
            case 0xe007:
#else
            case 0x8007:
#endif
                FUN_004e1160(0x21, 0, 0);
                return true;
#if VERSION > 7
            case 0xe005:
#else
            case 0x8005:
#endif
                FUN_004e1160(0x21, 0x7fff, 0);
                return true;
            }
        }
    }
    return false;
}

#if VERSION <= 8
// FUNCTION 0x004fa830
int Class_004f97d0::vf_047(int mode, int idx)
{
    int h = GetRowHeight();
    int w = GetColWidth();
    int cols = GetColumns();
    int total = GetCount();
    Rect_004fa030 r;
    FUN_004de8c0((Rect_004de820 *)&r);
#if VERSION >= V1_0_0_26
    int rows = 0;
    if (h != 0) {
        rows = (r.bottom - r.top) / h;
        if ((r.bottom - r.top) % h != 0)
            rows++;
    }
#else
    int rows = (r.bottom - r.top) / h;
    if ((r.bottom - r.top) % h != 0)
        rows++;
#endif
    int vis = rows * cols;
    if (mode == 3)
        idx *= vis;
    if (mode == 3 || mode == 2)
        idx += m_64;
    if (vis + idx > total) {
#if VERSION > 8
        mode = 1;
        idx = total - vis;
#else
        idx = total - vis;
        mode = 1;
#endif
    }
    if (idx < 0) {
        idx = 0;
        mode = 1;
    }
    if (mode == 1) {
        if (m_64 != idx) {
            m_64 = idx;
            Redraw();
        }
    } else if (idx < m_64) {
        m_64 = idx;
        Redraw();
    } else if (idx >= m_64 + vis) {
        m_64 = idx - vis + 1;
        Redraw();
    }
#if VERSION > 8
    FUN_004e1160(0x32, 0, 0);
#else
    UpdateScroll();
#endif
    return m_64;
}
#endif

// FUNCTION 0x004fa950
int Class_004f97d0::IndexOf(const Class_004f9380 *p)
{
    int i = 0;
#if VERSION > 7
    Iter it;
    it = Begin();
#else
    Iter it = Begin();
#endif
    while (it != End()) {
        if (*it == p)
            return i;
#if VERSION > 8
        i++;
        ++it;
#else
        ++it;
        i++;
#endif
    }
    return -1;
}

// FUNCTION 0x004fa980
int Class_004f97d0::FUN_004fa980(int idx, const Class_004cef40 *text)
{
    Class_004f9380 *item = new Class_004f9380(text);
    if (idx >= 0) {
#if VERSION > 7
#if VERSION > 8
        Iter it = Nth(idx);
#else
        Iter it = Seek(idx);
#endif
#else
        Iter it = Nth(idx);
#endif
        if (it != End())
            m_154.std().insert(it, item);
        else
#if VERSION > 8
            m_154.append(item);
#else
            Append(item);
#endif
    } else {
#if VERSION > 8
        m_154.append(item);
#else
        Append(item);
#endif
    }
    return IndexOf(item);
}

// FUNCTION 0x004fab50
int Class_004f97d0::FUN_004fab50(int idx)
{
    Iter it = Nth(idx);
    if (it != End()) {
        Class_004f9380 *item = *it;
        m_154.std().erase(it);
        delete item;
    }
    return 1;
}

// FUNCTION 0x004fac10
int Class_004f97d0::FUN_004fac10(int idx, int type, int value)
{
    Class_004f9380 *item = GetItem(idx);
    if (item) {
        switch (type) {
        case 0:
            item->SetA((const Class_004cef40 *)value);
            break;
        case 1:
#if VERSION > 8
            item->m_10.FUN_004dd0b0((const Class_004dced0 *)value);
            item->m_10.FUN_004dd950();
#else
            item->SetIcon(value);
#endif
            break;
        case 2:
            item->m_00 = value;
            break;
        case 3:
#if VERSION >= V1_0_0_26
        {
            const char *text = (const char *)value;
            item->FUN_v26_0050b7e0(text);
            return 1;
        }
        case 4:
        {
            const char *text = (const char *)value;
            item->FUN_v26_0050b660(text);
            return 1;
        }
        case 5:
        {
            const CYString *text = (const CYString *)value;
            item->FUN_v26_0050b8b0(text);
#if VERSION > 8
            break;
#else
            return 1;
#endif
        }
#else
            item->SetHandle(value);
            break;
#endif
        }
        return 1;
    }
    return 0;
}

#if VERSION >= V1_0_0_26
#if VERSION > 8
inline void Cut(CYString *s) { s->setAt(0, 0); }
#else
inline void Cut(CYString *s)
{
    if (s->isWide())
        *s->wide_ = 0;
    else
        *s->narrow_ = 0;
}
#endif

#endif
// FUNCTION 0x004facf0
int Class_004f97d0::FUN_004facf0(int idx, int type, char *out)
{
    Class_004f9380 *item = GetItem(idx);
    if (item) {
        switch (type) {
#if VERSION >= V1_0_0_26
        case 0: {
            if (out) {
                if (item->GetFirst())
                    strcpy(out, item->GetFirst()->data());
                else
                    *(int *)out = 0;
            } else {
                if (item->GetFirst())
                    return item->GetFirst()->length();
                return 0;
            }
            break;
        }
        case 1:
            if (out)
                ((Class_004dced0 *)out)->FUN_004dd0b0(&item->m_10);
            break;
        case 2:
            if (out)
                *(int *)out = item->m_00;
            break;
        case 3: {
            if (out) {
                if (item->GetTip())
                    strcpy(out, item->GetTip()->data());
                else
                    *(int *)out = 0;
            } else {
                if (item->GetTip())
                    return item->GetTip()->length();
                return 0;
            }
            break;
        }
        case 4: {
            if (out) {
                if (item->GetFirst())
                    *(CYString *)out = *item->GetFirst();
                else
#if VERSION > 8
                    ((CYString *)out)->setAt(0, 0);
#else
                    Cut((CYString *)out);
#endif
            } else {
                if (item->GetFirst())
                    return item->GetFirst()->length();
                return 0;
            }
            break;
        }
        case 5: {
            if (out) {
                if (item->GetTip())
                    *(CYString *)out = *item->GetTip();
                else
#if VERSION > 8
                    ((CYString *)out)->setAt(0, 0);
#else
                    Cut((CYString *)out);
#endif
            } else {
                if (item->GetTip())
                    return item->GetTip()->length();
                return 0;
            }
            break;
        }
#else
        case 0: {
            if (out) {
                if (item->GetFirst())
                    strcpy(out, item->GetFirst());
                else
                    *(int *)out = 0;
            } else {
                if (!item->GetFirst())
                    return 0;
                return strlen(item->GetFirst());
            }
            break;
        }
        case 1:
            if (out)
                ((Class_004dced0 *)out)->FUN_004dd0b0(&item->m_10);
            break;
        case 2:
            if (out)
                *(int *)out = item->m_00;
            break;
        case 3: {
            if (out) {
                if (item->GetTip())
                    strcpy(out, item->GetTip());
                else
                    *(int *)out = 0;
            } else {
                if (!item->GetTip())
                    return 0;
                return strlen(item->GetTip());
            }
            break;
        }
#endif
        }
        return 1;
    }
    return 0;
}

// FUNCTION 0x004fae30
void Class_004f97d0::vf_127(Reader_004fae30 *in, void *texts)
{
#if VERSION >= V1_0_0_26
    CYString text;
    unsigned data;
    CYString tip;
#if VERSION > 8
    data = 0;
    if (*in->m_04 != 0x17) {
        FUN_004e1940(in, texts);
    } else {
        in->m_04++;
        Class_004dced0 icon;
        int tag;
        while ((tag = in->Next()) != 0x18) {
#else
    int tag = *in->m_04;
    data = 0;
    if (tag != 0x17) {
        FUN_004e1940(in, texts);
    } else {
        in->m_04++;
        Class_004dced0 icon;
        for (tag = in->Next(); tag != 0x18; tag = in->Next()) {
#endif
            switch (tag) {
            case 7:
                text.clear();
                if (texts) {
                    const CYString *name = FUN_004c3410(texts, 0, in->Next());
                    if (name)
                        text = *name;
                } else {
                    in->Next();
                }
                break;
            case 1:
                text.clear();
                text = (const char *)in->Next();
                break;
            case 0x21:
                tip.clear();
                if (texts) {
                    const CYString *name = FUN_004c3410(texts, 0, in->Next());
                    if (name)
                        tip = *name;
                } else {
                    in->Next();
                }
                break;
#else
    char *text = 0;
    char *tip = 0;
    unsigned data = 0;
    const char *name;
    if (*in->m_04 != 0x17) {
        FUN_004e1940(in, texts);
    } else {
        in->m_04++;
        Class_004dced0 icon;
        int tag;
        while ((tag = in->Next()) != 0x18) {
            switch (tag) {
            case 7:
                if (text)
                    free(text);
                text = 0;
                if (texts) {
                    name = FUN_004c3410(texts, 0, in->Next());
                    if (name) {
                        text = (char *)malloc(strlen(name) + 1);
                        if (text)
                            strcpy(text, name);
                    }
                } else {
                    in->Next();
                }
                break;
            case 1:
                if (text)
                    free(text);
                text = (char *)malloc(strlen(name) + 1);
                if (text)
                    strcpy(text, (const char *)in->Next());
                else
                    in->Next();
                break;
            case 0x21:
                if (tip)
                    free(tip);
                tip = 0;
                if (texts) {
                    name = FUN_004c3410(texts, 0, in->Next());
                    if (name) {
                        tip = (char *)malloc(strlen(name) + 1);
                        if (tip)
                            strcpy(tip, name);
                    }
                } else {
                    in->Next();
                }
                break;
#endif
            case 0xc:
                icon.FUN_004dd030(in->Next());
                break;
            case 0x11:
#if VERSION > 8
                tag = in->Next();
                data = tag;
#else
                data = in->Next();
#endif
                break;
            case 0xd:
                icon.FUN_004dd080(in->Next());
                break;
            case 0x19:
                icon.FUN_004dd0a0(in->Next());
                break;
            case 0x1a:
                icon.m_1c = in->Next();
                break;
            }
        }
        icon.FUN_004dcfe0(1);
        icon.FUN_004dd940(9);
        int idx = vf_024(-1, 0);
        if (idx != -1) {
#if VERSION >= V1_0_0_26
            FUN_004e1160(0x60, idx, (int)&text);
            FUN_004e1160(0x62, idx, (int)&tip);
#else
            FUN_004e1160(0x23, idx, (int)text);
            FUN_004e1160(0x54, idx, (int)tip);
#endif
            FUN_004e1160(0x24, idx, (int)&icon);
            FUN_004e1160(0x25, idx, data);
        }
#if VERSION < V1_0_0_26
        if (text)
            free(text);
#endif
    }
}

#if VERSION <= 8
// FUNCTION 0x004fb1b0
int Class_004f97d0::vf_041()
{
    int v = m_50;
    if (v == 0) {
        Class_Sub_004fb1b0 *sub = (Class_Sub_004fb1b0 *)FUN_004de7b0();
        if (sub) {
            Info_004fb1b0 info;
            sub->GetInfo(&info);
            return info.m_04 + info.m_06 + 4;
        }
    }
    return v;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004fb1f0
int Class_004f97d0::vf_042()
{
    if (m_54)
        return m_54;
    return m_24;
}
#endif

// FUNCTION 0x004fb200
int Class_004f97d0::vf_043()
{
    return 1;
}

// FUNCTION 0x004fb210
Class_004f9380 *Class_004f97d0::GetItem(int i)
{
#if VERSION > 7
    Iter it;
    it = Begin();
#else
    Iter it = Begin();
#endif
#if VERSION > 8
    for (; it != End() && i >= 0;) {
        if (i == 0)
            return *it;
        i--;
#else
    for (; it != End() && i >= 0; i--) {
        if (i == 0)
            return *it;
#endif
        ++it;
    }
    return 0;
}

// FUNCTION 0x004fb240
Class_004f97d0::Iter Class_004f97d0::Nth(int i)
{
#if VERSION > 7
    Iter it;
    it = Begin();
#else
    Iter it = Begin();
#endif
#if VERSION > 8
    for (; it != End() && i >= 0; ++it) {
#else
    for (; it != End() && i >= 0; i--) {
#endif
        if (i == 0)
#if VERSION > 7
            return it;
#else
            break;
#endif
#if VERSION > 8
        i--;
#else
        ++it;
#endif
    }
    return it;
}

// FUNCTION 0x004fb270
int Class_004f97d0::Notify(int a, int b, int mode)
{
#if VERSION > 8
    if (a != -1 && b != -1 && vf_044() > 0) {
        int i = 0;
#if VERSION > 7
        Iter it;
        for (it = Begin(); it != End(); i++, ++it) {
#else
        for (Iter it = Begin(); it != End(); i++, ++it) {
#endif
            Class_004f9380 *item = *it;
            if (mode == 3) {
                if (item->IsChecked()) {
                    if (FUN_004e1160(0x3a, i, 0)) {
                        item->ClearFlag(1);
                        FUN_004e1160(0x3b, i, 0);
                    }
                    FUN_004deeb0(i);
                }
            } else if (mode == 4) {
#if VERSION > 8
                if ((item->IsChecked()) == 0) {
#else
                if (!item->IsChecked()) {
#endif
                    if (FUN_004e1160(0x3a, i, 0)) {
                        item->SetFlag(1);
                        FUN_004e1160(0x3b, i, 1);
                    }
                    FUN_004deeb0(i);
                }
            } else if (i >= a && i <= b) {
                switch (mode) {
                case 0:
                case 5:
#if VERSION > 8
                    if ((item->IsChecked()) == 0) {
#else
                    if (!item->IsChecked()) {
#endif
                        if (FUN_004e1160(0x3a, i, 0)) {
                            item->SetFlag(1);
                            FUN_004e1160(0x3b, i, 1);
                        }
                        FUN_004deeb0(i);
                    }
                    break;
                case 1:
                    if (item->IsChecked()) {
                        if (FUN_004e1160(0x3a, i, 0)) {
                            item->ClearFlag(1);
                            FUN_004e1160(0x3b, i, 0);
                        }
                        FUN_004deeb0(i);
                    }
                    break;
                case 2:
                    if (FUN_004e1160(0x3a, i, 0)) {
                        item->m_04 ^= 1;
                        FUN_004e1160(0x3b, i, item->m_04 & 1);
                    }
                    FUN_004deeb0(i);
                    break;
                }
            } else if (mode == 5) {
                if (item->IsChecked()) {
                    if (FUN_004e1160(0x3a, i, 0)) {
                        item->ClearFlag(1);
                        FUN_004e1160(0x3b, i, 0);
#else
    if (a != -1 && b != -1) {
        int i = 0;
#if VERSION > 7
        Iter it;
        for (it = Begin(); it != End(); ++it, i++) {
#else
        for (Iter it = Begin(); it != End(); ++it, i++) {
#endif
            Class_004f9380 *item = *it;
            if (mode == 3) {
                if (item->IsChecked()) {
                    if (CanSelect(i)) {
                        item->ClearFlag(1);
                        OnSelect(i, 0);
                    }
                    FUN_004deeb0(i);
                }
            } else if (mode == 4) {
#if VERSION > 8
                if ((item->IsChecked()) == 0) {
#else
                if (!item->IsChecked()) {
#endif
                    if (CanSelect(i)) {
                        item->SetFlag(1);
                        OnSelect(i, 1);
                    }
                    FUN_004deeb0(i);
                }
            } else if (i >= a && i <= b) {
                switch (mode) {
                case 0:
                case 5:
#if VERSION > 8
                    if ((item->IsChecked()) == 0) {
#else
                    if (!item->IsChecked()) {
#endif
                        if (CanSelect(i)) {
                            item->SetFlag(1);
                            OnSelect(i, 1);
                        }
                        FUN_004deeb0(i);
                    }
                    break;
                case 1:
                    if (item->IsChecked()) {
                        if (CanSelect(i)) {
                            item->ClearFlag(1);
                            OnSelect(i, 0);
                        }
                        FUN_004deeb0(i);
                    }
                    break;
                case 2:
                    if (CanSelect(i)) {
                        item->m_04 ^= 1;
                        OnSelect(i, item->m_04 & 1);
                    }
                    FUN_004deeb0(i);
                    break;
                }
            } else if (mode == 5) {
                if (item->IsChecked()) {
                    if (CanSelect(i)) {
                        item->ClearFlag(1);
                        OnSelect(i, 0);
#endif
                    }
                    FUN_004deeb0(i);
                }
            }
        }
    }
    return 1;
}

// FUNCTION 0x004fb460
int Class_004f97d0::vf_044()
{
    return m_154.entries();
}

#if VERSION > 8
// FITTED: the program has it in line: the two drawing calls.
inline void FillRect_v1522(const Rect_004fa030 *r, int color)
{
    FUN_004d19c0(r->left, r->top, r->right, r->bottom, color);
}
__forceinline void FrameRect_v1522(const Rect_004fa030 *r, int a, int b, int c)
{
    FUN_004d1b30(r->left, r->top, r->right, r->bottom, a, b, c);
}
#endif
// FUNCTION 0x004fb470
int Class_004f97d0::vf_050(int idx, int rect)
{
    Rect_004fa030 *r = (Rect_004fa030 *)rect;
    if (m_154.entries()) {
#if VERSION > 8
        Class_004f9380 *item = GetItem(idx);
        if (item) {
            int v_1;
            { int state = FUN_004de6f0(); if (state != 2) state = item->GetFlags() & 1; v_1 = state; }
            int state = v_1;
            if (state == 1) {
                if ((m_c4 & 0x1f) == 0) {
                    FUN_004d19c0(r->left, r->top, r->right, r->bottom, (FUN_004de520(0xf, 1) & 0x40000000 ? FUN_004de520(0, 1) : FUN_004de520(0xf, 1)));
                } else {
                    unsigned color = 0xa0000000;
                    Class_Part_004fe560::Entry *e = m_04.FUN_004fe560(0xf);
                    if (e)
                        color = e->m_04;
                    if (color & 0x60000000) {
                        if (FUN_004b9b50()->m_24 & 0x20)
                            {
                            const Rect_004fa030 *r_1 = r;
                            int a_1 = FUN_004b9b50()->m_28;
                            int b_1 = 0;
                            int c_1 = 2;
                            FUN_004d1b30(r_1->left, r_1->top, r_1->right, r_1->bottom, a_1, b_1, c_1);
                            }
                        else
                            {
                            const Rect_004fa030 *r_2 = r;
                            int a_2 = FUN_004b9b50()->m_28;
                            int b_2 = 0;
                            int c_2 = 1;
                            FUN_004d1b30(r_2->left, r_2->top, r_2->right, r_2->bottom, a_2, b_2, c_2);
                            }
                    } else if ((color & COLOR_MASK_004fb470) == 0xfffffe) {
                        {
                        const Rect_004fa030 *r_3 = r;
                        int a_3 = 1;
                        int b_3 = 0;
                        int c_3 = 2;
                        FUN_004d1b30(r_3->left, r_3->top, r_3->right, r_3->bottom, a_3, b_3, c_3);
                        }
                    } else if ((color & COLOR_MASK_004fb470) == 0xfffffd) {
                        {
                        const Rect_004fa030 *r_4 = r;
                        int a_4 = 1;
                        int b_4 = 0;
                        int c_4 = 1;
                        FUN_004d1b30(r_4->left, r_4->top, r_4->right, r_4->bottom, a_4, b_4, c_4);
                        }
                    } else {
                        FUN_004d19c0(r->left, r->top, r->right, r->bottom, color);
#else
#if VERSION > 7
#if VERSION > 8
        Class_004f9380 *item = GetItem(idx);
#else
        Class_004f9380 *item = ItemAt(idx);
#endif
#else
        Class_004f9380 *item = GetItem(idx);
#endif
        if (item) {
            int state = GetItemState(item);
            if (state == 1) {
                if ((m_c4 & 0x1f) == 0) {
                    Fill(r, FUN_004de520(0xf, 1) & 0x40000000 ? FUN_004de520(0, 1) : FUN_004de520(0xf, 1));
                } else {
                    unsigned color = 0xa0000000;
                    Class_Part_004fe560::Entry *e = m_04.FUN_004fe560(0xf);
                    if (e)
                        color = e->m_04;
                    if (color & 0x60000000) {
                        if (FUN_004b9b50()->m_24 & 0x20)
                            Frame(r, FUN_004b9b50()->m_28, 0, 2);
                        else
                            Frame(r, FUN_004b9b50()->m_28, 0, 1);
                    } else if ((color & COLOR_MASK_004fb470) == 0xfffffe) {
                        Frame(r, 1, 0, 2);
                    } else if ((color & COLOR_MASK_004fb470) == 0xfffffd) {
                        Frame(r, 1, 0, 1);
                    } else {
                        Fill(r, color);
#endif
                    }
                }
            }
        }
    }
    return 1;
}

// FUNCTION 0x004fb660
int Class_004f97d0::vf_049(int idx, int rect)
{
    Rect_004fa030 *r = (Rect_004fa030 *)rect;
    Rect_004fa030 rc;
    if (m_154.entries()) {
        Class_004f9380 *item = GetItem(idx);
        if (item) {
#if VERSION > 8
            int v_2;
            { int state = FUN_004de6f0(); if (state != 2) state = item->GetFlags() & 1; v_2 = state; }
            int state = v_2;
#else
            int state = GetItemState(item);
#endif
            Class_Sub_004fb1b0 *sub = (Class_Sub_004fb1b0 *)FUN_004de7b0();
            if (sub) {
                FUN_004e1160(0x56, idx, (int)r);
                rc = *r;
                rc.right = rc.left + m_58;
#if VERSION > 8
                item->m_10.FUN_004dd8d0((&rc), item->m_10.m_18);
#else
                item->DrawIcon(&rc);
#endif
                rc = *r;
                rc.left += m_58 ? m_58 : 4;
                rc.right -= 4;
                Class_004cef40 *text = item->GetText();
                if (text) {
#if VERSION > 8
                    text->SetRect((const Rect_004ced30 &)rc);
#else
                    text->SetRect(rc);
#endif
                    text->SetFlags(m_38 | 8);
                    text->FUN_004cfdd0(sub);
                    bool on = text->GetBit6();
                    Style_004cef40 save = text->GetStyle();
#if VERSION > 8
                    if (state != 0 || text->m_3c.size() == 0) {
#else
                    if (state != 0 || text->m_3c.empty()) {
#endif
                        if (!(FUN_004b9b50()->m_24 & 0x40)) {
                            text->FUN_004cfe20(0xff);
                            text->FUN_004cfe10(FUN_004de520(3, state));
                            text->FUN_004d00b0(1);
                        }
                    }
                    text->FUN_004d0540(0, 0, 0);
                    text->SetStyle(save);
                    text->FUN_004d00b0(on);
                }
            }
        }
    }
    return 1;
}

// FUNCTION 0x004fb870
void Class_004f97d0::vf_075(int pass)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if ((pass == 0 && !(m_c4 & 0x200000)) || (pass == 1 && (m_c4 & 0x200000))) {
        Rect_004fa030 r;
        FUN_004de850((Rect_004de820 *)&r);
#if VERSION > 8
        if ((r.left < gE_00656e08.right && r.right > gE_00656e08.left && r.top < gE_00656e08.bottom && r.bottom > gE_00656e08.top)) {
#else
        if (r.Overlaps(gE_00656e08)) {
#endif
            int state = FUN_004de6f0();
            if (state == 1)
                state = 0;
            switch (m_c4 & 0x1f) {
            case 0:
                FUN_004d19c0(r.left + 1, r.top + 1, r.right - 1, r.bottom - 1,
                             FUN_004de520(0xf, state) & 0x40000000 ? FUN_004de520(0, state)
                                                                   : FUN_004de520(0, state));
                FUN_004d19c0(r.left, r.top, r.right, r.top + 1, FUN_004de520(2, state));
                FUN_004d19c0(r.left, r.top, r.left + 1, r.bottom - 1, FUN_004de520(2, state));
                FUN_004d19c0(r.left, r.bottom - 1, r.right, r.bottom, FUN_004de520(1, state));
                FUN_004d19c0(r.right - 1, r.top + 1, r.right, r.bottom, FUN_004de520(1, state));
                break;
            case 2:
            case 0x10:
                break;
            default:
                return;
            }
            if ((m_c4 & 0x1f) && !(m_c4 & 0x100000)) {
                if (m_cc.m_2c)
                    m_cc.FUN_004dd8d0(&r, state);
                else
                    FUN_004d19c0(r.left, r.top, r.right, r.bottom, FUN_004de520(0, state));
            }
            FUN_004b9b50()->vf_40(&m_c0, &r);
            FUN_004de8c0((Rect_004de820 *)&r);
#if VERSION > 8
            int h = (((Part_v1522_006c9690 *)this)->GetRowHeight)();      // (not the macro)
            int w = GetColWidth();
            int cols = GetColumns();
            int count = ((Class_Control *)this)->FUN_v1522_004a4170();
#else
            int h = GetRowHeight();
            int w = GetColWidth();
            int cols = GetColumns();
            int count = GetCount();
#endif
            Rect_004fa030 cell = r;
            cell.bottom = cell.top + h;
            FUN_004d6320();
            FUN_004d6510(&r);
#if VERSION > 7
            Rect_004fa030 clip;
            gF_00696e90->SwapClipRect(&gE_00656e08, &clip);
#else
            Rect_004fa030 clip = gF_00696e90->m_40;
            gF_00696e90->SetClip(&gE_00656e08);
#endif
            int i = m_64;
            while (i < count && cell.top < r.bottom) {
                cell.left = r.left;
                cell.right = r.right;
                for (int c = 0; i < count && c < cols; c++, i++) {
                    FUN_004e1160(0x19, i, (int)&cell);
                    cell.left += w;
                    cell.right += w;
                }
                cell.top += h;
                cell.bottom += h;
            }
            gF_00696e90->SetClip(&clip);
            FUN_004d6370();
        }
    }
}

#if VERSION > 8
// An item's first text into OUT; false without an item. The forms below are FITTED: vf_132 tests the text's place and reads it again, FUN_004facf0 reads it once.
inline int Class_004f97d0::FirstText_v1522(int idx, char *out)
{
    Class_004f9380 *item = GetItem(idx);
    if (item) {
        if (item->m_08 && item->m_08->m_00)
            strcpy(out, item->GetFirst()->data());
        else
            *(int *)out = 0;
        return 1;
    }
    return 0;
}
#endif

// FUNCTION 0x004fbbd0
void Class_004f97d0::vf_132(Class_004c0630 *w)
{
    Class_004dced0 icon;
    char text[0x800];
    if (vf_044()) {
        int n = vf_044();
        for (int i = 0; i < n; i++) {
            w->FUN_004c0d10();
            gH_00697c04.FUN_005016b0(w, 0x17);
            w->FUN_004c0c70();
#if VERSION > 8
            Class_004f9380 *item = GetItem(i);
            int has;
            if (item) {
                if (item->m_08 && item->m_08->m_00)
                    strcpy(text, item->GetFirst()->data());
                else
                    *(int *)text = 0;
                has = 1;
            } else
                has = 0;
            if (has) {
#else
            if (FUN_004facf0(i, 0, text)) {
#endif
                w->FUN_004c0d10();
                w->FUN_004c0d10();
                gH_00697c04.FUN_005016b0(w, 7);
                w->FUN_004c0c20();
                w->FUN_004c0980(text);
                w->FUN_004c0c70();
            }
            if (FUN_004facf0(i, 3, text)) {
                w->FUN_004c0d10();
                w->FUN_004c0d10();
                gH_00697c04.FUN_005016b0(w, 0x21);
                w->FUN_004c0c20();
                w->FUN_004c0980(text);
                w->FUN_004c0c70();
            }
            if (FUN_004facf0(i, 1, (char *)&icon)) {
                if (icon.m_10 != 0 && icon.m_10 != -1) {
                    w->FUN_004c0d10();
                    w->FUN_004c0d10();
                    gH_00697c04.FUN_005016b0(w, 0xc);
                    w->FUN_004c0c20();
                    w->FUN_004c0ba0(icon.m_10);
                    w->FUN_004c0c70();
                }
                if (icon.m_14) {
                    w->FUN_004c0d10();
                    w->FUN_004c0d10();
                    gH_00697c04.FUN_005016b0(w, 0xd);
                    w->FUN_004c0c20();
                    w->FUN_004c0b20(icon.m_14);
                    w->FUN_004c0c70();
                }
                if (icon.m_18) {
                    w->FUN_004c0d10();
                    w->FUN_004c0d10();
                    gH_00697c04.FUN_005016b0(w, 0x19);
                    w->FUN_004c0c20();
                    w->FUN_004c0b20(icon.m_18);
                    w->FUN_004c0c70();
                }
                if (icon.m_1c) {
                    w->FUN_004c0d10();
                    w->FUN_004c0d10();
                    gH_00697c04.FUN_005016b0(w, 0x1a);
                    w->FUN_004c0c20();
                    w->FUN_004c0b20(icon.m_1c);
                    w->FUN_004c0c70();
                }
            }
            w->FUN_004c0d10();
            gH_00697c04.FUN_005016b0(w, 0x18);
            w->FUN_004c0c70();
        }
    }
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_006ceb20 {
    bool Is() const;
    char m_00_[0xc];
    int *m_0c;
    int *m_10;
};
// FUNCTION v1522 0x006ceb20
bool Part_v1522_006ceb20::Is() const
{
#if VERSION > 8
    if (0) ((Part_v1522_006ce6e0 *)0)->Is();      // FITTED: the same
    if (0) **(std::list<Class_004f9380 *>::iterator *)this;      // FITTED: the use without a call
#endif
    return m_10 - m_0c == 0;
}
struct Part_v1522_006ceb30 {
    bool Is() const;
    char m_00_[0x50];
    int *m_50;
    int *m_54;
};
// FUNCTION v1522 0x006ceb30
bool Part_v1522_006ceb30::Is() const
{
#if VERSION > 8
    if (0) **(std::list<Class_004f9380 *>::iterator *)this;      // FITTED: the use without a call
#endif
    return m_54 - m_50 != 0;
}
struct Part_v1522_006d0660 {
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7c();
    virtual void V80();
    virtual void V84();
    virtual void V88();
    virtual void V8c();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual void V9c(int kind, int a, int b);
    void Put(int a, int b);
};
// FUNCTION v1522 0x006d0660
void Part_v1522_006d0660::Put(int a, int b)
{
#if VERSION > 8
    if (0) *(RWTValDlist<Class_004f9380 *> *)this = *(RWTValDlist<Class_004f9380 *> *)this;      // FITTED: the use without a call
#endif
    V9c(0x1c, a, b);
}
#endif
