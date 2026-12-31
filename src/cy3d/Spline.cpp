// CL_FLAGS: /O2 /GX /Ob2 /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): a curve through points, made of cubic pieces. It can be
// followed by its parameter or by the length along it, and it goes to a stream and back ('Spln').
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e88d0 __ftol
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005fab70 ??0Matrix3@@QAE@XZ
// AT 0x005fac80 ??4Matrix3@@QAEAAV0@ABV0@@Z
// AT 0x005fb6b0 ??DMatrix3@@QBE?AUVec3@@ABU1@@Z
// AT 0x005fb6b0 ??DMatrix3@@QBE?AUVec3_00438ae0@@ABU1@@Z
// AT 0x005fbcf0 ??0Matrix4@@QAE@XZ
// AT 0x005fbd20 ??0Matrix4@@QAE@ABV0@@Z
// AT 0x005fbe60 ??4Matrix4@@QAEAAV0@ABV0@@Z
// AT 0x005fc590 ??DMatrix4@@QBE?AV0@ABV0@@Z
// AT 0x005fcea0 ??D@YA?AUVec4@@ABU0@ABVMatrix4@@@Z
// INLINE v1512 0x00556580 ??0Vec3_00438ae0@@QAE@MMM@Z
// AT v26 0x006236f0 ??0Class_v26_006236f0@@QAE@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
// (1.5.2.28: the precompiled part ends here)
#include <iostream>
#include <math.h>
#include "common/angle.h"
#include "rw/cstring.h"       // FITTED: a header of this length in front puts the vectors' two functions behind the last initializer
#if VERSION > 7
#if VERSION <= 8
#define Vec3 Vec3_00438ae0      // the other files' name for it: LINK keeps the copy of its constructor that stands here
#endif
#endif
#include "cy3d/Spline.h"

class Matrix3 {
public:
    Matrix3();
    Matrix3 &operator=(const Matrix3 &o);
    Vec3 operator*(const Vec3 &v) const;
    bool FUN_v26_0061b650(Class_004c0630 *out);
    bool FUN_v26_0061b6f0(Class_004c0d80 *in);
    float m[9];
};

class Matrix4 {
public:
    Matrix4();
    Matrix4(const Matrix4 &o);
    Matrix4 &operator=(const Matrix4 &o);
    Matrix4 operator*(const Matrix4 &o) const;
    Vec4 FUN_v26_0061db50(int row) const;
    void FUN_v26_0061dc60(int row, const Vec4 &v);
    bool FUN_v26_0061dc90(Class_004c0630 *out);
    bool FUN_v26_0061dd90(Class_004c0d80 *in);
    float m[16];
};

Vec4 operator*(const Vec4 &v, const Matrix4 &m);
Matrix4 FUN_005fd5b0();     // the unit matrix
Matrix4 FUN_005fd9a0();     // and the bases of three kinds of curve
Matrix4 FUN_005fda10();
Matrix4 FUN_005fdb10();

// What stands in space: a turn and a place, twice.
class Class_v26_006236f0 {
public:
    Class_v26_006236f0();
#if VERSION > 8
    Vec3 Place() const;
    Vec3 Place2() const;
#if PROGRAM_OF_9 == 2
    void SetPlace(const Vec3 &v);
    void SetPlace2(const Vec3 &v);
#endif
#else
    Vec3 Place() const { return m_24; }
    Vec3 Place2() const { return m_54; }
#endif
    Matrix3 m_00;
    Vec3 m_24;
    Matrix3 m_30;
    Vec3 m_54;
};

// A point the curve goes through, by the numbers of its points: the one before, its own, the one after.
struct Class_v26_0061f9a0 {
    Class_v26_0061f9a0();
    ~Class_v26_0061f9a0();
    int FUN_v26_0061dfd0(Class_004c0630 *out);
    int FUN_v26_0061e040(Class_004c0d80 *in);
    float m_00;
    int m_04;
    int m_08;
    int m_0c;
};

// The length of one piece, the length up to its end, and that as a part of the whole.
struct Class_v26_0061e0b0 {
    Class_v26_0061e0b0();
    ~Class_v26_0061e0b0();
    int FUN_v26_0061e0d0(Class_004c0630 *out);
    int FUN_v26_0061e130(Class_004c0d80 *in);
    float m_00;
    float m_04;
    float m_08;
};

