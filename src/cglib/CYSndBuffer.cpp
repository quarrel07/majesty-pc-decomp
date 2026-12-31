// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v10: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): an abstract UI element (vtable 0x61b930).
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
// The point m_4c and the counted pointer m_04 are LIKELY objects of class templates: whatever uses one of their small members stands behind the
// others. The calls of Through have no code (FITTED).
#endif

class Class_00524410;

#if VERSION > 7
// 1.5.1.2: the same class with more of its functions virtual, a volume of its own beside the program's, and two flags for it.
#if VERSION > 8
#define Vec_00524570 Vec3        // the vector of three floats of the other files
#endif
struct Vec_00524570 {
    Vec_00524570() { x = y = z = 0; }
#if VERSION > 8
    float x, y, z;
#else
    int x, y, z;
#endif
};
struct Format_00524410 {
    unsigned short tag, channels;
    int rate, bytes;
    unsigned short align, bits;
};
#if VERSION > 8
#undef Bit
#define Bit(v, n) ((bool)((unsigned)(v) >> (n) & 1))        // (a macro from 1.5.2.28 on: the program has no copy of the function; LIKELY)
#else
inline bool Bit(unsigned v, int n) { return v >> n & 1; }
#endif

// What the sound is an instance of (reference counted).
class Obj_004ea4c0 {
public:
    void FUN_004ea4c0();
    int m_00;
    int m_04[3];
    Class_00524410 *m_10;
};
// The stream it is read from.
class Stream_00524410 {
public:
    virtual ~Stream_00524410();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};
class Owner_00524470 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c(); virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c(); virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6c(); virtual void V70(); virtual void V74();
    virtual void V78(Class_00524410 *e);
    virtual void V7c(Class_00524410 *e);
    virtual void V80(Class_00524410 *e);
};
class Main_00656d14 {
public:
    int FUN_v1512_00502810(int channel, int volume, int own, bool flag);
};
extern Main_00656d14 *g_00656d14;

// The counts of what the streams were filled with (src/cglib/CYDSSndBuffer.cpp).

class Base_004db840 {
public:
    virtual void V00();
#if VERSION > 8
    Base_004db840() : m_04(0) {}
#endif
    virtual void V04();
#if VERSION > 8
    Obj_004ea4c0 *m_04;
#endif
};

class Class_00524410 : public Base_004db840 {
public:
    Class_00524410(int a, int b, int c, int d);
    Class_00524410(const Class_00524410 &o);
    virtual ~Class_00524410();
    virtual void V0c() = 0;
    virtual void V10(bool a);
    virtual bool V14() = 0;
    virtual void V18(int a);
    virtual void V1c(int a);
    virtual void V20(int a);
    virtual void V24(int a);
    virtual void V28(bool a);
    virtual void V2c(Stream_00524410 *p);
    virtual void V30() = 0;
    virtual void V34() = 0;
    virtual bool V38(int *volume) = 0;
    virtual bool V3c(int volume) = 0;
    virtual void V40() = 0;
    virtual void V44() = 0;
    virtual void V48() = 0;
    virtual void V4c() = 0;
    virtual int V50();
    virtual void V54() = 0;
    virtual bool V58(int a) = 0;
    virtual bool V5c() = 0;
    virtual void V60() = 0;
    virtual void V64() = 0;
    virtual void V68() = 0;
    virtual int V6c();
    virtual void V70() = 0;
    virtual void V74() = 0;
    virtual void V78(Vec_00524570 *r);
    virtual bool V7c(Vec_00524570 *r);
    virtual bool V80(int a);
    virtual void V84(float f);
    virtual float V88();
    virtual void V8c();
    virtual void V90();
    virtual void V94() = 0;
    virtual void V98() = 0;
    virtual void V9c() = 0;
    virtual bool Va0(int (*fn)(Class_00524410 *));
    virtual bool Ended();
    virtual bool Va8(int (*fn)(Class_00524410 *));
    virtual bool Vac();
    virtual void Update();
    virtual bool Vb4();
    virtual bool Vb8();
    virtual bool Vbc();
    virtual bool Vc0(int a);
    virtual bool Vc4(int a, int b, int c, int d);
    virtual void Vc8();
    void FUN_v1512_00551cd0(int own);
    void FUN_v1512_00551d20(int own, bool flag);
    void FUN_v1512_00551da0(bool on);
    void FUN_v1512_00551dc0(int volume, bool always);
    void FUN_v1512_00551df0(int volume, bool always);
    int FUN_v1512_00551e20(int volume);
    int FUN_v1512_005520b0();
    Obj_004ea4c0 *FUN_v1512_005520d0();
#if VERSION > 8
    // (the names say what the functions below do with the flags: LIKELY)
    unsigned IsPlaying() const;
    int OwnVolume() const;
    bool IsOwnFixed();
    bool IsVolumeSet();
    unsigned IsEndWanted() const;
    void WantEnd(bool on);
#endif
#if VERSION < 9
    Obj_004ea4c0 *m_04;
#endif
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    Class_00524410 *m_2c;
    Owner_00524470 *m_30;
    unsigned m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    Stream_00524410 *m_48;
    Vec_00524570 m_4c;
    float m_58;
    int m_5c;
    int (*m_60)(Class_00524410 *);
    int (*m_64)(Class_00524410 *);
};

