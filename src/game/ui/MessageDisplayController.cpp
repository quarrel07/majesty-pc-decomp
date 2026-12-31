// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj113 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004770f0 ??0DialogController@@QAE@HH@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x004770f0 ??0Class_004770f0@@QAE@HH@Z
// AT 0x00477290 ??1Class_004770f0@@UAE@XZ
// AT 0x00479bb0 ??1MessageDisplayController@@UAE@XZ
// AT 0x006557f4 _gG_006557f4
// AT 0x00415740 _FUN_00415740
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ

#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include "rw/cstring.h"
#include "cglib/CYString.h"

struct Rect_00479bd0 {
    void Offset(int dx, int dy) { l += dx; r += dx; t += dy; b += dy; }
    int Width() const { return r - l; }
    int Height() const { return b - t; }
    int l, t, r, b;
};
#if VERSION > 7
class Control_v1512 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual void vf_24(Rect_00479bd0 *place);
};
class Window_v1512 {
public:
    Control_v1512 *FUN_004bc2e0(int id);
};
#endif

// A setting read by name.
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

// The text box of the message display.
class Text_004bc2e0 {
public:
    void FUN_004e5370(int on);
    char m_00[0x154];
    unsigned m_154;
    char m_158[0x1bc - 0x158];
    int m_1bc;
};

struct View_00432f20 {
#if VERSION > 8
    char m_00[0x34];
#else
    char m_00[0x24];
#endif
    Rect_00479bd0 m_24;
};
struct Entry_00432f20 {
#if VERSION > 8
#if BUILD_OF_9 == 1
#if VERSION > 8
#if BUILD_OF_9 == 1
    __declspec(dllimport) __forceinline View_00432f20 *View() { return m_08; }       // (no copy: every place with its bytes has another name there)
#else
    View_00432f20 *View() { return m_08; }
#endif
#else
    View_00432f20 *View() { return m_08; }
#endif
#endif
#endif
    char m_00[8];
    View_00432f20 *m_08;
};
class Class_00432f20 {
public:
    Entry_00432f20 *FUN_00432f20(int i);
};
extern Class_00432f20 *g_00655c98;

class Class_006557dc {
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
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
    virtual void v26_0b_1();
    virtual void v26_0b_2();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_38();
#endif
#endif
    virtual void v26_0b_3();
    virtual void v26_0b_4();
    virtual void v26_0b_5();
    virtual void v26_0b_6();
    virtual void v26_0b_7();
    virtual void v26_0b_8();
    virtual void v26_0b_9();
    virtual void v26_0b_10();
    virtual void v26_0b_11();
    virtual void v26_0b_12();
    virtual void v26_0b_13();
    virtual void v26_0b_14();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
#endif
    virtual void v11(int id, int type, int a, void *out);
#if VERSION > 7
    Window_v1512 *m_04;
#endif
};
extern Class_006557dc *g_006557dc;

class Class_00415740 {
public:
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};
extern "C" Class_00415740 *FUN_00415740(void);

// An entry of the dialog's item list (a text line).
class Entry_004bc2e0 {
public:
    void FUN_004e47b0(const char *text);
#if VERSION >= V1_0_0_26
    void FUN_v26_004f5840(const char *text);
    void FUN_v26_004f5840(const CYString &text);
#endif
    void FUN_004e4870(int a, int b, int c);
};

class Class_Items_00477450 {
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
    virtual void v25(int a, int b, int c, Rect_00479bd0 *r);
    Entry_004bc2e0 *FUN_004bc2e0(int id);
    void FUN_004bd2e0(int x, int y, int w, int h, int flag);
    void FUN_004bc7d0(int a);
};

class Class_Dialog_14 {
public:
    int m_00;
    Class_Items_00477450 *m_04;
};

// The base of the dialog controllers (another object file); only what is used here.
class DialogController {
public:
    DialogController(int a, int b);
    virtual ~DialogController();
    virtual void V1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
    virtual int Zero(int);
    virtual int V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int, int, int, int);
    virtual void Nothing(int, int, int, int);
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
    Class_Dialog_14 *m_14;
    Class_Items_00477450 *Items() { return m_14->m_04; }
};

