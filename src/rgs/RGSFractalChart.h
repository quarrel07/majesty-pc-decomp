// The classes of src/rgs/RGSFractalChart.cpp.
#ifndef OBJ_005B1250_H
#define OBJ_005B1250_H
#include "common/version.h"
#if VERSION > 7
#include "cglib/CYString.h"
#endif

// The base of the map classes (its functions are in another object).
struct Size_005a4a30 {
    int m_00, m_04;
};
class RGSChart {
public:
    RGSChart(const RGSChart &o);
#if VERSION > 7
    RGSChart(int a, Size_005a4a30 size);
#else
    RGSChart(int a, int b, int c);
#endif
    void FUN_005b6990(const RGSChart &o);
#if VERSION > 7
    virtual ~RGSChart() {}
#endif
    virtual bool FUN_005ad930() = 0;
    int m_04, m_08, m_0c;
};

#if VERSION > 8
#include "rgs/RGSFractalChart_fix.h"
#else
int __stdcall FUN_004c8a99(int a, int b);
int __stdcall FUN_004c8a80(int a, int b);


// A 16.16 fixed point number.
struct Fix {
    Fix() {}
    Fix(const Fix &o) { v = o.v; }
    Fix(int n) { v = n << 16; }
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix &operator+=(const Fix &o) { v += o.v; return *this; }
    Fix operator-() const { Fix r; r.v = -v; return r; }
    int Int() const { return v >> 16; }
    int v;
};
inline Fix operator-(const Fix &a, const Fix &b) { Fix r(a); r.v -= b.v; return r; }
inline Fix operator+(const Fix &a, const Fix &b) { Fix r; r.v = a.v + b.v; return r; }
inline Fix operator/(const Fix &a, const Fix &b) { Fix r(a); r.v = FUN_004c8a99(r.v, b.v); return r; }
inline Fix operator*(const Fix &a, const Fix &b) { Fix r; r.v = FUN_004c8a80(a.v, b.v); return r; }
inline bool operator<(const Fix &a, const Fix &b) { return a.v < b.v; }
inline bool operator>(const Fix &a, const Fix &b) { return a.v > b.v; }
inline bool operator==(const Fix &a, const Fix &b) { return a.v == b.v; }
inline bool operator!=(const Fix &a, const Fix &b) { return a.v != b.v; }
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has them in RGSFractalChart_fix.h)
// The random number generator.
class Rng_004c7710 {
public:
    int FUN_004c7710(int n);
    void FUN_004c7790(int seed);
    int m_00;
    int m_04;
};
#endif
Rng_004c7710 *FUN_005a06f0();
#if VERSION > 7
Fix FUN_004c8ad0(const CYString &s);
#else
Fix FUN_004c8ad0(const RWCString &s);
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has them in RGSFractalChart_fix.h)
struct Pair_005b2940 {
    int m_00;
    int m_04;
};
struct Rect_005b0b30 {
    int left, top, right, bottom;
};

// One record of the height map (0x18 bytes); only the height is used here.
struct Rec_005b1020 {
    Fix m_00;
    char m_pad04[0x14];
};

// The height map.
class Map_005b1020 {
public:
    virtual void vf_0();
    virtual void vf_1();
    virtual void vf_2();
    virtual void vf_3();
    virtual void vf_4(void *p, int a);
    virtual void vf_5();
    virtual void vf_6(Pair_005b2940 p, Rect_005b0b30 *r, int a);
    void FUN_00425710(Pair_005b2940 *p, Fix h);
    void FUN_00550f70(int h);
    void FUN_0056f170(int a, int b);
#if VERSION <= 8
    Fix &At(int x, int y) { return m_4c[y * m_38 + x].m_00; }
#endif
#if VERSION > 8
    char m_pad04[0x34];
#else
    char m_pad04[0x2c];
#endif
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    char m_pad40[0xc];
    Rec_005b1020 *m_4c;
};



#endif
class Class_005b26b0 {
public:
    void FUN_005b26b0(Class_005b26b0 *o);
    int FUN_005b2940(Pair_005b2940 *p);
};