#if VERSION > 8
// FUNCTION v1522 0x006d2ad0
unsigned Class_00524410::IsPlaying() const { return (unsigned)m_0c >> 4 & 1; }

// FUNCTION v1522 0x006d2ae0
int Class_00524410::OwnVolume() const { return m_1c; }

// FUNCTION v1522 0x006d2af0
bool Class_00524410::IsOwnFixed() { return Bit(m_0c, 8); }

// FUNCTION v1522 0x006d2b00
bool Class_00524410::IsVolumeSet() { return Bit(m_0c, 9); }

// FUNCTION v1522 0x006d2b10
unsigned Class_00524410::IsEndWanted() const { return (unsigned)m_0c >> 5 & 1; }

// FUNCTION v1522 0x006d2b20
void Class_00524410::WantEnd(bool on)
{
    if (on)
        m_0c |= 0x20;
    else
        m_0c &= ~0x20;
}
#endif

// FUNCTION 0x00524410
Class_00524410::Class_00524410(int a, int b, int c, int d)
#if VERSION < 9
    : m_04(0)
#endif
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);
#endif
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 10000;
    m_1c = 0;
    if (c) {
        m_20 = ((Format_00524410 *)c)->bits;
        m_24 = ((Format_00524410 *)c)->channels;
        m_28 = ((Format_00524410 *)c)->rate;
    } else {
        m_20 = 0;
        m_24 = 0;
        m_28 = 0;
    }
    m_2c = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_40 = 0;
    m_30 = 0;
    m_44 = 0;
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_58 = 0;
    m_48 = 0;
}

// FUNCTION v1512 0x00551b30
Class_00524410::Class_00524410(const Class_00524410 &o)
#if VERSION < 9
    : m_04(0)
#endif
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);
#endif
    m_3c = 0;
    m_40 = 0;
    m_34 = 10000;
    m_1c = o.m_1c;
    m_5c = 0;
}

// FUNCTION v1512 0x00551b70
Class_00524410::~Class_00524410()
{
    if (m_30)
        m_30->V7c(this);
}

// FUNCTION v1512 0x00551b90
void Class_00524410::V1c(int a) { m_0c |= a; }

// FUNCTION v1512 0x00551ba0
void Class_00524410::V20(int a) { m_0c &= ~a; }

// FUNCTION v1512 0x00551bc0
void Class_00524410::V28(bool a)
{
    if (a)
        m_0c |= 0x80;
    else
        m_0c &= ~0x80;
}

// FUNCTION v1512 0x00551be0
void Class_00524410::V18(int a) { m_44 = a; }

// FUNCTION v1512 0x00551bf0
void Class_00524410::V24(int a) { m_5c = a; }

