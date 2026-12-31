// CL_FLAGS: /O2 /GX /Ob2
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// AT v1522 0x005e1d50 ??1OrderMove@@UAE@XZ
// AT v1522 0x005e1c60 ??XStep_v1522@@QAEAAU0@ABUFix@@@Z
// AT v1522 0x005e1ca0 ??_0Step_v1522@@QAEAAU0@ABUFix@@@Z
// AT v26 0x00558190 ??1Class_0054e9d0@@QAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x0054c690 ??0Point3@@QAE@ABUFix@@00@Z
// AT 0x0042a940 ??HFix@@QBE?AU0@ABU0@@Z
// AT 0x0042a960 ??GFix@@QBE?AU0@ABU0@@Z
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z
// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT 0x00435b10 ?FUN_00435b10@HeightGrid@@QAE?AUFix@@H@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x0058f5d0 ??0ArrayPool@@QAE@HH@Z
// AT 0x0058f690 ??1ArrayPool@@UAE@XZ
// AT 0x0058fba0 ??0PathGridArrayPool@@QAE@HH@Z
// AT 0x0058fbf0 ??1PathGridArrayPool@@UAE@XZ
// AT 0x0058f8a0 ?FUN_0058f8a0@ArrayPool@@QAEPAXXZ
// AT 0x0058fa60 ?FUN_0058fa60@ArrayPool@@QAEXPAX@Z
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
// INLINE v1512 0x005b7c30 ?FUN_v26_00571080@OrderMove@@QAEHXZ
// Object obj380 of the link (config/1.0.0.4/sources.tsv): the order classes OrderMove, OrderMoveMissile and their neighbors.
#if VERSION > 8
#include <iostream>
#include "common/angle.h"
#endif
// (1.5.2.28: the precompiled part ends here)
#if VERSION > 8
#include "engine/ordermove_v1512.h"
#include "engine/OrderMove.h"
#else
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#if VERSION >= V1_0_0_26
#if VERSION > 7
#include <comdef.h>          // The forms below are FITTED, these two: the distance from the initializers of <iostream> to 00571080
#include <complex>
#include "engine/ordermove_v1512.h"
#pragma hdrstop
#endif
#include "engine/OrderMove.h"
#if VERSION <= 7
#pragma hdrstop
#include <iomanip.h>         // FITTED, these two, for the order of the functions: the fixed-point functions stand behind the initializers of <iostream>
#include <complex>
#endif
#endif
#endif

#if VERSION > 8
#define PLACE(p) FUN_0042a820(p)
#else
#define PLACE(p) Place(p.x, p.y)
#endif

#if VERSION < V1_0_0_26
int g_0064eee8 =
#include "0064eee8.h"
;
int g_0064eeec =
#include "0064eeec.h"
;
#endif
#include "engine/OrdersThatMove.h"
#if VERSION < V1_0_0_26
MoveHook g_0064eef0 =
#include "0064eef0.h"
;
#else
// (in later versions not with these values, and its place there is not known)
extern MoveHook g_0064eef0;
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e1c30 {
    void Set34(int v);
    char pad00[0x34];
    int m_34;
};

// FUNCTION v1522 0x005e1c30
void Small_v1522_005e1c30::Set34(int v)
{
    m_34 = v;
}

// FUNCTION 0x0055ab10
bool FUN_0055ab10(int a, UnitObj *u)
{
    return u->Slot90(0) != 0 ? true : false;
}

#endif
#if VERSION > 8
// FITTED for the order of the functions: Point3's two operators, defined at this place of the text (in OrdersThatMove.h they stand in front of Fix's, which they call).
struct Step_v1522 : Point3 {
    Step_v1522 &operator*=(const Fix &f) { x *= f; y *= f; z *= f; return *this; }
    Step_v1522 &operator/=(const Fix &f) { x /= f; y /= f; z /= f; return *this; }
};
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e1ce0 {
    int f();
    char pad0[0x8];
    int m;
};

// FUNCTION v1522 0x005e1ce0
int Small_v1522_005e1ce0::f()
{
    return m;
}
#endif
#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e1cf0 {
    int f();
    char pad0[0xc];
    int m;
};

// FUNCTION v1522 0x005e1cf0
int Small_v1522_005e1cf0::f()
{
    return m;
}
#endif
#if VERSION > 8
// Takes a time off the wait.
// FUNCTION v1522 0x005e1d00
void OrderMove::FUN_v1522_005e1d00(unsigned now)
{
    if ((unsigned)m_0c > now)
        m_0c = m_0c - now;
    else
        m_0c = 0;
}

#endif
#if VERSION > 8
// FUNCTION v26 0x00570d50
inline void OrderMove::FUN_v26_00570d50(Point3 p)
{
#if VERSION > 8
    struct Numbers { int x, y, z; } *to = (Numbers *)&m_64;     // three plain numbers: their stores have no order among them
    to->x = p.x.v;
    to->y = p.y.v;
    to->z = p.z.v;
#else
    m_64 = p;
#endif
}

// FUNCTION v26 0x00570d70
inline void OrderMove::FUN_v26_00570d70(Fix f)
{
    m_70 = f;
}
#endif

// FUNCTION 0x005586d0
OrderMove::OrderMove()
{
#if VERSION > 8
    if (0) std::streampos(0);   // FITTED for the order of the functions
#endif
    m_5c = 0;
    m_60 = 0;
    Point3 &p = m_64;
    p.x = 0;
    p.y.v = 0;
    p.z.v = 0;
    m_70 = 0;
    FUN_004d2e70(&m_74, sizeof(m_74), 0);
}

#if VERSION < V1_0_0_26
// FUNCTION 0x00558760
inline OrderMove::~OrderMove()
{
}
#else
#pragma auto_inline(off)
// FUNCTION v26 0x005700d0
OrderMove::~OrderMove()
{
}
#pragma auto_inline(on)
#endif

