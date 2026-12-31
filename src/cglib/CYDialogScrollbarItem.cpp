// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj268 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x0043b680 ?IsEmpty@@YADPBURect_004f7a00@@@Z
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION >= V1_0_0_26
class CYString;
#endif
#include <windows.h>
#include <mmsystem.h>
#include <stdlib.h>
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <complex>
#include <tchar.h>
#endif
// AT 0x004e0380 ??0Class_004e0380@@QAE@XZ
// AT 0x004e04d0 ??0Class_004e0380@@QAE@HH@Z
// AT 0x004e05d0 ??0Class_004e0380@@QAE@PBXH@Z
// AT 0x004e0a50 ??1Class_004e0380@@UAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e88d0 __ftol

// The parts of a scroll bar, as HitTest returns them and GetPartRect takes them.
enum {
    PART_LINE_UP = 1,
    PART_LINE_DOWN = 2,
    PART_THUMB = 3,
    PART_TRACK = 4,
    PART_PAGE_UP = 5,
    PART_PAGE_DOWN = 6
};

// The scroll bar's style bits (m_c4).
enum {
    SB_KIND = 0x1f,
    SB_HORIZONTAL = 0x40,
    SB_PLAIN = 0x40000,
    SB_NO_TRACK_ART = 0x100000,
    SB_SECOND_PASS = 0x200000,
    SB_PAGE_PARTS = 0x20000000,
    SB_NO_THUMB = 0x40000000,
    SB_NO_ARROWS = 0x80000000
};

#if VERSION > 8
#define Rect_004f7a00 Rect_004de820        // (one IsEmpty, one name: src/cglib/CYDialogItem.cpp)
#endif
struct Rect_004f7a00 {
    int left, top, right, bottom;
#if VERSION <= 8
    void Offset(int dx, int dy) { left += dx; right += dx; top += dy; bottom += dy; }
#endif
};
#if VERSION > 8         // (FITTED: the program has no copy of it, so the text stands where it is used)
#define Offset(dx, dy) left; { int b_ = dy, a_ = dx; r->left += a_; r->right += a_; r->top += b_; r->bottom += b_; }
#endif

// A scroll bar's state: which fields are valid, the position, the range and the page size.
struct Info_004f8ce0 {
    int flags;
    int pos;
    int min;
    int max;
    int page;
};

struct Event_004f80d0 {
    int x, y;
    int part;
    int dx, dy;
    int flags;
#if VERSION >= V1_0_0_26
    int v26_18;             // the part and the bar of the press before
    void *v26_1c;
#endif
};

extern "C" void __cdecl FUN_004d19c0(int left, int top, int right, int bottom, int color);
extern "C" void __cdecl FUN_004d1ad0(int left, int top, int right, int bottom, int color);

// The manager returned by 0x4b9b50 (other files declare more of it); slots 0x58 and 0x60 are used here.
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
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual unsigned GetRepeatTime();
    virtual void vf_5c();
    virtual unsigned GetRepeatDelay();
};
extern "C" Class_Mgr_004b9b50 *FUN_004b9b50(void);

// The set of pictures a control is drawn with.
class Class_004dced0 {
public:
    bool FUN_004dd3c0(int state, int frame, int *w, int *h);
    void FUN_004dd4a0(Rect_004f7a00 *r, int frame, int mode, int x, int y, int state);
    void FUN_004dd250(int flags);
    void FUN_004dd290(int flags);
#if VERSION > 8
    char m_00[8];
    int m_08;
    char m_0c[8];
    int m_14;
#else
    char m_00[0x14];
    int m_14;
#endif
    char m_18[0x54];
};

#ifndef AUTOMENU_10
#define AUTOMENU_10 0
#endif
#if VERSION > 8
// Out of line in this version (FITTED: why is not known).
inline char IsEmpty(const Rect_004f7a00 *r)
{
    if (r->left >= r->right || r->top >= r->bottom)
        return 1;
    return 0;
}

#endif
struct Class_004f9260_Owner {
    char m_00[AUTOMENU_10 ? 0x88 : 0x8c];
#if VERSION >= V1_0_0_26
    char v26_8c[0xc];
#endif
    int m_8c;
};