// FUNCTION v1512 0x00551c00
int Class_00524410::V6c()
{
    if (m_34 > 0 && m_34 != 10000)
        return 1;
    return 0;
}

// FUNCTION v1512 0x00551c20
void Class_00524410::V10(bool a) { m_38 = a; }

// FUNCTION v1512 0x00551c30
void Class_00524410::V78(Vec_00524570 *r)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);
#endif
    if (r) {
        m_0c |= 8;
        Vec_00524570 &d = m_4c;
        d.x = r->x;
        d.y = r->y;
        d.z = r->z;
        V80(0);
    } else {
        m_0c &= ~8;
    }
}

// FUNCTION v1512 0x00551c70
bool Class_00524410::V7c(Vec_00524570 *r)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);
#endif
    if (m_0c & 8) {
        if (r) {
            r->x = m_4c.x;
            r->y = m_4c.y;
            r->z = m_4c.z;
        }
        return true;
    }
    return false;
}

// FUNCTION v1512 0x00551ca0
bool Class_00524410::V80(int a) { return true; }

// FUNCTION v1512 0x00551cb0
void Class_00524410::V84(float f) { m_58 = f; }

// FUNCTION v1512 0x00551cc0
float Class_00524410::V88() { return m_58; }

// FUNCTION v1512 0x00551cd0
void Class_00524410::FUN_v1512_00551cd0(int own)
{
    if (own < 0)
        own = 0;
    else if (own > 10000)
        own = 10000;
    if (m_1c != own) {
        int volume;
        m_1c = own;
        if (V5c() && V38(&volume))
            V3c(volume);
    }
}

// FUNCTION v1512 0x00551d20
void Class_00524410::FUN_v1512_00551d20(int own, bool flag)
{
    if (own < 0)
        own = 0;
    else if (own > 10000)
        own = 10000;
    if (m_1c != own || flag != ((m_0c & 0x100) != 0)) {
        int volume;
        m_1c = own;
        if (flag)
            m_0c |= 0x100;
        else
            m_0c &= ~0x100;
        if (V5c() && V38(&volume))
            V3c(volume);
    }
}

// FUNCTION v1512 0x00551da0
void Class_00524410::FUN_v1512_00551da0(bool on)
{
    if (on)
        m_0c |= 0x200;
    else
        m_0c &= ~0x200;
}

// FUNCTION v1512 0x00551dc0
void Class_00524410::FUN_v1512_00551dc0(int volume, bool always)
{
    if (always || !Bit(m_0c, 9)) {
        m_0c |= 0x200;
        V3c(volume);
    }
}

// FUNCTION v1512 0x00551df0
void Class_00524410::FUN_v1512_00551df0(int volume, bool always)
{
    if (always || Bit(m_0c, 9)) {
        m_0c &= ~0x200;
        V3c(volume);
    }
}

// FUNCTION v1512 0x00551e20
int Class_00524410::FUN_v1512_00551e20(int volume)
{
    if (Bit(m_0c, 9)) {
        unsigned n = volume - m_1c;
        if (n > 10000)
            n = 10000;
        return n;
    }
#if VERSION > 8
    bool b = Bit(m_0c, 8);
    int own = m_1c;
    int channel = m_44;
    return g_00656d14->FUN_v1512_00502810(channel, volume, own, b);
#else
    int own = m_1c;
    int channel = m_44;
    return g_00656d14->FUN_v1512_00502810(channel, volume, own, Bit(m_0c, 8));
#endif
}

// FUNCTION v1512 0x00551e70
void Class_00524410::V2c(Stream_00524410 *p)
{
    delete m_48;
    m_48 = p;
}

// FUNCTION v1512 0x00551ea0
void Class_00524410::V8c()
{
    if (m_0c & 2) {
        if (V14())
            V90();
        else
            delete this;
    }
}