#if VERSION > 8
// The members in two parts of their own; the second is copied as a whole.
struct Points_v1522 {
    Vec3 *m_60;                 // the points,
    Class_v26_0061f9a0 *m_64;   // those the curve goes through,
    Class_v26_0061e0b0 *m_68;   // and the lengths of the pieces
};
struct Piece_v1522 {
    int m_6c;                   // 1: closed; 2, 4, 8, 16: the kind of curve
    Matrix4 m_70;               // the kind's basis
    int m_b0;                   // how many points,
    int m_b4;
    int m_b8;                   // pieces
    float m_bc;
    float m_c0;                 // how near a length has to be
    float m_c4;                 // the whole length
    float m_c8;
    int m_cc;                   // the piece the members below are for, or -1
    Matrix4 m_d0;
    Matrix4 m_110;
    float m_150;                // the square of the speed along the piece: t to the fourth and down
    float m_154;
    float m_158;
    float m_15c;
    float m_160;
};
class Class_v26_0061e1b0 : public Class_v26_006236f0, public Points_v1522, public Piece_v1522 {
#else
class Class_v26_0061e1b0 : public Class_v26_006236f0 {
#endif
public:
    static float FUN_v26_0061e190();
    static bool FUN_v26_0061e1a0(float f);
    Class_v26_0061e1b0();
    ~Class_v26_0061e1b0();
    Class_v26_0061e1b0 &operator=(const Class_v26_0061e1b0 &o);
    float FUN_v26_0061e560(float t);
    void FUN_v26_0061e5b0();
    void FUN_v26_0061e880();
    float FUN_v26_0061e8f0(float a, float b);
    Vec3 *FUN_v26_0061ea10(int i);
#if VERSION > 8
    Vec4_005fcdf0 FUN_v26_0061ea20(int i);
#else
    Vec4 FUN_v26_0061ea20(int i);
#endif
    Matrix4 FUN_v26_0061ea60(int i);
    Vec3 FUN_v26_0061ebf0(float u);
    Vec3 FUN_v26_0061ef30(Vec3 v);
#if VERSION > 7
    bool FUN_v1512_00554190(float u, int *piece, float *t);
#endif
    Vec3 FUN_v26_0061efc0(float u);
    Vec3 FUN_v26_0061f0c0(int i, float t);
    Vec3 FUN_v26_0061f2b0(float u);
    void FUN_v26_0061f3e0(int i);
    Vec3 FUN_v26_0061f5c0(int i, float t);
    Vec3 *FUN_v26_0061f7c0(int i);
    void FUN_v26_0061f7f0(int points, int knots, int pieces);
    int FUN_v26_0061f9c0(Class_004c0630 *out);
    int FUN_v26_0061fc70(Class_004c0630 *out);
    int FUN_v26_0061fcd0(Class_004c0630 *out);
    int FUN_v26_0061fd80(Class_004c0630 *out);
    bool FUN_v26_0061fe30(int i, const Vec3 &v);
    bool FUN_v26_0061fea0(int i, const Vec3 &v);
    bool FUN_v26_0061fee0(int n);
    bool FUN_v26_0061ff10(int n);
    bool FUN_v26_0061ff40(int n);
    void FUN_v26_0061ff60(int i, float length);
    float Step() const { return 1.0f / m_bc; }
    bool Above(float a, float b) const { return a > b + m_c0; }
    bool Below(float a, float b) const { return a < b - m_c0; }
#if VERSION <= 8
    float End(int i) const { return m_68[i].m_08; }
#endif
    bool FUN_v26_0061ff80(int kind);
    int FUN_v26_006200a0(Class_004c0d80 *in);
    int FUN_v26_00621030(Class_004c0d80 *in);
    int FUN_v26_006210a0(Class_004c0d80 *in);
    int FUN_v26_00621170(Class_004c0d80 *in);

#if VERSION <= 8
    Vec3 *m_60;                 // the points,
    Class_v26_0061f9a0 *m_64;   // those the curve goes through,
    Class_v26_0061e0b0 *m_68;   // and the lengths of the pieces
    int m_6c;                   // 1: closed; 2, 4, 8, 16: the kind of curve
    Matrix4 m_70;               // the kind's basis
    int m_b0;                   // how many points,
    int m_b4;
    int m_b8;                   // pieces
    float m_bc;
    float m_c0;                 // how near a length has to be
    float m_c4;                 // the whole length
    float m_c8;
    int m_cc;                   // the piece the members below are for, or -1
    Matrix4 m_d0;
    Matrix4 m_110;
    float m_150;                // the square of the speed along the piece: t to the fourth and down
    float m_154;
    float m_158;
    float m_15c;
    float m_160;
#endif
};

const Vec3 gAVZ_v26_006c9840(0.0f, 0.0f, 0.0f);
#if VERSION > 8
const Vec4_005fcdf0 gKXZ_v26_006c9850(0.0f, 0.0f, 0.0f, 0.0f);
#else
const Vec4 gKXZ_v26_006c9850(0.0f, 0.0f, 0.0f, 0.0f);
#endif
float g_v26_0067de24 =
#include "v26_0067de24.h"
;
#if VERSION > 8
// The library's own _bad_alloc_Message (<exception>), which stands behind the number; nothing refers to it. FITTED: a variable of our own, as in src/cglib/StringVector.cpp
#if BUILD_OF_9 == 2
// (There it stands behind src/cglib/MemoryBlocks.cpp's constants.)
#else
#if PROGRAM_OF_9 != 2          // (nothing stands behind the number in the editor, 0061bbdc)
const char *g_v1522_007dd958 = "bad allocation";
#endif
#endif
#endif

const int kSteps = 64;

#if VERSION <= 8
inline float Limit(float u)
{
    float r = u;
    if (u < 0.0f)
        r = 0.0f;
    else if (u > 1.0f)
        r = 1.0f;
    return r;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (nothing calls the two: the first and the second placement of what stands in space; whose they are: NOT KNOWN)
class Class_005fab70 {
public:
    Class_005fab70 &operator=(const Class_005fab70 &o);
    char m_00[0x30];
};
struct Part_v902_0057dad0 {
    void Get(Class_005fab70 *to) const;
    void GetSecond(Class_005fab70 *to) const;
    Class_005fab70 m_00;
    Class_005fab70 m_30;
};
// FUNCTION v902 0x0057dad0
void Part_v902_0057dad0::Get(Class_005fab70 *to) const { *to = m_00; }

// FUNCTION v902 0x0057dae0
void Part_v902_0057dad0::GetSecond(Class_005fab70 *to) const { *to = m_30; }
#endif

#if VERSION > 8
// FUNCTION v26 0x0061f9a0
inline Class_v26_0061f9a0::Class_v26_0061f9a0()
{
    m_00 = 0.0f;
    m_04 = -1;
    m_08 = -1;
    m_0c = -1;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006b1650 {
    int Get08();
    char pad00[0x8];
    int m_08;
};

// FUNCTION v1522 0x006b1650
int Small_v1522_006b1650::Get08()
{
    return m_08;
}
#endif

#if VERSION > 8
// (inline functions of the vectors, defined here: the order of the copies)
inline float Vec3::X() const { return x; }
inline void Vec3::SetX(float f) { x = f; }
inline float Vec3::Y() const { return y; }
inline void Vec3::SetY(float f) { y = f; }
inline float Vec3::Z() const { return z; }
inline void Vec3::SetZ(float f) { z = f; }
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006b16c0 {
    int f();
    char pad0[0x6c];
    int m;
};

// FUNCTION v1522 0x006b16c0
int Small_v1522_006b16c0::f()
{
    return m & 1;
}
#endif

#if VERSION > 8
// The piece where the part u of the curve is, and where in it.
// FUNCTION v1512 0x00554190
bool Class_v26_0061e1b0::FUN_v1512_00554190(float u, int *piece, float *t)
{
    if (m_b8 != 0) {
        float part = u;
        if (u < 0.0f)
            part = 0.0f;
        else if (u > 1.0f)
            part = 1.0f;
        float step = 1.0f / m_bc;
        *piece = (int)(part / step);
        if (*piece >= m_b8)
            --*piece;
        float step2 = *piece * step;
        *t = (part - step2) / step;
        return true;
    }
    return false;
}
#endif

// FUNCTION v26 0x0061dfc0
Class_v26_0061f9a0::~Class_v26_0061f9a0()
{
}

// FUNCTION v26 0x0061dfd0
int Class_v26_0061f9a0::FUN_v26_0061dfd0(Class_004c0630 *out)
{
    if (out->FUN_004c07a0(1) == 0 && out->FUN_004c0840(m_00) == 0 && out->FUN_004c07a0(m_04) == 0 &&
        out->FUN_004c07a0(m_08) == 0 && out->FUN_004c07a0(m_0c) == 0)
        return 0;
    return out->FUN_004c0630();
}

// FUNCTION v26 0x0061e040
int Class_v26_0061f9a0::FUN_v26_0061e040(Class_004c0d80 *in)
{
    int version;
    if (in->FUN_004c0e50(&version) == 0 && version == 1 && in->FUN_004c0ea0(&m_00) == 0 &&
        in->FUN_004c0e50(&m_04) == 0 && in->FUN_004c0e50(&m_08) == 0 && in->FUN_004c0e50(&m_0c) == 0)
        return 0;
    return in->FUN_004c0d80();
}

// FUNCTION v26 0x0061e0b0
Class_v26_0061e0b0::Class_v26_0061e0b0()
{
    m_00 = m_04 = 0.0f;
}

// FUNCTION v26 0x0061e0c0
Class_v26_0061e0b0::~Class_v26_0061e0b0()
{
}

// FUNCTION v26 0x0061e0d0
int Class_v26_0061e0b0::FUN_v26_0061e0d0(Class_004c0630 *out)
{
    if (out->FUN_004c07a0(1) == 0 && out->FUN_004c0840(m_00) == 0 && out->FUN_004c0840(m_04) == 0 &&
        out->FUN_004c0840(m_08) == 0)
        return 0;
    return out->FUN_004c0630();
}

// FUNCTION v26 0x0061e130
int Class_v26_0061e0b0::FUN_v26_0061e130(Class_004c0d80 *in)
{
    int version;
    if (in->FUN_004c0e50(&version) == 0 && version == 1 && in->FUN_004c0ea0(&m_00) == 0 &&
        in->FUN_004c0ea0(&m_04) == 0 && in->FUN_004c0ea0(&m_08) == 0)
        return 0;
    return in->FUN_004c0d80();
}

// FUNCTION v26 0x0061e190
float Class_v26_0061e1b0::FUN_v26_0061e190()
{
    return g_v26_0067de24;
}

// FUNCTION v26 0x0061e1a0
bool Class_v26_0061e1b0::FUN_v26_0061e1a0(float f)
{
    g_v26_0067de24 = f;
    return true;
}

// FUNCTION v26 0x0061e1b0
Class_v26_0061e1b0::Class_v26_0061e1b0()
{
    m_6c = ~1;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_b0 = 0;
    m_b4 = 0;
    m_b8 = 0;
    m_bc = 0.0f;
    m_c4 = 0.0f;
    m_c8 = 0.0f;
    FUN_005fd5b0();
    m_cc = -1;
    m_150 = 0.0f;
    m_154 = 0.0f;
    m_158 = 0.0f;
    m_15c = 0.0f;
    m_160 = 0.0f;
    FUN_v26_0061ff80(4);
}

// FUNCTION v26 0x0061e260
Class_v26_0061e1b0::~Class_v26_0061e1b0()
{
    if (m_b0 != 0) {
        delete[] m_60;
        m_60 = 0;
        m_b0 = 0;
    }
    if (m_b4 != 0) {
        delete[] m_64;
        m_64 = 0;
        m_b4 = 0;
    }
    if (m_b8 != 0) {
        delete[] m_68;
        m_68 = 0;
        m_b8 = 0;
    }
}

// The kind of curve, the counts and the piece at hand, from m_6c to m_110: operator= copies them as one, and the five
// numbers of the speed as another.
struct Curve_v26_0061e3a0 {
    int m_00;
    Matrix4 m_04;
    int m_44, m_48, m_4c;
    float m_50, m_54, m_58, m_5c;
    int m_60;
    Matrix4 m_64;
    Matrix4 m_a4;
#if VERSION > 8
    float m_e4, m_e8, m_ec, m_f0, m_f4;     // the speed's numbers are copied with the rest
#endif
};

struct Poly_ {
    float a, b, c, d, e;
    Poly_ &operator=(const Poly_ &o)
    {
        a = o.a;
        b = o.b;
        c = o.c;
        d = o.d;
        e = o.e;
        return *this;
    }
};
// FUNCTION v26 0x0061e3a0
Class_v26_0061e1b0 &Class_v26_0061e1b0::operator=(const Class_v26_0061e1b0 &o)
{
    FUN_v26_0061f7f0(o.m_b0, o.m_b4, o.m_b8);
    (Curve_v26_0061e3a0 &)m_6c = (const Curve_v26_0061e3a0 &)o.m_6c;
#if VERSION <= 8
    (Poly_ &)m_150 = (const Poly_ &)o.m_150;
#endif
    int i;
    for (i = 0; i < m_b0; i++) m_60[i] = o.m_60[i];
    for (i = 0; i < m_b4; i++) {
        m_64[i] = o.m_64[i];
    }
    for (i = 0; i < m_b8; i++) m_68[i] = o.m_68[i];
    return *this;
}

// The speed at t of the piece that is set.
// FUNCTION v26 0x0061e560
#if VERSION > 8
inline
#endif
float Class_v26_0061e1b0::FUN_v26_0061e560(float t)
{
    float t2 = t * t;
    float t3 = t2 * t;
    float t4 = t3 * t;
    return (float)sqrt(t4 * m_150 + t3 * m_154 + t2 * m_158 + t * m_15c + m_160);
}

// The lengths of all pieces.
// FUNCTION v26 0x0061e5b0
void Class_v26_0061e1b0::FUN_v26_0061e5b0()
{
    for (int i = 0; i < m_b8; i++) {
        FUN_v26_0061f3e0(i);
        FUN_v26_0061ff60(i, FUN_v26_0061e8f0(0.0f, 1.0f));
    }
    FUN_v26_0061e880();
}

// FUNCTION v26 0x0061e880
void Class_v26_0061e1b0::FUN_v26_0061e880()
{
    m_c4 = 0.0f;
    int i;
    for (i = 0; i < m_b8; i++) {
        m_c4 += m_68[i].m_00;
        m_68[i].m_04 = m_c4;
    }
    for (i = 0; i < m_b8; i++)
        m_68[i].m_08 = m_68[i].m_04 / m_c4;
}

#if VERSION > 8
// The length of the piece between a and b, by Simpson's rule.
// FUNCTION v26 0x0061e8f0
float Class_v26_0061e1b0::FUN_v26_0061e8f0(float a, float b)
{
    float h = (b - a) / kSteps;
    float sum = 0.0f;
    float t = a;
    t += h;
    for (int i = 2; i <= kSteps; i++) {
        if ((i & 1) == 0)
            sum += 4.0f * FUN_v26_0061e560(t);
        else
            sum += 2.0f * FUN_v26_0061e560(t);
        t += h;
    }
    return (FUN_v26_0061e560(a) + sum + FUN_v26_0061e560(b)) * h / 3.0f;
}
#else
// The length of the piece between a and b, by Simpson's rule.
// FUNCTION v26 0x0061e8f0
float Class_v26_0061e1b0::FUN_v26_0061e8f0(float a, float b)
{
    float h = (b - a) / kSteps;
    float sum = 0.0f;
    float t = a + h;
    int i = 2;
    do {
        if ((i & 1) == 0)
            sum += 4.0f * FUN_v26_0061e560(t);
        else
            sum += 2.0f * FUN_v26_0061e560(t);
        t += h;
        i++;
    } while (i <= kSteps);
    return (FUN_v26_0061e560(a) + FUN_v26_0061e560(b) + sum) * h / 3.0f;
}
#endif

// FUNCTION v26 0x0061ea10
Vec3 *Class_v26_0061e1b0::FUN_v26_0061ea10(int i)
{
    return &m_60[i];
}

#if VERSION > 8
// FUNCTION v26 0x0061f7c0
Vec3 *Class_v26_0061e1b0::FUN_v26_0061f7c0(int i)
{
    if (m_64 != 0 && m_60 != 0)
        return &m_60[m_64[i].m_08];
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION v26 0x0061fc70
int Class_v26_0061e1b0::FUN_v26_0061fc70(Class_004c0630 *out)
{
    if (out->FUN_004c07a0(m_b0) == 0) {
        for (int i = 0; i < m_b0; i++)
            m_60[i].FUN_004c8700(out);
    }
    return out->FUN_004c0630();
}
#endif

// FUNCTION v26 0x0061ea20
#if VERSION > 8
Vec4_005fcdf0 Class_v26_0061e1b0::FUN_v26_0061ea20(int i)
#else
Vec4 Class_v26_0061e1b0::FUN_v26_0061ea20(int i)
#endif
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
#if VERSION > 8
    return Vec4_005fcdf0(m_60[i].x, m_60[i].y, m_60[i].z, 0.0f);
#else
    return Vec4(m_60[i].x, m_60[i].y, m_60[i].z, 0.0f);
#endif
}

#if VERSION <= 8
// The points of the piece that starts at point i, one a row.
// FUNCTION v26 0x0061ea60
Matrix4 Class_v26_0061e1b0::FUN_v26_0061ea60(int i)
{
    Matrix4 g;
    switch (m_6c & 0x1e) {
    case 2:
        FUN_005fd5b0();
        break;
    case 4:
        g.FUN_v26_0061dc60(0, FUN_v26_0061ea20(i));
        g.FUN_v26_0061dc60(1, FUN_v26_0061ea20(i + 1));
        g.FUN_v26_0061dc60(2, FUN_v26_0061ea20(i + 2));
        g.FUN_v26_0061dc60(3, FUN_v26_0061ea20(i + 3));
        break;
    }
    return g;
}
#endif

// The place where the part u of the whole length is behind.
// FUNCTION v26 0x0061ebf0
Vec3 Class_v26_0061e1b0::FUN_v26_0061ebf0(float u)
{
#if VERSION > 8
    float end;
#endif
    if (m_b8 == 0)
        return gAVZ_v26_006c9840;
    int i = 0;
#if VERSION > 8
        float part = u;
        if (u < 0.0f)
            part = 0.0f;
        else if (u > 1.0f)
            part = 1.0f;
#else
    float part = Limit(u);
#endif
    do {
        i++;
#if VERSION > 8
    } while ((end = m_68[i].m_08) < part);     // (the two assignments are FITTED: an End(i) has no place)
    i--;
    float rest = (part - (end = m_68[i].m_08)) * m_c4;
#else
    } while (End(i) < part);
    i--;
    float rest = (part - End(i)) * m_c4;
#endif
    FUN_v26_0061f3e0(i);
    float low, high;    // never set
    float mid, length;
    do {
        mid = (low + high) * 0.5f;
        length = FUN_v26_0061e8f0(low, mid);
        if (rest < length + m_c0) {
            high = mid;
        } else {
#if VERSION > 8
            low = mid;
            rest -= length;
#else
            rest -= length;
            low = mid;
#endif
        }
#if VERSION > 7
    } while (rest > length + m_c0 || rest < length - m_c0);
#else
    } while (Above(rest, length) || Below(rest, length));
#endif
    return FUN_v26_0061ef30(FUN_v26_0061efc0(mid));
}

#if VERSION <= 8
// FUNCTION v26 0x0061ef30
Vec3 Class_v26_0061e1b0::FUN_v26_0061ef30(Vec3 v)
{
#if VERSION > 7
    Vec3 p = m_00 * v + m_24;
    Vec3 q = m_30 * p + m_54;
    return q;
#else
    Vec3 p = m_00 * v + m_24;
    return m_30 * p + m_54;
#endif
}
#endif

#if VERSION > 7
#if VERSION <= 8
// The piece where the part u of the curve is, and where in it.
// FUNCTION v1512 0x00554190
bool Class_v26_0061e1b0::FUN_v1512_00554190(float u, int *piece, float *t)
{
    if (m_b8 != 0) {
#if VERSION > 8
        float part = u;
        if (u < 0.0f)
            part = 0.0f;
        else if (u > 1.0f)
            part = 1.0f;
#else
        float part = Limit(u);
#endif
        float step = 1.0f / m_bc;
        *piece = (int)(part / step);
        if (*piece >= m_b8)
            --*piece;
#if VERSION > 8
        float step2 = *piece * step;
        *t = (part - step2) / step;
#else
        *t = (part - *piece * step) / step;
#endif
        return true;
    }
    return false;
}
#endif

#endif
// The place at u, 0 to 1 over the whole curve.
// FUNCTION v26 0x0061efc0
Vec3 Class_v26_0061e1b0::FUN_v26_0061efc0(float u)
{
#if VERSION > 7
    int i;
    float t;
    if (FUN_v1512_00554190(u, &i, &t))
        return FUN_v26_0061ef30(FUN_v26_0061f0c0(i, t));
    return gAVZ_v26_006c9840;
}
#else
    if (m_b8 != 0) {
#if VERSION > 8
        float part = u;
        if (u < 0.0f)
            part = 0.0f;
        else if (u > 1.0f)
            part = 1.0f;
#else
        float part = Limit(u);
#endif
        int i = (int)(part / Step());
        if (i >= m_b8)
            i--;
        u = (part - i * Step()) / Step();
        return FUN_v26_0061ef30(FUN_v26_0061f0c0(i, u));
    }
    return gAVZ_v26_006c9840;
}
#endif

