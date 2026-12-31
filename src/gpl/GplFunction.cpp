// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj536 of the link (config/1.0.0.4/sources.tsv).
// AT v1512 0x00623210 ??_GGplFunction@@UAEPAXI@Z
// AT 0x005e1c27 ??1Init@ios_base@std@@QAE@XZ
// AT 0x005e2e84 ??1_Winit@std@@QAE@XZ
// AT 0x006ffaec __Wios_init
// AT 0x0070193e ??_B?1???id@?$ctype@G@std@@$D@@9@51
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005cafb0 ??1GplFunction@@UAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x005c7510 ??0GplException@@QAA@PBDZZ
// AT 0x005cf540 ??0List_005cf540@@QAE@XZ
// AT 0x005cf770 ??1List_005cf540@@QAE@XZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@
// AT 0x005cfb10 ?FUN_005cfb10@List_005cf540@@QAEXXZ
// AT v26 0x005f1760 ??0List_005cf540@@QAE@ABV?$vector@PAPAVGplType@@V?$allocator@PAPAVGplType@@@std@@@std@@_N@Z
#include <iostream>
#include "common/angle.h"
#include <stddef.h>
#include <stdio.h>
#include <list>
#include <vector>
#include <utility>
#include "rw/cstring.h"
#include "rw/tvdlist.h"
#include "rw/tvordvec.h"
#if VERSION > 8
class GplType;
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
#endif
#include "cglib/CYString.h"
#include "gpl/GplFunction.h"
#if VERSION > 8
template <class L> class ListAt_v1522 : public L {       // (as src/gpl/GplDispatcherHandle.cpp, 529, has it: one name for the list's Clear)
public:
    void Clear();
};
template <> inline void ListAt_v1522<List_005cf540>::Clear()      // (written out for this list: ready at once, FUN_005d2ec0 does not wait)
{
    m_00.FUN_005d12a0();
    FUN_005d0010(0);
    m_14.FUN_005d1a40(m_00);
}
#endif
// AT 0x005e87cd _sprintf
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z

#if VERSION < V1_0_0_26
char g_00651124[13] = {
#include "00651124.h"
};
char g_00651134[13] = {
#include "00651134.h"
};
char g_00651144[13] = {
#include "00651144.h"
};
unsigned char g_006ffae0;
#endif
#if VERSION > 8                 // the texts are made with the functions that know the buffer's size
#include <stdio.h>
#include <stdarg.h>
#define sprintf(to, ...) sprintf_s(to, sizeof to, __VA_ARGS__)
#define vsprintf(to, format, values) vsprintf_s(to, sizeof to, format, values)
#endif
#if VERSION > 8
int g_006ffaf0 = 0;         // (only src/gpl/GplScheduler.cpp uses it; its place is right in front of the next one; the starting values keep the two in this order)
int g_006ffae4 = 0;
#else
int g_006ffae4;
#endif

#if VERSION > 7
#define KIND(n) SetKind(n)
#else
#define KIND(n) m_04 = n
#endif

