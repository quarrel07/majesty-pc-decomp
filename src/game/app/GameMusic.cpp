// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// AT 0x00430670 ??0GS_MapIOManager@@QAE@XZ
// AT 0x00430710 ??1GS_MapIOManager@@UAE@XZ
// Object obj040 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00564a10 ??0GE_MapIOManager@@QAE@XZ
// AT 0x00564b20 ??1GE_MapIOManager@@UAE@XZ
// AT 0x00615b7c ??_7GS_MapIOManager@@6B@
#include "common/version.h"

// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// Writer and reader of the saved data (their classes are written in Archives.cpp).
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#if EXPANSION
#pragma hdrstop         // its place and these six are FITTED: for the place of the initializers
#include <limits>
#include <iomanip.h>
#include <valarray>
#include <math.h>
#include <fstream>
#include <complex>
#endif

#if VERSION > 8
#define Class_004c0630 Class_Stream_004c0dc0       // (the later objects' name for it: one copy of the header's constructor in the program)
#endif
class Class_004c0630 {
public:
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned long v);
    int m_00;
};

class Class_004c0d80 {
public:
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
    int m_00;
};

// The loader's argument: the stream is at +4 and the mode at +0x28 (1 = reading).
struct Class_Load_00430380 {
    int m_00;
    Class_004c0d80 *m_04;
    char m_08[0x20];
    int m_28;
    char m_2c[8];
    class GS_Level *m_34;
};

// The writer's argument: the stream and the chunk's tag.
struct Class_Save_00431050 {
    int m_00;
    Class_004c0630 *m_04;
    unsigned *m_08;
};