// FUNCTION v1512 0x00551ed0
void Class_00524410::V90()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);
#endif
    if ((m_0c & 4) == 0 || this != m_2c) {
        Vac();
#if VERSION > 8
        m_0c |= 4;
        Class_00524410 *old = m_2c;
        V64();
#else
        Class_00524410 *old = m_2c;
        m_0c |= 4;
        V64();
#endif
        if (this != old) {
            V94();
            m_2c = 0;
            V8c();
        }
        if (old) {
            if (old->m_04 && old->m_04->m_10 == old) {
                old->m_04->FUN_004ea4c0();
                return;
            }
            if (old->m_04 && old->m_04->m_10 == 0)
                old->m_04 = 0;
            old->V94();
            old->V8c();
        }
    }
}

// FUNCTION v1512 0x00551f60
int Class_00524410::V50() { return m_28; }

// FUNCTION v1512 0x00551f70
bool Class_00524410::Vb4()
{
    m_0c |= 0x10;
    if (m_30)
        m_30->V80(this);
    return true;
}

// FUNCTION v1512 0x00551f90
bool Class_00524410::Vb8()
{
    m_0c |= 0x40;
    return true;
}

// FUNCTION v1512 0x00551fa0
bool Class_00524410::Vbc()
{
    m_0c &= ~6;
    m_34 = 10000;
    if (Bit(m_0c, 4)) {
        if (m_48) {
            m_48->m_0c = 0;
            m_48->m_10 = 0;
            m_48->m_14 = 0;
        }
        V58(0);
    }
    if (m_30)
        m_30->V78(this);
    m_0c &= ~0x50;
    return true;
}

// FUNCTION v1512 0x00552000
bool Class_00524410::Vc0(int a) { return true; }

// FUNCTION v1512 0x00552010
bool Class_00524410::Vc4(int a, int b, int c, int d) { return true; }

// FUNCTION v1512 0x00552020
bool Class_00524410::Va0(int (*fn)(Class_00524410 *)) { m_60 = fn; return true; }

// FUNCTION v1512 0x00552030
bool Class_00524410::Ended()
{
    bool r = false;
    if (m_60 && Bit(m_0c, 5)) {
        m_0c &= ~0x20;
        r = m_60(this) != 0;
    }
    return r;
}

// FUNCTION v1512 0x00552060
bool Class_00524410::Va8(int (*fn)(Class_00524410 *)) { m_64 = fn; return true; }

// FUNCTION v1512 0x00552070
bool Class_00524410::Vac()
{
    int (*fn)(Class_00524410 *) = m_64;
    bool r = false;
    if (fn) {
        m_64 = 0;
        r = fn(this) != 0;
    }
    return r;
}

// FUNCTION v1512 0x00552090
void Class_00524410::Vc8() {}

// FUNCTION v1512 0x005520a0
void Class_00524410::Update() {}

// FUNCTION v1512 0x005520b0
int Class_00524410::FUN_v1512_005520b0()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);
#endif
#if VERSION > 8
    int id = 0;
    if (m_04)
        id = m_04->m_00;
    else if (m_2c && m_2c->m_04) {
        Class_00524410 *p = m_2c;      // a second pointer: the field is tested in memory and read again
        id = p->m_04->m_00;
    }
    return id;
#else
    int id = 0;
    if (m_04)
        id = m_04->m_00;
    else if (m_2c && m_2c->m_04)
        id = m_2c->m_04->m_00;
    return id;
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x006d31a0
#else
// FUNCTION v1512 0x005520d0
#endif
Obj_004ea4c0 *Class_00524410::FUN_v1512_005520d0()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);
#endif
    if (m_04)
        return m_04;
#if VERSION > 8
    if (m_2c && m_2c->m_04) {
        Class_00524410 *p = m_2c;          // a second pointer, as above
        return p->m_04;
    }
#else
    if (m_2c && m_2c->m_04)
        return m_2c->m_04;
#endif
    return 0;
}
#else
// An object reached through m_04 of the element's target (reference counted).
class Obj_004ea4c0 {
public:
    void FUN_004ea4c0();
};

