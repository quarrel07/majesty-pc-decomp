// The text block of obj222 (src/cglib/TextBlock.cpp). Its inline functions stand last in the object: the class was in a header.
#ifndef TEXT_004CEF40_H
#define TEXT_004CEF40_H
#include "common/version.h"

// The tab stops, declared in src/cglib/PartialDecode.cpp.
class Class_005069d0 {
public:
    Class_005069d0();
    Class_005069d0(const Class_005069d0 &o);
    int FUN_00506c30(int x);
    void FUN_00506cc0(long v);
    void FUN_00506e70(int v);
    int m_00;
    void *m_04;
};
extern "C" int __cdecl FUN_00506f50(int x);
extern "C" int __cdecl FUN_00506f80();

struct Metrics_004d0d20 {
    int m_00;
    short m_04;
    short m_06;
    short m_08;
    short m_0a;
};

class Releasable_004cfdd0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(Metrics_004d0d20 *m);
};

class Display_00696e90;

// The font object (src/cglib/ImageDraw.cpp).
class Class_004f4370 {
public:
    Class_004f4370(int a, int b);
    ~Class_004f4370();
    void FUN_004f4640(Metrics_004d0d20 *m);
    int FUN_004f4a00(unsigned short ch);
    void FUN_004f4a40(short ch, int *rect);
    void FUN_004f4b50(unsigned short ch, Display_00696e90 *dst);
    void FUN_004f4800(int a);
    void FUN_004f4810(int a);
    void FUN_004f4840(int a);
    void FUN_004f4860(int a);
    void FUN_004f48a0(int *a, int *b);
    void FUN_004f48c0(int a);
    int FUN_004f48d0();
    void FUN_004f48e0(int a);
    int FUN_004f48f0();
    void FUN_004f4c40(int a, int b);
#if VERSION > 8       // (the bodies stand at the end of this header)
    int GetX() const;
    int MoveX(int d);
    int GetY() const;
    void SetX(int x);
    int GetColor() const;
    int GetBack() const;
    void SetMode(int v);
#else
    int GetX() const { return m_08; }
    void MoveX(int d) { m_08 += d; }
    int GetY() const { return m_04; }
    void SetX(int x) { m_08 = x; }
    int GetColor() const { return m_0c; }
    int GetBack() const { return m_10; }
#endif
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_pad14[0x44 - 0x14];
    int m_44;
    char m_pad48[0x5c - 0x48];
};

// The drawing surface: only the slot used here (declared in src/cglib/CYDialog.cpp as Display_00696e90).
class Display_00696e90 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
#if VERSION > 7
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void FillRect(int l, int t, int r, int b, int color, int g = 0);
#else
    virtual void FillRect(int l, int t, int r, int b, int color);
#endif
};
extern Display_00696e90 *gF_00696e90;
int FUN_005068d0(const char *s);
extern "C" Releasable_004cfdd0 *__cdecl FUN_004f40d0(int a, int id);

struct Rect_004cf300 {
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
    void Offset(int dx, int dy)
    {
        left += dx;
        right += dx;
        top += dy;
        bottom += dy;
    }
    int left;
    int top;
    int right;
    int bottom;
};

#if VERSION > 8
// The same class by the name that src/cglib/CYDialogTextboxItem.cpp has for it: the program holds one copy of this function for both files.
class Class_004cefb0 {
public:
    bool HasText() const;
    char *m_00;
    int v26_04;
};
#define HasText() ((const Class_004cefb0 *)this)->HasText()
#endif

