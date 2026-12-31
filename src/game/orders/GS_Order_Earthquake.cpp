// CL_FLAGS: /O2 /GX /Ob2
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): up to 1.0.0.28 only the stream library's static
// objects; in the expansion the order that shakes the view.
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#if EXPANSION
#include <map>
#include "rw/tvmap.h"
#include "game/orders/expansionorders.h"
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x005548e0 ?Load@OrderEntry@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00554910 ?Save@OrderEntry@@UAEXPAVClass_004c0630@@@Z
// AT 0x00554950 ?Dump@OrderEntry@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00554970 ?Save4@OrderEntry@@UAEXPAVClass_0057c720@@@Z
// AT 0x005549b0 ?Print@OrderEntry@@UAEXPAVClass_005e5bcc@@@Z

// The random numbers (Random.cpp).
class Class_004c7710 {
public:
    int FUN_004c7710(int n);
};
Class_004c7710 *FUNC_004c77b0();

#if VERSION > 8
#if VERSION > 8
#define Place_v107_004a8a60 Point2                  // (one type in the program: its first constructor is 0042bd10)
#endif
#endif
struct Place_v107_004a8a60 {
    Place_v107_004a8a60() {}
    Place_v107_004a8a60(int a, int b) : x(a), y(b) {}
    int x, y;
};
// A view of the map.
#if VERSION > 8
#if VERSION > 8
#define View_00566320 Class_View_00431050                   // (its name in the other files)
#define At Pos
#endif
#endif
class View_00566320 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
#if VERSION > 8
    virtual void v23(Place_v107_004a8a60 at, int a, int b = 0);        // shows a place
#else
    virtual void v23(Place_v107_004a8a60 at, int a);        // shows a place
#endif
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(int follow);
    Place_v107_004a8a60 At() const { return Place_v107_004a8a60(m_34, m_38); }
#if VERSION > 8
    char m_04[0x40];
#else
    char m_04[0x30];
#endif
    int m_34, m_38;
};
class Views_00566320 {
public:
    View_00566320 *FUN_00566320(int id);
};
class World_006fa87c {
public:
#if VERSION > 8
    __declspec(dllimport) __forceinline Views_00566320 *Views() const { return m_1c; }       // (FITTED: no copy)
#else
    Views_00566320 *Views() const { return m_1c; }
#endif
    char m_00[0x1c];
    Views_00566320 *m_1c;
};
extern "C" World_006fa87c *g_006fa87c;

class GS_Order_Earthquake : public OrderEntry {
public:
    GS_Order_Earthquake();
#if VERSION > 8
#if VERSION > 8
    virtual ~GS_Order_Earthquake();
#else
    virtual ~GS_Order_Earthquake() {}
#endif
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0630 *s);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Unit *u, void *stack, int c);
#if VERSION <= 8
    // How far to shake: between the least and the most, to one side or the other.
    int Shake() const
    {
        int n = FUNC_004c77b0()->FUN_004c7710((m_3c - m_38) * 2) - (m_3c - m_38);
        if (n < 0)
            n -= m_38;
        else
            n += m_38;
        return n;
    }
#endif
#else
    virtual ~GS_Order_Earthquake() {}
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0630 *s);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Unit *u, void *stack, int c);
    // How far to shake: between the least and the most, to one side or the other.
    int Shake() const
    {
        int n = FUNC_004c77b0()->FUN_004c7710((m_3c - m_38) * 2) - (m_3c - m_38);
        if (n < 0)
            n -= m_38;
        else
            n += m_38;
        return n;
    }
#endif
#if VERSION > 8
    void SetInfo(int v) { m_34 = v; }               // (004dfa40 to 004dfa80)
    void SetLeast(int v) { m_38 = v; }
    void SetMost(int v) { m_3c = v; }
    void SetRadius(int v) { m_40 = v; }
    void SetCounter(int v) { m_44 = v; }
#endif
    int m_34;
    int m_38;                   // the least
    int m_3c;                   // and the most it shakes
    int m_40;
    int m_44;                   // how often it is called (-1: for ever)
};

// FUNCTION v107 0x004a8790
GS_Order_Earthquake::GS_Order_Earthquake()
{
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_40 = 0;
    m_44 = 0;
}
#if VERSION > 8

#if VERSION > 8
GS_Order_Earthquake::~GS_Order_Earthquake()
{
}
#endif
#endif

