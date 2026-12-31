// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj378 of the link (config/1.0.0.4/sources.tsv): GSUnit members.
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

class Class_Unit_00558150;

struct Point_00557d80 {
#if VERSION > 8
    __declspec(dllimport) __forceinline Point_00557d80() {}       // (FITTED: no copy)
#else
    Point_00557d80() {}
#endif
    int x;
    int y;
};
struct Vec3_00557d80 {
    int x;
    int y;
    int z;
    Vec3_00557d80() {}
    Vec3_00557d80(const Vec3_00557d80 &o) : x(o.x), y(o.y), z(o.z) {}
};
struct Pair_00557d80 {
    int x;
    int y;
    Pair_00557d80() {}
    Pair_00557d80(const Pair_00557d80 &o) : x(o.x), y(o.y) {}
};
struct Rect_00557d80 {
    int left;
    int top;
    int right;
    int bottom;
#if VERSION > 8
    __declspec(dllimport) __forceinline Rect_00557d80() {}          // (FITTED: no copy)
    Rect_00557d80(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
#else
    Rect_00557d80 operator/(int n) const { Rect_00557d80 o; o.left = left / n; o.top = top / n; o.right = right / n; o.bottom = bottom / n; return o; }
#endif
};

struct Class_Info_00558150 {
#if VERSION > 8
    char m_00[0x58];
    int m_50;
#else
    char m_00[0x50];
    int m_50;
#endif
    void FUN_00552020(Point_00557d80 *at, int i, int radius);
    char FUN_005526e0(Point_00557d80 *at, int mask, int *out);
    char FUN_005527d0(Rect_00557d80 *box, int mask, int *out);
#if VERSION > 8
    // FITTED: the program has it out of line.
    Rect_00557d80 Cells(const Rect_00557d80 &r);
#endif
};
#if VERSION > 8
// (LIKELY the names; nothing calls it)
struct Flags_v1522 {
    int Get();
    char m_00[0x58];
    int m_58;
};

// FUNCTION v1522 0x005da2c0
int Flags_v1522::Get()
{
    return m_58 & 1;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049e040 {
    int Tile(const int *p);
};
// FUNCTION v902 0x0049e040
int Part_v902_0049e040::Tile(const int *p)
{
    return *p / 32;
}
#endif

// FUNCTION v1522 0x005da2d0
__declspec(noinline) Rect_00557d80 Class_Info_00558150::Cells(const Rect_00557d80 &r)
{
    Rect_00557d80 o;
    o.left = r.left / 32;
    o.top = r.top / 32;
    o.right = r.right / 32;
    o.bottom = r.bottom / 32;
    return o;
}
#endif

struct Props_00557d80 {
    char m_00[4];
    Rect_00557d80 m_04;
    char m_14[0x28];
    unsigned m_3c;
#if VERSION > 8
    char m_40[0x40];
#else
    char m_40[0x24];
#endif
    unsigned m_64;
    void FUN_0055d050();
};
struct Type_00557d80 {
    char m_00[0x14];
    Props_00557d80 *m_14;
};

#if VERSION > 8
#define Bit(v, n) ((bool)((v) >> (n) & 1))   // (the program has no copy of a function)
#else
inline bool Bit(unsigned v, int n) { return v >> n & 1; }
#endif

struct Class_Owner_00558150 {
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    Class_Info_00558150 *m_80;
    Class_Owner_00558150 *m_84;
    int FUN_005391c0(int a, int b, int c);
    int FUN_00539130(int a, int b, int c, Class_Unit_00558150 *u);
    Class_Unit_00558150 *FUN_00540ce0(int id);
};

class GenUnit {
public:
    virtual int vf_00();
    virtual int vf_04();
    virtual int vf_08();
    virtual int vf_0c();
    virtual int vf_10();
    virtual int vf_14();
    virtual int vf_18();
    virtual int vf_1c();
    virtual int vf_20();
    virtual int vf_24();
    virtual int vf_28();
    virtual int vf_2c();
    virtual int vf_30();
    virtual int vf_34();
    virtual int vf_38();
    virtual int vf_3c();
    virtual int vf_40();
    virtual int vf_44();
    virtual int vf_48();
    virtual int vf_4c();
    virtual int vf_50();
    virtual int vf_54();
    virtual int vf_58();
    virtual int vf_5c();
    virtual int vf_60();
    virtual int vf_64();
    virtual int vf_68();
    virtual int vf_6c();
    virtual int vf_70();
    virtual int vf_74();
    virtual char vf_78();
    virtual char vf_7c(int a);
    virtual int vf_80();
    virtual int vf_84();
    virtual int vf_88();
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_0056fa90();
#endif
    virtual int vf_8c();
    virtual int vf_90();
    virtual int vf_94();
    virtual int vf_98();
    virtual int vf_9c();
    virtual int vf_a0();
    virtual int vf_a4();
    virtual int vf_a8();
    virtual int vf_ac();
    virtual int vf_b0();
    virtual void vf_b4();
    virtual int vf_b8();
    virtual int vf_bc();
    virtual int vf_c0();
    virtual int vf_c4();
    virtual int vf_c8();
    virtual int vf_cc();
    virtual int vf_d0();
    virtual int vf_d4();
    virtual int vf_d8();
    virtual int vf_dc();
    virtual int vf_e0();
    virtual int vf_e4();
    virtual int vf_e8();
    virtual int vf_ec();
    virtual int vf_f0();
    virtual int vf_f4();
    virtual int vf_f8();
    virtual int vf_fc();
    virtual int vf_100();
    virtual int vf_104();
    virtual int vf_108();
    virtual int vf_10c();
    virtual int vf_110();
    virtual int vf_114();
    virtual int vf_118();
    virtual int vf_11c();
    virtual int vf_120();
    virtual int vf_124();
    virtual int vf_128();
    virtual int vf_12c();
    virtual int vf_130();
    virtual int vf_134();
    virtual int vf_138();
    virtual int vf_13c();
    virtual int vf_140();
    virtual int vf_144();
    virtual int vf_148();
    virtual int vf_14c();
    virtual int vf_150();
    virtual int vf_154();
    virtual int vf_158();
    virtual int vf_15c();
    virtual int vf_160();
    virtual int vf_164();
    virtual int vf_168();
    virtual int vf_16c();
    virtual int vf_170();
    virtual int vf_174();
    virtual int vf_178();
    virtual int vf_17c();
    virtual int vf_180();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual int vf_184();
    virtual int vf_188();
    virtual int vf_18c();
    virtual int vf_190();
    virtual int vf_194();
    virtual int vf_198();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual int vf_19c();
    virtual int vf_1a0();
    virtual int vf_1a4();
    virtual int vf_1a8();
    virtual int vf_1ac();
    virtual void vf_1b0(int a);
#if VERSION >= V1_0_0_26
#endif
    virtual void FUN_00558070();
#if VERSION >= V1_0_0_26
#endif
    char m_04[VERSION > 8 ? 0x28 : 0x18];
    int m_1c;
    int m_20[15];
    int m_5c;
    int m_60;
    char m_64;
    char m_65[0xb];
    int m_70;
    int m_74;
    char m_78[8];
    Type_00557d80 *m_80;
    Class_Owner_00558150 *m_84;
    virtual bool FUN_005580a0();
    virtual int FUN_00558130();
    virtual int FUN_005580f0(int a);
    virtual int FUN_00558110(int a);
    virtual int FUN_00557fc0(int i);
    virtual bool FUN_00558090(int unused);
    virtual bool FUN_005580b0();
    virtual bool FUN_005580c0(Class_Unit_00558150 *o);
};

class Class_Unit_00558150 : public GenUnit {
public:
public:
    virtual int vf_00();
    virtual int vf_04();
    virtual int vf_08();
    virtual int vf_0c();
    virtual int vf_10();
    virtual int vf_14();
    virtual int vf_18();
    virtual int vf_1c();
    virtual int vf_20();
    virtual int vf_24();
    virtual int vf_28();
    virtual int vf_2c();
    virtual int vf_30();
    virtual int vf_34();
    virtual int vf_38();
    virtual int vf_3c();
    virtual int vf_40();
    virtual int vf_44();
    virtual int vf_48();
    virtual int vf_4c();
    virtual int vf_50();
    virtual int vf_54();
    virtual int vf_58();
    virtual int vf_5c();
    virtual int vf_60();
    virtual int vf_64();
    virtual int vf_68();
    virtual int vf_6c();
    virtual int vf_70();
    virtual int vf_74();
    virtual char vf_78();
    virtual char vf_7c(int a);
    virtual int vf_80();
    virtual int vf_84();
    virtual int vf_88();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int vf_8c();
    virtual int vf_90();
    virtual int vf_94();
    virtual int vf_98();
    virtual int vf_9c();
    virtual int vf_a0();
    virtual int vf_a4();
    virtual int vf_a8();
    virtual int vf_ac();
    virtual int vf_b0();
    virtual void vf_b4();
    virtual int vf_b8();
    virtual int vf_bc();
    virtual int vf_c0();
    virtual int vf_c4();
    virtual int vf_c8();
    virtual int vf_cc();
    virtual int vf_d0();
    virtual int vf_d4();
    virtual int vf_d8();
    virtual int vf_dc();
    virtual int vf_e0();
    virtual int vf_e4();
    virtual int vf_e8();
    virtual int vf_ec();
    virtual int vf_f0();
    virtual int vf_f4();
    virtual int vf_f8();
    virtual int vf_fc();
    virtual int vf_100();
    virtual int vf_104();
    virtual int vf_108();
    virtual int vf_10c();
    virtual int vf_110();
    virtual int vf_114();
    virtual int vf_118();
    virtual int vf_11c();
    virtual int vf_120();
    virtual int vf_124();
    virtual int vf_128();
    virtual int vf_12c();
    virtual int vf_130();
    virtual int vf_134();
    virtual int vf_138();
    virtual int vf_13c();
    virtual int vf_140();
    virtual int vf_144();
    virtual int vf_148();
    virtual int vf_14c();
    virtual int vf_150();
    virtual int vf_154();
    virtual int vf_158();
    virtual int vf_15c();
    virtual int vf_160();
    virtual int vf_164();
    virtual int vf_168();
    virtual int vf_16c();
    virtual int vf_170();
    virtual int vf_174();
    virtual int vf_178();
    virtual int vf_17c();
    virtual int vf_180();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual int vf_184();
    virtual int vf_188();
    virtual int vf_18c();
    virtual int vf_190();
    virtual int vf_194();
    virtual int vf_198();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual int vf_19c();
    virtual int vf_1a0();
    virtual int vf_1a4();
    virtual int vf_1a8();
    virtual int vf_1ac();
    virtual void vf_1b0(int a);
    Vec3_00557d80 FUN_0054bd50();
    Pair_00557d80 FUN_0054bf40();
    
    bool FUN_00557d80();
#if VERSION >= V1_0_0_26
    bool FUN_00542340();
#endif
    int FUN_00557fd0(unsigned char mask);
    
    
    
    
#if VERSION >= V1_0_0_26
    
#endif
    
    
    
};

#if VERSION <= 8
// FUNCTION 0x00557d80
#if VERSION >= V1_0_0_26
bool Class_Unit_00558150::FUN_00557d80()
{
    if (m_1c & 1) {
        m_1c &= ~1;
        Class_Owner_00558150 *owner = m_84;
        Class_Info_00558150 *map = owner->m_80;
        char ok;
        if ((Bit(m_80->m_14->m_64, 17) || vf_7c(0)) && !FUN_00542340()) {
            Props_00557d80 *props = m_80->m_14;
            if (!Bit(props->m_3c, 2))
                props->FUN_0055d050();
            Rect_00557d80 r = props->m_04;
            const Pair_00557d80 &p = FUN_0054bf40();
            r.left += p.x;
            r.right += p.x;
            r.top += p.y;
            r.bottom += p.y;
            Rect_00557d80 cells = r / 32;
            ok = map->FUN_005527d0(&cells, 0xff, m_20);
            if (ok) {
                int rx = (cells.right - cells.left) / 2;
                int ry = (cells.right - cells.left) / 2;
                Point_00557d80 at;
                at.x = cells.left + rx;
                at.y = cells.top + ry;
                rx++;
                ry++;
                if (ry > rx)
                    rx = ry;
                for (int i = 0; i < 8; i++) {
                    if (m_20[i] > 0) {
                        m_20[i] = 100;
                        map->FUN_00552020(&at, 1 << i, rx);
                    }
                }
            }
        } else {
            Point_00557d80 at;
            const Vec3_00557d80 &p = FUN_0054bd50();
            at.x = p.x >> 16;
            at.y = p.y >> 16;
            ok = map->FUN_005526e0(&at, 0xff, m_20);
        }
        int i;
        if (Bit(m_80->m_14->m_64, 15)) {
            for (i = 0; i < 8; i++)
                m_20[i] = 0;
        } else if (m_5c == 0x4647534d) {
            for (i = 0; i < 8; i++)
                m_20[i] = 100;
        }
        if (m_70 >= 0)
            m_20[m_70] = 100;
        if (ok) {
            vf_b4();
            owner->m_84->FUN_005391c0(8, 0xf, m_60);
            owner->m_84->FUN_00539130(8, 0xf, m_60, this);
            vf_1b0(0);
            return true;
        }
    }
    return false;
}
#else
bool Class_Unit_00558150::FUN_00557d80()
{
    if (m_1c & 1) {
        m_1c &= ~1;
        Class_Owner_00558150 *owner = m_84;
        Class_Info_00558150 *map = owner->m_80;
        char ok;
        if (!Bit(m_80->m_14->m_64, 17) && !vf_7c(0)) {
            Point_00557d80 at;
            const Vec3_00557d80 &p = FUN_0054bd50();
            at.x = p.x >> 16;
            at.y = p.y >> 16;
            ok = map->FUN_005526e0(&at, 0xff, m_20);
        } else {
            Props_00557d80 *props = m_80->m_14;
            if (!Bit(props->m_3c, 2))
                props->FUN_0055d050();
            Rect_00557d80 r = props->m_04;
            const Pair_00557d80 &p = FUN_0054bf40();
            r.left += p.x;
            r.right += p.x;
            r.top += p.y;
            r.bottom += p.y;
            Rect_00557d80 cells = r / 32;
            ok = map->FUN_005527d0(&cells, 0xff, m_20);
            if (ok) {
                int rx = (cells.right - cells.left) / 2;
                int ry = (cells.right - cells.left) / 2;
                Point_00557d80 at;
                at.x = cells.left + rx;
                at.y = cells.top + ry;
                rx++;
                ry++;
                if (ry > rx)
                    rx = ry;
                for (int i = 0; i < 8; i++) {
                    if (m_20[i] > 0) {
                        m_20[i] = 100;
                        map->FUN_00552020(&at, i, rx);
                    }
                }
            }
        }
        int i;
        if (Bit(m_80->m_14->m_64, 15)) {
            for (i = 0; i < 8; i++)
                m_20[i] = 0;
        } else if (m_5c == 0x4647534d) {
            for (i = 0; i < 8; i++)
                m_20[i] = 100;
        }
        if (m_70 >= 0)
            m_20[m_70] = 100;
        if (ok) {
            vf_b4();
            owner->m_84->FUN_005391c0(8, 0xf, m_60);
            owner->m_84->FUN_00539130(8, 0xf, m_60, this);
            vf_1b0(0);
            return true;
        }
    }
    return false;
}
#endif
#endif

// FUNCTION 0x00557fc0
int GenUnit::FUN_00557fc0(int i)
{
    return m_20[i];
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049e0c0 {
    int Say(int v);
};
// FUNCTION v902 0x0049e0c0
int Part_v902_0049e0c0::Say(int v)
{
    return 100;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00557fd0
int Class_Unit_00558150::FUN_00557fd0(unsigned char mask)
{
    Class_Unit_00558150 *u = this;
    while (u->m_74) {
        Class_Unit_00558150 *p = u->m_84->FUN_00540ce0(u->m_74);
        if (!p)
            break;
        u = p;
    }
    int best = 0;
    if (mask & 1)
        best = u->m_20[0];
    if ((mask & 2) && u->m_20[1] > best)
        best = u->m_20[1];
    if ((mask & 4) && u->m_20[2] > best)
        best = u->m_20[2];
    if ((mask & 8) && u->m_20[3] > best)
        best = u->m_20[3];
    if ((mask & 0x10) && u->m_20[4] > best)
        best = u->m_20[4];
    if ((mask & 0x20) && u->m_20[5] > best)
        best = u->m_20[5];
    if ((mask & 0x40) && u->m_20[6] > best)
        best = u->m_20[6];
    if ((mask & 0x80) && u->m_20[7] > best)
        best = u->m_20[7];
    return best;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00558070
void GenUnit::FUN_00558070()
{
    if (m_84->m_80->m_50 & 1)
        m_1c |= 1;
    ((Class_Unit_00558150 *)this)->FUN_00557d80();
}
#endif

// FUNCTION 0x00558090
bool GenUnit::FUN_00558090(int unused)
{
    return m_5c == 0;
}

// FUNCTION 0x005580a0
bool GenUnit::FUN_005580a0()
{
    return m_5c == 1;
}

// FUNCTION 0x005580b0
bool GenUnit::FUN_005580b0()
{
    return m_5c == 2;
}

// FUNCTION 0x005580c0
bool GenUnit::FUN_005580c0(Class_Unit_00558150 *o)
{
    int a = o->vf_1c();
    return vf_1c() != a;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049e130 {
    int Get() const;
    int m_00;
};
// FUNCTION v902 0x0049e130
int Part_v902_0049e130::Get() const
{
    return m_00;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049e140 {
    int Get() const;
    char m_00[0x4];
    int m_04;
};
// FUNCTION v902 0x0049e140
int Part_v902_0049e140::Get() const
{
    return m_04;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x0056fa90
int GenUnit::FUN_v26_0056fa90()
{
    return m_20[9] != 0;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x005580f0
int GenUnit::FUN_005580f0(int a)
{
    return m_84->m_84->FUN_005391c0(a, a, m_60);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00558110
int GenUnit::FUN_00558110(int a)
{
    return m_84->m_84->FUN_00539130(a, a, m_60, (Class_Unit_00558150 *)this);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00558130
int GenUnit::FUN_00558130()
{
    if (m_64 & 4)
        return 4;
    return vf_78() ? 3 : 0;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005da390 {
    int f();
    char pad0[0x80];
    unsigned m;
};

// FUNCTION v1522 0x005da390
int Small_v1522_005da390::f()
{
    return (m >> 15) & 1;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005da3a0 {
    int f();
    char pad0[0x80];
    unsigned m;
};

// FUNCTION v1522 0x005da3a0
int Small_v1522_005da3a0::f()
{
    return (m >> 17) & 1;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

struct In_v902_0049e170 { char m_00[0x14]; int m_14; };
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049e170 {
    int Get() const;
    char m_00[0x90];
    In_v902_0049e170 *m_90;
};
// FUNCTION v902 0x0049e170
int Part_v902_0049e170::Get() const
{
    return m_90->m_14;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049e180 {
    int Get() const;
    char m_00[0x54];
    int m_54;
};
// FUNCTION v902 0x0049e180
int Part_v902_0049e180::Get() const
{
    return m_54;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049e190 {
    int Flag() const;
    char m_00[0x74];
    int m_74;
};
// FUNCTION v902 0x0049e190
int Part_v902_0049e190::Flag() const
{
    return m_74 & 4;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct Pair_423930 { int m_00, m_04; };
struct Vec3_00548bc0 { struct { short lo, hi; } m_00, m_04, m_08; };
struct MapInfo_00548bc0 {
    Pair_423930 *FUN_00421600(Pair_423930 *out, Vec3_00548bc0 *in);
};
// The tile of a place, as in src/game/view/GameviewController.cpp.
Pair_423930 *MapInfo_00548bc0::FUN_00421600(Pair_423930 *out, Vec3_00548bc0 *in)
{
    out->m_00 = in->m_00.hi;
    out->m_04 = in->m_04.hi;
    return out;
}
#endif

#if VERSION > 8
// FUNCTION 0x00557d80
bool Class_Unit_00558150::FUN_00557d80()
{
    if (m_1c & 1) {
        m_1c &= ~1;
        Class_Owner_00558150 *owner = m_84;
        Class_Info_00558150 *map = owner->m_80;
        char ok;
        if ((Bit(m_80->m_14->m_64, 17) || vf_7c(0)) && !FUN_00542340()) {
            Props_00557d80 *props = m_80->m_14;
            if (!Bit(props->m_3c, 2))
                props->FUN_0055d050();
            Rect_00557d80 r = props->m_04;
            const Pair_00557d80 &p = FUN_0054bf40();
            r.left += p.x;
            r.right += p.x;
            r.top += p.y;
            r.bottom += p.y;
            Rect_00557d80 cells = map->Cells(r);
            ok = map->FUN_005527d0(&cells, 0xff, m_20);
            if (ok) {
                int rx = (cells.right - cells.left) / 2;
                int ry = (cells.right - cells.left) / 2;
                Point_00557d80 at;
                at.x = cells.left + rx;
                at.y = cells.top + ry;
                rx++;
                ry++;
                if (ry > rx)
                    rx = ry;
                for (int i = 0; i < 8; i++) {
                    if (m_20[i] > 0) {
                        m_20[i] = 100;
                        map->FUN_00552020(&at, 1 << i, rx);
                    }
                }
            }
        } else {
            Point_00557d80 at;
            const Vec3_00557d80 &p = FUN_0054bd50();
            at.x = p.x >> 16;
            at.y = p.y >> 16;
            ok = map->FUN_005526e0(&at, 0xff, m_20);
        }
        int i;
        if (Bit(m_80->m_14->m_64, 15)) {
            for (i = 0; i < 8; i++)
                m_20[i] = 0;
        } else if (m_5c == 0x4647534d) {
            for (i = 0; i < 8; i++)
                m_20[i] = 100;
        }
        if (m_70 >= 0)
            m_20[m_70] = 100;
        if (ok) {
            vf_b4();
            owner->m_84->FUN_005391c0(8, 0xf, m_60);
            owner->m_84->FUN_00539130(8, 0xf, m_60, this);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            vf_1b0(0);
#endif
            return true;
        }
    }
    return false;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (not in the editor)
// FUNCTION 0x00557fd0
int Class_Unit_00558150::FUN_00557fd0(unsigned char mask)
{
    Class_Unit_00558150 *u = this;
    while (u->m_74) {
        Class_Unit_00558150 *p = u->m_84->FUN_00540ce0(u->m_74);
        if (!p)
            break;
        u = p;
    }
    int best = 0;
    if (mask & 1)
        best = u->m_20[0];
    if ((mask & 2) && u->m_20[1] > best)
        best = u->m_20[1];
    if ((mask & 4) && u->m_20[2] > best)
        best = u->m_20[2];
    if ((mask & 8) && u->m_20[3] > best)
        best = u->m_20[3];
    if ((mask & 0x10) && u->m_20[4] > best)
        best = u->m_20[4];
    if ((mask & 0x20) && u->m_20[5] > best)
        best = u->m_20[5];
    if ((mask & 0x40) && u->m_20[6] > best)
        best = u->m_20[6];
    if ((mask & 0x80) && u->m_20[7] > best)
        best = u->m_20[7];
    return best;
}
#endif

// FUNCTION 0x00558070
void GenUnit::FUN_00558070()
{
    if (m_84->m_80->m_50 & 1)
        m_1c |= 1;
    ((Class_Unit_00558150 *)this)->FUN_00557d80();
}

// FUNCTION v26 0x0056fa90
int GenUnit::FUN_v26_0056fa90()
{
    return m_20[9] != 0;
}

// FUNCTION 0x005580f0
int GenUnit::FUN_005580f0(int a)
{
    return m_84->m_84->FUN_005391c0(a, a, m_60);
}

// FUNCTION 0x00558110
int GenUnit::FUN_00558110(int a)
{
    return m_84->m_84->FUN_00539130(a, a, m_60, (Class_Unit_00558150 *)this);
}

// FUNCTION 0x00558130
int GenUnit::FUN_00558130()
{
    if (m_64 & 4)
        return 4;
    return (unsigned char)vf_78() ? 3 : 0;
}
#endif
