// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): OrderTracker, the order that takes a thing along a camera's
// move, and the function that gives it.
// AT v26 0x005b7770 ??GVec3_00438ae0@@QBE?AV0@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x004c86d0 ??0Vec3_00438ae0@@QAE@ABUPoint3@@@Z
// AT 0x004c8800 ??0Point3@@QAE@ABVVec3_00438ae0@@@Z
// AT 0x00438ae0 ??0Vec3_00438ae0@@QAE@ABV0@@Z
// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT v26 0x005bb570 ??1Track@@QAE@XZ
// AT v26 0x005bb5e0 ??0Class_v26_005bb5e0@@QAE@XZ
// AT v26 0x005b7190 ??0OrderTracker@@QAE@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include <math.h>
#include "common/angle.h"

#if VERSION == 8       // (later in ParticleGroup.cpp)
class Class_00597e10 *g_006fde68;         // the particles' own (src/engine/GE_UnitManager.cpp makes it)
#endif

class Class_004c0d80 {          // an archive
public:
    int FUN_004c0d80();
    int FUN_004c0630();
    int FUN_004c0e50(int *v);
    int FUN_004c07a0(int v);
};

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(void *p);
};

#if VERSION > 8
#define Float ToFloat                    // (one name for one function: src/game/units/GSUnitDraw.cpp has it so)
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
};
#endif

#if VERSION > 8
#define Float ToFloat       // (one name for the one copy, src/game/units/GSUnitDraw.cpp)
#endif
struct Fix {
    Fix() {}
    Fix(const Fix &o) { v = o.v; }
    float Float() const { return v * (1.0f / 65536.0f); }
    int v;
};

#if VERSION > 8
#define Vec3_00438ae0 Vec3        // one type of the program: one name in 2018 (src/engine/Directions.cpp, src/game/view/GSIsoGameView.cpp)
#endif
struct Point3 {
    Point3() {}
#if VERSION > 8
    Point3(const struct Vec3_00438ae0 &v);
#else
    Point3(const class Vec3_00438ae0 &v);
#endif
    Point3(const Point3 &o) { x = o.x; y = o.y; z = o.z; }
    Fix &FUN_00421650();
    Fix &FUN_00421660();
    Fix x, y, z;
};

#if VERSION > 8
struct Vec3_00438ae0 {
#else
class Vec3_00438ae0 {
#endif
public:
    Vec3_00438ae0() {}
    Vec3_00438ae0(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vec3_00438ae0(const Vec3_00438ae0 &o) { x = o.x; y = o.y; z = o.z; }
    Vec3_00438ae0(const Point3 &p);
    Vec3_00438ae0 &operator=(const Vec3_00438ae0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
#if VERSION > 8
    Vec3_00438ae0 operator-() const;    // (defined behind the functions)
#elif VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Vec3_00438ae0 operator-() const { return Vec3_00438ae0(-x, -y, -z); }
#else
    Vec3_00438ae0 operator-() const;    // its copy stands behind the initializers, and OrderAnimateExtended.cpp has it
#endif
    double Length() const { return sqrt(x * x + y * y + z * z); }
#if VERSION > 8
    // AT v1522 0x005d7c70 ?Length_v1522@Vec3_00438ae0@@QBEMXZ
    float Length_v1522() const;
    Vec3_00438ae0 &operator/=(float f)
    {
        x /= f;
        y /= f;
        z /= f;
        return *this;
    }
#endif
    float x, y, z;
};

class HeightGrid {
public:
    Fix FUN_005515f0(Fix x, Fix y);
};

class Map {
public:
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    HeightGrid *m_80;
};

class Anim {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(int direction);
    virtual struct Frame *v07(int a, int b);
    virtual Anim *v08(int a);
};

struct Frame {
    char m_00[0x24];
    short m_24;
};

struct ClassInfo {
    char m_00[0x24];
    unsigned char m_24;
#if VERSION > 8
#define Flags() m_24          // (the program has no copy of it)
#else
    unsigned char Flags() const { return m_24; }
#endif
};

struct ClassRef {
    char m_00[0x14];
    ClassInfo *m_14;
    const ClassInfo *Info() const { return m_14; }
};

class OrderTracker;

#define V(n) virtual void v##n();
class Unit {
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09)
    V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    virtual void v19(OrderTracker *order);
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49)
    V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59)
    V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69)
    V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79)
    V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88) V(89)
    V(90) V(91) V(92) V(93)
    virtual void v94(int a, int b, int c);
    V(95) V(96) V(97)
    virtual OrderTracker *v98(int kind);
    virtual void v99(int slot, OrderTracker *order);
    Point3 FUN_0054bd50();

    char m_04[VERSION > 8 ? 0x24 : 0x14];
    Anim *m_18;
    char m_1c[0x28];
    ClassRef *m_44;
    ClassRef *Class() const { return m_44; }
    char m_48[0x3c];
    Map *m_84;
};
#undef V