// FUNCTION 0x00558770
#if VERSION >= V1_0_0_26
void OrderMove::Load(Class_004c0d80 *s)
{
    unsigned long version;
    Point3 tmp12;
    unsigned int tmp4;
    s->FUN_004c0e50(&version);
    OrderEntry::FUN_005548e0(s);
    s->FUN_v26_004cdd00((unsigned int *)&m_5c);
    if ((int)version < 2)
        tmp12.FUN_v26_004d4750(s);
    s->FUN_004c0e00(&m_60);
    m_64.FUN_v26_004d4750(s);
    if ((int)version < 2) {
        s->FUN_v26_004cdd00(&tmp4);
        if ((int)version < 2)
            goto skip;
    }
    s->FUN_004c0ef0(&m_70.v);
skip:
    m_74.FUN_v26_00567430(s);
    s->FUN_004c0d80();
}
#else
void OrderMove::Load(Class_004c0d80 *s)
{
    int version;
    int tmp12[3];
    int tmp4;
    s->m_00->FUN_005e592c(&version, 4);
    OrderEntry::FUN_005548e0(s);
    s->m_00->FUN_005e592c(&m_5c, 4);
    if (version < 2)
        s->m_00->FUN_005e592c(tmp12, 12);
    s->m_00->FUN_005e592c(&m_60, 4);
    s->m_00->FUN_005e592c(&m_64, 12);
    if (version < 2) {
        s->m_00->FUN_005e592c(&tmp4, 4);
        if (version < 2)
            goto skip;
    }
    s->m_00->FUN_005e592c(&m_70.v, 4);
skip:
    s->m_00->FUN_005e592c(&m_74, sizeof(m_74));
    s->FUN_004c0d80();
}
#endif

// FUNCTION 0x00558820
#if VERSION >= V1_0_0_26
#pragma auto_inline(off)
// FUNCTION v26 0x005701c0
void OrderMove::Save(Class_004c0d80 *ar)
{
#if VERSION > 8
    if (0) std::streampos(0);   // FITTED for the order of the functions
#endif
    ar->FUN_004c07a0(2);
    OrderEntry::FUN_00554910(ar);
    ar->FUN_v26_004cd470(m_5c);
    ar->FUN_004c0750(m_60);
    m_64.FUN_v26_004d4710(ar);
    ar->FUN_004c0890(m_70);
    m_74.FUN_v26_005673e0(ar);
    ar->FUN_004c0630();
}
#pragma auto_inline(on)
#else
void OrderMove::Save(Class_004c0d80 *ar)
{
    int version = 2;
    ar->Sink()->FUN_005e59b4(&version, 4);
    OrderEntry::FUN_00554910(ar);
    ar->Sink()->FUN_005e59b4(&m_5c, 4);
    ar->Sink()->FUN_005e59b4(&m_60, 4);
    ar->Sink()->FUN_005e59b4(&m_64.x.v, 12);
    ar->Sink()->FUN_005e59b4(&m_70.v, 4);
    ar->Sink()->FUN_005e59b4(&m_74.m_00, 0x38);
    ar->FUN_004c0630();
}
#endif

#if VERSION > 8
// (FITTED: dllimport leaves no copy in the object; the original is Fix::Int, whose copy is 0042bdb0, but Fix in OrdersThatMove.h has no such member)
__declspec(dllimport) inline int __cdecl Whole(const Fix &a) { return a.v >> 16; }

// FUNCTION 0x005588a0
void OrderMove::Dump(Class_005e5bcc *s)
{
    OrderEntry::FUN_00554950(s);
    std::ostream &os = *(std::ostream *)s;
    os << "Order Move:\n";
    os << "_info: " << (unsigned long)m_5c << "\n";
    os << "_targetID: " << (unsigned long)m_60 << "\n";
    os << "_dst: (" << Whole(m_64.x) << "," << Whole(m_64.y) << "," << Whole(m_64.z) << ")\n";
    os << "_move_step: " << Whole(m_70) << "\n";
    os << "cProcID: " << (unsigned long)m_74.m_00 << "\n";
    os << "scriptID: " << (unsigned long)m_74.m_04 << "\n";
}
#else
// FUNCTION 0x005588a0
void OrderMove::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    os->FUN_005e5bcc("Order Move:\n");
#if VERSION >= V1_0_0_26
    os->FUN_005e5bcc("_info: ").FUN_005e60a9(m_5c).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_targetID: ").FUN_005e60a9(m_60).FUN_005e5bcc("\n");
#else
    os->FUN_005e5bcc("_info: ").FUN_005e614d(m_5c).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_targetID: ").FUN_005e614d(m_60).FUN_005e5bcc("\n");
#endif
    os->FUN_005e5bcc("_dst: (").FUN_005e59f7(m_64.x.v >> 16).FUN_005e5bcc(",").FUN_005e59f7(m_64.y.v >> 16).FUN_005e5bcc(",").FUN_005e59f7(m_64.z.v >> 16).FUN_005e5bcc(")\n");
    os->FUN_005e5bcc("_move_step: ").FUN_005e59f7(m_70.v >> 16).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("cProcID: ").FUN_005e60a9(m_74.m_00).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("scriptID: ").FUN_005e60a9(m_74.m_04).FUN_005e5bcc("\n");
}
#endif