// The base class of the controls (0x154 bytes; src/cglib/CYDialogListboxItem.cpp has the list control); its slots are named by
// number until they are identified.
#if VERSION > 8
#if VERSION > 8
#define Class_004e04d0 Class_004de520        // (one class, one name: src/cglib/CYDialogItem.cpp)
#endif
#if PROGRAM_OF_9 == 2
#define Class_004e0380 Class_004de520      // (at one step: the program's own name of the class is found then)
#else
#define Class_004e0380 Class_004e04d0      // (the one name of the type in the program's copies)
#endif
#endif
class CYString;
class Class_004c0c20;
struct Class_004de520_Reader;
class Class_004e0380;
class Class_004e0380 {
public:
    Class_004e0380();
    Class_004e0380(int a, int b);
    Class_004e0380(const void *a, int b);
    virtual ~Class_004e0380();
    virtual char FUN_004e0680();
    virtual char FUN_004e02a0();
    virtual char FUN_004dfd90();
    virtual int FUN_004de5a0(int);
#if VERSION >= V1_0_0_26
    virtual class Class_004f9260_Owner *Owner();
    virtual void SetOwner(class Class_004f9260_Owner *w);
#endif
    virtual int FUN_004de650(int);
    virtual int FUN_004de6f0();
    virtual void FUN_004de850(Rect_004f7a00 *r);
    virtual void FUN_004de8c0(Rect_004f7a00 *);
    virtual void FUN_004deab0(Rect_004f7a00 *);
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
    virtual int FUN_004de970(int, int, int);
    virtual char FUN_004de9d0();
    virtual int FUN_004de9e0(int, int);
    virtual int FUN_004de9f0(int);
    virtual int FUN_004dea00(int, int, int);
    virtual int FUN_004dea10(int, int, int);
    virtual int FUN_004debd0(int, int, int, int);
    virtual void FUN_004dea30(unsigned int);
    virtual void FUN_004deeb0(int);
#if VERSION >= V1_0_0_26
    virtual Class_004e0380 *PartAt(int x, int y, int *part, int *dx, int *dy);     // the item under a point
#endif
    virtual void FUN_004e0f90(int, int, int, int);
    virtual void FUN_004e0fa0(int, int, int, int);
    virtual int HitTest(int x, int y);
    virtual int GetPartRect(int part, Rect_004f7a00 *r);
    virtual int FUN_004debc0(int);
    virtual int FUN_004e1160(int code, int a, int b);
    virtual int OnMessage(int code, int a, int b);
    virtual int FUN_004de980(int);
    virtual int FUN_004de950(int, Rect_004f7a00 *);
    virtual int FUN_004de990(int);
    virtual int FUN_004de910();
    virtual int FUN_004de920();
    virtual int FUN_004de930();
    virtual int FUN_004de940();
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004edde0(int index, int text);
#endif
    virtual int FUN_004dea20(int, int);
    virtual int FUN_004deaa0(int);
    virtual int FUN_004de9a0(int, int);
    virtual int FUN_004e0420(int);
    virtual int FUN_004de9b0(int, int);
    virtual int FUN_004de9c0(int, int);
    virtual void FUN_004de820(Rect_004f7a00 *);
    virtual void FUN_004e0430(Rect_004f7a00 *);
    virtual void FUN_004defd0(int);
    virtual void FUN_004e0450(int);
    virtual bool FUN_004df000();
    virtual int FUN_004e0470();
    virtual void FUN_004e0a40();
    virtual void FUN_004decb0(int);
    virtual void FUN_004dedc0(unsigned char);
    virtual void FUN_004ded60();
    virtual void FUN_004dee50();
    virtual void FUN_004dee20(Rect_004f7a00 *);
    virtual int FUN_004df010();
    virtual void FUN_004e0d00();
    virtual char FUN_004df9c0(Rect_004f7a00 *);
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
    virtual int SyncPartner(int a);
    virtual void Draw(int pass);
    virtual void FUN_004dff30(unsigned char);
    virtual void FUN_004df060(int, int);
    virtual void FUN_004df0c0(int);
    virtual void FUN_004e1150(int);
    virtual void vf_080(int a);
    virtual int FUN_004de7e0(int);
    virtual int FUN_004de800();
    virtual int FUN_004dee10();
    virtual void FUN_004ded00();
    virtual unsigned int FUN_004dffa0(int);
    virtual char FUN_004dfcf0(char, int *, char);
    virtual int FUN_004dfd20(int, int);
    virtual void FUN_004dfb10(int, int, int);
    virtual int FUN_004dfa40(int, int, int);
    virtual void vf_090();
    virtual void FUN_004dffd0();
    virtual int FUN_004e0090(int, int, int);
    virtual void OnPress(Event_004f80d0 *e);
    virtual void OnRelease(int x, int y, int part, int dx, int dy, int flags);
    virtual void OnMove(int x, int y, int part, int dx, int dy);
    virtual int FUN_004e0d20(int, int, int);
    virtual char FUN_004e0d30(int);
    virtual void FUN_004df930(int);
    virtual void FUN_004df3d0(int);
    virtual void DrawButton(int state, Rect_004f7a00 *r);
    virtual void DrawArrow(int dir, int state, Rect_004f7a00 *r);
    virtual void FUN_004df880(Rect_004f7a00 *);
    virtual bool FUN_004df8c0(Rect_004f7a00 *);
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
    virtual Class_004e0380 *Clone();
    virtual void FUN_004e1940(Class_004de520_Reader *, int);
    virtual char FUN_004e21f0(Class_004de520_Reader *, int);
    virtual char FUN_004e3320(int, int);
    virtual char FUN_004e3050(int);
    virtual void FUN_004e2480(Class_004c0c20 *);
    virtual void FUN_004e3040(Class_004c0c20 *);
#if VERSION >= V1_0_0_26
    virtual void SetParent(Class_004e0380 *w);
#endif
    Class_004e0380 &FUN_004e0760(const Class_004e0380 &o);
    int FUN_004deb50(int x, int y);
    void FUN_004df100(int a);
    int FUN_004e11a0(int code, int a, int b);
    void FUN_004e01d0(int x, int y, int part, int dx, int dy);
    int FUN_004de520(int which, int state);
    int m_04;
    Class_004f9260_Owner *m_08;
    char m_0c[0x1c];
    int m_28;
    char m_2c[0x10];
    int m_3c;
    int m_40;
    char m_44[0x20];
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    char m_78[0x24];
    Class_004e0380 *m_9c;
    char m_a0[0x14];
    unsigned m_b4;
    unsigned m_b8;
    unsigned m_bc;
    char m_c0[4];
#if VERSION > 8
    int m_c4;
#else
    unsigned m_c4;
#endif
    char m_c8[4];
    Class_004dced0 m_cc;
    char m_138[0x1c];
};

// The scroll bar (vtable 0x61a4bc). m_3c is its value, m_40 the thumb's offset in pixels, m_68 and m_6c the range,
// m_70 the pressed part and m_74 the page size.
class Class_004f76a0 : public Class_004e0380 {
public:
    Class_004f76a0(int a, int b);
    Class_004f76a0(const void *a, int b);
    Class_004f76a0();
#if VERSION > 8
    virtual ~Class_004f76a0() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~Class_004f76a0();
#endif
    virtual int HitTest(int x, int y);
    virtual int GetPartRect(int part, Rect_004f7a00 *r);
    virtual int OnMessage(int code, int a, int b);
    virtual int SyncPartner(int a);
    virtual void Draw(int pass);
    virtual void vf_080(int a);
    virtual void vf_090();
    virtual void OnPress(Event_004f80d0 *e);
    virtual void OnRelease(int x, int y, int part, int dx, int dy, int flags);
    virtual void OnMove(int x, int y, int part, int dx, int dy);
    virtual Class_004e0380 *Clone();
    virtual void CopyFrom(const Class_004f76a0 &o);
    virtual int GetInfo(Info_004f8ce0 *info);
    virtual int SetInfo(const Info_004f8ce0 *info);
    virtual bool IsNear(int x, int y);
    virtual void GetThumbSize(Rect_004f7a00 *r);
    virtual void UpdateThumb(bool redraw);
    virtual int ValueFromThumb();
    virtual bool MoveThumb(int x, int y);
    virtual void DragThumb(int x, int y);
    void Click(int part, int flags);
};

#if VERSION <= 8
// FUNCTION 0x004f76a0
Class_004f76a0::Class_004f76a0(int a, int b) : Class_004e0380(a, b)
{
    m_28 = 9;
    UpdateThumb(false);
}
#endif

