// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj449 of the link (config/1.0.0.4/sources.tsv): window event handlers.
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

class Class_Rec_0058c170 {
public:
    char m_00[8];
    int m_08;
    int m_0c;
};

struct Info_0058bf50;
#if VERSION >= V1_0_0_26
struct Pos_v26_00566910 { Pos_v26_00566910() {} Pos_v26_00566910(const Pos_v26_00566910 &o) : x(o.x), y(o.y), z(o.z) {} int x, y, z; };
#endif

#if VERSION >= V1_0_0_26 && VERSION <= 8        // (in 1.5.2.28 it is in GE_UnitManager.cpp again)
class Other_0058f070 {
public:
    int FUN_0058f070();
    char m_pad[0x38];
    int m_38;
};

// FUNCTION 0x0058f070
int Other_0058f070::FUN_0058f070()
{
    return m_38;
}
#endif

// A position (returned by value).
struct Point3_0058bfe0 {
    float x, y, z;
#if VERSION >= V1_0_0_26
    char v26_0c[0xc];
#endif
};

struct Info_0058bfe0 {
    int Id() const { return m_0c; }
#if VERSION >= V1_0_0_26
    char m_00[0x24];
    short m_0c;
#else
    char m_00[0xc];
    int m_0c;
#endif
};

struct Rules_0058bfe0 {
    char m_00[0x44];
    int m_44;
};

class Class_Ctl_0058bfe0 {
public:
    void FUN_00572660();
    char m_00[0x14c];
    Rules_0058bfe0 *m_14c;
};

class Class_Target_0058bfe0 {
public:
    Point3_0058bfe0 FUN_0054bd50();
};

class Class_Owner_0058bf00 {
public:
    virtual void vf_000();
    virtual void vf_004();
    virtual void vf_008();
    virtual void vf_00c();
    virtual void vf_010();
    virtual void vf_014();
    virtual void vf_018();
    
#if VERSION < V1_0_0_26
    virtual void vf_01c();
    virtual void vf_020();
#endif
    virtual Info_0058bfe0 *vf_024(int a, int b);
    virtual void vf_028();
    virtual void vf_02c();
    virtual void vf_030();
    virtual void vf_034();
    virtual void vf_038();
    virtual void vf_03c();
    virtual void vf_040();
    virtual void vf_044();
    virtual void vf_048();
    virtual void vf_04c();
    virtual void vf_050();
    virtual void vf_054();
    virtual void vf_058();
    virtual void vf_05c();
    virtual void vf_060();
    
#if VERSION < V1_0_0_26
    virtual void vf_064();
    virtual void vf_068();
    virtual void vf_06c();
    virtual void vf_070();
    virtual void vf_074();
#endif
    virtual void vf_078(int a, int b);
    virtual void vf_07c();
    virtual void vf_080();
    virtual void vf_084();
    virtual char vf_088(int a);
    char m_04[0x10];
    Class_Ctl_0058bfe0 *m_14;
};

