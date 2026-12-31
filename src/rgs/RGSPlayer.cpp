// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj499 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005abdb0 ?boundsCheck@?$RW_VBase@V?$vector@JV?$allocator@J@std@@@std@@V?$RWTValOrderedVector@J@@@@IBEXI@Z
// AT 0x00599630 ?_Construct@std@@YAXPAJABJ@Z
// AT 0x005abef0 ?_Ucopy@?$vector@JV?$allocator@J@std@@@std@@IAEPAJPBJ0PAJ@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
#include "common/version.h"
#if VERSION > 8
#include <vector>   // FITTED: in front of the other headers; the order of the functions hangs on it
#endif
#if VERSION > 7
#include <complex>  // FITTED: the order of the initializers
#endif
#include <iostream>
#if VERSION > 8
#include "rgs/RGSPlayer.h"
#endif
#include "common/angle.h"
#include "rw/tvordvec.h"
#include "rw/cstring.h"
#include <vector>
#include "cglib/CYString.h"

// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#if VERSION > 8
typedef std::ostream ostream;       // (one type in 2018: the copies of the inline constructors)
#else
class ostream;
#endif
#if VERSION > 8
typedef std::istream istream;       // (one type in 2018: the copies of the inline constructors)
#else
class istream;
#endif

// Writes the saved game's data to a stream (another object file).
class Class_004c0630 {
public:
#if VERSION > 7
    Class_004c0630(ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; m_0c = 0; }
#else
    Class_004c0630(ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; }
#endif
    ~Class_004c0630();
    int FUN_004c06d0(const char *s);
    int FUN_004c07a0(int v);
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

// Reads the saved game's data (another object file).
class Class_004c0d80 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Class_004c0d80(istream *p) { m_00 = p; m_04 = 0; m_08 = 0; v26_09 = 0; m_0c = 0; m_v1512_18 = -1; }
#else
    Class_004c0d80(istream *p) { m_00 = p; m_04 = 0; m_08 = 0; v26_09 = 0; }
#endif
#else
    Class_004c0d80(istream *p) { m_00 = p; m_04 = 0; m_08 = 0; }
#endif
    ~Class_004c0d80();
    char *FUN_004c0f50();
    int FUN_004c0e50(int *v);
    istream *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_0c;
    int m_v1512_18;
#endif
};
extern "C" int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
void __cdecl FUN_004d2ce0(char **p);

#if VERSION <= 8
// The vector of integers the class keeps: a Rogue Wave value vector (its index check is the header's own).
typedef RWTValOrderedVector<int> IntVec_005abdb0;

// A class not identified yet, named after its first known function (its vtable is 0x0061e008).
class RGSPlayer {
public:
    RGSPlayer();
    RGSPlayer(const RGSPlayer &o);
    RGSPlayer &FUN_005ab280(const RGSPlayer &o);
    virtual ~RGSPlayer();
    void FUN_005ab880(int v);
    void FUN_005ab890(int v);
    int FUN_005ab8a0();
    int FUN_005ab8b0();
    void FUN_005ab8c0(char v);
    char FUN_005ab8d0();
    CYName FUN_005ab4f0();
    int FUN_005ab6f0(int i);
    void FUN_005ab560(int v);
    void FUN_005ab740(int v);
    void FUN_005ab800(int v);
    bool FUN_005abd60(int v);
    int Count() { return m_10.entries(); }
#if VERSION <= 8
    int FUN_005abd00();
#endif
    void FUN_005abd20();
    friend ostream *FUN_005ab8e0(ostream *s, RGSPlayer *o);
    friend istream *FUN_005aba70(istream *s, RGSPlayer *o);
    void FUN_005ab510(CYName s);
#if VERSION >= V1_0_0_26
    const char &Get() const { return m_04; }
#endif
    char m_04;
    int m_08;
    int m_0c;
    IntVec_005abdb0 m_10;
    CYString m_20;
};
#endif


#if VERSION > 8
// The vector of integers the class keeps: a Rogue Wave value vector (its index check is the header's own).
typedef RWTValOrderedVector<int> IntVec_005abdb0;