#if VERSION > 8
// INLINE 0x004f7720 ??1Class_004f76a0@@UAE@XZ
#else
// FUNCTION 0x004f7720
Class_004f76a0::~Class_004f76a0()
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f7730
Class_004f76a0::Class_004f76a0(const void *a, int b) : Class_004e0380(a, b)
{
    m_28 = 9;
    UpdateThumb(false);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f7790
Class_004f76a0::Class_004f76a0()
{
    m_28 = 9;
    UpdateThumb(false);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f77f0
Class_004e0380 *Class_004f76a0::Clone()
{
    Class_004f76a0 *p = new Class_004f76a0;
    p->CopyFrom(*this);
    UpdateThumb(false);
    return p;
}
#endif

// FUNCTION 0x004f7890
void Class_004f76a0::CopyFrom(const Class_004f76a0 &o)
{
    FUN_004e0760(o);
    UpdateThumb(false);
}

#if VERSION <= 8
// FUNCTION 0x004f78b0
int Class_004f76a0::HitTest(int x, int y)
{
    Rect_004f7a00 r;
    if (GetPartRect(PART_LINE_UP, &r) && x >= r.left && x < r.right && y >= r.top && y < r.bottom)
        return PART_LINE_UP;
    if (GetPartRect(PART_LINE_DOWN, &r) && x >= r.left && x < r.right && y >= r.top && y < r.bottom)
        return PART_LINE_DOWN;
    if (GetPartRect(PART_THUMB, &r) && x >= r.left && x < r.right && y >= r.top && y < r.bottom)
        return PART_THUMB;
    if (GetPartRect(PART_PAGE_UP, &r) && x >= r.left && x < r.right && y >= r.top && y < r.bottom)
        return PART_PAGE_UP;
    if (GetPartRect(PART_PAGE_DOWN, &r) && x >= r.left && x < r.right && y >= r.top && y < r.bottom)
        return PART_PAGE_DOWN;
    return FUN_004deb50(x, y);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f7a00
int Class_004f76a0::GetPartRect(int part, Rect_004f7a00 *r)
{
    Rect_004f7a00 t;
    int w, h;
    FUN_004de850(r);
    if ((m_c4 & SB_KIND) != 0 && !((m_c4 & SB_KIND) == 2 && (m_c4 & SB_PLAIN))) {
        if ((m_c4 & SB_KIND) == 2) {
            if (m_c4 & SB_HORIZONTAL) {
                switch (part) {
                case PART_LINE_UP:
                    if (m_c4 & SB_NO_ARROWS)
                        w = 0;
                    else
                        m_cc.FUN_004dd3c0(0, m_cc.m_14, &w, &h);
                    r->right = r->left + w;
                    break;
                case PART_LINE_DOWN:
                    if (m_c4 & SB_NO_ARROWS)
                        w = 0;
                    else
                        m_cc.FUN_004dd3c0(0, m_cc.m_14 + 1, &w, &h);
                    r->left = r->right - w;
                    break;
                case PART_THUMB:
                    GetPartRect(PART_TRACK, &t);
                    GetThumbSize(r);
                    t.top += ((t.bottom - t.top) - (r->bottom - r->top)) / 2;
                    r->Offset(m_40 + t.left, t.top);
                    break;
                case PART_PAGE_UP:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_UP, &t))
                        r->left = t.right;
                    GetPartRect(PART_THUMB, &t);
                    r->right = t.left;
                    break;
                case PART_PAGE_DOWN:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_DOWN, &t))
                        r->right = t.left;
                    GetPartRect(PART_THUMB, &t);
                    r->left = t.right;
                    break;
                case PART_TRACK:
                    if (!(m_c4 & SB_NO_ARROWS)) {
                        GetPartRect(PART_LINE_UP, &t);
                        r->left = t.right;
                        GetPartRect(PART_LINE_DOWN, &t);
                        r->right = t.left;
                    }
                    break;
                }
            } else {
                switch (part) {
                case PART_LINE_UP:
                    if (m_c4 & SB_NO_ARROWS)
                        h = 0;
                    else
                        m_cc.FUN_004dd3c0(0, m_cc.m_14, &w, &h);
                    r->bottom = r->top + h;
                    break;
                case PART_LINE_DOWN:
                    if (m_c4 & SB_NO_ARROWS)
                        h = 0;
                    else
                        m_cc.FUN_004dd3c0(0, m_cc.m_14 + 1, &w, &h);
                    r->top = r->bottom - h;
                    break;
                case PART_THUMB:
                    GetPartRect(PART_TRACK, &t);
                    GetThumbSize(r);
                    t.left += ((t.right - t.left) - (r->right - r->left)) / 2;
                    r->Offset(t.left, m_40 + t.top);
                    break;
#if VERSION > 8
                case PART_PAGE_UP:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_UP, &t))
                        r->top = t.bottom;
                    GetPartRect(PART_THUMB, &t);
                    r->bottom = t.top;
                    break;
                case PART_PAGE_DOWN:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_DOWN, &t))
                        r->bottom = t.top;
                    GetPartRect(PART_THUMB, &t);
                    r->top = t.bottom;
                    break;
#else
                case PART_PAGE_DOWN:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_DOWN, &t))
                        r->bottom = t.top;
                    GetPartRect(PART_THUMB, &t);
                    r->top = t.bottom;
                    break;
                case PART_PAGE_UP:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_UP, &t))
                        r->top = t.bottom;
                    GetPartRect(PART_THUMB, &t);
                    r->bottom = t.top;
                    break;
#endif
                case PART_TRACK:
                    if (!(m_c4 & SB_NO_ARROWS)) {
                        GetPartRect(PART_LINE_UP, &t);
                        r->top = t.bottom;
                        GetPartRect(PART_LINE_DOWN, &t);
                        r->bottom = t.top;
                    }
                    break;
                }
            }
        }
    } else {
        if (m_c4 & SB_HORIZONTAL) {
            switch (part) {
            case PART_LINE_UP:
                if (m_c4 & SB_NO_ARROWS)
                    r->right = r->left;
                else
                    r->right = r->left + 20;
                break;
            case PART_LINE_DOWN:
                if (m_c4 & SB_NO_ARROWS)
                    r->right = r->left;
                else
                    r->left = r->right - 20;
                break;
            case PART_THUMB:
                GetPartRect(PART_TRACK, &t);
                GetThumbSize(r);
                t.top += ((t.bottom - t.top) - (r->bottom - r->top)) / 2;
                r->Offset(m_40 + t.left, t.top);
                break;
            case PART_PAGE_UP:
                if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_UP, &t))
                    r->left = t.right;
                GetPartRect(PART_THUMB, &t);
                r->right = t.left;
                break;
            case PART_PAGE_DOWN:
                if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_DOWN, &t))
                    r->right = t.left;
                GetPartRect(PART_THUMB, &t);
                r->left = t.right;
                break;
            case PART_TRACK:
                if (!(m_c4 & SB_NO_ARROWS)) {
                    GetPartRect(PART_LINE_UP, &t);
                    r->left = t.right;
                    GetPartRect(PART_LINE_DOWN, &t);
                    r->right = t.left;
                }
                break;
            }
        } else {
            switch (part) {
            case PART_LINE_UP:
                if (m_c4 & SB_NO_ARROWS)
                    r->bottom = r->top;
                else
                    r->bottom = r->top + 20;
                break;
            case PART_LINE_DOWN:
                if (m_c4 & SB_NO_ARROWS)
                    r->bottom = r->top;
                else
                    r->top = r->bottom - 20;
                break;
            case PART_THUMB:
                GetPartRect(PART_TRACK, &t);
                GetThumbSize(r);
                t.left += ((t.right - t.left) - (r->right - r->left)) / 2;
                r->Offset(t.left, m_40 + t.top);
                break;
            case PART_PAGE_UP:
                if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_UP, &t))
                    r->top = t.bottom;
                GetPartRect(PART_THUMB, &t);
                r->bottom = t.top;
                break;
            case PART_PAGE_DOWN:
                if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_DOWN, &t))
                    r->bottom = t.top;
                GetPartRect(PART_THUMB, &t);
                r->top = t.bottom;
                break;
            case PART_TRACK:
                if (!(m_c4 & SB_NO_ARROWS)) {
                    GetPartRect(PART_LINE_UP, &t);
                    r->top = t.bottom;
                    GetPartRect(PART_LINE_DOWN, &t);
                    r->bottom = t.top;
                }
                break;
            }
        }
    }
    return r->top < r->bottom && r->left < r->right;
}
#endif

// FUNCTION 0x004f7ff0
void Class_004f76a0::Click(int part, int flags)
{
    int code;
    switch (part) {
    case PART_LINE_UP:
        code = 0x2a;
        flags &= 0x20;
        break;
    case PART_LINE_DOWN:
        code = 0x2b;
        flags &= 0x20;
        break;
    case PART_PAGE_UP:
        code = 0x2c;
        flags &= 0x20;
        break;
    case PART_PAGE_DOWN:
        code = 0x2d;
        flags &= 0x20;
        break;
    default:
        code = 0x2f;
        break;
    }
    FUN_004e1160(code, part, flags);
}