// A cell of the map: its kind.
class Class_005b6410 {
public:
    Class_005b6410();
    ~Class_005b6410();
    Class_005b6410 &operator=(const Class_005b6410 &o);
    int FUN_005b6600();
#if VERSION >= V1_0_0_26
    char m_pad[0x24];
#else
    char m_pad[0x1c];
#endif
};

// One entry of a kind's list.
class Class_005a4640 {
public:
    int FUN_005ac000() const;
};

// The list of tiles of a map kind.
class RGSDistributionPattern {
public:
    RGSDistributionPattern();
#if VERSION > 7
    virtual ~RGSDistributionPattern();
#else
    ~RGSDistributionPattern();
#endif
    virtual void FUN_005a4d80();
    int FUN_005a24f0();
    const Class_005a4640 &FUN_005a2290(unsigned i) const;
    RGSDistributionPattern &operator=(const RGSDistributionPattern &o);
    char m_pad04[0x24];
#if VERSION >= V1_0_0_26
    char v26_28[0x10];
#endif
};

// How rough a kind of ground is.
class Class_005b7ae0 {
public:
    Fix FUN_005b7ae0();
    Fix FUN_005b7b00();
};
class Class_005b55a0_Table {
public:
    Class_005b7ae0 *FUN_005b55a0(int kind);
};

// From 1.0.0.26 on each height map holds its own pointer to the setup.
class Class_004a05c0 {
public:
#if VERSION >= V1_0_0_26
    Class_004a05c0 &operator=(const Class_004a05c0 &o);
#endif
    RGSDistributionPattern *FUN_004a0600(int id);
    Class_005b6410 &FUN_004a05c0(int kind);
};
extern "C" Class_005b55a0_Table *__cdecl FUNE_005a4990();
extern "C" Class_004a05c0 *__cdecl FUNFM_005a49e0();

struct Holder_005b0320 {
    char m_pad[VERSION > 8 ? 0x64 : 0x5c];
    char m_5c[0x24];
    Map_005b1020 *m_80;
};

#if VERSION > 8        // (written out: the program has no copy of it)
#define At(x, y) m_4c[(y) * map->m_38 + (x)].m_00
#endif
class RGSFractalChart : public RGSChart {
public:
    RGSFractalChart(const RGSFractalChart &o);
#if VERSION >= V1_0_0_26
#if VERSION > 7
    RGSFractalChart(Class_005b26b0 *a, int b, Holder_005b0320 *c, Size_005a4a30 size, int f, Fix g,
                   Class_004a05c0 *h);
#else
    RGSFractalChart(Class_005b26b0 *a, int b, Holder_005b0320 *c, int d, int e, int f, Fix g,
                   Class_004a05c0 *h);
#endif
#else
    RGSFractalChart(Class_005b26b0 *a, int b, Holder_005b0320 *c, int d, int e, int f, Fix g);
#endif
#if VERSION > 7
    virtual ~RGSFractalChart();
#else
    ~RGSFractalChart();
#endif
    RGSFractalChart &operator=(const RGSFractalChart &o);
    virtual bool FUN_005ad930();
    void FUN_005b0650(Map_005b1020 *map, Fix amp);
    bool FUN_005b03f0(int v, int x, int y);
#if VERSION > 8
    Fix FUN_v1522_00551800(Fix v);
#endif
    void FUN_005b0b30(Map_005b1020 *map, Rect_005b0b30 *rc, int w, int h, Fix rough, Fix amp);
    Fix FUN_005b0f60(Fix a);
    Fix FUN_005b1020(Map_005b1020 *map, int x, int y, int r);
    Fix FUN_005b10d0(Map_005b1020 *map, int x, int y, int r);
    void FUN_005b0570(Map_005b1020 *map, int v);
#if VERSION >= V1_0_0_26
    Class_004a05c0 *v26_10;
#endif
    Class_005b26b0 *m_10;
    int m_14;
};

#endif