// The owner of an element; slots 27, 28 and 29 are called.
class Owner_00524470 {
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
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    virtual void v26_1b();
#endif
    virtual void V6c(Class_00524410 *e);
    virtual void V70(Class_00524410 *e);
    virtual void V74(Class_00524410 *e);
};

struct Rect_00524570 {
    Rect_00524570() { x = y = z = 0; }
    int x, y, z;
};

#if VERSION >= V1_0_0_26
// The format of a sound (mmsystem.h's WAVEFORMATEX).
struct Format_00524410 {
    unsigned short tag, channels;
    int rate, bytes;
    unsigned short align, bits;
};
#endif

#if VERSION >= V1_0_0_26
// One bit of a flag word.
#if VERSION > 8
#undef Bit
#define Bit(v, n) ((bool)((unsigned)(v) >> (n) & 1))        // (a macro from 1.5.2.28 on: the program has no copy of the function; LIKELY)
#else
inline bool Bit(unsigned v, int n) { return v >> n & 1; }
#endif

#endif
// The base of the element classes (other object files): slots 0, 1 and 12 are not overridden here.
class Base_004db840 {
public:
    virtual void V00();
    virtual void V04();
};

class Class_00524410 : public Base_004db840 {
public:
    Class_00524410(int a, int b, int c, int d);
    Class_00524410(int a);
    virtual ~Class_00524410();
    virtual void V0c(int a);
    virtual void V10(char *p);
    virtual void V14();
    virtual int V18();
    virtual int V1c();
    virtual void V20(int a);
    virtual int V24();
    virtual void V28(int a);
    virtual void V2c(int a);
    virtual void V30();
    virtual void V34() = 0;
    virtual void V38() = 0;
    virtual void V3c() = 0;
    virtual void V40() = 0;
    virtual void V44() = 0;
    virtual void V48() = 0;
    virtual void V4c() = 0;
#if VERSION >= V1_0_0_26
    virtual void V45() = 0;
#endif
    virtual void V50() = 0;
    virtual void V54();
    virtual void V58() = 0;
    virtual void V5c() = 0;
    virtual void V60() = 0;
    virtual void V64() = 0;
    virtual void V68() = 0;
    virtual void V6c() = 0;
    virtual void V70() = 0;
    virtual bool V74() = 0;
    virtual void V78() = 0;
    virtual void V7c() = 0;
    virtual int V80();
    virtual void V84() = 0;
    virtual void V88(Rect_00524570 *r);
    virtual bool V8c(Rect_00524570 *r);
    virtual bool V90(int a);
    virtual void V94(float f);
    virtual float V98();
    virtual bool V9c(int (*fn)(Class_00524410 *));
    virtual bool Va0();
    virtual bool Va4(int (*fn)(Class_00524410 *));
    virtual bool Va8();
    virtual bool Vac();
    virtual bool Vb0();
    Obj_004ea4c0 *m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
#if VERSION >= V1_0_0_26
    int v26_20;
    int m_58;
#endif
    Class_00524410 *m_20;
    Owner_00524470 *m_24;
    unsigned m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    char *m_3c;
    Rect_00524570 m_40;
    float m_4c;
    int m_50;
    int m_54;
#if VERSION < V1_0_0_26
    int m_58;
#endif
    int (*m_5c)(Class_00524410 *);
    int (*m_60)(Class_00524410 *);
};

// FUNCTION 0x00524410
Class_00524410::Class_00524410(int a, int b, int c, int d)
    : m_04(0)
{
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
#if VERSION >= V1_0_0_26
    if (c) {
        m_1c = ((Format_00524410 *)c)->bits;
        v26_20 = ((Format_00524410 *)c)->channels;
        m_58 = ((Format_00524410 *)c)->rate;
    } else {
        m_1c = 0;
        v26_20 = 0;
        m_58 = 0;
    }
#else
    m_1c = 0;
#endif
    m_20 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_24 = 0;
    m_38 = 0;
    m_54 = 0;
    m_5c = 0;
    m_60 = 0;
    m_4c = 0;
    m_3c = 0;
    m_50 = 0;
}