// FUNCTION 0x004f80d0
void Class_004f76a0::OnPress(Event_004f80d0 *e)
{
    if (!(e->flags & 0x20))
        FUN_004ded00();
    if (e->part == PART_THUMB) {
        DragThumb(e->x - e->dx, e->y - e->dy);
        return;
    }
    if ((m_c4 & SB_PAGE_PARTS) && (e->part == PART_PAGE_UP || e->part == PART_PAGE_DOWN)) {
        DragThumb(e->x, e->y);
        return;
    }
#if VERSION >= V1_0_0_26
    FUN_004e1160(9, e->v26_1c == this && e->part == e->v26_18, e->part);
#endif
    if (e->flags & 0x20) {
        if (m_b4 > timeGetTime())
            return;
        unsigned wait = m_b8;
        if (wait == 0)
            wait = FUN_004b9b50()->GetRepeatTime();
        m_b4 = timeGetTime() + wait;
        Click(e->part, e->flags);
    } else {
#if VERSION > 8
        unsigned wait = m_bc != 0 ? m_bc : FUN_004b9b50()->GetRepeatDelay();
#else
        unsigned wait = m_bc;
        if (wait == 0)
            wait = FUN_004b9b50()->GetRepeatDelay();
#endif
        m_b4 = timeGetTime() + wait;
        Click(e->part, e->flags);
    }
}

// FUNCTION 0x004f8290
void Class_004f76a0::OnRelease(int x, int y, int part, int dx, int dy, int flags)
{
    if (part == PART_THUMB || ((m_c4 & SB_PAGE_PARTS) && (part == PART_PAGE_UP || part == PART_PAGE_DOWN))) {
        UpdateThumb(false);
        FUN_004e1160(8, 0, 0);
    }
}

// FUNCTION 0x004f82e0
void Class_004f76a0::OnMove(int x, int y, int part, int dx, int dy)
{
    if (part == PART_THUMB)
        IsNear(x - dx, y - dy);
    else if ((m_c4 & SB_PAGE_PARTS) && (part == PART_PAGE_UP || part == PART_PAGE_DOWN))
        IsNear(x, y);
    else
        FUN_004e01d0(x, y, part, dx, dy);
}

// FUNCTION 0x004f8360
void Class_004f76a0::vf_090()
{
}

// FUNCTION 0x004f8370
int Class_004f76a0::SyncPartner(int a)
{
    if (m_9c && (m_9c->m_28 == 6 || m_9c->m_28 == 5)) {
        m_9c->m_9c = 0;
        Info_004f8ce0 s;
        if (a) {
            s.min = 0;
            s.page = m_9c->FUN_004e1160(0x33, 0, 0);
            s.max = m_9c->FUN_004e1160(0x18, 0, 0) - s.page;
            if (s.max < s.min)
                s.max = s.min;
            s.page--;
            if (s.page <= 0)
                s.page = 1;
            s.pos = m_9c->m_64;
            s.flags = 0xf;
            FUN_004e1160(0x29, 0, (int)&s);
        } else {
            FUN_004e1160(0x28, 0, (int)&s);
            m_9c->FUN_004e1160(0x21, s.pos, 1);
        }
        if (m_9c->m_9c == 0)
            m_9c->m_9c = this;
        return 1;
    }
    return 0;
}

#if VERSION > 8
// Where a part of the size n begins in the middle of a to b, from the client's edge on. (A macro: the program has no copy of a function.)
#define Middle(a, b, n, edge) ((a) - (edge) + max(0, ((b) - (a) - (n)) / 2))
#endif

#if VERSION <= 8
// FUNCTION 0x004f8480
void Class_004f76a0::Draw(int pass)
{
    if ((pass == 0 && !(m_c4 & SB_SECOND_PASS)) || (pass == 1 && (m_c4 & SB_SECOND_PASS))) {
        int state = FUN_004de6f0();
        Rect_004f7a00 client;
        FUN_004de850(&client);
        Rect_004f7a00 r;
        int mode;
        if ((m_c4 & SB_KIND) == 0 || ((m_c4 & SB_KIND) == 2 && (m_c4 & SB_PLAIN))) {
#if VERSION > 8
            int base = state == 1 ? 0 : state;
            if (!(m_c4 & SB_NO_TRACK_ART) && GetPartRect(PART_TRACK, &r)) {
                if ((m_c4 & SB_KIND) == 2) {
                    bool had = (m_cc.m_08 & 0x40000) != 0;
                    if (!had)
                        m_cc.FUN_004dd250(0x40000);
                    m_cc.FUN_004dd4a0(&r, m_cc.m_14, (m_c4 & SB_HORIZONTAL) ? 8 : 2, 0, 0, base);
                    if (!had)
                        m_cc.FUN_004dd290(0x40000);
                } else {
                    FUN_004d19c0(r.left, r.top, r.right, r.bottom,
                                 (FUN_004de520(0xf, base) & 0x40000000) ? FUN_004de520(0, base) : FUN_004de520(0xf, base));
                }
            }
            if (m_c4 & SB_PAGE_PARTS) {
#else
            int base = state == 1 ? 0 : state;
            if (m_c4 & SB_PAGE_PARTS) {
#endif
                GetPartRect(PART_PAGE_UP, &r);
                FUN_004d19c0(r.left, r.top, r.right, r.bottom,
                             (FUN_004de520(0xe, base) & 0x40000000) ? FUN_004de520(2, base) : FUN_004de520(0xe, base));
            } else {
                FUN_004d1ad0(client.left, client.top, client.right, client.bottom, FUN_004de520(2, base));
            }
            if (GetPartRect(PART_LINE_UP, &r)) {
                int st = state == 1 ? m_70 == PART_LINE_UP : state;
                DrawButton(st, &r);
                DrawArrow((m_c4 & SB_HORIZONTAL) ? 1 : 0, st, &r);
            }
            if (GetPartRect(PART_LINE_DOWN, &r)) {
                int st = state == 1 ? m_70 == PART_LINE_DOWN : state;
                DrawButton(st, &r);
                DrawArrow((m_c4 & SB_HORIZONTAL) ? 3 : 2, st, &r);
            }
            if (GetPartRect(PART_THUMB, &r))
                DrawButton(state == 1 ? m_70 == PART_THUMB : state, &r);
        } else {
            if ((m_c4 & SB_KIND) == 2) {
                int base = state == 1 ? 0 : state;
                int w, h;
                if (!(m_c4 & SB_NO_TRACK_ART)) {
                    if (GetPartRect(PART_TRACK, &r)) {
                        m_cc.FUN_004dd250(0x40000);
                        m_cc.FUN_004dd4a0(&r, m_cc.m_14 + 3, (m_c4 & SB_HORIZONTAL) ? 8 : 2, 0, 0, base);
                        m_cc.FUN_004dd290(0x40000);
                    }
                }
                if (m_c4 & SB_PAGE_PARTS) {
                    GetPartRect(PART_PAGE_UP, &r);
#if VERSION > 8
                    int first = m_cc.m_14;
                    if (m_cc.FUN_004dd3c0(base, first + 5, &w, &h)) {
#else
                    if (m_cc.FUN_004dd3c0(base, m_cc.m_14 + 5, &w, &h)) {
#endif
#if VERSION > 8
                        m_cc.FUN_004dd4a0(&r, m_cc.m_14 + 5, (m_c4 & SB_HORIZONTAL) ? 8 : 2, 0, 0, base);
#else
                        if (m_c4 & SB_HORIZONTAL)
                            mode = 8;
                        else
                            mode = 2;
                        m_cc.FUN_004dd4a0(&r, m_cc.m_14 + 5, mode, 0, 0, base);
#endif
                        if (m_c4 & SB_HORIZONTAL)
                            r.left += w;
                        else
                            r.top += h;
                    }
#if VERSION > 8
                    if (!IsEmpty(&r)) {
#else
                    if (r.left < r.right && r.top < r.bottom) {
#endif
                        if (m_cc.FUN_004dd3c0(base, m_cc.m_14 + 4, &w, &h)) {
                            bool cap = false;
                            int first = m_cc.m_14;
                            if (m_cc.FUN_004dd3c0(base, first + 6, &w, &h)) {
                                if (m_c4 & SB_HORIZONTAL)
                                    r.right -= w;
                                else
                                    r.bottom -= h;
                                cap = true;
                            }
#if VERSION > 8
                            if (!IsEmpty(&r)) {
#else
                            if (r.left < r.right && r.top < r.bottom) {
#endif
                                m_cc.FUN_004dd250(0x40000);
                                m_cc.FUN_004dd4a0(&r, m_cc.m_14 + 4, (m_c4 & SB_HORIZONTAL) ? 8 : 2, 0, 0, base);
                                m_cc.FUN_004dd290(0x40000);
                            }
                            if (cap) {
                                if (m_c4 & SB_HORIZONTAL) {
                                    r.left = r.right;
                                    r.right += w;
                                } else {
                                    r.top = r.bottom;
                                    r.bottom += h;
                                }
                                m_cc.FUN_004dd4a0(&r, m_cc.m_14 + 6, (m_c4 & SB_HORIZONTAL) ? 8 : 2, 0, 0, base);
                            }
                        } else {
                            FUN_004d19c0(r.left, r.top, r.right, r.bottom,
                                         (FUN_004de520(0xe, base) & 0x40000000) ? FUN_004de520(2, base) : FUN_004de520(0xe, base));
                        }
                    }
                }
                if (GetPartRect(PART_LINE_UP, &r)) {
                    int st = state == 1 ? m_70 == PART_LINE_UP : state;
                    int first = m_cc.m_14;
                    if (m_cc.FUN_004dd3c0(st, first, &w, &h)) {
#if VERSION > 8
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14, 0, Middle(r.left, r.right, w, client.left),
                                          Middle(r.top, r.bottom, h, client.top), st);
#else
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14, 0, max(0, (r.right - r.left - w) / 2) - client.left + r.left,
                                          max(0, (r.bottom - r.top - h) / 2) - client.top + r.top, st);
#endif
                    }
                }
                if (GetPartRect(PART_LINE_DOWN, &r)) {
                    int st = state == 1 ? m_70 == PART_LINE_DOWN : state;
                    int first = m_cc.m_14;
                    if (m_cc.FUN_004dd3c0(st, first + 1, &w, &h)) {
#if VERSION > 8
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14 + 1, 0, Middle(r.left, r.right, w, client.left),
                                          Middle(r.top, r.bottom, h, client.top), st);
#else
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14 + 1, 0, max(0, (r.right - r.left - w) / 2) - client.left + r.left,
                                          max(0, (r.bottom - r.top - h) / 2) - client.top + r.top, st);
#endif
                    }
                }
                if (GetPartRect(PART_THUMB, &r)) {
                    int st = state == 1 ? m_70 == PART_THUMB : state;
                    int first = m_cc.m_14;
                    if (m_cc.FUN_004dd3c0(st, first + 2, &w, &h)) {
#if VERSION > 8
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14 + 2, 0, Middle(r.left, r.right, w, client.left),
                                          Middle(r.top, r.bottom, h, client.top), st);
#else
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14 + 2, 0, max(0, (r.right - r.left - w) / 2) - client.left + r.left,
                                          max(0, (r.bottom - r.top - h) / 2) - client.top + r.top, st);
#endif
                    }
                }
            }
        }
    }
}
#endif