void FUN_00596670(Vec3_00438ae0 v, float *yaw, float *pitch);
double FUN_005814b0(double a);
int FUN_00581380(double a);
void __cdecl FUN_v26_00570ee0(Unit *u, Point3 p, bool turn);

class Class_v26_0059e490 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(Unit *u, int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k);
};
Class_v26_0059e490 *FUN_v26_0059e490();

class Class_v26_0061e1b0 {      // a curve through points
public:
    Vec3_00438ae0 *FUN_v26_0061ea10(int i);
#if VERSION > 8
    void StartFromFirst();
    void SetOffset_v1522(const Vec3_00438ae0 &v);
    void SetPlace(const Vec3_00438ae0 &place);
#else
    void StartFromFirst()
    {
        Vec3_00438ae0 first = *FUN_v26_0061ea10(0);
        m_24 = -first;
    }
    void SetPlace(const Vec3_00438ae0 &place) { m_54 = place; }
#endif
    void SetTime(int time)
    {
        if (time)
            m_c8 = time * 0.001f;
    }
    char m_00[0x24];
    Vec3_00438ae0 m_24;
    char m_30[0x24];
    Vec3_00438ae0 m_54;
    char m_60[0x54];
    int m_b4;
    char m_b8[0x10];
    float m_c8;                 // the time it takes, in seconds
};

class Class_v26_005bbf50 {
public:
    Class_v26_0061e1b0 *FUN_v26_005bbfc0(int id);
};
Class_v26_005bbf50 *FUN_v26_005bbf50();

struct Track {
    Track();
    ~Track();
    char m_00[0x2c];
    Vec3_00438ae0 m_2c;
    Vec3_00438ae0 m_38;
    unsigned int m_44;
};

class Class_v26_005bb5e0 {      // a camera's move
public:
    Class_v26_005bb5e0();
    bool FUN_v26_005bb6d0();
    void FUN_v26_005bb700(int i, int kind);
    void FUN_v26_005bb740(int i, Vec3_00438ae0 v);
    void FUN_v26_005bb790(int i, Class_v26_0061e1b0 *curve);
    void FUN_v26_005bb7d0(int i, Unit *unit);
    Vec3_00438ae0 FUN_v26_005bb810(Unit *game);
    int FUN_v26_005bbd00(Class_004c0d80 *out);
#if VERSION > 8
    ~Class_v26_005bb5e0() {}
    Vec3_00438ae0 Speed_v1522() const;
#else
    Vec3_00438ae0 Speed(int i) const { return m_00[i].m_38; }
#endif
    void FUN_v26_005bbd30();
    int FUN_v26_005bbe80(Class_004c0d80 *in);

    Track m_00[3];              // 1: where it looks, 2: where it stands
    unsigned int m_d8;
    unsigned int m_dc;
    void *m_e0;
};

class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Unit *a, Unit *b, int c);

    char m_04[0x10];
    int m_14;
    char m_18[0x14];
    int m_2c;
    int m_30;
};

class OrderTracker : public OrderEntry {
public:
    OrderTracker();
    virtual ~OrderTracker();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Unit *a, Unit *b, int c);

    Class_v26_005bb5e0 m_34;
};

// FUNCTION v26 0x005b7190
OrderTracker::OrderTracker()
{
}