// FUNCTION 0x005589d0
void OrderMove::Save4(Class_0057c720 *s)
{
#if VERSION > 8
    if (0) std::streampos(0);   // FITTED for the order of the functions
#endif
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(2);
    OrderEntry::FUN_00554970(s);
    s->FUN_v1512_00512ca0(m_5c);
    s->FUN_v1512_00512ca0(m_60);
    s->FUN_v1512_00513250(&m_64.x.v);
    s->FUN_v1512_00513440(m_70);
    s->FUN_v1512_00512ca0(m_74.m_00);
    s->FUN_v1512_00512ca0(m_74.m_04);
#else
    int version;
    int tmp12[3];
    unsigned long tmp4;
    if (!s->FUN_0057c870())
        version = 2;
    s->FUN_0057c740(&version);
    OrderEntry::FUN_00554970(s);
#if VERSION >= V1_0_0_26
    s->FUN_0057c7f0((unsigned long *)&m_5c);
#else
    s->FUN_0057c740(&m_5c);
#endif
    if (version < 2)
        s->FUN_0057c820(tmp12);
#if VERSION >= V1_0_0_26
    s->FUN_0057c7b0((unsigned long *)&m_60);
#else
    s->FUN_0057c740(&m_60);
#endif
    s->FUN_0057c820(&m_64.x.v);
    if (version < 2) {
        s->FUN_0057c7f0(&tmp4);
        if (version < 2)
            goto skip;
    }
    s->FUN_0057c810(&m_70.v);
skip:
    s->FUN_0057c7b0(&m_74.m_00);
    s->FUN_0057c7b0(&m_74.m_04);
#endif
}

#if VERSION > 8
static inline float AsFloat_v1522(int v) { return (float)v * (1.0f / 65536.0f); }
#define AS_FLOAT(v) (double)(float)((float)v * (1.0f / 65536.0f))
#else
#define AS_FLOAT(v) (double)((float)v * (1.0f / 65536.0f))
#endif

// FUNCTION 0x00558a80
void OrderMove::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Move");
    FUN_004bb4c0(os, "\r\n _info: %d", m_5c);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_60);
    FUN_004bb4c0(os, "\r\n _dst: (%f,%f,%f)", AS_FLOAT(m_64.x.v), AS_FLOAT(m_64.y.v), AS_FLOAT(m_64.z.v));
    FUN_004bb4c0(os, "\r\n _move_step: %f", AS_FLOAT(m_70.v));
    FUN_004bb4c0(os, "\r\n _missileCallback.cProcID: %d", m_74.m_00);
#if VERSION >= V1_0_0_26
    FUN_004bb4c0(os, "\r\n _missileCallback.scriptID: %d", m_74.m_04);
#else
    FUN_004bb4c0(os, "\r\n _missileCallback.scriptID.id: %d", m_74.m_04);
#endif
}

#if VERSION < V1_0_0_26
// FUNCTION 0x00558b40
OrderMoveMissile::OrderMoveMissile()
{
    m_ac = 0;
    m_b0.x.v = 0;
    m_b0.y.v = 0;
    m_b0.z.v = 0;
}

// FUNCTION 0x00558b90
OrderMoveMissile::~OrderMoveMissile()
{
}

// FUNCTION 0x00558ba0
void OrderMoveMissile::Load(Class_004c0d80 *s)
{
    int version;
    s->m_00->FUN_005e592c(&version, 4);
    OrderMove::Load(s);
    s->m_00->FUN_005e592c(&m_ac, 4);
    if (version >= 2)
        s->m_00->FUN_005e592c(&m_b0, 12);
    s->FUN_004c0d80();
}

// FUNCTION 0x00558c00
void OrderMoveMissile::Save(Class_004c0d80 *ar)
{
    int version = 2;
    ar->m_00->FUN_005e59b4(&version, 4);
    OrderMove::Save(ar);
    ar->m_00->FUN_005e59b4(&m_ac, 4);
    ar->m_00->FUN_005e59b4(&m_b0, 12);
    ar->FUN_004c0630();
}

// FUNCTION 0x00558c60
void OrderMoveMissile::Dump(Class_005e5bcc *os)
{
    OrderMove::Dump(os);
    os->FUN_005e5bcc("Order Move Missile:\n");
    os->FUN_005e5bcc("_actorID: ").FUN_005e614d(m_ac).FUN_005e5bcc("\n");
}

// FUNCTION 0x00558cb0
void OrderMoveMissile::Save4(Class_0057c720 *s)
{
    int version;
    if (!s->FUN_0057c870())
        version = 2;
    s->FUN_0057c740(&version);
    OrderMove::Save4(s);
    s->FUN_0057c740(&m_ac);
    if (version >= 2)
        s->FUN_0057c820(&m_b0);
}

// FUNCTION 0x00558d10
void OrderMoveMissile::Print(Class_005e5bcc *os)
{
    OrderMove::Print(os);
    FUN_004bb4c0(os, "\r\nOrder Move Missile");
    FUN_004bb4c0(os, "\r\n _actorID: %d", m_ac);
}