// FUNCTION 0x004f8b60
void Class_004f76a0::vf_080(int a)
{
    FUN_004df100(a);
    UpdateThumb(true);
}

// FUNCTION 0x004f8b80
int Class_004f76a0::OnMessage(int code, int a, int b)
{
    Info_004f8ce0 s;
    switch (code) {
    case 0x28:
        return GetInfo((Info_004f8ce0 *)b);
    case 0x29:
        return SetInfo((const Info_004f8ce0 *)b);
#if VERSION > 8
    case 0x2a:
        GetInfo(&s);
        s.flags = 1;
        s.pos--;
        SetInfo(&s);
        break;
    case 0x2b:
        GetInfo(&s);
        s.flags = 1;
        s.pos++;
        SetInfo(&s);
        break;
    case 0x2c:
        GetInfo(&s);
        s.flags = 1;
        s.pos -= s.page;
        SetInfo(&s);
        break;
    case 0x2d:
        GetInfo(&s);
        s.flags = 1;
        s.pos += s.page;
        SetInfo(&s);
        break;
    case 0x2e:
        break;
    default:
        return FUN_004e11a0(code, a, b);
    }
    FUN_004e1160(0x32, 0, 0);
    return 0;
#else
    case 0x2a:
        GetInfo(&s);
        s.flags = 1;
        s.pos--;
        SetInfo(&s);
        FUN_004e1160(0x32, 0, 0);
        return 0;
    case 0x2b:
        GetInfo(&s);
        s.flags = 1;
        s.pos++;
        SetInfo(&s);
        FUN_004e1160(0x32, 0, 0);
        return 0;
    case 0x2c:
        GetInfo(&s);
        s.flags = 1;
        s.pos -= s.page;
        SetInfo(&s);
        FUN_004e1160(0x32, 0, 0);
        return 0;
    case 0x2d:
        GetInfo(&s);
        s.flags = 1;
        s.pos += s.page;
        SetInfo(&s);
        FUN_004e1160(0x32, 0, 0);
        return 0;
    case 0x2e:
        FUN_004e1160(0x32, 0, 0);
        return 0;
    }
    return FUN_004e11a0(code, a, b);
#endif
}

// FUNCTION 0x004f8ce0
int Class_004f76a0::GetInfo(Info_004f8ce0 *info)
{
    if (info) {
        info->min = m_68;
        info->max = m_6c;
        info->pos = m_3c;
        info->page = m_74;
        return 1;
    }
    return 0;
}

// FUNCTION 0x004f8d10
int Class_004f76a0::SetInfo(const Info_004f8ce0 *info)
{
    int changed = 0;
    if (info) {
        int pos = m_3c;
        if ((info->flags & 2) && m_68 != info->min) {
            changed = 1;
            m_68 = info->min;
        }
        if ((info->flags & 4) && m_6c != info->max) {
            changed = 1;
            m_6c = info->max;
        }
        if ((info->flags & 1) && pos != info->pos) {
            changed = 1;
            pos = info->pos;
        }
        if ((info->flags & 8) && m_74 != info->page) {
            changed = 1;
            m_74 = info->page;
        }
        if (pos < m_68) {
            changed = 1;
            pos = m_68;
        }
        if (pos >= m_6c && pos != m_6c) {
            changed = 1;
            pos = m_6c;
        }
        FUN_004e1160(0x4e, 0, pos);
        if (changed) {
            FUN_004e1160(8, 0, 0);
            FUN_004e1160(0x32, 0, 0);
        }
        return 1;
    }
    return 0;
}