// A class not identified yet, named after its first known function (its vtable is 0x0061e008).
class RGSPlayer {
public:
    RGSPlayer();
    RGSPlayer(const RGSPlayer &o);
    RGSPlayer &FUN_005ab280(const RGSPlayer &o);
    virtual ~RGSPlayer();
    void FUN_005ab880(int v);
    void FUN_005ab890(int v);
    int FUN_005ab8a0();
    int FUN_005ab8b0();
    void FUN_005ab8c0(char v);
    char FUN_005ab8d0();
    CYName FUN_005ab4f0();
    int FUN_005ab6f0(int i);
    void FUN_005ab560(int v);
    void FUN_005ab740(int v);
    void FUN_005ab800(int v);
    bool FUN_005abd60(int v);
    int Count() { return m_10.entries(); }
    void FUN_005abd20();
    friend std::ostream *FUN_005ab8e0(std::ostream *s, RGSPlayer *o);
    friend std::istream *FUN_005aba70(std::istream *s, RGSPlayer *o);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline          // (FITTED: no copy; the editor has no free place for one)
#endif
    const char &Get() const { return m_04; }
    char m_04;
    int m_08;
    int m_0c;
    IntVec_005abdb0 m_10;
    CYString m_20;
};
#endif

#if VERSION <= 8
// FUNCTION 0x005ab160
RGSPlayer::RGSPlayer() : m_04(0), m_08(0), m_0c(0), m_20("none")
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x005ab220
RGSPlayer::~RGSPlayer()
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x005ab280
RGSPlayer &RGSPlayer::FUN_005ab280(const RGSPlayer &o)
{
    if (this == &o)
        return *this;
    m_10 = o.m_10;
#if VERSION >= V1_0_0_26
    m_04 = o.Get();
#else
    m_04 = o.m_04;
#endif
    m_20 = o.m_20;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    return *this;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005ab430
RGSPlayer::RGSPlayer(const RGSPlayer &o) : m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c), m_10(o.m_10), m_20(o.m_20)
{
}
#endif

// FUNCTION 0x005ab4f0
#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005c7b20
#endif
CYName RGSPlayer::FUN_005ab4f0()
{
    return m_20;
}