// FUNCTION 0x005244a0
Class_00524410::Class_00524410(int a)
    : m_04(0)
{
}

// FUNCTION 0x005244c0
Class_00524410::~Class_00524410()
{
    if (m_24)
        m_24->V70(this);
}

// FUNCTION 0x005244e0
int Class_00524410::V24() { return m_0c; }

// FUNCTION 0x005244f0
void Class_00524410::V28(int a) { m_0c |= a; }

// FUNCTION 0x00524500
void Class_00524410::V2c(int a) { m_0c &= ~a; }

// FUNCTION 0x00524520
void Class_00524410::V20(int a) { m_38 = a; }

// FUNCTION 0x00524530
int Class_00524410::V1c() { return m_38; }

// FUNCTION 0x00524540
int Class_00524410::V80()
{
    if (m_28 > 0 && m_28 != 10000)
        return 1;
    return 0;
}

// FUNCTION 0x00524560
void Class_00524410::V0c(int a) { m_50 = a; }

// FUNCTION 0x00524570
void Class_00524410::V88(Rect_00524570 *r)
{
    if (r) {
        m_0c |= 8;
        Rect_00524570 &d = m_40;
        d.x = r->x;
        d.y = r->y;
        d.z = r->z;
        V90(0);
    } else {
        m_0c &= ~8;
    }
}

// FUNCTION 0x005245b0
bool Class_00524410::V8c(Rect_00524570 *r)
{
    if (m_0c & 8) {
        if (r) {
            r->x = m_40.x;
            r->y = m_40.y;
            r->z = m_40.z;
        }
        return true;
    }
    return false;
}

// FUNCTION 0x005245e0
bool Class_00524410::V90(int a) { return true; }

// FUNCTION 0x005245f0
void Class_00524410::V94(float f) { m_4c = f; }

// FUNCTION 0x00524600
float Class_00524410::V98() { return m_4c; }

// AT 0x005e1930 ??3@YAXPAX@Z
// FUNCTION 0x00524610
void Class_00524410::V10(char *p)
{
    delete m_3c;
    m_3c = p;
}

// FUNCTION 0x00524630
void Class_00524410::V14()
{
    if (m_0c & 2) {
        if (V74())
            V54();
        else
            delete this;
    }
}

// FUNCTION 0x00524660
void Class_00524410::V54()
{
    if ((m_0c & 4) == 0 || this != m_20) {
        Va8();
        Class_00524410 *old = m_20;
        m_0c |= 4;
        V5c();
        if (this != old) {
            V50();
            m_20 = 0;
            V14();
        }
        if (old) {
            if (old->m_04) {
                old->m_04->FUN_004ea4c0();
                return;
            }
            old->V50();
            V14();
        }
    }
}

// FUNCTION 0x005246d0
int Class_00524410::V18() { return m_58; }

// FUNCTION 0x005246e0
bool Class_00524410::Vac()
{
    m_0c |= 0x10;
    if (m_24)
        m_24->V74(this);
    return true;
}

// FUNCTION 0x00524700
bool Class_00524410::Vb0()
{
    m_28 = 10000;
    m_0c &= ~6;
    m_2c = 0;
    if (m_24)
        m_24->V6c(this);
    m_0c &= ~0x10;
    return true;
}

// FUNCTION 0x00524740
bool Class_00524410::V9c(int (*fn)(Class_00524410 *)) { m_5c = fn; return true; }

// FUNCTION 0x00524750
bool Class_00524410::Va0()
{
    bool r = false;
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    if (m_5c && Bit(m_0c, 5)) {
        m_0c &= ~0x20;
        r = m_5c(this) != 0;
    }
#else
    if (m_5c)
        r = m_5c(this) != 0;
#endif
    return r;
}

// FUNCTION 0x00524770
bool Class_00524410::Va4(int (*fn)(Class_00524410 *)) { m_60 = fn; return true; }

// FUNCTION 0x00524780
bool Class_00524410::Va8()
{
    bool r = false;
    if (m_60)
        r = m_60(this) != 0;
    return r;
}
#endif