// FUNCTION 0x004f8df0
bool Class_004f76a0::IsNear(int x, int y)
{
    Rect_004f7a00 r;
    GetPartRect(PART_TRACK, &r);
    if (m_c4 & SB_HORIZONTAL) {
        if (y >= r.top - 20 && y <= r.bottom + 20)
            return true;
    } else {
        if (x >= r.left - 20 && x <= r.right + 20)
            return true;
    }
    return false;
}

// FUNCTION 0x004f8e60
void Class_004f76a0::GetThumbSize(Rect_004f7a00 *r)
{
    Rect_004f7a00 client;
    int w, h;
    FUN_004de850(&client);
    r->left = 0;
    r->top = 0;
    if ((m_c4 & SB_KIND) != 0 && !((m_c4 & SB_KIND) == 2 && (m_c4 & SB_PLAIN))) {
        if ((m_c4 & SB_KIND) == 2) {
            if (m_c4 & SB_HORIZONTAL) {
                if (m_c4 & SB_NO_THUMB) {
                    w = 0;
                    h = client.bottom - client.top;
                } else {
                    m_cc.FUN_004dd3c0(0, m_cc.m_14 + 2, &w, &h);
                }
                r->right = w;
                r->bottom = h;
            } else {
                if (m_c4 & SB_NO_THUMB) {
                    w = client.right - client.left;
                    h = 0;
                } else {
                    m_cc.FUN_004dd3c0(0, m_cc.m_14 + 2, &w, &h);
                }
                r->right = w;
                r->bottom = h;
            }
        }
    } else {
        if (m_c4 & SB_HORIZONTAL) {
            r->right = (m_c4 & SB_NO_THUMB) ? 0 : 20;
            r->bottom = client.bottom - client.top;
        } else {
            r->bottom = (m_c4 & SB_NO_THUMB) ? 0 : 20;
            r->right = client.right - client.left;
        }
    }
}

// FUNCTION 0x004f8fc0
void Class_004f76a0::UpdateThumb(bool redraw)
{
    Rect_004f7a00 track, thumb;
    GetPartRect(PART_TRACK, &track);
    GetThumbSize(&thumb);
#if VERSION > 8
    int old = m_40;
    m_40 = 0;
#else
    int &pos = m_40;
    int old = pos;
    pos = 0;
#endif
    if (m_c4 & SB_HORIZONTAL) {
        int room = (track.right - track.left) - (thumb.right - thumb.left);
        if (room > 0) {
            int range = abs(m_6c - m_68);
            if (range)
                m_40 = abs(m_3c - m_68) * room / range;
        }
    } else {
        int room = (track.bottom - track.top) - (thumb.bottom - thumb.top);
        if (room > 0) {
            int range = abs(m_6c - m_68);
            if (range)
                m_40 = abs(m_3c - m_68) * room / range;
        }
    }
    if (redraw && m_40 != old)
        FUN_004e1160(8, 0, 0);
}

// FUNCTION 0x004f9090
bool Class_004f76a0::MoveThumb(int x, int y)
{
    if (IsNear(x, y)) {
        Rect_004f7a00 track, thumb;
        GetPartRect(PART_TRACK, &track);
        int pos = m_40;
        GetThumbSize(&thumb);
        if (m_c4 & SB_HORIZONTAL) {
            if (y >= track.top - 20 && y <= track.bottom + 20) {
                if (x <= track.left)
                    pos = 0;
                else if (x >= track.right - (thumb.right - thumb.left))
                    pos = (track.right - track.left) - (thumb.right - thumb.left);
                else
                    pos = x - track.left;
            }
        } else {
            if (x >= track.left - 20 && x <= track.right + 20) {
                if (y <= track.top)
                    pos = 0;
                else if (y >= track.bottom - (thumb.bottom - thumb.top))
                    pos = (track.bottom - track.top) - (thumb.bottom - thumb.top);
                else
                    pos = y - track.top;
            }
        }
        if (m_40 != pos) {
            m_40 = pos;
            FUN_004e1160(8, 0, 0);
        }
        return true;
    }
    return false;
}

// FUNCTION 0x004f91a0
int Class_004f76a0::ValueFromThumb()
{
    Rect_004f7a00 track, thumb;
    GetPartRect(PART_TRACK, &track);
    GetThumbSize(&thumb);
    int range = m_6c - m_68;
    if (range != 0) {
        int room, size;
        if (m_c4 & SB_HORIZONTAL) {
            room = track.right - track.left;
            size = thumb.right - thumb.left;
        } else {
            room = track.bottom - track.top;
            size = thumb.bottom - thumb.top;
        }
        if (m_40 > 0) {
            room -= size;
            if (m_40 >= room)
                return m_6c;
            return (int)(abs(range) / ((double)room / m_40)) + m_68;
        }
    }
    return m_68;
}

#if VERSION >= V1_0_0_26
#define OWNER Owner()
#else
#define OWNER m_08
#endif

// FUNCTION 0x004f9260
void Class_004f76a0::DragThumb(int x, int y)
{
    int ok = MoveThumb(x, y);
    int value = ok ? ValueFromThumb() : OWNER->m_8c;
    int old = m_3c;
    if (value != old) {
        FUN_004e1160(0x4e, 0, value);
        if (FUN_004e1160(0x2e, 0, old)) {
            if (m_3c < m_68)
                FUN_004e1160(0x4e, 0, m_68);
            else if (m_3c > m_6c)
                FUN_004e1160(0x4e, 0, m_6c);
        }
    }
    if (!ok)
        UpdateThumb(true);
}

#if VERSION > 8
// FUNCTION 0x004f76a0
Class_004f76a0::Class_004f76a0(int a, int b) : Class_004e0380(a, b)
{
    m_28 = 9;
    UpdateThumb(false);
}

// FUNCTION 0x004f7730
Class_004f76a0::Class_004f76a0(const void *a, int b) : Class_004e0380(a, b)
{
    m_28 = 9;
    UpdateThumb(false);
}

// FUNCTION 0x004f7790
Class_004f76a0::Class_004f76a0()
{
    m_28 = 9;
    UpdateThumb(false);
}

// FUNCTION 0x004f77f0
Class_004e0380 *Class_004f76a0::Clone()
{
    Class_004f76a0 *p = new Class_004f76a0;
    p->CopyFrom(*this);
    UpdateThumb(false);
    return p;
}

// FUNCTION 0x004f78b0
int Class_004f76a0::HitTest(int x, int y)
{
    Rect_004f7a00 r;
    if (GetPartRect(PART_LINE_UP, &r) && x >= r.left && x < r.right && y >= r.top && y < r.bottom)
        return PART_LINE_UP;
    if (GetPartRect(PART_LINE_DOWN, &r) && x >= r.left && x < r.right && y >= r.top && y < r.bottom)
        return PART_LINE_DOWN;
    if (GetPartRect(PART_THUMB, &r) && x >= r.left && x < r.right && y >= r.top && y < r.bottom)
        return PART_THUMB;
    if (GetPartRect(PART_PAGE_UP, &r) && x >= r.left && x < r.right && y >= r.top && y < r.bottom)
        return PART_PAGE_UP;
    if (GetPartRect(PART_PAGE_DOWN, &r) && x >= r.left && x < r.right && y >= r.top && y < r.bottom)
        return PART_PAGE_DOWN;
    return FUN_004deb50(x, y);
}