// FUNCTION v26 0x005b7200
OrderTracker::~OrderTracker()
{
}

// FUNCTION v26 0x005b7260
void OrderTracker::Load(Class_004c0d80 *s)
{
    m_34.FUN_v26_005bbe80(s);
}

// FUNCTION v26 0x005b7270
void OrderTracker::Save(Class_004c0d80 *ar)
{
    m_34.FUN_v26_005bbd00(ar);
}

// FUNCTION v26 0x005b7280
void OrderTracker::Dump(Class_005e5bcc *os)
{
#if VERSION > 8
    std::operator<<(*os, "OrderTracker:\n");       // (the program has no copy of the member)
#else
    os->FUN_005e5bcc("OrderTracker:\n");
#endif
}

// FUNCTION v26 0x005b72a0
void OrderTracker::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(1);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
#endif
}

// FUNCTION v26 0x005b72d0
void OrderTracker::Print(Class_005e5bcc *)
{
}

#if VERSION > 8       // (the program has the small functions here)
// FUNCTION v26 0x005b76e0
int FUN_v26_005b76e0()
{
    return 0;
}
#else
// FUNCTION v26 0x005b72e0
bool OrderTracker::Update(Unit *a, Unit *b, int c)
{
#if VERSION > 8
    if (0 == c) {
#else
    if (c == 0) {
#endif
        Map *map = a->m_84;
        Vec3_00438ae0 at = m_34.FUN_v26_005bb810(a);
        Point3 p(at);
#if VERSION > 8
        p.z = map->m_80->FUN_005515f0(p.x, p.y);
        float ground = p.z.Float();
        if (at.z < ground)
            at.z = ground;
        Vec3_00438ae0 way = m_34.Speed_v1522();
        double len = way.Length_v1522();
        if ((float)len > 0.5f) {
            way /= (float)len;
            int direction;
            {
                float yaw, pitch;
                FUN_00596670(way, &yaw, &pitch);
                yaw = (float)FUN_005814b0(yaw);
                direction = FUN_00581380(yaw);
            }
#else
        p.z = map->m_80->FUN_005515f0(p.FUN_00421650(), p.FUN_00421660());
        float ground = p.z.Float();
        if (at.z < ground)
            at.z = ground;
        Vec3_00438ae0 way = m_34.Speed(1);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        if (sqrt(way.y * way.y + way.z * way.z + way.x * way.x) > 0.5) {
#else
        if (sqrt(way.y * way.y + way.x * way.x + way.z * way.z) > 0.5) {
#endif
            double len = way.Length();
            way.x /= len;
            way.y /= len;
            way.z /= len;
            float yaw, pitch;
            FUN_00596670(way, &yaw, &pitch);
            yaw = (float)FUN_005814b0(yaw);
#endif
#if VERSION <= 8
            int direction = FUN_00581380(yaw);
#endif
            Anim *anim = a->m_18;
            a->v46();
            Anim *part = anim->v08(0);
            if (part)
                part->v06(direction + 8);
        }
        FUN_v26_00570ee0(a, at, false);
        if (!m_34.FUN_v26_005bb6d0()) {
            b->v19(this);
            return true;
        }
    } else if (c == 1) {
        a->v94(0, -1, 2);
    }
    return true;
}
#endif

struct TrackRequest {
    int m_00;
    Unit *unit;                 // the thing that moves
    Unit *target;
    Point3 place;
    int curve_id;
    int time;                   // in milliseconds
    int flags;                  // which part (1 or 2) and what kind (4, 8 or 16)
};

// FUNCTION v26 0x005b74d0
bool FUN_v26_005b74d0(TrackRequest request)
{
    Unit *self = request.unit;
    int which = request.flags & 3;
    OrderTracker *order = 0;
    switch (which) {
    case 1:
        order = request.unit->v98(0x10);
        break;
    case 2:
        order = request.unit->v98(0x10);
        break;
    }
    if (order) {
        order->m_2c = 0x1010;
        Point3 from = request.unit->FUN_0054bd50();
        Vec3_00438ae0 at = Vec3_00438ae0(from);
        int kind = request.flags & 0x1c;
        Class_v26_005bb5e0 *move = &order->m_34;
        move->FUN_v26_005bb700(which, kind);
        switch (kind) {
        case 0x10: {
            Class_v26_0061e1b0 *curve = FUN_v26_005bbf50()->FUN_v26_005bbfc0(request.curve_id);
            if (curve) {
                move->FUN_v26_005bb790(which, curve);
#if VERSION > 8
                curve->StartFromFirst();
#else
                if (curve->m_b4)
                    curve->StartFromFirst();
#endif
                curve->SetPlace(at);
#if VERSION > 8
                if (request.time)
                    curve->m_c8 = request.time / 1000.0;
#else
                curve->SetTime(request.time);
#endif
            }
            break;
        }
        case 8:
            move->FUN_v26_005bb7d0(which, request.target);
            break;
        case 4:
            move->FUN_v26_005bb740(which, request.place);
            break;
        }
        switch (which) {
        case 1:
            request.unit->v99(1, order);
            break;
        case 2:
            request.unit->v99(0, order);
            break;
        }
        if (self->Class()) {
            if (self->Class()->Info()->Flags() & 1) {
#if VERSION > 8
                Class_v26_0059e490 *sound = FUN_v26_0059e490();
                int frame = self->m_18->v07(0, 0)->m_24;
                sound->v06(self, 0, 1, 0, 0, 1, 0, 0, 0, 0, frame, 0);
#else
                int frame = self->m_18->v07(0, 0)->m_24;
                FUN_v26_0059e490()->v06(self, 0, 1, 0, 0, 1, 0, 0, 0, 0, frame, 0);
#endif
            }
            order->m_14 = 1;
        }
        move->FUN_v26_005bbd30();
        return true;
    }
    return false;
}

#if VERSION > 8
// FUNCTION v26 0x005b72e0
bool OrderTracker::Update(Unit *a, Unit *b, int c)
{
    if (0 == c) {
        Map *map = a->m_84;
        Vec3_00438ae0 at = m_34.FUN_v26_005bb810(a);
        Point3 p(at);
        p.z = map->m_80->FUN_005515f0(p.x, p.y);
        float ground = p.z.Float();
        if (at.z < ground)
            at.z = ground;
        Vec3_00438ae0 way = m_34.Speed_v1522();
        double len = way.Length_v1522();
        if ((float)len > 0.5f) {
            way /= (float)len;
            int direction;
            {
                float yaw, pitch;
                FUN_00596670(way, &yaw, &pitch);
                yaw = (float)FUN_005814b0(yaw);
                direction = FUN_00581380(yaw);
            }
            Anim *anim = a->m_18;
            a->v46();
            Anim *part = anim->v08(0);
            if (part)
                part->v06(direction + 8);
        }
        FUN_v26_00570ee0(a, at, false);
        if (!m_34.FUN_v26_005bb6d0()) {
            b->v19(this);
            return true;
        }
    } else if (c == 1) {
        a->v94(0, -1, 2);
    }
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x005b76e0
int FUN_v26_005b76e0()
{
    return 0;
}
#endif

#if VERSION > 8
inline Vec3_00438ae0 Vec3_00438ae0::operator-() const { return Vec3_00438ae0(-x, -y, -z); }

inline void Class_v26_0061e1b0::SetOffset_v1522(const Vec3_00438ae0 &v) 
{
    m_24.x = v.x;               // (the program has no copy of the assignment)
    m_24.y = v.y;
    m_24.z = v.z;
}

inline void Class_v26_0061e1b0::SetPlace(const Vec3_00438ae0 &place) 
{
    m_54.x = place.x;
    m_54.y = place.y;
    m_54.z = place.z;
}

inline void Class_v26_0061e1b0::StartFromFirst()
{
    if (m_b4) {
        Vec3_00438ae0 first = *FUN_v26_0061ea10(0);
        SetOffset_v1522(-first);
    }
}

inline Vec3_00438ae0 Class_v26_005bb5e0::Speed_v1522() const { return m_00[1].m_38; }
#endif
#endif