#if VERSION <= 8
// FUNCTION 0x005d2760
GplFunction::GplFunction() : m_0c(0), m_44(0)
{
#if VERSION >= V1_0_0_26
    // the type is looked up once, ahead of time
    m_08 = g_v26_006c7a3c;
#else
    {
        CYString name(g_00651124);
        m_08 = FUN_005c29d0()->m_08->FUN_005cb2f0(name);
    }
#endif
    KIND(8);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005d2810
GplFunction::GplFunction(const CYString &name) : m_0c(0), m_44(0)
{
#if VERSION > 8
    Class_005c24d0 *ai;
#endif
#if VERSION > 7
    m_08 = Find(name);
#else
    m_08 = FUN_005c29d0()->m_08->FUN_005cb2f0(name);
#endif
    KIND(8);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005d2890
GplFunction::GplFunction(const GplFunction &o) : m_0c(0), m_44(0)
{
    m_08 = o.m_08;
    KIND(8);
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// The function called with the values of args, which are not copied.
// FUNCTION v26 0x005f4be0
GplFunction::GplFunction(GplFunction *function, GplValues *args) : m_0c(0), m_10(*args, true), m_44(0)
{
    m_08 = function->m_08;
    KIND(8);
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x005d2900
void GplFunction::v1(void *ctx, int op)
{
    GplFrame_005c8040 *f = (GplFrame_005c8040 *)ctx;
    switch (op) {
    case 0:
        {
            GplFunction *o = (*f->m_18)->v20();
            Class_005d1de0 *f2 = o->m_08;
            if (FUN_005d2cf0())
                m_0c = f2;
            else
                m_08 = f2;
        }
        return;
    case 9:
        {
#if VERSION > 8
            GplType *r = *f->m_10;
            GplType *a = *f->m_18;
            *r->v10() = v5(a);
#else
            GplType *a = *f->m_18;
            GplType *r = *f->m_10;
            bool b = v5(a);
            *r->v10() = b;
#endif
        }
        return;
    case 10:
        {
#if VERSION > 8
            GplType *r = *f->m_10;
            GplType *a = *f->m_18;
            bool b = !v5(a);
            *r->v10() = b;
#else
            GplType *a = *f->m_18;
            GplType *r = *f->m_10;
            bool b = v5(a);
            *r->v10() = !b;
#endif
        }
        return;
    default:
        throw GplException("Unsupported operation attempted on FUNCTION type");
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x005d29d0
GplType *GplFunction::v6(GplType *o)
{
    GplFunction *a = o->v20();
#if VERSION >= V1_0_0_26
    // while it is waiting its turn the new one only replaces the next one
    Class_005d1de0 *t = a->m_08;
#if VERSION > 8
    if (*(int *)((char *)this + 0x4c) & 0xffffff7f)
#else
    if (*(int *)((char *)this + 0x3c) & 0xffffff7f)
#endif
        goto busy;
    if (m_44 == 1) {
busy:
        m_0c = t;
    } else {
        m_08 = t;
    }
#else
    m_08 = a->m_08;
    m_0c = a->m_0c;
    m_44 = 0;
#endif
    return this;
}
#endif

// FUNCTION 0x005d2a00
bool GplFunction::v5(GplType *o)
{
    GplFunction *a = o->v20();
    Class_005d1de0 *p = m_44 != 0 || m_0c == 0 ? m_08 : m_0c;
#if VERSION > 8
    return p == a->m_08 ? true : false;
#else
    return p == a->m_08;
#endif
}

// FUNCTION 0x005d2a30
CYString GplFunction::v2()
{
    return CYString("function");
}

#if VERSION <= 8
// FUNCTION 0x005d2a60
CYString GplFunction::v3()
{
#if VERSION > 8
    char text[512];
    char other[256];
#else
    char text[128];
    char other[64];
#endif
    if (m_0c)
#if VERSION >= V1_0_0_26
        sprintf(other, "(r=$%s)", m_0c->m_00.data());
#else
        sprintf(other, "(replacement=$%s())", m_0c->m_00.data());
#endif
    else
#if VERSION > 8
        other[0] = 0;
#else
        sprintf(other, "");
#endif
    if (FUN_005d2cf0()) {
        if (m_34.Kind()) {
#if VERSION > 8
            const char *suspended = m_34.Suspended() > 0 ? "(s)" : "";
#else
            const char *suspended = m_34.Pause();
#endif
#if VERSION > 8
            const char *when = m_34.Kind() == 1 ? "once @" : "@";
#else
            const char *when = m_34.How();
#endif
            const char *name;
#if VERSION >= V1_0_0_26
#if VERSION > 8
            name = (FUN_005d2e20() ? "NullFunction" : m_08->m_00.data()), sprintf(text, "$%s(%s), run %s%dms %s %s", name, m_10.FUN_005d0970().data(), when, m_34.Time(), suspended, other);
#else
            name = Name(), sprintf(text, "$%s(%s), run %s%dms %s %s", name, m_10.FUN_005d0970().data(), when, m_34.Time(), suspended, other);
#endif
#else
            name = Name(), sprintf(text, "$%s( %s ), run %s %dms%s%s", name, m_10.FUN_005d0970().data(), when, m_34.Time(), suspended, other);
#endif
        } else {
#if VERSION > 8
            sprintf(text, "$%s()", (FUN_005d2e20() ? "NullFunction" : m_08->m_00.data()));
#else
            sprintf(text, "$%s()", Name());
#endif
        }
    } else {
#if VERSION >= V1_0_0_26
#if VERSION > 8
        const char *name = FUN_005d2e20() ? "NullFunction" : m_08->m_00.data();
#else
        const char *name = Name();
#endif
        sprintf(text, "$%s( %s )", name, m_10.FUN_005d0970().data());
#else
        sprintf(text, "$%s()", Name());
#endif
    }
    return CYString(text);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005d2cf0
int GplFunction::FUN_005d2cf0()
{
    if ((m_34.m_08 & ~0x80) == 0 && m_44 != 1)
        return 0;
    return 1;
}
#endif

#if VERSION > 8
void FUN_v1522_005692c0(GplFunction *f);
#if BUILD_OF_9 == 1
extern std::vector<GplFunction> g_v1522_007e2688;         // for the texts of errors
extern std::vector<GplFunction *> g_v1522_007e26c0;      // the functions that run, innermost last
inline int Depth_v1522_0040e240() { return g_v1522_007e26c0.size(); }
inline void Pop_v1522_00429700()
{
    if (g_v1522_007e2688.size() > 0)
        g_v1522_007e2688.pop_back();
    if (g_v1522_007e26c0.size() > 0)
        g_v1522_007e26c0.pop_back();
}
#else
void Pop_v1522_00429700();
#endif
#endif
#if VERSION <= 8
// FUNCTION 0x005d2d10
void GplFunction::FUN_005d2d10()
{
#if VERSION > 8
    FUN_v1522_005692c0(this);
#endif
    if (m_0c) {
        m_08 = m_0c;
        m_0c = 0;
    }
    m_08->FUN_005d1de0(&m_10);
    if (m_0c) {
        m_08 = m_0c;
        m_0c = 0;
    }
#if VERSION > 8
    Pop_v1522_00429700();
#endif
}
#endif

#if VERSION > 7
#if VERSION > 8
void Trace_005c7260(const char *fmt, ...);

// The scripts that are running, the first call first (names made up).
typedef std::vector<GplFunction>::iterator Call_v1522;
Call_v1522 FUN_v1522_0040f5a0();
Call_v1522 FUN_v1522_0040f5d0();
#if BUILD_OF_9 == 1
#else
int Depth_v1522_0040e240();
#endif
extern int g_v1522_007e2674;    // the line that runs
#else
// FUNCTION 0x005d2d50
bool GplFunction::FUN_005d2d50(unsigned now, int *late)
{
    bool ran = false;
    if (!IsNull() && m_34.Active()) {
        Settle();
        if (m_34.Due(now)) {
            m_44 = 1;
            if (m_34.Once())
                m_34.Stop();
            int by = 0;
            if (m_34.m_04 != 0)
                by = -m_34.Left(now);
            if (late)
                *late = by;
            if (g_006ffae4 <= (unsigned)by)
                g_006ffae4 = by;
            m_08->FUN_005d1de0(&m_10);
            m_34.m_04 = now;
            m_44 = 0;
            ran = true;
        }
        Settle();
    }
    return ran;
}
#endif

#if VERSION <= 8
// Whether the function is due, and how late it is.
// FUNCTION v1512 0x006392f0
bool GplFunction::FUN_v1512_006392f0(unsigned now, int *late)
{
#if VERSION > 8
    if (!IsNull() && ((m_34.m_08 & ~0x80) != 0)) {
#else
    if (!IsNull() && m_34.Active()) {
#endif
#if VERSION > 8
        if (m_0c) { m_08 = m_0c; m_0c = 0; }
#else
        Settle();
#endif
#if VERSION > 8
        Schedule_005d2760 &o_2 = m_34;
        if ((o_2.m_08 != 0 && !o_2.Suspended() && now - o_2.m_04 >= o_2.m_00)) {
#else
        if (m_34.Due(now)) {
#endif
            if (late)
                *late = -m_34.Left(now);
            return true;
        }
    }
    return false;
}
#endif
#else
// FUNCTION 0x005d2d50
void GplFunction::FUN_005d2d50(unsigned now)
{
    if (!IsNull() && m_34.Active()) {
        Settle();
        if (m_34.Due(now)) {
            m_44 = 1;
            if (m_34.Once())
                m_34.Stop();
            if (g_006ffae4 <= -m_34.Left(now))
                g_006ffae4 = -m_34.Left(now);
            m_08->FUN_005d1de0(&m_10);
            m_34.m_04 = now;
            m_44 = 0;
        }
        Settle();
    }
}
#endif

// FUNCTION 0x005d2e20
bool GplFunction::FUN_005d2e20()
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    return gEY_006ffae8 == m_08 || m_08 == 0;
#else
    return IsNull();
#endif
#else
    if (!(g_006ffae0 & 1)) {
        g_006ffae0 |= 1;
        CYString name("NullFunction");
        gEY_006ffae8 = FUN_005c29d0()->m_08->FUN_005cb2f0(name);
    }
    return gEY_006ffae8 == m_08 || m_08 == 0;
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x00592100
const CYString &GplFunction::FUN_v1522_00592100()
{
    Class_005d1de0 *f = m_0c ? m_0c : m_08;
    if (f)
        return f->FUN_v1522_0058fe60();
    return FUN_v1522_0063bfa0();
}

// FUNCTION v1522 0x00592120
Schedule_005d2760::Schedule_005d2760(unsigned now) : m_00(0), m_04(now), m_08(0), m_0c(0)
{
}

// FUNCTION v1522 0x00592140
bool Schedule_005d2760::FUN_v1522_00592140(unsigned now)
{
    if (m_08 != 0 && !(m_08 & 0x80) && now - m_04 >= m_00)
        return true;
    return false;
}

inline void GplFunction::SetKind(int kind)
{
    m_04 = kind;
}

inline unsigned Schedule_005d2760::Time()
{
    return m_00;
}

// FUNCTION v1522 0x00592180
unsigned Schedule_005d2760::FUN_v1522_00592180()
{
    return m_04;
}

// FUNCTION v1522 0x00592190
bool Schedule_005d2760::FUN_v1522_00592190()
{
    return (int)(m_08 & 0x80) > 0 ? true : false;
}

// FUNCTION v1522 0x005921a0
void Schedule_005d2760::FUN_v1522_005921a0(unsigned kind)
{
    m_08 = kind;
}

// FUNCTION 0x005d2cf0
int GplFunction::FUN_005d2cf0()
{
    if ((m_34.m_08 & ~0x80) == 0 && m_44 != 1)
        return 0;
    return 1;
}

// Whether the function is due, and how late it is.
// FUNCTION v1512 0x006392f0
bool GplFunction::FUN_v1512_006392f0(unsigned now, int *late)
{
#if VERSION > 8
    if (!IsNull() && ((m_34.m_08 & ~0x80) != 0)) {
#else
    if (!IsNull() && m_34.Active()) {
#endif
#if VERSION > 8
        if (m_0c) { m_08 = m_0c; m_0c = 0; }
#else
        Settle();
#endif
#if VERSION > 8
        Schedule_005d2760 &o_2 = m_34;
        if ((o_2.m_08 != 0 && !(o_2.m_08 & 0x80) && now - o_2.m_04 >= o_2.m_00)) {
#else
        if (m_34.Due(now)) {
#endif
            if (late)
                { Schedule_005d2760 *p_ = &m_34; int n_; if (p_->m_04 <= now) n_ = p_->m_00 - (now - p_->m_04); else n_ = p_->m_04 - now + p_->m_00; *late = -n_; }
            return true;
        }
    }
    return false;
}

#endif
// FUNCTION 0x005d2ec0
// FUNCTION v1512 0x00639380
void GplFunction::FUN_005d2ec0()
{
#if VERSION > 8
    Class_005c24d0 *ai;
#endif
#if VERSION >= V1_0_0_26
    m_08 = g_v26_006c7a3c;
    m_0c = 0;
#if VERSION > 8
    ((ListAt_v1522<List_005cf540> *)&m_10)->Clear();
#else
    m_10.FUN_005cfb10();
#endif
#if VERSION > 8
    m_34.m_08 = 0;
#else
    m_34.Stop();
#endif
    m_44 = 0;
#else
    CYString name(g_00651134);
    if (FUN_005c70a0(1)) {
#if VERSION > 8
        mR_006ffba8.append(Pair_006ffba8(name, this));
#else
        mR_006ffba8.insert(Pair_006ffba8(name, this));
#endif
    } else if (Exists(name)) {
        m_08 = Find(name);
        m_0c = 0;
    } else {
        SetFlag(0x20);
        FUN_005c7260("Error: Function $%s() not found", name.data());
    }
#endif
}

#if VERSION > 8
// (under the name that src/game/debug/GplDebugView_LineDebugger.cpp has for it: one name, one place)
enum Key_v1522_00426410 { Key_v1522_00426410_0 };
template <class T> struct AskLess_v1522 { static int Line(); };
template <> inline int AskLess_v1522<Key_v1522_00426410>::Line() { return g_v1522_007e2674; }
#endif

#if VERSION <= 8
// FUNCTION 0x005d2fb0
void GplFunction::FUN_005d2fb0(const CYString &name)
{
#if VERSION > 8
    Class_005c24d0 *ai;
#endif
    if (FUN_005c70a0(1)) {
#if VERSION > 8
        mR_006ffba8.append(Pair_006ffba8(name, this));
#else
        mR_006ffba8.insert(Pair_006ffba8(name, this));
#endif
    } else if (Exists(name)) {
        m_08 = Find(name);
        m_0c = 0;
    } else {
        SetFlag(0x20);
        FUN_005c7260("Error: Function $%s() not found", name.data());
    }
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x006394c0
int GplFunction::v1512_20(Arg_0057c800 *a)
{
    m_10.FUN_v1512_00636df0(a);
    m_34.FUN_v1512_00644940(a);
    a->FUN_v1512_004eef00(*(bool *)&m_44);
    CYString name;
    bool there = m_08 != 0;
    a->FUN_v1512_004eef00(there);
    if (m_08) {
        CYString text(m_08->m_00);
        text.FUN_v1512_004e6730(a);
    }
    there = m_0c != 0;
    a->FUN_v1512_004eef00(there);
    if (m_0c) {
        name = m_0c->m_00;
        name.FUN_v1512_004e6730(a);
    }
    return a->FUN_004c0630();
}

// FUNCTION 0x005d30b0
int GplFunction::v8(Arg_0057c800 *a)
{
#if VERSION > 8
    Class_005c24d0 *ai;
#endif
    m_10.FUN_005d0990(a);
    m_34.FUN_005e0680(a);
    a->FUN_v1512_004ef9d0((bool *)&m_44);
    CYString name;
    bool there;
    m_0c = 0;
    m_08 = 0;
    a->FUN_v1512_004ef9d0(&there);
    if (there) {
        name.FUN_v1512_004e6e30(a);
        m_08 = Find(name);
    }
    a->FUN_v1512_004ef9d0(&there);
    if (there) {
        name.FUN_v1512_004e6e30(a);
        m_0c = Find(name);
    }
    return a->FUN_004c0d80();
}
#else
// FUNCTION 0x005d30b0
void GplFunction::v8(Arg_0057c800 *a)
{
    m_10.FUN_005d0990(a);
    m_34.FUN_005e0680(a);
    a->FUN_0057c780((bool *)&m_44);
    CYString name;
    if (a->FUN_0057c870() == 0) {
        bool there = m_08 != 0;
        a->FUN_0057c780(&there);
        if (m_08) {
            CYString text(m_08->m_00);
            a->FUN_0057c800(&text);
        }
        there = m_0c != 0;
        a->FUN_0057c780(&there);
        if (m_0c) {
            name = m_0c->m_00;
            a->FUN_0057c800(&name);
        }
    } else {
        bool there;
        m_0c = 0;
        m_08 = 0;
        a->FUN_0057c780(&there);
        if (there) {
            a->FUN_0057c800(&name);
            m_08 = FUN_005c29d0()->m_08->FUN_005cb2f0(name);
        }
        a->FUN_0057c780(&there);
        if (there) {
            a->FUN_0057c800(&name);
            m_0c = FUN_005c29d0()->m_08->FUN_005cb2f0(name);
        }
    }
}
#endif

// FUNCTION 0x005d3220
void GplFunction::v7(const CYString &name)
{
#if VERSION > 8
    Class_005c24d0 *ai;
#endif
#if VERSION > 8
    m_08 = Find(name);
#else
    m_08 = FUN_005c29d0()->m_08->FUN_005cb2f0(name);
#endif
#if VERSION >= V1_0_0_26
    if (m_08 == 0)
        m_08 = g_v26_006c7a3c;
#else
    if (m_08 == 0) {
        CYString nul(g_00651144);
        m_08 = FUN_005c29d0()->m_08->FUN_005cb2f0(nul);
    }
#endif
}

#if VERSION > 8
// FUNCTION 0x005d2900
void GplFunction::v1(void *ctx, int op)
{
    GplFrame_005c8040 *f = (GplFrame_005c8040 *)ctx;
    switch (op) {
    case 0:
        {
            GplFunction *o = (*f->m_18)->v20();
            Class_005d1de0 *f2 = o->m_08;
            if (FUN_005d2cf0())
                m_0c = f2;
            else
                m_08 = f2;
        }
        return;
    case 9:
        {
            GplType *r = *f->m_10;
            GplType *a = *f->m_18;
            *r->v10() = v5(a);
        }
        return;
    case 10:
        {
            GplType *r = *f->m_10;
            GplType *a = *f->m_18;
            bool b = !v5(a);
            *r->v10() = b;
        }
        return;
    default:
        throw GplException("Unsupported operation attempted on FUNCTION type");
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x005d29d0
GplType *GplFunction::v6(GplType *o)
{
    GplFunction *a = o->v20();
    // while it is waiting its turn the new one only replaces the next one
    Class_005d1de0 *t = a->m_08;
    if (*(int *)((char *)this + 0x4c) & 0xffffff7f)
        goto busy;
    if (m_44 == 1) {
busy:
        m_0c = t;
    } else {
        m_08 = t;
    }
    return this;
}
#endif

#if VERSION > 8
// FUNCTION 0x005d2a60
CYString GplFunction::v3()
{
    char text[512];
    char other[256];
    if (m_0c)
        sprintf(other, "(r=$%s)", m_0c->m_00.data());
    else
        other[0] = 0;
    if (FUN_005d2cf0()) {
        if (m_34.Kind()) {
            const char *suspended = (int)(m_34.m_08 & 0x80) > 0 ? "(s)" : "";
            const char *when = m_34.Kind() == 1 ? "once @" : "@";
            const char *name;
            name = (FUN_005d2e20() ? "NullFunction" : m_08->m_00.data()), sprintf(text, "$%s(%s), run %s%dms %s %s", name, m_10.FUN_005d0970().data(), when, m_34.Time(), suspended, other);
        } else {
            sprintf(text, "$%s()", (FUN_005d2e20() ? "NullFunction" : m_08->m_00.data()));
        }
    } else {
        const char *name = FUN_005d2e20() ? "NullFunction" : m_08->m_00.data();
        sprintf(text, "$%s( %s )", name, m_10.FUN_005d0970().data());
    }
    return CYString(text);
}
#endif

#if VERSION > 8
// FUNCTION 0x005d2fb0
void GplFunction::FUN_005d2fb0(const CYString &name)
{
    Class_005c24d0 *ai;
    if (FUN_005c70a0(1)) {
        mR_006ffba8.append(Pair_006ffba8(name, this));
    } else if (Exists(name)) {
        m_08 = Find(name);
        m_0c = 0;
    } else {
        SetFlag(0x20);
        FUN_005c7260("Error: Function $%s() not found", name.data());
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x005d2760
GplFunction::GplFunction() : m_0c(0)
{
    { Schedule_005d2760 &o_ = m_34; o_.m_00 = 0; o_.m_04 = 0; o_.m_08 = 0; o_.m_0c = 0; }
    m_44 = 0;
    // the type is looked up once, ahead of time
    m_08 = g_v26_006c7a3c;
    KIND(8);
}
#endif

#if VERSION > 8
// FUNCTION 0x005d2810
GplFunction::GplFunction(const CYString &name) : m_0c(0)
{
    { Schedule_005d2760 &o_ = m_34; o_.m_00 = 0; o_.m_04 = 0; o_.m_08 = 0; o_.m_0c = 0; }
    m_44 = 0;
    Class_005c24d0 *ai;
    m_08 = Find(name);
    KIND(8);
}
#endif

#if VERSION > 8
// FUNCTION 0x005d2890
GplFunction::GplFunction(const GplFunction &o) : m_0c(0)
{
    { Schedule_005d2760 &o_ = m_34; o_.m_00 = 0; o_.m_04 = 0; o_.m_08 = 0; o_.m_0c = 0; }
    m_44 = 0;
    m_08 = o.m_08;
    KIND(8);
}
#endif

#if VERSION > 8
// The function called with the values of args, which are not copied.
// FUNCTION v26 0x005f4be0
GplFunction::GplFunction(GplFunction *function, GplValues *args) : m_0c(0), m_10(*args, true)
{
    { Schedule_005d2760 &o_ = m_34; o_.m_00 = 0; o_.m_04 = 0; o_.m_08 = 0; o_.m_0c = 0; }
    m_44 = 0;
    m_08 = function->m_08;
    KIND(8);
}
#endif

#if VERSION > 8
// FUNCTION 0x005d2d10
void GplFunction::FUN_005d2d10()
{
#if BUILD_OF_9 == 1
#else
    if (0) FUN_005d2fb0(*(CYString *)0);     // FITTED: it waits for that function
#endif
    FUN_v1522_005692c0(this);
    if (m_0c) {
        m_08 = m_0c;
        m_0c = 0;
    }
    m_08->FUN_005d1de0(&m_10);
    if (m_0c) {
        m_08 = m_0c;
        m_0c = 0;
    }
    Pop_v1522_00429700();
}
#endif

#if VERSION > 8
// FUNCTION 0x005d2d50
bool GplFunction::FUN_005d2d50(unsigned now, int *late)
{
#if BUILD_OF_9 == 1
#else
    if (0) FUN_005d2fb0(*(CYString *)0);     // FITTED: it waits for that function
#endif
    bool ran = false;
    try {
        if (!IsNull() && ((m_34.m_08 & ~0x80) != 0)) {
            FUN_v1522_005692c0(this);
            if (m_0c) { m_08 = m_0c; m_0c = 0; }
            Schedule_005d2760 &o_1 = m_34;
            if ((o_1.m_08 != 0 && !(o_1.m_08 & 0x80) && now - o_1.m_04 >= o_1.m_00)) {
                m_44 = 1;
                if (((m_34.m_08 & ~0x80) == 1))
                    m_34.m_08 = 0;
                int by = 0;
                if (m_34.m_04 != 0)
                    { Schedule_005d2760 *p_ = &m_34; if (p_->m_04 <= now) by = p_->m_00 - (now - p_->m_04); else by = p_->m_04 - now + p_->m_00; by = -by; }
                if (late)
                    *late = by;
                if (g_006ffae4 <= (unsigned)by)
                    g_006ffae4 = by;
                m_08->FUN_005d1de0(&m_10);
                m_34.m_04 = now;
                m_44 = 0;
                ran = true;
            }
            if (m_0c) { m_08 = m_0c; m_0c = 0; }
            Pop_v1522_00429700();
        }
    } catch (GplException &e) {
        char line[0x200];
        CYString text;
        text += "Script error:\n Call Sequence was:";
        Call_v1522 it = FUN_v1522_0040f5a0();
        int depth = 0;
        for (; it != FUN_v1522_0040f5d0(); it++, depth++) {
            text += "\r\n";
            for (int i = depth; i != 0;) {
                i--;
                text += "    ";
            }
            text += (*it).v3();
        }
        sprintf_s(line, sizeof(line), " - line %d : %s", AskLess_v1522<Key_v1522_00426410>::Line(), e.FUN_005c7860().FUN_005c83e0());
        text += line;
        Trace_005c7260("%s", text.data());
        while (Depth_v1522_0040e240() > 0)
            Pop_v1522_00429700();
    }
    return ran;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
// AT v1522 0x00594360 ?f@Q_v1522@@QAEABVCYString@@XZ
struct Q_v1522 { const CYString &f(); };
const CYString &FUN_v1522_0063bfa0();
#endif