class Class_Win_0058bf00 {
public:
    virtual void vf_000();
    virtual void vf_004();
    virtual void vf_008();
    virtual void vf_00c();
    virtual void vf_010();
    virtual void vf_014();
    virtual void vf_018();
    virtual void vf_01c();
    virtual void vf_020();
    virtual void vf_024();
    virtual void vf_028();
    virtual void vf_02c();
    virtual void vf_030();
    virtual void vf_034();
    virtual void vf_038();
    virtual void vf_03c();
    virtual void vf_040();
    virtual void vf_044();
    virtual void vf_048();
    virtual void vf_04c();
    virtual void vf_050();
    virtual void vf_054();
    virtual void vf_058();
    virtual void vf_05c();
    virtual void vf_060();
    virtual void vf_064();
    virtual void vf_068();
    virtual void vf_06c();
    virtual void vf_070();
    virtual void vf_074();
    virtual void vf_078();
    virtual void vf_07c();
    virtual void vf_080();
    virtual void vf_084();
    virtual void vf_088();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void vf_08c();
    virtual void vf_090();
    virtual void vf_094();
    virtual void vf_098();
    virtual void vf_09c();
    virtual void vf_0a0();
    virtual void vf_0a4();
    virtual void vf_0a8();
    virtual void vf_0ac();
    virtual void vf_0b0();
    virtual void vf_0b4();
    virtual void vf_0b8();
    virtual void vf_0bc();
    virtual void vf_0c0();
    virtual void vf_0c4();
    virtual void vf_0c8();
    virtual void vf_0cc();
    virtual void vf_0d0();
    virtual void vf_0d4();
    virtual void vf_0d8();
    virtual void vf_0dc();
    virtual void vf_0e0();
    virtual void vf_0e4();
    virtual void vf_0e8();
    virtual void vf_0ec();
    virtual void vf_0f0();
    virtual void vf_0f4();
    virtual void vf_0f8();
    virtual void vf_0fc();
    virtual void vf_100();
    virtual void vf_104();
    virtual void vf_108();
    virtual void vf_10c();
    virtual void vf_110();
    virtual void vf_114();
    virtual void vf_118();
    virtual void vf_11c();
    virtual void vf_120();
    virtual void vf_124();
    virtual void vf_128();
    virtual void vf_12c();
    virtual void vf_130();
    virtual void vf_134();
    virtual void vf_138();
    virtual void vf_13c();
    virtual void vf_140();
    virtual void vf_144();
    virtual void vf_148();
    virtual void vf_14c();
    virtual void vf_150();
    virtual void vf_154();
    virtual void vf_158();
    virtual void vf_15c();
    virtual void vf_160();
    virtual void vf_164();
    virtual void vf_168();
    virtual void vf_16c();
    virtual void vf_170();
    virtual void vf_174();
    virtual void vf_178();
    virtual Class_Rec_0058c170 *vf_17c(int a, int b);
    virtual void vf_180();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void vf_184();
    virtual void vf_188();
    virtual void vf_18c();
    virtual void vf_190();
    virtual void vf_194();
    virtual void vf_198();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void vf_19c();
    virtual void vf_1a0();
    virtual void vf_1a4();
    virtual void vf_1a8();
    virtual void vf_1ac();
    virtual void vf_1b0(int a);
    Class_Target_0058bfe0 *FUN_00541eb0();
    void FUN_00541ed0();
#if VERSION >= V1_0_0_26
    Pos_v26_00566910 FUN_0054bd50();
    void FUN_0054bfa0(const Pos_v26_00566910 &p);
#endif
    void FUN_0054bfa0(const Point3_0058bfe0 &p);
    char m_04[VERSION > 8 ? 0x24 : 0x14];
    Class_Owner_0058bf00 *m_18;
    char m_1c[0x44];
    int m_60;
    int m_64;
    char m_68[0x18];
    Info_0058bf50 *m_80;
    void *m_84;
};

struct Msg_0058bf00 {
    char m_00[0x18];
    unsigned m_18;
    char m_1c[8];
#if VERSION >= V1_0_0_26
    char m_24_text[8];
    int m_24;
    char m_28[4];
#else
    int m_24;
    char m_28[0x34];
#endif
    int m_5c;
    char m_60[0xc];
    int m_6c;
};

struct Info_0058bf50 {
    char m_00[8];
    int m_08;
};

struct Class_Win2_0058bf50 {
    char m_00[VERSION > 8 ? 0x90 : 0x80];
    Info_0058bf50 *m_80;
};

extern int gG_006fa894;
bool __cdecl FUN_0054b870(Class_Win2_0058bf50 *w, int a, int b, int c, int d, int e);
bool __cdecl FUN_0054b870(Class_Win_0058bf00 *w, int a, int b, int c, int d, int e);
void __cdecl FUN_0058bfe0(Class_Win_0058bf00 *w, int a, unsigned char b);
int __cdecl FUN_00581a70(void *a, Class_Win_0058bf00 *b, Class_Win_0058bf00 *c, int d, int e, int f);


#if VERSION > 8
// FUNCTION 0x0058bfb0
int __cdecl FUN_0058bfb0(int a, Class_Win_0058bf00 *w, int c, int d, int kind)
{
    if (kind == 1) {
        w->vf_074();
        w->vf_138();
    }
    return 0;
}
#endif
// FUNCTION 0x0058bf00
int __cdecl FUN_0058bf00(int a, Class_Win_0058bf00 *w, int c, Msg_0058bf00 *m, int kind)
{
    if (kind == 2) {
        w->m_18->vf_078(0x40, 1);
        m->m_5c = 0x50;
        m->m_6c = 1;
        m->m_24 = 0;
        w->vf_1b0(0);
        return 1;
    }
    return 0;
}