class MessageDisplayController;
extern "C" {
MessageDisplayController *gG_006557f4;
}

class MessageDisplayController : public DialogController {
public:
    MessageDisplayController(int a, int b);
    virtual ~MessageDisplayController();
    virtual void V1();
    virtual int V3(int a);
#if VERSION >= V1_0_0_26
    void FUN_v26_0047ba30(const char *text);
#endif
    void FUN_00479d70(const char *text);
    void FUN_00479d90(int a, int b, int c);
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    void FUN_v1522_0046bb90();
    void FUN_v1522_0046bd20();
#endif
#endif
};

// FUNCTION 0x00479b60
MessageDisplayController::MessageDisplayController(int a, int b) : DialogController(a, b)
{
    gG_006557f4 = this;
}

// FUNCTION 0x00479bb0
MessageDisplayController::~MessageDisplayController()
{
    gG_006557f4 = 0;
}

#if VERSION > 8
// FUNCTION 0x00479d60
int MessageDisplayController::V3(int a)
{
    return 0;
}
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
// FUNCTION v1522 0x0046be90
void MessageDisplayController::V1()
{
    Through((Class_Stream_004c0dc0 *)0);     // FITTED: puts the function behind those that call no template
    Rect_00479bd0 r;
    r.l = 0;
    r.t = 0;
    r.r = 0;
    r.b = 0;
    if (g_00655c98) {
        r = g_00655c98->FUN_00432f20(0)->View()->m_24;
    } else {
        Control_v1512 *place = g_006557dc->m_04->FUN_004bc2e0(0x7d3);
        if (place)
            place->vf_24(&r);
    }
    r.l += 10;
    r.t = r.b - 0x46;
    r.b = r.t + 0x3c;
    r.r -= 10;
    Items()->FUN_004bd2e0(r.l, r.t, r.r - r.l, r.b - r.t, 0);
    // (the rectangle's Offset, Width and Height written out: the program has no copy of them)
    int dy = -r.t, dx = -r.l;
    r.l += dx;
    r.r += dx;
    r.t += dy;
    r.b += dy;
    Items()->v25(1, 0xd, 0, &r);
    Text_004bc2e0 *e = (Text_004bc2e0 *)Items()->FUN_004bc2e0(1);
    if (e) {
        e->m_154 = e->m_154 & ~4 | 2;
        e->FUN_004e5370(1);
        Class_005c7d40 speed("#MessageBoxScrollSpeed");
        e->m_1bc = speed.FUN_005c7d70();
    }
    Items()->FUN_004bc7d0(0);
}
#else
// Makes a rectangle larger on every side; whether anything is in it.
// FUNCTION v1522 0x0046bb20
int Inflate_v1522(Rect_00479bd0 *r, int dx, int dy)
{
    r->t -= dy;
    r->l -= dx;
    r->r += dx;
    r->b += dy;
    return r->t < r->b && r->l < r->r;
}

// How tall a line of a font is.
struct FontSizes_v1522 {
    int m_00;
    short m_04;
    short m_06;
    short m_08;
    short m_0a;
};
class Font_v1522 {
public:
    virtual void s00();
    virtual void s04();
    virtual void Sizes(FontSizes_v1522 *out);
};
// The text box of the message display.
class TextBox_v1522 {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38();
    virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58();
    virtual Font_v1522 *Font();                                 // 5c
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70();
    virtual void s74(); virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84();
    virtual void s88(); virtual void s8c(); virtual void s90(); virtual void s94(); virtual void s98();
    virtual void s9c(int what, int a, Rect_00479bd0 *r);        // 9c
    char m_04[0x1bc - 4];
    int m_1bc;
};
int FUN_v1522_00487390();       // the box's height, in percent of the view
int FUN_v1522_00487400();       // how fast it scrolls