// FUNCTION 0x004f7a00
int Class_004f76a0::GetPartRect(int part, Rect_004f7a00 *r)
{
    Rect_004f7a00 t;
    int w, h;
    FUN_004de850(r);
    if ((m_c4 & SB_KIND) != 0 && !((m_c4 & SB_KIND) == 2 && (m_c4 & SB_PLAIN))) {
        if ((m_c4 & SB_KIND) == 2) {
            if (m_c4 & SB_HORIZONTAL) {
                switch (part) {
                case PART_LINE_UP:
                    if (m_c4 & SB_NO_ARROWS)
                        w = 0;
                    else
                        m_cc.FUN_004dd3c0(0, m_cc.m_14, &w, &h);
                    r->right = r->left + w;
                    break;
                case PART_LINE_DOWN:
                    if (m_c4 & SB_NO_ARROWS)
                        w = 0;
                    else
                        m_cc.FUN_004dd3c0(0, m_cc.m_14 + 1, &w, &h);
                    r->left = r->right - w;
                    break;
                case PART_THUMB:
                    GetPartRect(PART_TRACK, &t);
                    GetThumbSize(r);
                    t.top += ((t.bottom - t.top) - (r->bottom - r->top)) / 2;
                    r->Offset(m_40 + t.left, t.top);
                    break;
                case PART_PAGE_UP:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_UP, &t))
                        r->left = t.right;
                    GetPartRect(PART_THUMB, &t);
                    r->right = t.left;
                    break;
                case PART_PAGE_DOWN:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_DOWN, &t))
                        r->right = t.left;
                    GetPartRect(PART_THUMB, &t);
                    r->left = t.right;
                    break;
                case PART_TRACK:
                    if (!(m_c4 & SB_NO_ARROWS)) {
                        GetPartRect(PART_LINE_UP, &t);
                        r->left = t.right;
                        GetPartRect(PART_LINE_DOWN, &t);
                        r->right = t.left;
                    }
                    break;
                }
            } else {
                switch (part) {
                case PART_LINE_UP:
                    if (m_c4 & SB_NO_ARROWS)
                        h = 0;
                    else
                        m_cc.FUN_004dd3c0(0, m_cc.m_14, &w, &h);
                    r->bottom = r->top + h;
                    break;
                case PART_LINE_DOWN:
                    if (m_c4 & SB_NO_ARROWS)
                        h = 0;
                    else
                        m_cc.FUN_004dd3c0(0, m_cc.m_14 + 1, &w, &h);
                    r->top = r->bottom - h;
                    break;
                case PART_THUMB:
                    GetPartRect(PART_TRACK, &t);
                    GetThumbSize(r);
                    t.left += ((t.right - t.left) - (r->right - r->left)) / 2;
                    r->Offset(t.left, m_40 + t.top);
                    break;
#if VERSION > 8
                case PART_PAGE_UP:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_UP, &t))
                        r->top = t.bottom;
                    GetPartRect(PART_THUMB, &t);
                    r->bottom = t.top;
                    break;
                case PART_PAGE_DOWN:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_DOWN, &t))
                        r->bottom = t.top;
                    GetPartRect(PART_THUMB, &t);
                    r->top = t.bottom;
                    break;
#else
                case PART_PAGE_DOWN:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_DOWN, &t))
                        r->bottom = t.top;
                    GetPartRect(PART_THUMB, &t);
                    r->top = t.bottom;
                    break;
                case PART_PAGE_UP:
                    if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_UP, &t))
                        r->top = t.bottom;
                    GetPartRect(PART_THUMB, &t);
                    r->bottom = t.top;
                    break;
#endif
                case PART_TRACK:
                    if (!(m_c4 & SB_NO_ARROWS)) {
                        GetPartRect(PART_LINE_UP, &t);
                        r->top = t.bottom;
                        GetPartRect(PART_LINE_DOWN, &t);
                        r->bottom = t.top;
                    }
                    break;
                }
            }
        }
    } else {
        if (m_c4 & SB_HORIZONTAL) {
            switch (part) {
            case PART_LINE_UP:
                if (m_c4 & SB_NO_ARROWS)
                    r->right = r->left;
                else
                    r->right = r->left + 20;
                break;
            case PART_LINE_DOWN:
                if (m_c4 & SB_NO_ARROWS)
                    r->right = r->left;
                else
                    r->left = r->right - 20;
                break;
            case PART_THUMB:
                GetPartRect(PART_TRACK, &t);
                GetThumbSize(r);
                t.top += ((t.bottom - t.top) - (r->bottom - r->top)) / 2;
                r->Offset(m_40 + t.left, t.top);
                break;
            case PART_PAGE_UP:
                if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_UP, &t))
                    r->left = t.right;
                GetPartRect(PART_THUMB, &t);
                r->right = t.left;
                break;
            case PART_PAGE_DOWN:
                if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_DOWN, &t))
                    r->right = t.left;
                GetPartRect(PART_THUMB, &t);
                r->left = t.right;
                break;
            case PART_TRACK:
                if (!(m_c4 & SB_NO_ARROWS)) {
                    GetPartRect(PART_LINE_UP, &t);
                    r->left = t.right;
                    GetPartRect(PART_LINE_DOWN, &t);
                    r->right = t.left;
                }
                break;
            }
        } else {
            switch (part) {
            case PART_LINE_UP:
                if (m_c4 & SB_NO_ARROWS)
                    r->bottom = r->top;
                else
                    r->bottom = r->top + 20;
                break;
            case PART_LINE_DOWN:
                if (m_c4 & SB_NO_ARROWS)
                    r->bottom = r->top;
                else
                    r->top = r->bottom - 20;
                break;
            case PART_THUMB:
                GetPartRect(PART_TRACK, &t);
                GetThumbSize(r);
                t.left += ((t.right - t.left) - (r->right - r->left)) / 2;
                r->Offset(t.left, m_40 + t.top);
                break;
            case PART_PAGE_UP:
                if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_UP, &t))
                    r->top = t.bottom;
                GetPartRect(PART_THUMB, &t);
                r->bottom = t.top;
                break;
            case PART_PAGE_DOWN:
                if (!(m_c4 & SB_NO_ARROWS) && GetPartRect(PART_LINE_DOWN, &t))
                    r->bottom = t.top;
                GetPartRect(PART_THUMB, &t);
                r->top = t.bottom;
                break;
            case PART_TRACK:
                if (!(m_c4 & SB_NO_ARROWS)) {
                    GetPartRect(PART_LINE_UP, &t);
                    r->top = t.bottom;
                    GetPartRect(PART_LINE_DOWN, &t);
                    r->bottom = t.top;
                }
                break;
            }
        }
    }
    return r->top < r->bottom && r->left < r->right;
}