#if VERSION > 8
// The direction at u.
// FUNCTION v26 0x0061f2b0
Vec3 Class_v26_0061e1b0::FUN_v26_0061f2b0(float u)
{
    int i;
    float t;
    if (FUN_v1512_00554190(u, &i, &t))
        return FUN_v26_0061f5c0(i, t);
    return gAVZ_v26_006c9840;
}
#endif

// FUNCTION v26 0x0061f0c0
Vec3 Class_v26_0061e1b0::FUN_v26_0061f0c0(int i, float t)
{
    float t2 = t * t;
    float t3 = t2 * t;
    FUN_v26_0061f3e0(i);
#if VERSION > 8
    Vec4 v = (const Vec4 &)Vec4_005fcdf0(t3, t2, t, 1.0f) * m_110;
#else
    Vec4 v = Vec4(t3, t2, t, 1.0f) * m_110;
#endif
    return Vec3(v.x, v.y, v.z);
}

#if VERSION > 8
// FUNCTION v26 0x0061f5c0
Vec3 Class_v26_0061e1b0::FUN_v26_0061f5c0(int i, float t)
{
    float t1 = 2.0f * t;
    float t2 = t * t * 3.0;
    FUN_v26_0061f3e0(i);
#if VERSION > 8
    Vec4 v = (const Vec4 &)Vec4_005fcdf0(t2, t1, 1.0f, 0.0f) * m_110;
#else
    Vec4 v = Vec4(t2, t1, 1.0f, 0.0f) * m_110;
#endif
    return Vec3(v.x, v.y, v.z);
}
#endif

