// Fix of src/rgs/RGSFractalChart.cpp in Majesty Gold HD 1.5.2.28, a header of its own: read in front of the last library header it stands in the precompiled part, so that its functions
// stand behind those of the text.
#ifndef FIX_005B1250_H
#define FIX_005B1250_H
int __stdcall FUN_004c8a99(int a, int b);
int __stdcall FUN_004c8a80(int a, int b);

// A 16.16 fixed point number.
struct Fix {
    Fix() {}
    Fix(const Fix &o) { v = o.v; }
    Fix(int n) { v = n << 16; }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Fix &operator=(const Fix &o) { v = o.v; if (0) Int(); return *this; }        // FITTED: the call makes no code; what it calls stands behind it, so it is compiled a round later
#endif
    Fix &operator+=(const Fix &o) { v += o.v; return *this; }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Fix operator-() const;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Fix operator-() const { Fix r; r.v = -v; if (0) Int(); return r; }        // FITTED: the call makes no code; it stands behind, so this is compiled a round later
#endif
    int Int() const { return v >> 16; }
    Fix &operator-=(const Fix &o) { v -= o.v; return *this; }
    Fix &operator*=(const Fix &o) { v = FUN_004c8a80(v, o.v); return *this; }
    Fix &operator/=(const Fix &o) { v = FUN_004c8a99(v, o.v); return *this; }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Fix operator*(const Fix &o) const { Fix r(*this); r *= o; return r; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Fix operator*(const Fix &o) const { Fix r; r.v = FUN_004c8a80(v, o.v); return r; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Fix operator/(const Fix &o) const { Fix r(*this); r /= o; return r; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Fix operator/(const Fix &o) const { Fix r; r.v = FUN_004c8a99(v, o.v); if (0) o != o; return r; }        // FITTED: as above
#endif
    bool operator!=(const Fix &o) const { return v != o.v; }
    int v;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The random number generator and the height map: the editor keeps the copies of their small functions behind the number's.
class Rng_004c7710 {
public:
    int FUN_004c7710(int n);
    void FUN_004c7790(int seed);
    int Seed() const { return m_04; }
    int m_00;
    int m_04;
};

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
    Rec_005b1020 &Cell(const Pair_005b2940 &p) { return m_4c[p.m_04 * m_38 + p.m_00]; }
    void SetHeight(const Pair_005b2940 &p, Fix h) { m_4c[p.m_04 * m_38 + p.m_00].m_00.v = h.v; }
    void FUN_00550f70(int h);
    void FUN_0056f170(int a, int b);
    char m_pad04[0x34];
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    char m_pad40[0xc];
    Rec_005b1020 *m_4c;
};
#endif
#endif