// The header of a data chunk, and its extended form (in the type information as BLKHeader and BLKHeaderEx).
class BLKHeader {
public:
#if VERSION > 8
    BLKHeader(Class_004c0630 *s, unsigned tag, int size) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = size;
#else
    BLKHeader(unsigned tag, Class_004c0630 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
#endif
        m_0c = 8;
        m_14 = 0;
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_004c0630 *m_18;
    int m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
#if VERSION > 8
    BLKHeaderEx(Class_004c0630 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
    {
        m_20 = version;
        m_24 = count;
#else
    BLKHeaderEx(unsigned tag, Class_004c0630 *s, int version) : BLKHeader(tag, s)
    {
        m_20 = version;
        m_24 = 0;
#endif
        m_0c = 0x10;
    }
    int FUN_004c03f0();
    int FUN_004c04e0();
    int m_20;
    int m_24;
};

#if VERSION >= V1_0_0_26
class GS_Level;
#if VERSION > 8
// A quest's code, handed over as a value with a constructor of its own.
#define QuestId_v1522 Fixed_004c8a99       // (the name another object of the program gives it, whose copy of the constructor LINK keeps)
struct QuestId_v1522 {
    QuestId_v1522(const QuestId_v1522 &o) : v(o.v) {}
    int v;
};
#endif
struct Game_v26_004b6a80 {
    char m_00[0x174];
#if EXPANSION
    char v107_quests[VERSION > 8 ? 0x130 : 0xf0];     // of 15 more quests
#endif
    int m_174;
    int M174() { return m_174; }
#if VERSION > 8
    int FUN_v26_004bb5e0(QuestId_v1522 quest);
#else
    class Class_0049fb90 *FUNPRW_v26_004ba2d0(int quest);
#endif
};
Game_v26_004b6a80 *FUN_004b6a80();
#endif
class GS_Player {
public:
#if VERSION >= V1_0_0_26
    void FUN_00429740(GS_Level *level, Class_004c0630 *s);
#else
    void FUN_00429740(Class_004c0630 *s);
#endif
#if VERSION >= V1_0_0_26
    void FUN_00429790(GS_Level *level, Class_004c0d80 *s);
    void FUN_v26_0042a5e0(GS_Level *level, Class_004c0d80 *s);
#else
    void FUN_00429790(Class_004c0d80 *s);
#endif
};

class GravesRegistration {
public:
    void FUN_00481c00(Class_004c0630 *s);
    int FUN_00481f20(Class_004c0d80 *s);
};

// A level: its players, graves and records.
class GS_Level {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual GS_Player *V6(int i);
    int FUN_004805a0();
    void FUN_004805b0(int a);
    int FUN_004805c0();
    void FUN_004805d0(int a);
    int FUN_004805e0();
    void FUN_004805f0(int a);
    GravesRegistration *FUN_00480900();
    void FUN_00480e60();
    char m_04[VERSION > 8 ? 0xa4 : 0x9c];
    unsigned long m_a0;
    unsigned long m_a4;
    unsigned long m_a8;
    unsigned long m_ac;
    unsigned long m_b0;
    char m_b4[VERSION > 8 ? 0x20 : 0x10];
    char m_c4[VERSION > 8 ? 0x64 : 0x4c];
#if VERSION >= V1_0_0_26
    char v26_110[8];
#endif
    int m_110;
};

// What a view shows: its corner and its zoom.
#if VERSION > 8
#define Point_00435d20 Point2          // (one type in the program: its first constructor is 0042bd10)
struct Point_00435d20 {         // (the name src/game/view/GSOverheadGameView.cpp has for it: one name, one copy of the constructor)
    Point_00435d20() {}
    Point_00435d20(int a, int b) : x(a), y(b) {}
    int x, y;
};
#endif
class Class_View_00431050 {
public:
    virtual void V0();
    virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10();
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25();
    virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30();
    virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40();
    virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45();
    virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49(); virtual void V50();
    virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55();
    virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60();
    virtual void V61(); virtual void V62(); virtual void V63();
#if VERSION >= V1_0_0_26
    virtual void v26_40_0();
    virtual void v26_40_1();
    virtual void v26_40_2();
    virtual void v26_40_3();
    virtual void v26_40_4();
    virtual void v26_40_5();
    virtual void v26_40_6();
    virtual void v26_40_7();
    virtual void v26_40_8();
    virtual void v26_40_9();
#endif
#if VERSION > 8
    virtual float V64();
#else
    virtual double V64();
#endif
    char m_04[VERSION > 8 ? 0x40 : 0x30];
#if VERSION > 8
    typedef Point_00435d20 Point_00431050;
    Point_00431050 m_34;
#else
    struct Point_00431050 {
        Point_00431050() {}
        Point_00431050(int a, int b) : x(a), y(b) {}
        int x, y;
    } m_34;
#endif
    Point_00431050 Pos() const { return Point_00431050(m_34.x, m_34.y); }
};

class GameviewController {
public:
    GameviewController *FUN_00432f20(int a);
    void FUN_004331f0(int *p1, int *p2, int *p3, char *p4, int *p5, int *p6, int *p7, int *p8, int *p9, int *p10, int *p11);
    char m_00[8];
    Class_View_00431050 *m_08;
};

// The music player.
class Class_004c7880 {
public:
    virtual void V0();
#if VERSION >= V1_0_0_26
    virtual void Play(int track, int a);
    virtual void v26_01_1();
    virtual void v26_01_2();
    virtual void v26_01_3();
    virtual void v26_01_4();
    virtual void v26_01_5();
    virtual void v26_01_6();
    virtual void v26_01_7();
    virtual void v26_01_8();
    virtual void v26_01_9();
    virtual void v26_01_10();
    virtual void v26_01_11();
    virtual void v26_01_12();
#endif
#if VERSION >= V1_0_0_26
    virtual void V1(const CYString &name);
#else
    virtual void V1(int id);
#endif
    virtual void V2();
    virtual int V3();
#if VERSION >= V1_0_0_26
    virtual void V4(int track);
#else
    virtual void V4();
#endif
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual char V9();
};

extern GameviewController *g_00655c98;
extern int gG_006fa894;
extern int gK_0065556c;
extern int gE_00655570;

#include "common/music.h"
#if EXPANSION
// The limits of the kinds of building (obj200 of 1.1.0.7).
// AT v107 0x0069b278 ?gA_v107_0069b278@Limits_v107_004baa10@@2V1@A
// AT v107 0x004b9340 ?FUN_v107_004b9340@Limits_v107_004baa10@@QAEHPAVClass_004c0d80@@@Z
// AT v107 0x004b9520 ?FUN_v107_004b9520@Limits_v107_004baa10@@QAEHPAVClass_004c0630@@@Z
class Class_004c0630;
class Class_004c0d80;
class Limits_v107_004baa10 {
public:
    int FUN_v107_004b9340(Class_004c0d80 *s);          // load
    int FUN_v107_004b9520(Class_004c0630 *s);          // save
    static Limits_v107_004baa10 gA_v107_0069b278;
};
#endif
Class_004c7880 *__cdecl FUN_004c7fd0();
int __cdecl FUN_005a1090(Class_004c0d80 *s);
#if VERSION >= V1_0_0_26
extern int g_v26_0067e7e4;          // which set of data is loaded
extern int g_00650294;
extern int g_00650314;
class Class_0049fb90 {
public:
    bool FUN_0049c210();            // whether it is played freely
};
#endif
int __cdecl FUN_005a0f20(Class_004c0630 *s);
void *__cdecl FUN_00480980(Class_Load_00430380 *a, void *set);
void *__cdecl FUN_004b7bb0(void *a, void *table);
void *__cdecl FUN_00480a90(Class_Save_00431050 *a, const void *set);
void *__cdecl FUN_004b7cd0(void *a, const void *table);
#if VERSION > 8
void *__cdecl FUN_v1522_0051fd20(void *a, const void *table);
#endif

// The map header block (0x40 bytes); it is created on first use and kept in gASX_00654b30.
class Class_00430d40 {
public:
    Class_00430d40();
    int FUN_00430d80(Class_Load_00430380 *load);
    int FUN_00431050(Class_Save_00431050 *save, GS_Level *level);
    Class_View_00431050::Point_00431050 m_00;
    Class_View_00431050::Point_00431050 m_08;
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
    char m_3c;
    char m_3d;
};

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);

// FUNCTION 0x00430d40
Class_00430d40::Class_00430d40()
{
    m_14 = 0;
    m_1c = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    FUN_004d2e70(this, 8, 0);
    FUN_004d2e70(&m_08, 8, 0);
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00450780 {
    int f();
    char pad0[0x148];
    int m;
};

// FUNCTION v1522 0x00450780
int Small_v1522_00450780::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00450790 {
    void f(int v);
    char pad0[0x148];
    int m;
};

// FUNCTION v1522 0x00450790
void Small_v1522_00450790::f(int v)
{
    m |= v;
}
#endif

// FUNCTION 0x00430d80
int Class_00430d40::FUN_00430d80(Class_Load_00430380 *load)
{
    Class_004c0d80 *s = load->m_04;
    int version = load->m_28;
    s->FUN_004c0e50((unsigned long *)&m_00.x);
    s->FUN_004c0e50((unsigned long *)&m_00.y);
    s->FUN_004c0e50((unsigned long *)&m_08.x);
    s->FUN_004c0e50((unsigned long *)&m_08.y);
    s->FUN_004c0e50((unsigned long *)&m_10);
    s->FUN_004c0e00(&m_20);
    s->FUN_004c0e00(&m_24);
    s->FUN_004c0e50((unsigned long *)&m_38);
    unsigned long flag;
    s->FUN_004c0e50(&flag);
    if (flag)
        m_3c = 1;
    else
        m_3c = 0;
    s->FUN_004c0e50((unsigned long *)&m_18);
    s->FUN_004c0e50((unsigned long *)&m_1c);
    s->FUN_004c0e50((unsigned long *)&m_14);
    s->FUN_004c0e00(&m_28);
    s->FUN_004c0e00(&m_2c);
    s->FUN_004c0e00(&m_30);
    s->FUN_004c0e00(&m_34);
    unsigned long a;
    unsigned long b;
    int c;
    s->FUN_004c0e50(&a);
    s->FUN_004c0e50(&b);
    s->FUN_004c0e00(&c);
    GS_Level *level = load->m_34;
    if (level != 0) {
        level->FUN_004805b0(a);
        level->FUN_004805f0(b);
#if VERSION < V1_0_0_26
        level->FUN_004805d0(c);
#endif
        FUN_004b7bb0(FUN_00480980(load, &level->m_b4), &level->m_c4);
        GravesRegistration *graves = level->FUN_00480900();
        graves->FUN_00481f20(s);
        for (int i = 0; i < 8; i++) {
            GS_Player *player = level->V6(i);
#if VERSION >= V1_0_0_26
            if (player != 0) {
                if (version <= 3)
                    player->FUN_00429790(level, s);
                else
                    player->FUN_v26_0042a5e0(level, s);
            }
#else
            if (player != 0)
                player->FUN_00429790(s);
#endif
        }
#if VERSION >= V1_0_0_26
        if (g_v26_0067e7e4 == 3) {
            g_00650294 = 0x32434752;
            g_00650314 = 0x32434752;
        } else {
            g_00650294 = 0x33434752;
            g_00650314 = 0x33434752;
        }
#endif
        FUN_005a1090(s);
        int track;
#if VERSION >= V1_0_0_26
        if (version >= 2) {
            s->FUN_004c0e50(&flag);
            level->m_110 |= flag;
#else
        if (version != 2 && version != 3) {
            level->m_110 = 1;
            m_3d = 0;
            level->FUN_00480e60();
            gK_0065556c = 0;
            gE_00655570 = 0;
            track = -1;
        } else {
            s->FUN_004c0e50(&flag);
            level->m_110 = flag;
#endif
            s->FUN_004c0e50(&flag);
            if (flag)
                m_3d = 1;
            else
                m_3d = 0;
            s->FUN_004c0e50(&level->m_a0);
            s->FUN_004c0e50(&level->m_a4);
            s->FUN_004c0e50(&level->m_a8);
            s->FUN_004c0e50(&level->m_ac);
            s->FUN_004c0e50(&level->m_b0);
            if (version == 2) {
                gK_0065556c = 0;
                gE_00655570 = 0;
                track = -1;
            } else {
                unsigned long v;
                s->FUN_004c0e50(&v);
                gK_0065556c = v;
                s->FUN_004c0e50(&v);
                gE_00655570 = v;
                s->FUN_004c0e50(&v);
                track = v;
            }
#if VERSION >= V1_0_0_26
        } else {
            level->m_110 |= 1;
            m_3d = 0;
            level->FUN_00480e60();
            gK_0065556c = 0;
            gE_00655570 = 0;
            track = -1;
        }
#if EXPANSION
        if (version == 4 || version == 6)
            Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004b9340(s);
#endif
#if VERSION > 8
        if (!FUN_004b6a80()->FUN_v26_004bb5e0(*(QuestId_v1522 *)&c))
#else
        if (FUN_004b6a80()->FUNPRW_v26_004ba2d0(c)->FUN_0049c210())
#endif
            FUN_004c7fd0()->V1("FreeStyle_Music_Stopped");
        else
            FUN_004c7fd0()->V1("Quest_Music_Stopped");
        if (track != -1) {
            FUN_004c7fd0()->Play(track, 0);
            FUN_004c7fd0()->V4(track);
        } else {
            FUN_004c7fd0()->Play(3, 0);
        }
#else
        }
        if (FUN_004c7fd0()->V9()) {
            if (track != -1)
                FUN_004c7fd0()->V1(track);
            else
                FUN_004c7fd0()->V4();
        }
#endif
    }
    return s->FUN_004c0d80();
}

// FUNCTION 0x00431050
int Class_00430d40::FUN_00431050(Class_Save_00431050 *save, GS_Level *level)
{
    Class_004c0630 *s = save->m_04;
#if VERSION > 8
    BLKHeaderEx hdr(s, *save->m_08, 0, 6, 0);
#elif EXPANSION
    BLKHeaderEx hdr(*save->m_08, s, 6);
#elif VERSION >= V1_0_0_26
    BLKHeaderEx hdr(*save->m_08, s, 5);
#else
    BLKHeaderEx hdr(*save->m_08, s, 3);
#endif
    int r = hdr.FUN_004c03f0();
    if (r == 0) {
        if (g_00655c98 != 0) {
            GameviewController *small = g_00655c98->FUN_00432f20(1);
            GameviewController *main = g_00655c98->FUN_00432f20(0);
            m_08 = small->m_08->Pos();
            m_00 = main->m_08->Pos();
#if VERSION > 8
            m_3d = main->m_08->V64() == 0.5f ? 1 : 0;
#else
            m_3d = main->m_08->V64() == 0.5;
#endif
            small->FUN_004331f0(&m_20, &m_24, &m_38, &m_3c, &m_18, &m_1c, &m_14, &m_28, &m_2c, &m_30, &m_34);
        } else {
            FUN_004d2e70(&m_00, 8, 0);
            FUN_004d2e70(&m_08, 8, 0);
            m_18 = 0;
            m_24 = 0;
            m_20 = 0;
            m_3d = 0;
        }
        m_10 = gG_006fa894;
        s->FUN_004c07a0(m_00.x);
        s->FUN_004c07a0(m_00.y);
        s->FUN_004c07a0(m_08.x);
        s->FUN_004c07a0(m_08.y);
        s->FUN_004c07a0(m_10);
        s->FUN_004c0750(m_20);
        s->FUN_004c0750(m_24);
        s->FUN_004c07a0(m_38);
        s->FUN_004c07a0((unsigned char)m_3c);
        s->FUN_004c07a0(m_18);
        s->FUN_004c07a0(m_1c);
        s->FUN_004c07a0(m_14);
        s->FUN_004c0750(m_28);
        s->FUN_004c0750(m_2c);
        s->FUN_004c0750(m_30);
        s->FUN_004c0750(m_34);
        if (level != 0) {
            s->FUN_004c07a0(level->FUN_004805a0());
            s->FUN_004c07a0(level->FUN_004805e0());
#if VERSION >= V1_0_0_26
#if VERSION > 8
            int quests = FUN_004b6a80()->m_174;
            s->FUN_004c07a0(quests);
#else
            s->FUN_004c07a0(FUN_004b6a80()->M174());
#endif
#else
            s->FUN_004c07a0(level->FUN_004805c0());
#endif
#if VERSION > 8
            FUN_v1522_0051fd20(FUN_00480a90(save, &level->m_b4), &level->m_c4);
#else
            FUN_004b7cd0(FUN_00480a90(save, &level->m_b4), &level->m_c4);
#endif
            GravesRegistration *graves = level->FUN_00480900();
            graves->FUN_00481c00(s);
            for (int i = 0; i < 8; i++) {
                GS_Player *player = level->V6(i);
                if (player != 0)
#if VERSION >= V1_0_0_26
                    player->FUN_00429740(level, s);
#else
                    player->FUN_00429740(s);
#endif
            }
            FUN_005a0f20(s);
            s->FUN_004c07a0(level->m_110);
            s->FUN_004c07a0((unsigned char)m_3d);
            s->FUN_004c07a0(level->m_a0);
            s->FUN_004c07a0(level->m_a4);
            s->FUN_004c07a0(level->m_a8);
            s->FUN_004c07a0(level->m_ac);
            s->FUN_004c07a0(level->m_b0);
            s->FUN_004c07a0(gK_0065556c);
            s->FUN_004c07a0(gE_00655570);
            s->FUN_004c07a0(FUN_004c7fd0()->V3());
#if EXPANSION
            Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004b9520(s);
#endif
        } else {
            s->FUN_004c07a0(0);
            s->FUN_004c07a0(0);
        }
        r = hdr.FUN_004c04e0();
    }
    return r;
}

// AT v1522 0x004c0190 ?FUN_00480a90@@YAPAXPAUClass_Save_00431050@@PBX@Z
// AT v1522 0x0051fd20 ?FUN_004b7cd0@@YAPAXPAXPBX@Z