#if VERSION > 8
// FUNCTION v1522 0x0046be90
void MessageDisplayController::V1()
{
    FUN_v1522_0046bb90();
    FUN_v1522_0046bd20();
    Text_004bc2e0 *e = (Text_004bc2e0 *)Items()->FUN_004bc2e0(1);
    if (e) {
        e->m_154 = e->m_154 & ~4 | 2;
        e->FUN_004e5370(1);
    }
    Items()->FUN_004bc7d0(0);
}
#endif

// The box's place and height in the view.
// FUNCTION v1522 0x0046bb90
void MessageDisplayController::FUN_v1522_0046bb90()
{
    Through((Class_Stream_004c0dc0 *)0);     // FITTED: puts the function behind those that call no template
    TextBox_v1522 *e = (TextBox_v1522 *)Items()->FUN_004bc2e0(1);
    if (e) {
        int line = 0xf;
        Font_v1522 *font = e->Font();
        if (font) {
            FontSizes_v1522 sizes;
            font->Sizes(&sizes);
            line = sizes.m_04 + sizes.m_06 + sizes.m_0a;
        }
        Rect_00479bd0 r;
        r.l = 0;
        r.t = 0;
        r.r = 0;
        r.b = 0;
        if (g_00655c98) {
            View_00432f20 *v = g_00655c98->FUN_00432f20(0)->m_08;
            r = v->m_24;
        } else {
            Control_v1512 *place = g_006557dc->m_04->FUN_004bc2e0(0x7d3);
            if (place)
                place->vf_24(&r);
        }
        int percent = FUN_v1522_00487390();
        r.l += 10;
        r.t += 10;
        r.r -= 10;
        r.b -= 10;
        int height = (r.b - r.t) * percent / 100 / line * line;
        if (height < line * 2)
            height = line * 2;
        r.t = r.b - height;
        Items()->FUN_004bd2e0(r.l, r.t, r.r - r.l, r.b - r.t, 0);
        int dy = -r.t, dx = -r.l;
        r.l += dx;
        r.r += dx;
        r.t += dy;
        r.b += dy;
        e->s9c(0xd, 0, &r);
        e->m_1bc = FUN_v1522_00487400();
    }
}

// How fast the box scrolls, asked again.
// FUNCTION v1522 0x0046bd20
void MessageDisplayController::FUN_v1522_0046bd20()
{
    Through((Class_Stream_004c0dc0 *)0);     // FITTED: puts the function behind those that call no template
    Text_004bc2e0 *e = (Text_004bc2e0 *)Items()->FUN_004bc2e0(1);
    if (e)
        e->m_1bc = FUN_v1522_00487400();
}
#endif
#else
// FUNCTION 0x00479bd0
void MessageDisplayController::V1()
{
    Rect_00479bd0 r;
#if VERSION > 7
    r.l = 0;
    r.t = 0;
    r.r = 0;
    r.b = 0;
#endif
    if (g_00655c98) {
        r = g_00655c98->FUN_00432f20(0)->m_08->m_24;
#if VERSION > 7
    } else {
        Control_v1512 *place = g_006557dc->m_04->FUN_004bc2e0(0x7d3);
        if (place)
            place->vf_24(&r);
    }
#else
    } else {
        g_006557dc->v11(0x7d3, 1, 0, &r);
    }
#endif
    r.l += 10;
    r.t = r.b - 0x46;
    r.r -= 10;
    r.b = r.t + 0x3c;
    Items()->FUN_004bd2e0(r.l, r.t, r.Width(), r.Height(), 0);
    r.Offset(-r.l, -r.t);
    Items()->v25(1, 0xd, 0, &r);
    Text_004bc2e0 *e = (Text_004bc2e0 *)Items()->FUN_004bc2e0(1);
    if (e) {
        e->m_154 = e->m_154 & ~4 | 2;
        e->FUN_004e5370(1);
        Class_005c7d40 speed("#MessageBoxScrollSpeed");
        e->m_1bc = speed.FUN_005c7d70();
    }
    Items()->FUN_004bc7d0(0);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00479d60