// FUNCTION 0x004f8480
void Class_004f76a0::Draw(int pass)
{
    if ((pass == 0 && !(m_c4 & SB_SECOND_PASS)) || (pass == 1 && (m_c4 & SB_SECOND_PASS))) {
        int state = FUN_004de6f0();
        Rect_004f7a00 client;
        FUN_004de850(&client);
        Rect_004f7a00 r;
        int mode;
        if ((m_c4 & SB_KIND) == 0 || ((m_c4 & SB_KIND) == 2 && (m_c4 & SB_PLAIN))) {
#if VERSION > 8
            int base = state == 1 ? 0 : state;
            if (!(m_c4 & SB_NO_TRACK_ART) && GetPartRect(PART_TRACK, &r)) {
                if ((m_c4 & SB_KIND) == 2) {
                    bool had = (m_cc.m_08 & 0x40000) != 0;
                    if (!had)
                        m_cc.FUN_004dd250(0x40000);
                    m_cc.FUN_004dd4a0(&r, m_cc.m_14, (m_c4 & SB_HORIZONTAL) ? 8 : 2, 0, 0, base);
                    if (!had)
                        m_cc.FUN_004dd290(0x40000);
                } else {
                    FUN_004d19c0(r.left, r.top, r.right, r.bottom,
                                 (FUN_004de520(0xf, base) & 0x40000000) ? FUN_004de520(0, base) : FUN_004de520(0xf, base));
                }
            }
            if (m_c4 & SB_PAGE_PARTS) {
#else
            int base = state == 1 ? 0 : state;
            if (m_c4 & SB_PAGE_PARTS) {
#endif
                GetPartRect(PART_PAGE_UP, &r);
                FUN_004d19c0(r.left, r.top, r.right, r.bottom,
                             (FUN_004de520(0xe, base) & 0x40000000) ? FUN_004de520(2, base) : FUN_004de520(0xe, base));
            } else {
                FUN_004d1ad0(client.left, client.top, client.right, client.bottom, FUN_004de520(2, base));
            }
            if (GetPartRect(PART_LINE_UP, &r)) {
                int st = state == 1 ? m_70 == PART_LINE_UP : state;
                DrawButton(st, &r);
                DrawArrow((m_c4 & SB_HORIZONTAL) ? 1 : 0, st, &r);
            }
            if (GetPartRect(PART_LINE_DOWN, &r)) {
                int st = state == 1 ? m_70 == PART_LINE_DOWN : state;
                DrawButton(st, &r);
                DrawArrow((m_c4 & SB_HORIZONTAL) ? 3 : 2, st, &r);
            }
            if (GetPartRect(PART_THUMB, &r))
                DrawButton(state == 1 ? m_70 == PART_THUMB : state, &r);
        } else {
            if ((m_c4 & SB_KIND) == 2) {
                int base = state == 1 ? 0 : state;
                int w, h;
                if (!(m_c4 & SB_NO_TRACK_ART)) {
                    if (GetPartRect(PART_TRACK, &r)) {
                        m_cc.FUN_004dd250(0x40000);
                        m_cc.FUN_004dd4a0(&r, m_cc.m_14 + 3, (m_c4 & SB_HORIZONTAL) ? 8 : 2, 0, 0, base);
                        m_cc.FUN_004dd290(0x40000);
                    }
                }
                if (m_c4 & SB_PAGE_PARTS) {
                    GetPartRect(PART_PAGE_UP, &r);
#if VERSION > 8
                    int first = m_cc.m_14;
                    if (m_cc.FUN_004dd3c0(base, first + 5, &w, &h)) {
#else
                    if (m_cc.FUN_004dd3c0(base, m_cc.m_14 + 5, &w, &h)) {
#endif
#if VERSION > 8
                        m_cc.FUN_004dd4a0(&r, m_cc.m_14 + 5, (m_c4 & SB_HORIZONTAL) ? 8 : 2, 0, 0, base);
#else
                        if (m_c4 & SB_HORIZONTAL)
                            mode = 8;
                        else
                            mode = 2;
                        m_cc.FUN_004dd4a0(&r, m_cc.m_14 + 5, mode, 0, 0, base);
#endif
                        if (m_c4 & SB_HORIZONTAL)
                            r.left += w;
                        else
                            r.top += h;
                    }
#if VERSION > 8
                    if (!IsEmpty(&r)) {
#else
                    if (r.left < r.right && r.top < r.bottom) {
#endif
                        if (m_cc.FUN_004dd3c0(base, m_cc.m_14 + 4, &w, &h)) {
                            bool cap = false;
                            int first = m_cc.m_14;
                            if (m_cc.FUN_004dd3c0(base, first + 6, &w, &h)) {
                                if (m_c4 & SB_HORIZONTAL)
                                    r.right -= w;
                                else
                                    r.bottom -= h;
                                cap = true;
                            }
#if VERSION > 8
                            if (!IsEmpty(&r)) {
#else
                            if (r.left < r.right && r.top < r.bottom) {
#endif
                                m_cc.FUN_004dd250(0x40000);
                                m_cc.FUN_004dd4a0(&r, m_cc.m_14 + 4, (m_c4 & SB_HORIZONTAL) ? 8 : 2, 0, 0, base);
                                m_cc.FUN_004dd290(0x40000);
                            }
                            if (cap) {
                                if (m_c4 & SB_HORIZONTAL) {
                                    r.left = r.right;
                                    r.right += w;
                                } else {
                                    r.top = r.bottom;
                                    r.bottom += h;
                                }
                                m_cc.FUN_004dd4a0(&r, m_cc.m_14 + 6, (m_c4 & SB_HORIZONTAL) ? 8 : 2, 0, 0, base);
                            }
                        } else {
                            FUN_004d19c0(r.left, r.top, r.right, r.bottom,
                                         (FUN_004de520(0xe, base) & 0x40000000) ? FUN_004de520(2, base) : FUN_004de520(0xe, base));
                        }
                    }
                }
                if (GetPartRect(PART_LINE_UP, &r)) {
                    int st = state == 1 ? m_70 == PART_LINE_UP : state;
                    int first = m_cc.m_14;
                    if (m_cc.FUN_004dd3c0(st, first, &w, &h)) {
#if VERSION > 8
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14, 0, Middle(r.left, r.right, w, client.left),
                                          Middle(r.top, r.bottom, h, client.top), st);
#else
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14, 0, max(0, (r.right - r.left - w) / 2) - client.left + r.left,
                                          max(0, (r.bottom - r.top - h) / 2) - client.top + r.top, st);
#endif
                    }
                }
                if (GetPartRect(PART_LINE_DOWN, &r)) {
                    int st = state == 1 ? m_70 == PART_LINE_DOWN : state;
                    int first = m_cc.m_14;
                    if (m_cc.FUN_004dd3c0(st, first + 1, &w, &h)) {
#if VERSION > 8
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14 + 1, 0, Middle(r.left, r.right, w, client.left),
                                          Middle(r.top, r.bottom, h, client.top), st);
#else
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14 + 1, 0, max(0, (r.right - r.left - w) / 2) - client.left + r.left,
                                          max(0, (r.bottom - r.top - h) / 2) - client.top + r.top, st);
#endif
                    }
                }
                if (GetPartRect(PART_THUMB, &r)) {
                    int st = state == 1 ? m_70 == PART_THUMB : state;
                    int first = m_cc.m_14;
                    if (m_cc.FUN_004dd3c0(st, first + 2, &w, &h)) {
#if VERSION > 8
                        if (0) { GetPartRect(PART_THUMB, &r); GetPartRect(PART_THUMB, &r); }    // FITTED: no code; without it two registers change places in the next line
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14 + 2, 0, Middle(r.left, r.right, w, client.left),
                                          Middle(r.top, r.bottom, h, client.top), st);
#else
                        m_cc.FUN_004dd4a0(&client, m_cc.m_14 + 2, 0, max(0, (r.right - r.left - w) / 2) - client.left + r.left,
                                          max(0, (r.bottom - r.top - h) / 2) - client.top + r.top, st);
#endif
                    }
                }
            }
        }
    }
}
#endif