// A string with color codes in it.
class Class_004cef40 {
public:
    Class_004cef40();
    Class_004cef40(const char *s);
#if VERSION >= V1_0_0_26
    Class_004cef40(const CYString *text);
#endif
    Class_004cef40(char *s, int own);
    Class_004cef40(const Class_004cef40 &o);
    ~Class_004cef40();
    void FUN_004cf580();
    void FUN_004cf5f0();
    int FUN_004cf650(const char *src, char *dst, int pos, char term);
#if VERSION >= V1_0_0_26
    int FUN_004cf7f0(const char *src, CYString *dst, int pos, char term);
#else
    int FUN_004cf7f0(const unsigned char *src, unsigned char *dst, int pos, char term);
#endif
    void FUN_004cf9a0(const char *s);
    void FUN_004cfa50(const unsigned char *s);
    void FUN_004cfb00(char *s);
    void FUN_004cfe70(int color, int start, int end);
    void FUN_004cff80(int color, int start, int end);
    void FUN_004d1570(int forward);
#if VERSION >= V1_0_0_26
    char FUN_004d15f0(CYChar ch, int *outIdx, char exact, int start);
#else
    char FUN_004d15f0(char ch, int *outIdx, char exact, int start);
#endif
    void FUN_004cfc30(const char *text);
    void FUN_004cfc50(const char *text, int pos, int n);
#if VERSION >= V1_0_0_26
    void FUN_v26_004dbe50(const CYString *text);
    void FUN_v26_004dbfa0(const CYString *text, int pos, int extra);
#endif
    void FUN_004cfd80();
    void FUN_004cfd90();
    void FUN_004cfda0(int id);
    void FUN_004cfdd0(Releasable_004cfdd0 *h);
    Releasable_004cfdd0 *FUN_004cfe00();
    void FUN_004cfe10(int v);
    void FUN_004cfe20(int v);
    void FUN_004cfe30(int v);
    void FUN_004cfe50(int v);
    void FUN_004d0090(int v);
    void FUN_004d00a0(int v);
    char FUN_004d00b0(char on);
    unsigned char *FUN_004d00e0(unsigned char *p);
#if VERSION >= V1_0_0_26
    unsigned char *FUN_v26_004dc470(unsigned char *p);
#endif
#if VERSION > 8
    char GetFlag6() const;
#else
    // The next tab stop after x.
    int NextTab(int x)
    {
        if (m_24)
            return m_24->FUN_00506c30(x);
        return FUN_00506f50(x);
    }
    char GetFlag6() const { return (m_14 >> 6) & 1; }
#endif
    void FUN_004d0130(int v);
    void FUN_004d01d0(const Class_005069d0 *t);
    void FUN_004d0240(int v);
    void FUN_004d0260();
    int FUN_004d0280(int x);
    void FUN_004d02b0(int v);
    int FUN_004d0350();
    int FUN_004d0360(const unsigned char *text, int maxw, int target, int *outCount, int *outWidth,
                     const unsigned char **next);
    void FUN_004d0e30(int index, int *outX, int *outY);
    bool FUN_004d11a0(int px, int py, int *outIndex);
#if VERSION >= V1_0_0_26
    int FUN_004d0540(int dx, int dy, Display_00696e90 *dst);
#else
    unsigned char *FUN_004d0540(int dx, int dy, Display_00696e90 *dst);
#endif
    int FUN_004d0b90(int width);
    const unsigned char *FUN_004d0c30(int line, int width);
    int FUN_004d0ce0();
#if VERSION >= V1_0_0_26
#if VERSION > 8
    CYChar FUN_v26_004de370(int i) const;
#else
    CYChar FUN_v26_004de370(int i) const      // the character at i, of either kind of text
    {
        if (m_00)
            return ((CYString *)m_00)->at(i);
        if (v26_08 == 1)
            return CYChar(((const unsigned short *)v26_04)[i]);
        else
            return CYChar(((const unsigned char *)v26_04)[i]);
    }
    bool HasText() const { return m_00 || v26_04; }
#endif
    int Lines(int width)
    {
        int a, b;
        int n = 0;
        if (width == -1)
            width = m_04.right - m_04.left;
        if (HasText() && m_20) {
            int pos = 0;
            while (FUN_v26_004de370(pos) != 0) {
                FUN_v26_004dc790(pos, width, -1, &a, &b, &pos);
                pos = FUN_v26_004dc470(pos);
                n++;
            }
        }
        return n;
    }
    int Line(int line, int width)
    {
        int a, b;
        if (width == -1)
            width = m_04.right - m_04.left;
        if (HasText() && m_20) {
            int pos = 0;
#if VERSION > 7
            while (line-- > 0 && FUN_v26_004de370(pos).wide != 0) {
#else
            while (line-- > 0) {
                CYChar c = FUN_v26_004de370(pos);
                if (c == 0)
                    break;
#endif
                FUN_v26_004dc790(pos, width, -1, &a, &b, &pos);
                pos = FUN_v26_004dc470(pos);
            }
            return pos;
        }
        return 0;
    }
    int FUN_v26_004dc790(int pos, int maxw, int target, int *outCount, int *outWidth, int *next);
    int FUN_v26_004dc470(int pos);
    static unsigned long FUN_v26_004db8b0(const CYString *text, int *pos);
    int FUN_v26_004db760(const CYString *src, CYString *dst, int pos, char term);
#endif
#if VERSION >= V1_0_0_26
    // the text is a string object, or plain characters; FUN_004d0ce0, inlined where it is used
    int Length_v26()
    {
        if (m_00)
            return ((CYString *)m_00)->length();
        if (v26_04)
            return FUN_005068d0((const char *)v26_04);
        return 0;
    }
#endif
    int FUN_004d0cf0(const char *p);
    void FUN_004d0d10(int v);
    void FUN_004d0d20(int *outW, int *outH, int width);
    void Init()
    {
        m_50 = 0;
        m_51 = 0;
        SetStyle(0x80ffffff, 0xff);
    }
    void SetStyle(int color, int back)
    {
        m_28.SetColor(color);
        m_28.SetBack(back);
    }
    // Deletes the tab stops.
    void FreeTabs()
    {
        if (m_24)
            delete m_24;
    }
    char *m_00;
#if VERSION >= V1_0_0_26
    int v26_04;
    int v26_08;
#endif
    Rect_004cf300 m_04;
    unsigned m_14;
    int m_18;
    int m_1c;
    Releasable_004cfdd0 *m_20;
    Class_005069d0 *m_24;
    Rec_00505bc0 m_28;
    Class_00505bc0 m_3c;
    int m_4c;
    char m_50;
    bool m_51;
    int m_54;
    int m_58;
};

#if VERSION > 8
#if PROGRAM_OF_9 == 1
typedef char CharOf_v1522;              // (that program holds a copy of the character's constructor from char, and none from unsigned char)
#else
typedef unsigned char CharOf_v1522;
#endif
// The small functions of this header and of TextBlock.h, in the program's order. Who asks for the ones nothing calls is not known.
#if PROGRAM_OF_9 == 1       // (small functions of this program that nothing calls: their names are ours, their places say that they stood here)
struct Part_v901_004734a0 { int Get() const; int m_00; };
// FUNCTION v901 0x004734a0
inline int Part_v901_004734a0::Get() const { return m_00; }
#endif
inline int Class_004f4370::GetColor() const { return m_0c; }
inline int Class_004f4370::GetBack() const { return m_10; }
inline void Class_004f4370::SetMode(int v) { m_44 = v; }
inline int Class_004f4370::GetX() const { return m_08; }
inline int Quad_00505ba0::GetBack() const { return m_04; }
inline void Quad_00505ba0::SetFont(int c) { m_08 = c; }
inline int Class_004f4370::MoveX(int d) { return m_08 += d; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (what holds one value and does nothing at its end; which class it is: not known; FITTED)
struct Held_v902_00521c90 {
    // FUNCTION v902 0x00521c90
    ~Held_v902_00521c90() {}
    // FUNCTION v902 0x00521ca0
    void Set(int v) { m_00 = v; }
    // FUNCTION v902 0x00521cb0
    int Get() const { return m_00; }
    int m_00;
};
#endif
#if PROGRAM_OF_9 == 1
// FUNCTION v901 0x00473520
inline Part_v901_00473520::~Part_v901_00473520() {}
// FUNCTION v901 0x00473530
inline void Part_v901_00473520::Set(int v) { m_00 = v; }
// FUNCTION v901 0x00473540
inline int Part_v901_00473520::Get() const { return m_00; }
#endif
inline Quad_00505ba0::Quad_00505ba0(const Quad_00505ba0 &o) : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c) {}
inline int Quad_00505ba0::GetColor() const { return m_00; }
inline void Quad_00505ba0::SetColor(int c) { m_00 = c; }
inline int Class_004f4370::GetY() const { return m_04; }
inline void Quad_00505ba0::SetBack(int c) { m_04 = c; }
inline void Class_004f4370::SetX(int x) { m_08 = x; }
inline Rec_00505bc0::Rec_00505bc0(int pos) : m_10(pos) {}
inline Rec_00505bc0::Rec_00505bc0(const Rec_00505bc0 &o) : Quad_00505ba0(o), m_10(o.m_10) {}
inline int Rec_00505bc0::Pos() const { return m_10; }
inline void Rec_00505bc0::SetPos(int pos) { m_10 = pos; }
#undef HasText
inline bool Class_004cefb0::HasText() const { return m_00 || v26_04; }
#define HasText() ((const Class_004cefb0 *)this)->HasText()
inline char Class_004cef40::GetFlag6() const { return (m_14 >> 6) & 1; }
inline CYChar Class_004cef40::FUN_v26_004de370(int i) const      // the character at i, of either kind of text
{
    if (m_00)
        return ((CYString *)m_00)->at(i);
    if (v26_08 == 1)
        return CYChar(((const unsigned short *)v26_04)[i]);
    else
        return CYChar(((const CharOf_v1522 *)v26_04)[i]);
}
#endif

#endif
