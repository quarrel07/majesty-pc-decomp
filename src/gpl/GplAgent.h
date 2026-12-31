// The script registry of src/gpl/GplAgent.cpp, read in the precompiled part.
#ifndef OBJ_005C6070_H
#define OBJ_005C6070_H
#include "common/version.h"

// The goods database object the entries look themselves up in (another object file).
struct Obj_00540ce0 {
#if VERSION > 8
    char m_00[0x7c];
    int m_6c;
#else
    char m_00[0x6c];
    int m_6c;
#endif
};

class Class_00540ce0 {
public:
    Obj_00540ce0 *FUN_00540ce0(int id);
};

class Class_006fa87c {
public:
    char m_00[0x10];
    Class_00540ce0 *m_10;
};
extern Class_006fa87c *gE_006fa87c;

#if VERSION > 8
class GplException {
public:
    GplException(int code, const CYString &what, const char *msg, ...);
    GplException(const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};
#endif

// A named entry of the script registry: its id, a cached lookup result and its name.
class Entry_005c5230 {
public:
    virtual ~Entry_005c5230();
    int FUN_005c56d0();
    int FUN_005c5720();
    void FUN_005c5700(int v);
    int FUN_005c5710();
    void FUN_005c5740(const CYString &s);
    CYString FUN_005c5750();
    void FUN_005c5770(int v);
    int FUN_005c5780();
#if VERSION > 8
    char m_04[0x1c];
#else
    char m_04[0xc];
#endif
    int m_10;
    CYString m_14;
    int m_18;
    int m_1c;
};

class Entry_005c5230;
CYString FUN_00532cda(const CYString &a, const CYString &b);
extern "C" void __cdecl FUN_005c7230(const char *s, ...);

// A clock that can be stopped: when it started, and the time kept while it stood still.
struct Clock_005c5fa0 {
    int Started() { return m_00; }
    int Since(int now) { return now - m_00; }
    int Kept() { return m_0c; }
    void AddTime(int v) { m_04 += v; }
    void SetKept(int v) { m_0c = v; }
    void SetTime(int v) { m_04 = v; }
    void SetRunning() { m_08 &= ~0x80; }
    void SetStopped() { m_08 |= 0x80; }
    void AddKept(int v) { m_0c += v; }
    int Time() { return m_04; }
#if VERSION > 8
    // FUNCTION v1522 0x00574ae0
    void Pause(bool on, int now)        // stops it, or lets it go on
    {
        if (on) {
            SetKept(m_04 < now ? m_00 - (now - m_04) : m_04 - now + m_00);
            m_08 |= 0x80;
        } else {
            m_04 = m_0c - m_00 + now;
            m_08 &= ~0x80;
            m_0c = 0;
        }
    }
#endif
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

class Ctl_005d2d10 {
public:
    void FUN_005d2d10();
#if VERSION > 8
    char m_00[0x44];
    Clock_005c5fa0 m_44;
#else
    char m_00[0x34];
    Clock_005c5fa0 m_34;
#endif
};

#if VERSION > 7
#include "gpl/gplarchive_v1512.h"
#endif
// The archive the game saves to and loads from (another object file).
class Archive_0057c620 {
public:
    int FUN_0057c870();                     // reading?
    void FUN_0057c830(int version);
    void FUN_0057c720(int &v);
    void FUN_0057c740(int &v);
    void FUN_0057c780(char &v);
    void FUN_0057c800(CYString &s);
    void FUN_0057c840();
};

struct GplData_005c5590 {
    virtual ~GplData_005c5590();
    int m_04;
};

class GplType {
public:
    virtual ~GplType();
    virtual void V01(); virtual CYString V02(); virtual CYString V03(); virtual void V04(); virtual void V05();
    virtual void V06(GplData_005c5590 *d); virtual void V07(); 
#if VERSION > 7
    virtual int Save(Class_004c0630 *a); virtual int Load(Class_004c0d80 *a);
#else
    virtual void V08(Archive_0057c620 *ar);
#endif
    virtual void V09(); virtual void V10();
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual Ctl_005d2d10 *Slot20();
    int Type() { return m_04; }
    int m_04;
};

#if VERSION > 8
__declspec(dllimport) __forceinline int TypeOf(GplType *p) { return p->m_04; }          // (FITTED: the program has no free place for a copy of Type)
#endif
// A script function: what the list of names below keeps.
class GplFunction : public GplType {
public:
#if VERSION > 7
    bool FUN_005d2d50(unsigned a, int *over);
#else
    void FUN_005d2d50(int a);
#endif
};

#if VERSION >= V1_0_0_26
class Class_005c84e0 {          // the factory of the script values (they are pooled from 1.0.0.26 on)
public:
    void FUN_005c8b60(GplType *p);
    GplType *FUN_v26_005e5f90(int type);
};
class Class_005c29d0 {
public:
#if VERSION > 7
    char m_00[0x1c];
    Class_005c84e0 *m_20;
#else
    char m_00[0x20];
    Class_005c84e0 *m_20;
#endif
    Class_005c84e0 *&Factory() { return m_20; }
};
extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();
inline GplType *FUN_005c9d10(int type) { return FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type); }
#if VERSION <= 8
inline void Release(GplType *p) { FUN_005c29d0()->m_20->FUN_005c8b60(p); }
#endif
#else
GplType *FUN_005c9d10(const long &type);
#define Release(g) delete (g)
#endif

#if VERSION > 8
// FITTED: a vector made in a header in front of the list: its helper class's functions are then the first of their kind.
struct Numbers_v1522_005746d0 { void F() { std::vector<int> v; } };
#endif
typedef std::pair<CYString, GplFunction *> NamePair_005c5230;

class Obj_005c4170 {
public:
    int FUN_005c7480();
};
extern "C" Obj_005c4170 *__cdecl FUN_005c4170();
extern "C" char __cdecl FUN_005c70a0(int mask);

typedef std::map<CYString, GplType *, string_less_ci> ScriptMap_005c5230;

extern class Item_005cc630 *gAA_006fe40c;
extern unsigned g_00650f40;

class Item_005cc630 {
public:
    Item_005cc630();
    ~Item_005cc630();
    void FUN_005c54d0();
    void FUN_005c5860();
#if VERSION > 7
    int FUN_v1512_00626740(Class_004c0630 *a);
    int FUN_005c5a90(Class_004c0d80 *a);
#else
    void FUN_005c5a90(Archive_0057c620 *ar);
#endif
    void FUN_005c5f20(const CYString &key, int now);
    void FUN_005c5fa0(const CYString &key, int b, int now);
#if VERSION <= 8
    bool Has(const CYString &key) { return m_00->find(key) != m_00->end(); }
#endif
#if VERSION >= V1_0_0_26
    bool FUN_005c5590(const CYString &name, GplData_005c5590 *d);
#else
    void FUN_005c5590(const CYString &name, GplData_005c5590 *d);
#endif
#if VERSION > 7
    void FUN_005c5ec0(int a, int *over);
#else
    void FUN_005c5ec0(int a);
#endif
    void FUN_005c5e60(const CYString &key);
    GplType *FUN_005c5790(const CYString &key);
    bool FUN_005c57f0(const CYString &key);
#if VERSION > 8
    void FUN_v1522_00576c30(const CYString &key);
    // Nothing calls it. FITTED: which members of the map and of the list stand behind the program's other functions of a round is
    // told by an inline function of a header that asks for the map's begin() and makes a list; what it was is NOT KNOWN.
    void Names() { m_00->begin(); RWTValDlist<NamePair_005c5230> names; }
    // FUNCTION v1522 0x00576fd0
    RWTValDlist<NamePair_005c5230>::iterator FirstName() { return m_04.begin(); }
    // FUNCTION v1522 0x00576ff0
    RWTValDlist<NamePair_005c5230>::iterator LastName() { return m_04.end(); }
#endif
    std::map<CYString, GplType *, string_less_ci> *m_00;
#if VERSION <= 8
    // Nothing here calls it. FITTED: the destructor of the list (005c7040) stands behind the initializers, so an inline function of
    // a header needs it; one that hands the list over by value does.
    // A second constructor in the class does it as well; a reference to the list, a loop over it or a class derived from it does not.
    RWTValDlist<NamePair_005c5230> Names() const { return m_04; }
#endif
    RWTValDlist<NamePair_005c5230> m_04;
    int m_10;
    CYString m_14;
    int m_18;
    int m_1c;
    char m_20;
    int m_24;
    char m_28;
#if VERSION > 7
    char m_31;
#endif
    char m_29;
};

#endif