// FUNCTION 0x00558d50
OrderMovePath::OrderMovePath()
{
    m_5c = 0;
    m_60 = 0;
    m_64.x = 0;
    m_64.y = 0;
    m_78 = 0;
    m_7c = 0;
    m_70 = 0;
    m_74 = 0;
    m_6c = 0;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00558da0
inline OrderMovePath::~OrderMovePath()
{
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00558db0
void OrderMovePath::Load(Class_004c0d80 *s)
{
    int version;
    int tmp12[3];
    int tmp4;
    s->m_00->FUN_005e592c(&version, 4);
    OrderEntry::FUN_005548e0(s);
    s->m_00->FUN_005e592c(&m_5c, 4);
    s->m_00->FUN_005e592c(&m_60, 4);
    s->m_00->FUN_005e592c(&m_64, 8);
    s->m_00->FUN_005e592c(&m_78, 4);
    s->m_00->FUN_005e592c(&m_7c, 4);
    s->m_00->FUN_005e592c(&m_70, 4);
    if (version < 4) {
        s->m_00->FUN_005e592c(tmp12, 12);
        s->m_00->FUN_005e592c(&tmp4, 4);
        if (version >= 2) {
            int tmp4b;
            s->m_00->FUN_005e592c(&tmp4b, 4);
        }
    }
    if (version >= 3) {
        s->m_00->FUN_005e592c(&m_80, 4);
        s->m_00->FUN_005e592c(&m_84, 4);
    } else {
        m_80 = 0;
        m_84 = g_0064ed40;
    }
    s->m_00->FUN_005e592c(&m_74, 4);
    m_6c = new Point2[m_84];
    for (int i = 0; i < m_74; i++)
        s->m_00->FUN_005e592c(&m_6c[i], 8);
    s->FUN_004c0d80();
}

// FUNCTION 0x00558f00
void OrderMovePath::Save(Class_004c0d80 *ar)
{
    int version = 4;
    ar->m_00->FUN_005e59b4(&version, 4);
    OrderEntry::FUN_00554910(ar);
    ar->m_00->FUN_005e59b4(&m_5c, 4);
    ar->m_00->FUN_005e59b4(&m_60, 4);
    ar->m_00->FUN_005e59b4(&m_64, 8);
    ar->m_00->FUN_005e59b4(&m_78, 4);
    ar->m_00->FUN_005e59b4(&m_7c, 4);
    ar->m_00->FUN_005e59b4(&m_70, 4);
    ar->m_00->FUN_005e59b4(&m_80, 4);
    ar->m_00->FUN_005e59b4(&m_84, 4);
    ar->m_00->FUN_005e59b4(&m_74, 4);
    for (int i = 0; i < m_74; i++)
        ar->m_00->FUN_005e59b4(&m_6c[i], 8);
    ar->FUN_004c0630();
}

// FUNCTION 0x00558fe0
void OrderMovePath::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    os->FUN_005e5bcc("Order Move Path:\n");
    os->FUN_005e5bcc("_info: ").FUN_005e614d(m_5c).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_targetID: ").FUN_005e614d(m_60).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_dst: (").FUN_005e59f7(m_64.x).FUN_005e5bcc(",").FUN_005e59f7(m_64.y).FUN_005e5bcc(")\n");
    os->FUN_005e5bcc("_minDistance: ").FUN_005e614d(m_78).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_turnDistance: ").FUN_005e614d(m_7c).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_index: ").FUN_005e614d(m_70).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("Path (").FUN_005e614d(m_74).FUN_005e5bcc("): ");
    for (int i = 0; i < m_74; i++)
        os->FUN_005e5bcc("(").FUN_005e59f7(m_6c[i].x).FUN_005e5bcc(", ").FUN_005e59f7(m_6c[i].y).FUN_005e5bcc(") ");
    os->FUN_005e5bcc("\n");
}

// FUNCTION 0x00559170
void OrderMovePath::Save4(Class_0057c720 *s)
{
    int version;
    int tmp12[3];
    unsigned long tmp4;
    int tmp4b;
    if (!s->FUN_0057c870())
        version = 4;
    s->FUN_0057c740(&version);
    OrderEntry::FUN_00554970(s);
    s->FUN_0057c740(&m_5c);
    s->FUN_0057c740(&m_60);
    s->FUN_0057c720(&m_64.x);
    s->FUN_0057c720(&m_64.y);
    s->FUN_0057c740(&m_70);
    s->FUN_0057c740(&m_78);
    s->FUN_0057c740(&m_7c);
    if (version < 4) {
        s->FUN_0057c820(tmp12);
        s->FUN_0057c7b0(&tmp4);
        if (version >= 2)
            s->FUN_0057c740(&tmp4b);
    }
    s->FUN_0057c740(&m_74);
    for (int i = 0; i < m_74; i++) {
        s->FUN_0057c720(&m_6c[i].x);
        s->FUN_0057c720(&m_6c[i].y);
    }
}

// FUNCTION 0x00559270
void OrderMovePath::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Move Path");
    FUN_004bb4c0(os, "\r\n _info: %d", m_5c);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_60);
    FUN_004bb4c0(os, "\r\n _dst: (%d,%d)", m_64.x, m_64.y);
    FUN_004bb4c0(os, "\r\n _index: %d", m_70);
    FUN_004bb4c0(os, "\r\n _minDistance: %d", m_78);
    FUN_004bb4c0(os, "\r\n _turnDistance: %d", m_7c);
    FUN_004bb4c0(os, "\r\n Path (%d):", m_74);
    for (int i = 0; i < m_74; i++)
        FUN_004bb4c0(os, " (%d,%d)", m_6c[i].x, m_6c[i].y);
}
#endif

#if VERSION >= V1_0_0_26
void __cdecl FUN_v26_00570ee0(UnitObj *u, Point3 p, bool turn);
#endif
// FUNCTION 0x00559330
#if VERSION >= V1_0_0_26
void OrderMove::FUN_00559330(UnitObj *u, Point3 p)
{
    FUN_v26_00570ee0(u, p, (m_5c & 0x80) == 0);
}
#else
void OrderMove::FUN_00559330(UnitObj *u, Point3 p)
{
    u->Slot45();
    u->Slot46();
    u->FUN_0054c2c0(&p);
    UnitOwner *owner = u->m_18;
    owner->Slot30(1, 0);
    if ((m_5c & 0x80) == 0) {
        int next = owner->Slot09(0, 0)->m_0c + 1;
        if (next >= owner->Slot27(0))
            next = 0;
        owner->Slot29(0, next);
    }
    u->FUN_0054bce0();
    u->Slot45();
    u->Slot46();
}
#endif

#if VERSION >= V1_0_0_26
// The object that hands out a unit's orders from 1.0.0.26 on; only the slots used here.
class Mgr_v26_0059e490 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual bool v06(UnitObj *u, int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int flags);
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
    virtual bool v24(UnitObj *u, int facing, Point3 to, int proc, int a, int b, int c, int d, int e, int f, int g);
    virtual void v25(UnitObj *u, int wait, int a, int b, int c, int d);
};
Mgr_v26_0059e490 *FUN_v26_0059e490();

