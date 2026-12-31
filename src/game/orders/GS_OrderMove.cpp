// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): GS_OrderMove and GS_OrderMoveMissile.
// AT 0x005586d0 ??0OrderMove@@QAE@XZ
// AT 0x00558760 ??1OrderMove@@UAE@XZ
// AT v26 0x005700d0 ??1OrderMove@@UAE@XZ
// AT 0x00558b40 ??0OrderMoveMissile@@QAE@XZ
// AT 0x00558b90 ??1OrderMoveMissile@@UAE@XZ
// AT 0x004c89c0 _FUN_004c89c0
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif

#if VERSION > 7
#include "common/fixsqrt.h"
#else
extern "C" int FUN_004c89c0(int a, int b);
#endif

#if VERSION >= V1_0_0_26
// Where something stands.
struct Pos_v26 {
    int x, y;
};
#endif
// The simulation object seen through the manager (only what is used here).
class Obj_00540ce0 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7c();
    virtual void V80();
    virtual void V84();
    virtual void V88();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int V8c();
    char m_pad[0x54 - 4];
    int m_54;
    int m_58;
#if VERSION >= V1_0_0_26
    int FUN_0054c4e0(const Pos_v26 &a, Obj_00540ce0 *b, const Pos_v26 &c);
    Pos_v26 FUN_0054c6d0() const;
#if VERSION > 8
    Pos_v26 *FUN_0054c6d0(Pos_v26 *out) const;     // the same, the place of the result given
    int FUN_v1522_004e01d0(Obj_00540ce0 *other);            // the distance in cells
#else
    int DistTo(const Pos_v26 &a, Obj_00540ce0 *b, const Pos_v26 &c);
#endif
#else
    int FUN_0054c4e0(int *a, Obj_00540ce0 *b, int *c);
#endif
    int FUN_00541860(int a, int b);
};

class Mgr_00540ce0 {
public:
    Obj_00540ce0 *FUN_00540ce0(int id);
};

// The object being ordered.
class Unit_00497b30 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    char m_pad04[VERSION > 8 ? 0x78 : 0x6c - 4];
    int m_6c;
    char m_pad70[0x84 - 0x70];
    Mgr_00540ce0 *m_84;
};

class Class_004c0d80;
class Class_0057c720;
class Class_005e5bcc;
struct Point3;
class UnitObj;
class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *);
    virtual void Save(Class_004c0d80 *);
    virtual void Dump(Class_005e5bcc *);
    virtual void Save4(Class_0057c720 *);
    virtual void Print(Class_005e5bcc *);
    virtual void V18(Unit_00497b30 *u, int b, int c);
    virtual void V7();
    virtual void FUN_00559330(UnitObj *, Point3);
#if VERSION >= V1_0_0_26
    char m_pad[0xc];
#else
    char m_pad[0x60 - 4];
#endif
};

class OrderMove : public OrderEntry {
public:
    OrderMove();
    virtual ~OrderMove();
    virtual void Load(Class_004c0d80 *);
    virtual void Save(Class_004c0d80 *);
    virtual void Dump(Class_005e5bcc *);
    virtual void Save4(Class_0057c720 *);
    virtual void Print(Class_005e5bcc *);
    virtual void V18(Unit_00497b30 *u, int b, int c);
    virtual void V7();
    virtual void FUN_00559330(UnitObj *, Point3);
    void FUN_0055a070(Unit_00497b30 *u, int b, int c);
#if VERSION >= V1_0_0_26
    char v26_10[0x28];
    int m_60;
    char m_pad64[0x20];
#else
    int m_60;
    char m_pad64[0xac - 0x64];
#endif
    int m_ac;
};

class GS_OrderMove : public OrderMove {
public:
    GS_OrderMove();
    virtual void V18(Unit_00497b30 *u, int b, int c);
};

class OrderMoveMissile : public OrderMove {
public:
    OrderMoveMissile();
    virtual ~OrderMoveMissile();
    virtual void Load(Class_004c0d80 *);
    virtual void Save(Class_004c0d80 *);
    virtual void Dump(Class_005e5bcc *);
    virtual void Save4(Class_0057c720 *);
    virtual void Print(Class_005e5bcc *);
    virtual void V18(Unit_00497b30 *u, int b, int c);
    virtual void V7();
    
    void FUN_0055a070(Unit_00497b30 *u, int b, int c);
};

class GS_OrderMoveMissile : public OrderMoveMissile {
public:
    GS_OrderMoveMissile();
    virtual void V18(Unit_00497b30 *u, int b, int c);
};

// FUNCTION 0x00497a70
GS_OrderMove::GS_OrderMove()
{
}

// FUNCTION 0x00497ac0
void GS_OrderMove::V18(Unit_00497b30 *u, int b, int c)
{
    FUN_0055a070(u, b, c);
}

// FUNCTION 0x00497ae0
GS_OrderMoveMissile::GS_OrderMoveMissile()
{
}

#if VERSION >= V1_0_0_26 && VERSION <= 8
inline int Obj_00540ce0::DistTo(const Pos_v26 &a, Obj_00540ce0 *b, const Pos_v26 &c)
{
    return FUN_004c89c0(FUN_0054c4e0(a, b, c), 0);
}
#endif
#if VERSION > 8
inline int Obj_00540ce0::FUN_v1522_004e01d0(Obj_00540ce0 *other)
{
    Pos_v26 at2, at1;
    const Pos_v26 *p2 = other->FUN_0054c6d0(&at2);
    const Pos_v26 *p1 = FUN_0054c6d0(&at1);
    return FUN_004c89c0(FUN_0054c4e0(*p1, other, *p2), 0);
}
#endif

// FUNCTION 0x00497b30
void GS_OrderMoveMissile::V18(Unit_00497b30 *u, int b, int c)
{
    if (m_60 != 0 && m_ac != 0) {
        Mgr_00540ce0 *mgr = u->m_84;
        Obj_00540ce0 *o1 = mgr->FUN_00540ce0(m_60);
        Obj_00540ce0 *o2 = mgr->FUN_00540ce0(m_ac);
        if (o1 != 0 && o1->V8c() < 3 && o2 != 0 && o2->V8c() < 3) {
#if VERSION >= V1_0_0_26
#if VERSION > 8
            int d = o2->FUN_v1522_004e01d0(o1) << 4;
#else
            int d = o2->DistTo(o2->FUN_0054c6d0(), o1, o1->FUN_0054c6d0());
#endif
#else
            int p1[2];
            int p2[2];
            p1[0] = o1->m_54;
            p1[1] = o1->m_58;
            p2[0] = o2->m_54;
            p2[1] = o2->m_58;
            int d = FUN_004c89c0(o2->FUN_0054c4e0(p2, o1, p1), 0);
#endif
            int n = o2->FUN_00541860(0x3555041, 0);
#if VERSION > 8
            if (d > n * 2 && u->m_6c != 0x3468504e
#else
            if (d * 16 > n * 2 && u->m_6c != 0x3468504e
#endif
#if EXPANSION
                && u->m_6c != 0x31685057
#endif
            ) {
                m_60 = 0;
#if VERSION > 8
                ((Unit_00497b30 *)Through((Class_Stream_004c0dc0 *)u))->V74();        // (Through is FITTED: for the order of the functions)
#else
                u->V74();
#endif
            }
        }
    }
    FUN_0055a070(u, b, c);
}