// FUNCTION v107 0x004a87f0
void GS_Order_Earthquake::Load(Class_004c0d80 *s)
{
    unsigned long version;
    s->FUN_004c0e50(&version);
    OrderEntry::Load(s);
    s->FUN_v26_004cdd00((unsigned int *)&m_34);
    s->FUN_004c0e50((unsigned long *)&m_38);
    s->FUN_004c0e50((unsigned long *)&m_3c);
    s->FUN_004c0e50((unsigned long *)&m_40);
    s->FUN_004c0e50((unsigned long *)&m_44);
    s->FUN_004c0d80();
}

// FUNCTION v107 0x004a8850
void GS_Order_Earthquake::Save(Class_004c0630 *s)
{
    s->FUN_004c07a0(1);
    OrderEntry::Save(s);
    s->FUN_v26_004cd470(m_34);
    s->FUN_004c07a0(m_38);
    s->FUN_004c07a0(m_3c);
    s->FUN_004c07a0(m_40);
    s->FUN_004c07a0(m_44);
    s->FUN_004c0630();
}

// FUNCTION v107 0x004a88b0
void GS_Order_Earthquake::Dump(Class_005e5bcc *os)
{
    OrderEntry::Dump(os);
#if VERSION > 8
#else
    os->FUN_005e5bcc("Order Follow Clone:\n");
#endif
#if VERSION > 8
    *(std::ostream *)os << "Order Follow Clone:\n";
    *(std::ostream *)os << "_info: " << (unsigned long)m_34 << "\n";
    *(std::ostream *)os << "_minShake: " << (long)m_38 << "\n";
    *(std::ostream *)os << "_maxShake: " << (long)m_3c << "\n";
    *(std::ostream *)os << "_radius: " << (long)m_40 << "\n";
    *(std::ostream *)os << "_counter: " << (long)m_44 << "\n";
#else
#if VERSION > 8
    os->FUN_005e5bcc("Order Follow Clone:\n");
#endif
    os->FUN_005e5bcc("_info: ").FUN_005e60a9(m_34).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_minShake: ").FUN_005e614d(m_38).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_maxShake: ").FUN_005e614d(m_3c).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_radius: ").FUN_005e614d(m_40).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_counter: ").FUN_005e614d(m_44).FUN_005e5bcc("\n");
#endif
}

// FUNCTION v107 0x004a8980
void GS_Order_Earthquake::Save4(Class_0057c720 *s)
{
#if VERSION > 7
    s->FUN_v1512_00512ca0(1);
    OrderEntry::Save4(s);
    s->FUN_v1512_00512ca0(m_34);
    s->FUN_v1512_00512ca0(m_38);
    s->FUN_v1512_00512ca0(m_3c);
    s->FUN_v1512_00512ca0(m_40);
    s->FUN_v1512_00512ca0(m_44);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderEntry::Save4(s);
    s->FUN_0057c7f0((unsigned long *)&m_34);
    s->FUN_0057c740(&m_38);
    s->FUN_0057c740(&m_3c);
    s->FUN_0057c740(&m_40);
    s->FUN_0057c740(&m_44);
#endif
}

// FUNCTION v107 0x004a89f0
void GS_Order_Earthquake::Print(Class_005e5bcc *os)
{
    OrderEntry::Print(os);
    FUN_004bb4c0(os, "\r\nOrder Earthquake");
    FUN_004bb4c0(os, "\r\n _info: %d", m_34);
    FUN_004bb4c0(os, "\r\n _minShake: %d", m_38);
    FUN_004bb4c0(os, "\r\n _maxShake:  %d", m_3c);
    FUN_004bb4c0(os, "\r\n _radius: %d", m_40);
    FUN_004bb4c0(os, "\r\n _counter: %d", m_44);
}

#if VERSION > 8
#if VERSION > 8
// (the program has no copy of Shake)
#define SHAKE(to) \
    { \
        int n = FUNC_004c77b0()->FUN_004c7710((m_3c - m_38) * 2) - (m_3c - m_38); \
        if (n < 0) \
            n -= m_38; \
        else \
            n += m_38; \
        to += n; \
    }
#else
#define SHAKE(to) to += Shake();
#endif
#endif