inline void Stop_v26_005704f0(UnitObj *u, int code)
{
    u->m_18->Slot30(code, 0);
    FUN_v26_0059e490()->v06(u, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x100);
}

// FUNCTION v26 0x005704f0
void FUN_v26_005704f0(int a, UnitObj *u)
{
#if VERSION > 8
    u->m_18->Slot30(0xb0, 0); FUN_v26_0059e490()->v06(u, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x100);
#else
    Stop_v26_005704f0(u, 0xb0);
#endif
}

// FUNCTION v26 0x00570530
int FUN_v26_00570530(int a, UnitObj *u, int c, int d, int e)
{
    if (e == 2)
#if VERSION > 8
        { u->m_18->Slot30(0xb0, 0); FUN_v26_0059e490()->v06(u, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x100); }
#else
        Stop_v26_005704f0(u, 0xb0);
#endif
    return 0;
}

// FUNCTION v26 0x00570580
bool FUN_v26_00570580(UnitMgr *a, UnitObj *u, Point2 pt, int flags)
{
#if VERSION > 8
    if (0) std::streampos(0);   // FITTED for the order of the functions
#endif
    int facing = FUN_00581260(u, pt);
    Point3 to = a->m_80->PLACE(pt);
    if (!FUN_v26_0059e490()->v24(u, facing, to, 0x100b, 0, 0, 0, 0, 0, 0, 0))
#if VERSION > 8
        { u->m_18->Slot30(0xb0, 0); FUN_v26_0059e490()->v06(u, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x100); }
#else
        Stop_v26_005704f0(u, 0xb0);
#endif
    return true;
}

// FUNCTION v26 0x00570700
void FUN_v26_00570700(UnitMgr *a, UnitObj *u)
{
#if VERSION > 8
    u->m_18->Slot30(0xb1, 0); FUN_v26_0059e490()->v06(u, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x100);
#else
    Stop_v26_005704f0(u, 0xb1);
#endif
}

#else
// FUNCTION 0x005593c0
void FUN_005593c0(int a, UnitObj *u)
{
    if (u != 0)
        StopOrder(u, 0xb0);
}

// FUNCTION 0x00559430
int FUN_00559430(int a, UnitObj *u, int c, int d, int e)
{
    if (e == 2 && u != 0) {
        StopOrder(u, 0xb0);
        return 0;
    }
    return 0;
}

// FUNCTION 0x005594b0
bool FUN_005594b0(UnitMgr *a, UnitObj *u, Point2 pt, int e)
{
    int v = FUN_00581260(u, pt);
    OrderEntry *o = FUN_0058cad0(a, u, 0, 0, v, e);
    if (o != 0) {
        o->m_24 = 0x100b;
        u->Slot97(0, o);
        return true;
    }
    if (u != 0)
        StopOrder(u, 0xb0);
    return true;
}

// FUNCTION 0x00559570
void FUN_00559570(UnitMgr *a, UnitObj *u)
{
    if (u != 0)
        StopOrder(u, 0xb1);
}

#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x005595e0
bool OrderMovePath::Update(UnitObj *u, UnitOwner *b, int c)
{
    UnitMgr *mgr = u->m_84;
    PathGrid *map = mgr->m_88;
    if (c == 0) {
        if (u->V89(2)) {
            Point2 next;
            Point2 goal;
            Point2 cur;
            UnitObj *target = 0;
            int depth = u->m_44->m_14->m_14 / 16;
            unsigned flags = m_5c | 0x200;
            unsigned range = m_5c & 0x1000;
            cur = map->FUN_0054f960(mgr, u, u->FUN_0054c6d0(), flags);
            if (m_60 != 0 && (target = mgr->FUN_00540ce0(m_60)) != 0)
                goal = FUN_0058b760(u, target, 0x400);
            else
                goal = map->FUN_0054f960(mgr, u, map->FUN_00437830(m_64), 0x200);
            if (m_70 + 1 >= m_74) {
                if (m_80++ > g_0064eeec && m_84 < g_0064ed44) {
                    m_80 = 0;
                    m_84 *= 2;
                    delete[] m_6c;
                    m_6c = new Point2[m_84];
                }
                m_74 = FUN_0054ef30(m_6c, m_84, mgr, u, cur, target, goal, m_78, depth, flags);
                if (m_74 > 1) {
                    m_70 = 0;
                    m_5c &= ~0x400;
                } else {
                    if ((m_5c & 0x400) != 0 && goal != cur) {
                        m_70 = 0;
                        m_5c = (m_5c & ~0x400) | 0x2000;
                        FUN_00581a70(mgr, u, g_0064eee8, 0, 0, 0);
                        return true;
                    }
                    Point2 dst = m_64;
                    unsigned info = m_5c;
                    FUN_00554af0(u, b, this);
                    if (!map->FUN_00421440(map->FUN_00437830(dst))) {
                        FUN_0055a580(mgr, u, dst, info);
                    } else if (u->m_18->Slot30(0xb1, 0) != 0) {
                        if (u != 0)
                            StopOrder(u, 0xb1);
                    } else {
                        int frame = 0;
                        if ((m_5c & 0x80) != 0)
                            frame = u->m_18->Slot09(0, 0)->m_0c;
                        FUN_0054b870(u, 8, 0, 0, 0, frame);
                        u->V49();
                    }
                    SetUnitStep(u, 0);
                    return true;
                }
            }
            Point2 at = m_6c[m_70];
            if (at == cur) {
                next = m_6c[m_70 + 1];
                if (map->FUN_0055bcd0(u, next, range | 0x400, 0, 0)) {
                    if (!map->FUN_0055bcd0(u, next, range | 0x200, 0, 0)) {
                        SetUnitStep(u, 1);
                        SetUnitStepTo(u, next);
                        if (map->FUN_0055c1b0(u) && m_80++ < g_0064eeec) {
                            FUN_00581a70(mgr, u, g_0064eee8, 0, 0, 0);
                            u->m_18->Slot30(8, 0);
                            u->V49();
                            return true;
                        }
                        m_80 = 0;
                        if ((m_5c & 0x2000) != 0) {
                            m_5c &= ~0x2000;
                            FUN_0058f3a0(mgr, u, m_6c, m_70, m_74, m_64);
                        } else {
                            m_5c |= 0x400;
                        }
                    }
                    m_74 = 0;
                } else {
                    if (u->m_18->Slot31(0) == 8 && u->m_18->Slot30(0xb0, 0) != 0)
                        return FUN_005594b0(mgr, u, map->FUN_00559ce0(next), m_5c);
                    SetUnitStep(u, 0);
                    FUN_0058cb70(mgr, u, FUN_00559d00(u), map->FUN_00559ce0(next), m_5c | 0x4000);
                    u->V38(next);
                    m_70++;
                    m_5c &= ~0x8000;
                    return true;
                }
            } else {
                m_74 = 0;
            }
        }
    } else if (c == 1) {
        u->V93(0, -1, 2);
        delete[] m_6c;
    }
    return true;
}