#if VERSION <= 8
// The direction at u.
// FUNCTION v26 0x0061f2b0
Vec3 Class_v26_0061e1b0::FUN_v26_0061f2b0(float u)
{
#if VERSION > 7
    int i;
    float t;
    if (FUN_v1512_00554190(u, &i, &t))
        return FUN_v26_0061f5c0(i, t);
    return gAVZ_v26_006c9840;
}
#else
    if (m_b8 != 0) {
#if VERSION > 8
        float part = u;
        if (u < 0.0f)
            part = 0.0f;
        else if (u > 1.0f)
            part = 1.0f;
#else
        float part = Limit(u);
#endif
        float step = 1.0f / m_bc;
        int i = (int)(part / step);
        if (i >= m_b8)
            i--;
        u = (part - i * step) / step;
        return FUN_v26_0061f5c0(i, u);
    }
    return gAVZ_v26_006c9840;
}
#endif
#endif

#if VERSION <= 8
// Gets piece i ready.
// FUNCTION v26 0x0061f3e0
inline void Class_v26_0061e1b0::FUN_v26_0061f3e0(int i)
{
    if (m_cc != i) {
        m_cc = i;
        m_d0 = FUN_v26_0061ea60(i * 3);
        m_110 = m_70 * m_d0;
#if VERSION > 8
        // the coefficients of the square of the speed
        Vec4 a = m_110.FUN_v26_0061db50(0);
        Vec4 b = m_110.FUN_v26_0061db50(1);
        Vec4 c = m_110.FUN_v26_0061db50(2);
        m_150 = 9.0f * a.FUN_v26_006212c0();
        m_154 = 12.0f * Dot(a, b);
        m_158 = 4.0f * b.FUN_v26_006212c0() + 6.0f * Dot(a, c);
        m_15c = 4.0f * Dot(b, c);
        m_160 = c.FUN_v26_006212c0();
#else
        // the coefficients of the square of the speed
        Vec4 a = m_110.FUN_v26_0061db50(0);
        Vec4 b = m_110.FUN_v26_0061db50(1);
        Vec4 c = m_110.FUN_v26_0061db50(2);
#if VERSION > 7
        float aa = a.FUN_v26_006212c0();
        float c4 = 9.0f * aa;
#else
        float c4 = 9.0f * a.FUN_v26_006212c0();
#endif
        m_150 = c4;
        float c3 = 12.0f * Dot(a, b);
        m_154 = c3;
#if VERSION > 7
        float c2 = 6.0f * Dot(a, c) + 4.0f * b.FUN_v26_006212c0();
        m_158 = c2;
#else
        float d = 6.0f * Dot(a, c);
        float e = 4.0f * b.FUN_v26_006212c0();
        m_158 = d + e;
#endif
        float c1 = 4.0f * Dot(b, c);
        m_15c = c1;
        float c0 = c.FUN_v26_006212c0();
        m_160 = c0;
#endif
    }
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0061f5c0
Vec3 Class_v26_0061e1b0::FUN_v26_0061f5c0(int i, float t)
{
    float t1 = 2.0f * t;
#if VERSION > 8
    float t2 = t * t * 3.0;
    FUN_v26_0061f3e0(i);
#if VERSION > 8
    Vec4 v = (const Vec4 &)Vec4_005fcdf0(t2, t1, 1.0f, 0.0f) * m_110;
#else
    Vec4 v = Vec4(t2, t1, 1.0f, 0.0f) * m_110;
#endif
#else
    float t2 = 3.0f * t * t;
    FUN_v26_0061f3e0(i);
#if VERSION > 8
    Vec4 v = (const Vec4 &)Vec4_005fcdf0(t2, t1, 1.0f, 0.0f) * m_110;
#else
    Vec4 v = Vec4(t2, t1, 1.0f, 0.0f) * m_110;
#endif
#endif
    return Vec3(v.x, v.y, v.z);
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0061f7c0
Vec3 *Class_v26_0061e1b0::FUN_v26_0061f7c0(int i)
{
    if (m_64 != 0 && m_60 != 0)
        return &m_60[m_64[i].m_08];
    return 0;
}
#endif

#if VERSION > 8
// The points of the piece that starts at point i, one a row.
// FUNCTION v26 0x0061ea60
Matrix4 Class_v26_0061e1b0::FUN_v26_0061ea60(int i)
{
    Matrix4 g;
    switch (m_6c & 0x1e) {
    case 2:
        FUN_005fd5b0();
        break;
    case 4:
        g.FUN_v26_0061dc60(0, (const Vec4 &)FUN_v26_0061ea20(i));
        g.FUN_v26_0061dc60(1, (const Vec4 &)FUN_v26_0061ea20(i + 1));
        g.FUN_v26_0061dc60(2, (const Vec4 &)FUN_v26_0061ea20(i + 2));
        g.FUN_v26_0061dc60(3, (const Vec4 &)FUN_v26_0061ea20(i + 3));
        break;
    }
    return g;
}
#endif

// FUNCTION v26 0x0061f7f0
void Class_v26_0061e1b0::FUN_v26_0061f7f0(int points, int knots, int pieces)
{
    if (m_b0 != points) {
        if (m_b0 != 0) {
            delete[] m_60;
            m_60 = 0;
        }
        m_b0 = points;
        if (points != 0)
            m_60 = new Vec3[points];
    }
    if (m_b4 != knots) {
        if (m_b4 != 0) {
            delete[] m_64;
            m_64 = 0;
        }
        m_b4 = knots;
        if (knots != 0)
            m_64 = new Class_v26_0061f9a0[knots];
    }
    if (m_b8 != pieces) {
        if (m_b8 != 0) {
            delete[] m_68;
            m_68 = 0;
        }
        m_b8 = pieces;
        if (pieces != 0) {
            m_68 = new Class_v26_0061e0b0[pieces];
            m_bc = (float)m_b8;
        }
    }
}

#if VERSION <= 8
// FUNCTION v26 0x0061f9a0
inline Class_v26_0061f9a0::Class_v26_0061f9a0()
{
    m_00 = 0.0f;
    m_04 = -1;
    m_08 = -1;
    m_0c = -1;
}
#endif

// FUNCTION v26 0x0061f9c0
int Class_v26_0061e1b0::FUN_v26_0061f9c0(Class_004c0630 *out)
{
    if (out->FUN_004c07a0('nlpS') == 0 && out->FUN_004c07a0(9) == 0 && out->FUN_004c07a0(m_6c) == 0 &&
        m_70.FUN_v26_0061dc90(out) && FUN_v26_0061fc70(out) == 0 && FUN_v26_0061fcd0(out) == 0 &&
        FUN_v26_0061fd80(out) == 0 && out->FUN_004c0840(m_c4) == 0 && out->FUN_004c0840(m_c8) == 0 &&
        out->FUN_004c07a0(m_cc) == 0 && m_d0.FUN_v26_0061dc90(out) && m_110.FUN_v26_0061dc90(out) &&
        out->FUN_004c0840(m_150) == 0 && out->FUN_004c0840(m_154) == 0 && out->FUN_004c0840(m_158) == 0 &&
        out->FUN_004c0840(m_15c) == 0 && out->FUN_004c0840(m_160) == 0)
        return 0;
    return out->FUN_004c0630();
}

#if VERSION <= 8
// FUNCTION v26 0x0061fc70
int Class_v26_0061e1b0::FUN_v26_0061fc70(Class_004c0630 *out)
{
    if (out->FUN_004c07a0(m_b0) == 0) {
        for (int i = 0; i < m_b0; i++)
            m_60[i].FUN_004c8700(out);
    }
    return out->FUN_004c0630();
}
#endif

// FUNCTION v26 0x0061fcd0
int Class_v26_0061e1b0::FUN_v26_0061fcd0(Class_004c0630 *out)
{
    if (out->FUN_004c07a0(m_b4) == 0) {
        for (int i = 0; i < m_b4; i++)
            m_64[i].FUN_v26_0061dfd0(out);
    }
    return out->FUN_004c0630();
}

// FUNCTION v26 0x0061fd80
int Class_v26_0061e1b0::FUN_v26_0061fd80(Class_004c0630 *out)
{
    if (out->FUN_004c07a0(m_b8) == 0) {
        for (int i = 0; i < m_b8; i++)
            m_68[i].FUN_v26_0061e0d0(out);
    }
    out->FUN_004c0840(m_bc);
    return out->FUN_004c0630();
}

// Sets a point; on a closed curve the first and the last are one.
// FUNCTION v26 0x0061fe30
bool Class_v26_0061e1b0::FUN_v26_0061fe30(int i, const Vec3 &v)
{
    bool set = false;
    Vec3 *p = &m_60[i];
    if (p != 0) {
        *p = v;
        set = true;
        if (m_6c & 1) {
            int last = m_b0 - 1;
            if (i == 0 || i == last)
                m_60[i == 0 ? last : 0] = v;
        }
    }
    return set;
}

// FUNCTION v26 0x0061fea0
bool Class_v26_0061e1b0::FUN_v26_0061fea0(int i, const Vec3 &v)
{
    if (m_64 != 0 && m_60 != 0)
        m_60[m_64[i].m_08] = v;
    return true;
}

// FUNCTION v26 0x0061fee0
bool Class_v26_0061e1b0::FUN_v26_0061fee0(int n)
{
    FUN_v26_0061f7f0(n, (n - 1) / 3 + 1, (n - 1) / 3);
    return true;
}

// FUNCTION v26 0x0061ff10
bool Class_v26_0061e1b0::FUN_v26_0061ff10(int n)
{
    if (m_b4 != n)
        FUN_v26_0061f7f0(n * 3 + 1, n, n - 3);
    return true;
}

// FUNCTION v26 0x0061ff40
bool Class_v26_0061e1b0::FUN_v26_0061ff40(int n)
{
    FUN_v26_0061f7f0(n * 3 + 1, n + 1, n);
    return true;
}

// FUNCTION v26 0x0061ff60
void Class_v26_0061e1b0::FUN_v26_0061ff60(int i, float length)
{
    m_68[i].m_00 = length;
}

// FUNCTION v26 0x0061ff80
bool Class_v26_0061e1b0::FUN_v26_0061ff80(int kind)
{
    bool known = true;
    switch (kind) {
    case 2:
        m_6c = m_6c & ~0x1c | 2;
        m_70 = FUN_005fd5b0();
        break;
    case 4:
        m_6c = m_6c & ~0x1a | 4;
        m_70 = FUN_005fd9a0();
        break;
    case 8:
        m_6c = m_6c & ~0x16 | 8;
        m_70 = FUN_005fda10();
        break;
    case 16:
        m_6c = m_6c & ~0xe | 0x10;
        m_70 = FUN_005fdb10();
        break;
    default:
        known = false;
        break;
    }
    return known;
}

#if VERSION > 8
// (inline functions of the classes above, defined here: the order of the copies)
inline float Vec4::FUN_v26_006212c0() const
{
    float a = x, b = y, c = z, d = w;
    return Vec3::Sq(a) + Vec3::Sq(b) + Vec3::Sq(c) + Vec3::Sq(d);
}

inline float Dot(const Vec4 &a, const Vec4 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
}

inline Vec3 Class_v26_006236f0::Place() const { return m_24; }
#if PROGRAM_OF_9 == 2
inline void Class_v26_006236f0::SetPlace(const Vec3 &v) { m_24.x = v.x; m_24.y = v.y; m_24.z = v.z; }
#endif
inline Vec3 Class_v26_006236f0::Place2() const { return m_54; }
#if PROGRAM_OF_9 == 2
inline void Class_v26_006236f0::SetPlace2(const Vec3 &v) { m_54.x = v.x; m_54.y = v.y; m_54.z = v.z; }
#define SET_PLACE(v) SetPlace(v)
#define SET_PLACE2(v) SetPlace2(v)
#else
#define SET_PLACE(v) m_24 = v
#define SET_PLACE2(v) m_54 = v
#endif
#else
#define SET_PLACE(v) m_24 = v
#define SET_PLACE2(v) m_54 = v
#endif

#if VERSION > 8
// FUNCTION v26 0x0061ef30
Vec3 Class_v26_0061e1b0::FUN_v26_0061ef30(Vec3 v)
{
    Vec3 p = m_00 * v + m_24;
    Vec3 q = m_30 * p + m_54;
    return q;
}
#endif

// FUNCTION v26 0x006200a0
int Class_v26_0061e1b0::FUN_v26_006200a0(Class_004c0d80 *in)
{
    int tag = 0;
    int version;
    if (in->FUN_004c0e50(&tag) == 0 && tag == 'nlpS' && in->FUN_004c0e50(&version) == 0) {
        if (version == 9) {
            if (in->FUN_004c0e50(&m_6c) == 0 && m_70.FUN_v26_0061dd90(in) && FUN_v26_00621030(in) == 0 &&
                FUN_v26_006210a0(in) == 0 && FUN_v26_00621170(in) == 0 && in->FUN_004c0ea0(&m_c4) == 0 &&
                in->FUN_004c0ea0(&m_c8) == 0 && in->FUN_004c0e50(&m_cc) == 0 && m_d0.FUN_v26_0061dd90(in) &&
                m_110.FUN_v26_0061dd90(in) && in->FUN_004c0ea0(&m_150) == 0 && in->FUN_004c0ea0(&m_154) == 0 &&
                in->FUN_004c0ea0(&m_158) == 0 && in->FUN_004c0ea0(&m_15c) == 0 && in->FUN_004c0ea0(&m_160) == 0) {
                Matrix3 turn;
                Vec3 place;
                turn = m_00;
                turn.FUN_v26_0061b6f0(in);
                place = Place();
                place.FUN_004c8740(in);
                turn = m_30;
                turn.FUN_v26_0061b6f0(in);
                place = Place2();
                place.FUN_004c8740(in);
                return 0;
            }
        }
        if (version == 8) {
            Vec3 place;
            if (in->FUN_004c0e50(&m_6c) == 0 && m_70.FUN_v26_0061dd90(in) && FUN_v26_00621030(in) == 0 &&
                FUN_v26_006210a0(in) == 0 && FUN_v26_00621170(in) == 0 && in->FUN_004c0ea0(&m_c4) == 0 &&
                in->FUN_004c0ea0(&m_c8) == 0 && in->FUN_004c0e50(&m_cc) == 0 && place.FUN_004c8740(in))
                SET_PLACE(place);
            if (place.FUN_004c8740(in))
                SET_PLACE2(place);
            if (m_d0.FUN_v26_0061dd90(in) && m_110.FUN_v26_0061dd90(in) && in->FUN_004c0ea0(&m_150) == 0 &&
                in->FUN_004c0ea0(&m_154) == 0 && in->FUN_004c0ea0(&m_158) == 0 && in->FUN_004c0ea0(&m_15c) == 0 &&
                in->FUN_004c0ea0(&m_160) == 0)
                return 0;
        }
        if (version == 7) {
            Vec3 place;
            if (in->FUN_004c0e50(&m_6c) == 0 && m_70.FUN_v26_0061dd90(in) && FUN_v26_00621030(in) == 0 &&
                FUN_v26_006210a0(in) == 0 && FUN_v26_00621170(in) == 0 && in->FUN_004c0ea0(&m_c4) == 0 &&
                in->FUN_004c0ea0(&m_c8) == 0 && in->FUN_004c0e50(&m_cc) == 0 && place.FUN_004c8740(in))
                SET_PLACE2(place);
            if (m_d0.FUN_v26_0061dd90(in) && m_110.FUN_v26_0061dd90(in) && in->FUN_004c0ea0(&m_150) == 0 &&
                in->FUN_004c0ea0(&m_154) == 0 && in->FUN_004c0ea0(&m_158) == 0 && in->FUN_004c0ea0(&m_15c) == 0)
                in->FUN_004c0ea0(&m_160);
        }
        if (version == 6) {
            Vec3 place;
            float unused;
            if (in->FUN_004c0e50(&m_6c) == 0 && m_70.FUN_v26_0061dd90(in) && FUN_v26_00621030(in) == 0 &&
                FUN_v26_006210a0(in) == 0 && FUN_v26_00621170(in) == 0 && in->FUN_004c0ea0(&unused) == 0 &&
                in->FUN_004c0ea0(&m_c4) == 0 && in->FUN_004c0ea0(&m_c8) == 0 && in->FUN_004c0e50(&m_cc) == 0 &&
                m_d0.FUN_v26_0061dd90(in) && m_110.FUN_v26_0061dd90(in) && place.FUN_004c8740(in) &&
                place.FUN_004c8740(in) && place.FUN_004c8740(in) && in->FUN_004c0ea0(&m_150) == 0 &&
                in->FUN_004c0ea0(&m_154) == 0 && in->FUN_004c0ea0(&m_158) == 0 && in->FUN_004c0ea0(&m_15c) == 0 &&
                in->FUN_004c0ea0(&m_160) == 0 && place.FUN_004c8740(in))
                SET_PLACE2(place);
        }
        if (version == 5) {
            Vec3 place;
            if (in->FUN_004c0e50(&m_6c) == 0)
            if (m_70.FUN_v26_0061dd90(in))
            if (FUN_v26_00621030(in) == 0)
            if (FUN_v26_006210a0(in) == 0)
            if (FUN_v26_00621170(in) == 0)
            if (in->FUN_004c0ea0(&m_c0) == 0)
            if (in->FUN_004c0ea0(&m_c4) == 0)
            if (in->FUN_004c0ea0(&m_c8) == 0)
            if (in->FUN_004c0e50(&m_cc) == 0)
            if (m_d0.FUN_v26_0061dd90(in))
            if (m_110.FUN_v26_0061dd90(in))
            if (place.FUN_004c8740(in))
                SET_PLACE2(place);
        }
        return 0;
    }
    return in->FUN_004c0d80();
}

// FUNCTION v26 0x00621030
int Class_v26_0061e1b0::FUN_v26_00621030(Class_004c0d80 *in)
{
    int n;
    if (in->FUN_004c0e50(&n) == 0) {
        FUN_v26_0061f7f0(n, m_b4, m_b8);
        for (int i = 0; i < n; i++)
            m_60[i].FUN_004c8740(in);
    }
    return in->FUN_004c0d80();
}

// FUNCTION v26 0x006210a0
int Class_v26_0061e1b0::FUN_v26_006210a0(Class_004c0d80 *in)
{
    int n;
    if (in->FUN_004c0e50(&n) == 0) {
        FUN_v26_0061f7f0(m_b0, n, m_b8);
        for (int i = 0; i < n; i++)
            m_64[i].FUN_v26_0061e040(in);
    }
    return in->FUN_004c0d80();
}

// FUNCTION v26 0x00621170
int Class_v26_0061e1b0::FUN_v26_00621170(Class_004c0d80 *in)
{
    int n;
    if (in->FUN_004c0e50(&n) == 0) {
        FUN_v26_0061f7f0(m_b0, m_b4, n);
        for (int i = 0; i < n; i++)
            m_68[i].FUN_v26_0061e130(in);
    }
    in->FUN_004c0ea0(&m_bc);
    return in->FUN_004c0d80();
}

#if VERSION > 8
// Gets piece i ready.
// FUNCTION v26 0x0061f3e0
inline void Class_v26_0061e1b0::FUN_v26_0061f3e0(int i)
{
    if (m_cc != i) {
        m_cc = i;
        m_d0 = FUN_v26_0061ea60(i * 3);
        m_110 = m_70 * m_d0;
        // the coefficients of the square of the speed
        Vec4 a = m_110.FUN_v26_0061db50(0);
        Vec4 b = m_110.FUN_v26_0061db50(1);
        Vec4 c = m_110.FUN_v26_0061db50(2);
        m_150 = 9.0f * a.FUN_v26_006212c0();
        m_154 = 12.0f * Dot(a, b);
        m_158 = 4.0f * b.FUN_v26_006212c0() + 6.0f * Dot(a, c);
        m_15c = 4.0f * Dot(b, c);
        m_160 = c.FUN_v26_006212c0();
    }
}
#endif
#endif

#if VERSION > 8
#endif
// AT v1522 0x006b1a30 ??4Curve_v26_0061e3a0@@QAEAAU0@ABU0@@Z

#if VERSION > 8
#endif