// FUNCTION v107 0x004a8a60
bool GS_Order_Earthquake::Update(Class_Unit *u, void *stack, int c)
{
    if (c == 0) {
#if VERSION > 8
#if VERSION > 7
        Views_00566320 *views = g_006fa87c->Views();
        for (unsigned i = 1; i <= 4; i++) {
            View_00566320 *view = views->FUN_00566320(i);
            if (view) {
                view->v29(0x656e6f6e);
#if VERSION > 8
                Place_v107_004a8a60 at = view->At();
#else
                Place_v107_004a8a60 at;
                at = view->At();
#endif
                SHAKE(at.x)
                SHAKE(at.y)
                view->v23(at, 0);
            }
        }
        View_00566320 *view = views->FUN_00566320(0);
#else
        View_00566320 *view = g_006fa87c->Views()->FUN_00566320(1);
        if (view) {
            view->v29(0x656e6f6e);
            Place_v107_004a8a60 at;
            at = view->At();
            SHAKE(at.x)
            SHAKE(at.y)
            view->v23(at, 0);
        }
        view = g_006fa87c->Views()->FUN_00566320(0);
#endif
        if (view) {
#if VERSION > 8
            Place_v107_004a8a60 at = view->At();
#else
            Place_v107_004a8a60 at;
            at = view->At();
#endif
            SHAKE(at.x)
            SHAKE(at.y)
            view->v23(at, 0);
        }
        if (m_44 != -1 && --m_44 <= 0) {
            FUN_00554af0(u, stack, this);
            return true;
        }
#if VERSION > 8
        m_08 = gG_006fa894;
#else
        int *stamp = &m_08;     // trick: a store through a pointer keeps the original's load/store order
        *stamp = gG_006fa894;
#endif
#if VERSION > 8
        m_0c = Wait_v1522();
#else
        m_0c = m_14;
#endif
    }
    return true;
}

// The handler's own part.
class Handler_v107_004a8bf0 {
public:
    bool FUN_v107_004a8bf0(Class_Unit *u, int time, int least, int most, int radius);
};

// FUNCTION v107 0x004a8bf0
bool Handler_v107_004a8bf0::FUN_v107_004a8bf0(Class_Unit *u, int time, int least, int most, int radius)
#else
#if VERSION > 7
        Views_00566320 *views = g_006fa87c->Views();
        for (unsigned i = 1; i <= 4; i++) {
            View_00566320 *view = views->FUN_00566320(i);
            if (view) {
                view->v29(0x656e6f6e);
#if VERSION > 8
                Place_v107_004a8a60 at = view->At();
#else
                Place_v107_004a8a60 at;
                at = view->At();
#endif
                at.x += Shake();
                at.y += Shake();
                view->v23(at, 0);
            }
        }
        View_00566320 *view = views->FUN_00566320(0);
#else
        View_00566320 *view = g_006fa87c->Views()->FUN_00566320(1);
        if (view) {
            view->v29(0x656e6f6e);
            Place_v107_004a8a60 at;
            at = view->At();
            at.x += Shake();
            at.y += Shake();
            view->v23(at, 0);
        }
        view = g_006fa87c->Views()->FUN_00566320(0);
#endif
        if (view) {
#if VERSION > 8
            Place_v107_004a8a60 at = view->At();
#else
            Place_v107_004a8a60 at;
            at = view->At();
#endif
            at.x += Shake();
            at.y += Shake();
            view->v23(at, 0);
        }
        if (m_44 != -1 && --m_44 <= 0) {
            FUN_00554af0(u, stack, this);
            return true;
        }
#if VERSION > 8
        m_08 = gG_006fa894;
#else
        int *stamp = &m_08;     // trick: a store through a pointer keeps the original's load/store order
        *stamp = gG_006fa894;
#endif
        m_0c = m_14;
    }
    return true;
}

// The handler's own part.
class Handler_v107_004a8bf0 {
public:
    bool FUN_v107_004a8bf0(Class_Unit *u, int time, int least, int most, int radius);
};

// FUNCTION v107 0x004a8bf0
bool Handler_v107_004a8bf0::FUN_v107_004a8bf0(Class_Unit *u, int time, int least, int most, int radius)
#endif
{
    bool made = false;
    if (u) {
        GS_Order_Earthquake *o = (GS_Order_Earthquake *)u->V98(0x4008);
#if VERSION > 8
        o->m_10 = 0x4008;
        o->m_18 |= 2;
        o->m_14 = 50;
#else
        int &type = o->m_10;
        type = 0x4008;
        o->m_18 |= 2;
        unsigned int &wait = o->m_14;
        wait = 50;
#endif
#if VERSION > 8
        o->SetLeast(least);
        o->SetMost(most);
        o->SetInfo(0);
        o->SetRadius(radius);
        o->SetCounter(time > 0 ? (unsigned)time / o->Wait_v1522() : time);
#else
        o->m_38 = least;
        o->m_3c = most;
        o->m_34 = 0;
        o->m_40 = radius;
        o->m_44 = time > 0 ? time / o->m_14 : time;
#endif
        u->V99(1, o);
        made = true;
    }
    return made;
}
#if VERSION > 8
#if VERSION > 8
// FUNCTION v1522 0x004dfce0
inline unsigned int OrderEntry::Wait_v1522() const
{
    return m_14;
}
#endif
#endif
#endif