// FUNCTION 0x00559ce0
inline Point2 PathGrid::FUN_00559ce0(const Point2 &p) const
{
    return Point2(p.x << 4, p.y << 4);
}

// FUNCTION 0x00559d00
int OrderMovePath::FUN_00559d00(UnitObj *u)
{
    Point2 a = m_6c[m_70];
    Point2 b = m_6c[m_70 + 1];
    int facing = u->m_18->Slot09(0, 0)->m_08;
    int d1 = FUN_005810b0(b.FUN_0054fe50(a));
    if (facing != d1 && m_70 + 2 < m_74 && (u->m_44->m_14->m_24 & 0x20) != 0) {
        Point2 c = m_6c[m_70 + 2];
        int d2 = FUN_005810b0(c.FUN_0054fe50(b));
        if (d2 != d1 && d2 == facing)
            return facing;
    }
    return d1;
}

// FUNCTION 0x00559de0
int FUN_00559de0(int a, UnitObj *u, OrderMovePath *prev, int dx, int dy, int speed, unsigned flags)
{
    if (u != 0 && u->m_44 != 0) {
        OrderMovePath *o = (OrderMovePath *)FUN_005551f0(u, 0, 4);
        o->m_10 = 4;
        o->m_14 = 0;
        o->m_74 = 0;
        o->m_70 = 0;
        o->m_80 = 0;
        o->m_84 = g_0064ed40;
        o->m_6c = new Point2[g_0064ed40];
        if (prev != 0)
            o->m_60 = prev->m_60;
        o->m_64.x = dx;
        o->m_64.y = dy;
        o->m_5c = flags | 0x8000;
        o->m_78 = speed / 16;
        UnitKind *kind = u->m_44;
        if ((kind->m_14->m_24 & 0x10) != 0)
            o->m_5c |= 0x1000;
        if ((kind->m_14->m_24 & 1) != 0)
            o->m_5c |= 0x80;
        int result = u->Slot97(0, o);
        if ((kind->m_14->m_24 & 1) != 0)
            FUN_0054b870(u, 1, 0, 0, 2, u->m_18->Slot09(0, 0)->m_0c);
        return result;
    }
    return 0;
}
#endif

Fix gE_006faa14;
char g_006faa1a;

// Keeps a step within the fastest one.
inline void ClampStep(Fix &p)
{
#if VERSION > 8
    if (0) std::streampos(0);   // FITTED for the order of the functions
#endif
    if (g_006faa1a == 0) {
        gE_006faa14 = Fix(15) / Fix(32);
        g_006faa1a = 1;
    }
    if (p > gE_006faa14)
        p = gE_006faa14;
    else if (p < -gE_006faa14)
        p = -gE_006faa14;
}

#if VERSION <= 8
// FUNCTION 0x00559f00
void FUN_00559f00(Fix &p)
{
    ClampStep(p);
}
#endif

// FUNCTION 0x00559f40
Fix FUN_00559f40(UnitObj *u, int d, unsigned flags)
{
#if VERSION > 8
    int step = u->m_44->m_14->m_10;
    Fix r = Fix(step) / Fix(32);
#else
    Fix a = Fix(u->m_44->m_14->m_10) / Fix(32);
#endif
    int lim = gQYX_006568a8->m_10;
    Fix b(1);
    if (u->Slot85() < lim)
        b = Fix(gQYX_006568a8->m_10) / Fix(d);
#if VERSION > 8
    r = r * b;
    if ((flags & 0x4000) != 0)
#else
    Fix r = a * b;
    if ((flags & 0x4000) != 0)
#endif
        ClampStep(r);
    return r;
}

// FUNCTION 0x0055a010
void OrderMove::Retarget(UnitObj *u)
{
    UnitMgr *mgr = u->m_84;
    if (m_60 != 0) {
        UnitObj *target = mgr->FUN_00540ce0(m_60);
        if (target != 0 && target->Slot35() < 3)
            m_64 = target->FUN_0054bd50();
    }
}