// FUNCTION 0x0058bf50
void __cdecl FUN_0058bf50(Class_Win2_0058bf50 *w)
{
    if (w->m_80->m_08 != 5) {
        if (!FUN_0054b870(w, 0x50, 0x100c, 0, 0, 0))
            if (!FUN_0054b870(w, 0x40, 0, 0, 0, 0))
                FUN_0054b870(w, 0, 0, 0, 0, 0);
    }
}

#if VERSION <= 8
// FUNCTION 0x0058bfb0
int __cdecl FUN_0058bfb0(int a, Class_Win_0058bf00 *w, int c, int d, int kind)
{
    if (kind == 1) {
        w->vf_074();
        w->vf_138();
    }
    return 0;
}
#endif

// FUNCTION 0x0058bfe0
void __cdecl FUN_0058bfe0(Class_Win_0058bf00 *w, int a, unsigned char b)
{
    if (w->m_80->m_08 == 5) {
        w->m_64 |= 0x10;
        Class_Ctl_0058bfe0 *ctl = w->m_18->m_14;
        if (ctl != 0 && ctl->m_14c->m_44 == -1)
            ctl->FUN_00572660();
        w->vf_138();
#if VERSION >= V1_0_0_26
        // goes back to where it was, not to the target's place
        Class_Target_0058bfe0 *t = w->FUN_00541eb0();
        Pos_v26_00566910 p = w->FUN_0054bd50();
        w->FUN_00541ed0();
        if (t != 0)
            w->FUN_0054bfa0(p);
#else
        Class_Target_0058bfe0 *t = w->FUN_00541eb0();
        w->FUN_00541ed0();
        if (t != 0)
            w->FUN_0054bfa0(t->FUN_0054bd50());
#endif
        return;
    }
#if VERSION > 8
    if (!b) {
        w->vf_074();
        w->vf_138();
        return;
    }
    {
        bool ok;
#else
    bool skip = false;
    if (b) {
#endif
        if (a & 8) {
#if VERSION > 8
#else
            bool ok;
#endif
            if (w->m_18->vf_088(0x60))
                ok = FUN_0054b870(w, 0x60, 0x100e, 0, 0, 0);
            else {
                int id = w->m_18->vf_024(0, 0)->Id();
                ok = FUN_0054b870(w, 0, 0x100e, 0, 0, id);
            }
            if (ok)
                return;
#if VERSION > 8
            w->vf_074();
            w->vf_138();
            return;
#endif
        } else {
#if VERSION > 8
#else
            bool ok;
#endif
            if (w->m_18->vf_088(0x60))
                ok = FUN_0054b870(w, 0x60, 0x1005, 0, 0, 0);
            else {
                int id = w->m_18->vf_024(0, 0)->Id();
                ok = FUN_0054b870(w, 0, 0x1005, 0, 0, id);
            }
#if VERSION > 8
            if (!ok)
                w->vf_074();
            w->vf_138();
#else
            if (ok)
                skip = true;
#endif
        }
    }
#if VERSION > 8
#else
    if (!skip)
        w->vf_074();
    w->vf_138();
#endif
}

// FUNCTION 0x0058c110
int __cdecl FUN_0058c110(int a, Class_Win_0058bf00 *w, int c, Msg_0058bf00 *m, int kind)
{
    if (kind == 1) {
        unsigned f = m->m_18;
        FUN_0058bfe0(w, f, (f >> 2) & 1);
    }
    return 0;
}

#if VERSION >= V1_0_0_26
class Mgr_v26_0059e490 {
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b(); virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18();
    virtual int Start(Class_Win_0058bf00 *a, Class_Win_0058bf00 *b, int kind, int stack, int d, int c);
};
Mgr_v26_0059e490 *FUN_v26_0059e490();

// FUNCTION v26 0x005ab090
int __cdecl FUN_0058c140(Class_Win_0058bf00 *a, Class_Win_0058bf00 *b, int c)
{
    return FUN_v26_0059e490()->Start(a, b, 0x100d, 1, 0, c);
}
#else
// FUNCTION 0x0058c140
int __cdecl FUN_0058c140(Class_Win_0058bf00 *a, Class_Win_0058bf00 *b, int c)
{
    return FUN_00581a70(a->m_84, a, b, 0x100d, 1, c);
}
#endif

// FUNCTION 0x0058c170
void __cdecl FUN_0058c170(Class_Win_0058bf00 *w, int v)
{
    Class_Rec_0058c170 *r = w->vf_17c(1, 9);
    r->m_08 = gG_006fa894;
    r->m_0c = v;
}