int MessageDisplayController::V3(int a)
{
    return 0;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0047ba30
void MessageDisplayController::FUN_v26_0047ba30(const char *text)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);     // FITTED: puts the function behind those that call no template
#endif
    Entry_004bc2e0 *e = m_14->m_04->FUN_004bc2e0(1);
    if (e)
        e->FUN_004e47b0(text);
}

#endif
// FUNCTION 0x00479d70
void MessageDisplayController::FUN_00479d70(const char *text)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);     // FITTED: puts the function behind those that call no template
#endif
    Entry_004bc2e0 *e = m_14->m_04->FUN_004bc2e0(1);
    if (e)
#if VERSION >= V1_0_0_26
        e->FUN_v26_004f5840(text);
#else
        e->FUN_004e47b0(text);
#endif
}

// FUNCTION 0x00479d90
void MessageDisplayController::FUN_00479d90(int a, int b, int c)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);     // FITTED: puts the function behind those that call no template
#endif
    Entry_004bc2e0 *e = m_14->m_04->FUN_004bc2e0(1);
    if (e)
        e->FUN_004e4870(a, b, c);
}



#if VERSION >= V1_0_0_26
// AT v26 0x004c9b10 ??0CYString@@QAE@PBD@Z
// FUNCTION v26 0x0047baa0
void Show_v26_00479dc0(const CYString &line, int player, char flag)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);     // FITTED: puts the function behind those that call no template
#endif
    int cur = FUN_00415740()->m_24;
    if (player == -1 || player == cur) {
        if (flag != 0) {
            CYString full(line);
            full += "\r";
            Entry_004bc2e0 *e = gG_006557f4->m_14->m_04->FUN_004bc2e0(1);
            if (e)
                e->FUN_v26_004f5840(full);
        } else {
            Entry_004bc2e0 *e = gG_006557f4->m_14->m_04->FUN_004bc2e0(1);
            if (e)
                e->FUN_v26_004f5840(line);
        }
    }
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
void FUN_00479dc0(const char *text, int player, char flag);
struct Class_v1522_0046bf70 {
    char FUN_v1522_0046bf70();
#if BUILD_OF_9 <= 2
    char m_00[0x31c];
#else
    char m_00[0x315];
#endif
    char m_315;
};
// FUNCTION v1522 0x0046bf70
char Class_v1522_0046bf70::FUN_v1522_0046bf70()
{
    if (0)
        FUN_00479dc0(0, 0, 0);     // FITTED: puts the function behind that one
    return m_315;
}
#endif

// FUNCTION v26 0x0047bb80
void FUN_00479dc0(const char *text, int player, char flag)
{
#if VERSION > 8
    if (0)
        gG_006557f4->MessageDisplayController::V1();     // FITTED: puts the function behind that one
#endif
    Show_v26_00479dc0(CYString(text), player, flag);
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_0046bb60 {
    void FUN_v1522_0046bb60(int a);
    char m_00[0x1bc];
    int m_1bc;
};
// FUNCTION v1522 0x0046bb60
void Class_v1522_0046bb60::FUN_v1522_0046bb60(int a)
{
    m_1bc = a;
}
#endif
#else
// FUNCTION 0x00479dc0
void FUN_00479dc0(const char *text, int player, char flag)
{
    int cur = FUN_00415740()->m_24;
    if (player == -1 || player == cur) {
        if (flag != 0) {
            char buf[0x100];
            buf[0] = *"";
            memset(buf + 1, 0, 0xff);
            strcpy(buf, text);
            strcat(buf, "\r");
            Entry_004bc2e0 *e = gG_006557f4->m_14->m_04->FUN_004bc2e0(1);
            if (e) {
                e->FUN_004e47b0(buf);
                return;
            }
        } else {
            Entry_004bc2e0 *e = gG_006557f4->m_14->m_04->FUN_004bc2e0(1);
            if (e)
                e->FUN_004e47b0(text);
        }
    }
}
#endif