// FUNCTION 0x0055a070
bool OrderMove::Update(UnitObj *u, UnitOwner *b, int c)
{
    if (c == 0) {
        Point3 pos = u->FUN_0054bd50();
        Retarget(u);
        if ((m_5c & 0x20) != 0)
            m_64.z = pos.z;
        Point3 step = m_64 - pos;
        Fix dist = step.Length();
#if VERSION >= V1_0_0_26
        if (m_70 == 0) {
            int period = m_14;
            m_70 = FUN_00559f40(u, period, m_5c);
        }
#else
        if (m_70 == 0)
            m_70 = FUN_00559f40(u, m_14, m_5c);
#endif
        if (dist > 0 && m_70 > 0 && (dist > m_70 || (m_5c & 0x4000) != 0)) {
#if VERSION > 8
            (Step_v1522 &)step *= m_70;
            (Step_v1522 &)step /= dist;
#else
            step *= m_70;
            step /= dist;
#endif
            if ((m_5c & 0x4000) != 0) {
                ClampStep(step.x);
                ClampStep(step.y);
            }
#if VERSION > 8
            Point3 to = pos;
            to.x += step.x;
            to.y += step.y;
            to.z += step.z;
#else
            Point3 to = pos + step;
#endif
            FUN_00559330(u, to);
        } else {
            FUN_00559330(u, m_64);
        }
#if VERSION >= V1_0_0_26
        b->V23(this, &m_74, 0);
#else
        FUN_00554a30(u, b, this, &m_74, 0);
#endif
        if (dist > 0 && m_70 > 0 && dist > m_70) {
#if VERSION > 8
            int period = m_14;
            m_08 = gG_006fa894;
            m_0c = period;
#else
            Wait(m_14);
#endif
            return true;
        }
#if VERSION > 8
        FUN_00554af0(u, b, this);
#else
        Finish(u, b);
#endif
    }
    return true;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x0055a410
inline Fix &Fix::operator*=(const Fix &o)
{
    *this = *this * o;
    return *this;
}

// FUNCTION 0x0055a430
inline Fix &Fix::operator/=(const Fix &o)
{
    *this = *this / o;
    return *this;
}

#if VERSION <= 8
// FUNCTION 0x0055a450
inline Fix Fix::operator-() const
{
    Fix r;
    r.v = -v;
    return r;
}
#else                                    // (the program has an earlier file's copy)
inline Fix Fix::operator-() const
{
    Fix r;
    r.v = -v;
    return r;
}
#endif

// FUNCTION 0x0055a460
inline Fix Sq(const Fix &a)
{
    Fix r;
    r.v = FUN_004c8a80(a.v, a.v);
    return r;
}

#if VERSION <= 8
// FUNCTION 0x0055a480
inline Fix Sqrt(const Fix &a)
{
    Fix r;
    r.v = FUN_004c89c0(a.v, 0x10);
    return r;
}
#else                                    // (the program has an earlier file's copy)
inline Fix Sqrt(const Fix &a)
{
    Fix r;
    r.v = FUN_004c89c0(a.v, 0x10);
    return r;
}
#endif
#endif

#if VERSION >= V1_0_0_26
// The two move requests are virtual methods of an object from 1.0.0.26 on; the class is not identified yet.
struct Point2;
class UnitObj;
struct Point3;
class UnitObj;
class GE_OrderProcessor {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual bool FUN_v26_00570c50(UnitObj *u, Point3 to, int a, unsigned flags);
    virtual bool FUN_v26_00570d80(UnitObj *u, Point2 pt, int a, unsigned flags);
};

class Class_v26_00570c50 : public GE_OrderProcessor {
public:
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    
};

// FUNCTION 0x0055a4a0
bool GE_OrderProcessor::FUN_v26_00570c50(UnitObj *u, Point3 to, int a, unsigned flags)
{
    bool done = false;
    if (u != 0 && u->m_44 != 0) {
        OrderMove *o = (OrderMove *)u->v26_98(2);
        o->m_10 = 2;
        o->m_14 = u->Slot85();
        o->m_5c = flags;
        o->FUN_v26_00570d50(to);
#if VERSION > 8
        o->FUN_v26_00570d70(FUN_00559f40(u, o->m_14, flags));
#else
        o->FUN_v26_00570d70(FUN_00559f40(u, o->FUN_v26_00571080(), flags));
#endif
        bool queued;
        if ((flags & 0x8000) == 0 && ((flags & 0x4000) == 0 || (unsigned)o->m_14 > (unsigned)gQYX_006568a8->m_10)) {
            queued = false;
        } else {
            queued = true;
            o->m_18 |= 2;
        }
        u->Slot97(0, o);
        if (!queued && (flags & 0x4000) != 0) {
#if VERSION > 8
            o->FUN_v1522_005e1d00(gQYX_006568a8->m_10);
#else
            unsigned now = (unsigned)gQYX_006568a8->m_10;
            if ((unsigned)o->m_0c > now)
                o->m_0c = o->m_0c - now;
            else
                o->m_0c = 0;
#endif
        }
        done = true;
    }
    return done;
}
#else
// FUNCTION 0x0055a4a0
void FUN_0055a4a0(UnitMgr *mgr, UnitObj *u, Point3 to, unsigned flags)
{
    if (u != 0 && u->m_44 != 0) {
        OrderMove *o = (OrderMove *)FUN_005551f0(u, 0, 2);
        o->m_10 = 2;
        o->m_14 = u->Slot85();
        o->m_5c = flags;
        o->m_64 = to;
        o->m_70 = FUN_00559f40(u, o->m_14, flags);
        bool queued;
        if ((flags & 0x8000) == 0 && ((flags & 0x4000) == 0 || (unsigned)o->m_14 > (unsigned)gQYX_006568a8->m_10)) {
            queued = false;
        } else {
            queued = true;
            o->m_18 |= 2;
        }
        u->Slot97(0, o);
        if (!queued && (flags & 0x4000) != 0) {
            unsigned now = (unsigned)gQYX_006568a8->m_10;
            if ((unsigned)o->m_0c > now)
                o->m_0c = o->m_0c - now;
            else
                o->m_0c = 0;
        }
    }
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x00570d50
void OrderMove::FUN_v26_00570d50(Point3 p)
{
#if VERSION > 8
    struct Numbers { int x, y, z; } *to = (Numbers *)&m_64;     // three plain numbers: their stores have no order among them
    to->x = p.x.v;
    to->y = p.y.v;
    to->z = p.z.v;
#else
    m_64 = p;
#endif
}

// FUNCTION v26 0x00570d70
void OrderMove::FUN_v26_00570d70(Fix f)
{
    m_70 = f;
}
#endif
#endif

// FUNCTION 0x0055a580
#if VERSION >= V1_0_0_26
bool GE_OrderProcessor::FUN_v26_00570d80(UnitObj *u, Point2 pt, int a, unsigned flags)
{
#if VERSION > 8
    if (0) std::streampos(0);   // FITTED for the order of the functions
#endif
    UnitMgr *mgr = u->m_84;
#if VERSION > 8
    Point3 to = mgr->m_80->PLACE(pt);
    Fix z;
    if (u->m_78 == 4) {
        UnitKind *d = u->m_44;
        int low = d->m_14->m_30.v;
        int h = d->m_14->m_34.v + to.z.v;
        z.v = h > low ? h : low;
    } else {
        z = to.z;
    }
    return FUN_v26_00570c50(u, Point3(to.x, to.y, z), a, flags);
#else
    Point3 to = mgr->m_80->PLACE(pt);
    if (u->State() == 4) {
        UnitKind *d = u->m_44;
        int low = d->m_14->m_30.v;
        int z = d->m_14->m_34.v + to.z.v;
        if (z > low)
            to.z.v = z;
        else
            to.z.v = low;
    }
    return FUN_v26_00570c50(u, to, a, flags);
#endif
}
#else
void FUN_0055a580(UnitMgr *mgr, UnitObj *u, Point2 pt, unsigned flags)
{
    Point3 to = mgr->m_80->PLACE(pt);
    if (u->State() == 4) {
        UnitKind *d = u->m_44;
        int low = d->m_14->m_30.v;
        int z = d->m_14->m_34.v + to.z.v;
        if (z > low)
            to.z.v = z;
        else
            to.z.v = low;
    }
    FUN_0055a4a0(mgr, u, to, flags);
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0055a6b0
void __cdecl FUN_0055a6b0(UnitObj *u, UnitObj *actor, UnitObj *target, Point2 pt)
{
    if (!FUN_0054b870(u, 0x60, 0x1005, 0, 0, 0))
        u->V29();
    SpriteInfo *info = u->m_80->m_14;
    if (info->m_8c[0] != 0 && actor != 0) {
        Class_005c7a30 profile(info->m_8c);
        profile.FUN_005c7ab0(actor);
        if (target != 0) {
            profile.FUN_005c7ab0(target);
        } else {
            profile.FUN_005c7ad0(pt.x);
            profile.FUN_005c7ad0(pt.y);
        }
        profile.FUN_005c7ce0();
    }
}

// FUNCTION 0x0055a7b0
MoveHook __cdecl FUN_0055a7b0(MoveHook hook)
{
    MoveHook old = g_0064eef0;
    g_0064eef0 = FUN_0055a6b0;
    if (hook)
        g_0064eef0 = hook;
    return old;
}

// FUNCTION 0x0055a7d0
int FUN_0055a7d0(UnitMgr *mgr, UnitObj *u, int a, OrderMoveMissile *o, int event)
{
    if (event == 2) {
        UnitObj *actor = mgr->FUN_00540ce0(o->m_ac);
        UnitObj *target = 0;
        if (o->m_60 != 0) {
            target = mgr->FUN_00540ce0(o->m_60);
            if (target == 0) {
                if (FUN_0054b870(u, 0x60, 0x1005, 0, 0, 0) == 0)
                    u->V29();
                return 0;
            }
        }
        Point2 at = u->FUN_0054bf40();
        g_0064eef0(u, actor, target, at);
    }
    return 0;
}

// FUNCTION 0x0055a880
int FUN_0055a880()
{
    return 0;
}

// FUNCTION 0x0055a890
void OrderMoveMissile::Retarget(UnitObj *u)
{
    UnitMgr *mgr = u->m_84;
    if (m_60 != 0) {
        UnitObj *target = mgr->FUN_00540ce0(m_60);
        if (target != 0 && target->Slot35() < 3)
            m_64 = target->FUN_0054bd50() + m_b0;
    }
}

// FUNCTION 0x0055a910
void FUN_0055a910(UnitMgr *mgr, UnitObj *u, UnitObj *actor, UnitObj *target, Point2 pt, unsigned flags)
{
    if (u != 0) {
        OrderMoveMissile *o = (OrderMoveMissile *)FUN_005551f0(u, 0, 3);
        o->m_10 = 3;
        o->m_24 = 0x100a;
        o->m_14 = u->Slot85();
        o->m_5c = flags;
        if (target != 0) {
            o->m_60 = target->m_60;
            o->m_b0 = target->V81(u->Sprite());
            const Point3 &off = o->m_b0;
            o->m_64 = target->FUN_0054bd50() + off;
        } else {
            o->m_64 = mgr->m_80->PLACE(pt);
        }
        o->m_70 = FUN_00559f40(u, o->m_14, flags);
        if ((flags & 0x10) != 0)
            o->m_74.m_00 = 0x1009;
        o->m_ac = actor->m_60;
        u->Slot97(0, o);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0055ab10
bool FUN_0055ab10(int a, UnitObj *u)
{
    return u->Slot90(0) != 0 ? true : false;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00570ee0
void __cdecl FUN_v26_00570ee0(UnitObj *u, Point3 p, bool turn)
{
    u->Slot45();
    u->Slot46();
    u->FUN_0054c2c0(&p);
    UnitOwner *owner = u->m_18;
    owner->Slot30(1, 0);
    if (turn) {
        int next = owner->Slot09(0, 0)->m_0c + 1;
        if (next >= owner->V19(0))
            next = 0;
        owner->Slot29(0, next);
    }
    u->FUN_0054bce0();
    u->Slot45();
    u->Slot46();
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0055ab30
void FUN_0055ab30(UnitObj *u)
{
    u->Slot96(0, 4);
}
#endif