#if VERSION <= 8
// FUNCTION 0x005ab510
void RGSPlayer::FUN_005ab510(CYName s)
{
    m_20 = s;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005ab560
void RGSPlayer::FUN_005ab560(int v)
{
#if VERSION > 8
    m_10.append(v);
#else
    m_10.insert(v);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x005ab6f0
int RGSPlayer::FUN_005ab6f0(int i)
{
    if (i >= 1 && (unsigned)i <= Count())
        return m_10[i];
    return m_10[0];
}
#endif

#if VERSION <= 8
// FUNCTION 0x005ab740
void RGSPlayer::FUN_005ab740(int v)
{
    bool done = false;
    unsigned i = 0;
    do {
        if (i >= m_10.entries())
            break;
        if (m_10[i] == v) {
            m_10.std().erase(m_10.std().begin() + i);
            done = true;
        }
        i++;
    } while (!done);
    for (i = 0; i < m_10.entries(); i++) {
        if (m_10[i] > v)
            m_10[i]--;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x005ab800
void RGSPlayer::FUN_005ab800(int v)
{
    for (unsigned i = 0; i < m_10.entries(); i++) {
        if (m_10[i] == v)
            m_10.std().erase(m_10.std().begin() + i);
    }
}
#endif

// FUNCTION 0x005ab880
void RGSPlayer::FUN_005ab880(int v)
{
    m_08 = v;
}

// FUNCTION 0x005ab890
void RGSPlayer::FUN_005ab890(int v)
{
    m_0c = v;
}

// FUNCTION 0x005ab8a0
int RGSPlayer::FUN_005ab8a0()
{
    return m_08;
}

// FUNCTION 0x005ab8b0
int RGSPlayer::FUN_005ab8b0()
{
    return m_0c;
}

// FUNCTION 0x005ab8c0
void RGSPlayer::FUN_005ab8c0(char v)
{
    m_04 = v;
}

// FUNCTION 0x005ab8d0
char RGSPlayer::FUN_005ab8d0()
{
    return m_04;
}

#if VERSION > 8
// FUNCTION 0x005ab160
RGSPlayer::RGSPlayer() : m_04(0), m_08(0), m_0c(0), m_20("No Name")
{
}

// FUNCTION 0x005ab220
RGSPlayer::~RGSPlayer()
{
}
#endif

#if VERSION > 8
// FUNCTION 0x005ab6f0
int RGSPlayer::FUN_005ab6f0(int i)
{
    if (i >= 1 && (unsigned)i <= Count())
        return ((const RGSPlayer *)this)->m_10[i];
    return ((const RGSPlayer *)this)->m_10[0];
}
#endif

#if VERSION > 8
// FUNCTION 0x005ab740
void RGSPlayer::FUN_005ab740(int v)
{
    bool done = false;
    unsigned i = 0;
    do {
        if (i >= m_10.entries())
            break;
        if (m_10[i] == v) {
            m_10.std().erase(m_10.begin() + i);
            done = true;
        }
        i++;
    } while (!done);
    for (i = 0; i < m_10.entries(); i++) {
        if (m_10[i] > v)
            m_10[i]--;
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x005ab800
void RGSPlayer::FUN_005ab800(int v)
{
    for (unsigned i = 0; i < m_10.entries(); i++) {
        if (m_10[i] == v)
            m_10.std().erase(m_10.begin() + i);
    }
}
#endif

// FUNCTION 0x005ab8e0
ostream *FUN_005ab8e0(ostream *s, RGSPlayer *o)
{
    Class_004c0630 w(s);
#if VERSION >= V1_0_0_26
    o->m_20.store(&w);
#else
    char buf[100];
    FUN_005e87cd(buf, "%s", (const char *)o->m_20);
    w.FUN_004c06d0(buf);
#endif
    if (o->m_04)
        w.FUN_004c07a0(1);
    else
        w.FUN_004c07a0(0);
    w.FUN_004c07a0(o->m_08);
    w.FUN_004c07a0(o->m_0c);
    int n = o->m_10.entries();
    w.FUN_004c07a0(n);
    for (int i = 0; i < n; i++)
        w.FUN_004c07a0(o->m_10[i]);
    return s;
}

#if VERSION > 8
// FUNCTION 0x005abd60
bool RGSPlayer::FUN_005abd60(int v)
{
    for (unsigned i = 0; i < m_10.entries(); i++) {
        if (v == m_10[i])
            return true;
    }
    return false;
}
#endif

#if VERSION > 8
// FUNCTION 0x005ab430
RGSPlayer::RGSPlayer(const RGSPlayer &o) : m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c), m_10(o.m_10), m_20(o.m_20)
{
}
#endif

#if VERSION > 8
// FUNCTION 0x005abd20
void RGSPlayer::FUN_005abd20()
{
    m_10.clear();
}
#endif

#if VERSION > 8
// FUNCTION 0x005ab280
RGSPlayer &RGSPlayer::FUN_005ab280(const RGSPlayer &o)
{
    if (this == &o)
        return *this;
    m_10 = o.m_10;
#if VERSION >= V1_0_0_26
    m_04 = o.Get();
#else
    m_04 = o.m_04;
#endif
    m_20 = o.m_20;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    return *this;
}
#endif

#if VERSION > 8
// FUNCTION 0x005ab560
void RGSPlayer::FUN_005ab560(int v)
{
#if VERSION > 8
    m_10.append(v);
#else
    m_10.insert(v);
#endif
}
#endif

// FUNCTION 0x005aba70
istream *FUN_005aba70(istream *s, RGSPlayer *o)
{
#if VERSION > 8
    if (0) ((RGSPlayerName_v1522 *)o)->FUN_005ab510(o->m_20);        // FITTED: the copy at 005497b0, which nothing calls
#endif
    Class_004c0d80 r(s);
#if VERSION >= V1_0_0_26
    o->m_20.restore(&r);
#else
    char *name = r.FUN_004c0f50();
    o->m_20 = name;
    FUN_004d2ce0(&name);
#endif
    int flag;
    r.FUN_004c0e50(&flag);
    if (flag == 1)
        o->m_04 = 1;
    else
        o->m_04 = 0;
    int a;
    r.FUN_004c0e50(&a);
    o->m_08 = a;
    int b;
    r.FUN_004c0e50(&b);
    o->m_0c = b;
    int n;
    int v;
    r.FUN_004c0e50(&n);
#if VERSION > 8
    o->m_10.std().erase(o->m_10.begin(), o->m_10.end());
#else
    o->m_10.std().erase(o->m_10.std().begin(), o->m_10.std().end());
#endif
    for (int i = 0; i < n; i++) {
        r.FUN_004c0e50(&v);
        o->FUN_005ab560(v);
    }
    return s;
}

#if VERSION > 8
// FUNCTION v1522 0x00549b20
#else
// FUNCTION 0x005abd00
#endif
#if VERSION <= 8
int RGSPlayer::FUN_005abd00()
{
    return m_10.entries();
}
#endif

#if VERSION <= 8
// FUNCTION 0x005abd20
void RGSPlayer::FUN_005abd20()
{
    m_10.clear();
}
#endif

#if VERSION <= 8
// FUNCTION 0x005abd60
bool RGSPlayer::FUN_005abd60(int v)
{
    for (unsigned i = 0; i < m_10.entries(); i++) {
        if (v == m_10[i])
            return true;
    }
    return false;
}
#endif
