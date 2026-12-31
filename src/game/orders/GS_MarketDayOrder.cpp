// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj166 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00495bd0 ?Load@GS_BaseDelayedOrder@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00495c10 ?Save@GS_BaseDelayedOrder@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00495c60 ?Dump@GS_BaseDelayedOrder@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00495cb0 ?Save4@GS_BaseDelayedOrder@@UAEXPAVClass_0057c720@@@Z
// AT 0x00495cf0 ?Print@GS_BaseDelayedOrder@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00495b80 ??0GS_BaseDelayedOrder@@QAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// Classes not identified yet, named after their first known function. Only the members used here are declared.
// A thiscall function of another class is declared as a member named FUN_<address>.
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"

class Class_005e592c {          // the sink behind an archive: writes and reads a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
#if VERSION >= V1_0_0_26
    int FUN_004c07a0(unsigned long v);
    int FUN_004c0e50(unsigned long *p);
#endif
    Class_005e592c *m_00;
    void FUN_004c0d80();
    void FUN_004c0630();
};

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(void *p);
    void FUN_0057c720(void *p);
    void FUN_0057c820(void *p);
    void FUN_0057c7b0(void *p);
};

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e59f7(int n);
    Class_005e5bcc &FUN_005e614d(int n);
    Class_005e5bcc &FUN_005e60a9(int n);
};
#endif

extern "C" int gG_006fa894;

// The base class of every order. Its members beyond the ones used here are not identified yet.
class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(int a, int b, int c);

    void FUN_005548e0(Class_004c0d80 *ar);
    void FUN_00554910(Class_004c0d80 *ar);
    void FUN_00554950(Class_005e5bcc *os);
    void FUN_00554970(Class_0057c720 *ar);
    void FUN_005549b0(Class_005e5bcc *os);

    char m_04[4];
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    char m_1c[8];
#if VERSION >= V1_0_0_26
    char m_24_text[8];
    int m_24;
    char m_28[4];
#else
    int m_24;
    char m_28[0x34];
#endif
};

extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);
class GS_BaseDelayedOrder : public OrderEntry {
public:
    GS_BaseDelayedOrder();
    virtual ~GS_BaseDelayedOrder() {}
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(int a, int b, int c);

    int m_5c;
};

class GS_MarketDayOrder : public GS_BaseDelayedOrder {
public:
    GS_MarketDayOrder();
#if VERSION > 8
    void Clear5c();
#endif
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
};

// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
#include <utility>
#include <map>

#if VERSION > 8
class Props_004c10d0 : public std::map<unsigned long, unsigned long> {
public:
    unsigned long Value(unsigned long code) const;      // the value under a code, 0 without one
};
#endif
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *data_;
};
class Unit_00496a00;
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ab0(Unit_00496a00 *unit);
    void FUN_005c7ce0();
    int m_00[VERSION > 8 ? 15 : 11];
};
class Res_00496c50 {
public:
#if VERSION >= V1_0_0_26
    char m_pad[0x34];
#else
    char m_pad[0x5c];
#endif
    int m_5c;
};
class Unit_00496a00 {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int v35();
    virtual int v36();
    virtual int v37();
    virtual int v38();
    virtual int v39();
    virtual int v40();
    virtual int v41();
    virtual int v42();
    virtual int v43();
    virtual int v44();
    virtual int v45();
    virtual int v46();
    virtual int v47();
    virtual int v48();
    virtual int v49();
    virtual int v50();
    virtual int v51();
    virtual int v52();
    virtual int v53();
    virtual int v54();
    virtual int v55();
    virtual int v56();
    virtual int v57();
    virtual int v58();
    virtual int v59();
    virtual int v60();
    virtual int v61();
    virtual int v62();
    virtual int v63();
    virtual int v64();
    virtual int v65();
    virtual int v66();
    virtual int v67();
    virtual int v68();
    virtual int v69();
    virtual int v70();
    virtual int v71();
    virtual void V72(int a, int b);
    virtual int v73();
    virtual int v74();
    virtual int v75();
    virtual int v76();
    virtual int v77();
    virtual int v78();
    virtual int v79();
    virtual int v80();
    virtual int v81();
    virtual int v82();
    virtual int v83();
    virtual int v84();
    virtual int v85();
    virtual int v86();
    virtual int v87();
    virtual int v88();
    virtual int v89();
    virtual int v90();
    virtual int v91();
    virtual int v92();
    virtual int v93();
    virtual int v94();
    virtual class Res_00496c50 *V95(int a, int b);
#if VERSION > 8
    Props_004c10d0 m_04;
#else
    std::map<unsigned long, unsigned long> m_04;
#endif
    char m_pad[0x84 - 4 - sizeof(std::map<unsigned long, unsigned long>)];
    void *m_84;
};
extern "C" int gG_006fa894;
extern "C" {
char gA_006562a8;
}
extern "C" {
int gF_006562a4;
}
void __cdecl FUN_00495d90(void *w, Unit_00496a00 *u, int a, int b, int c, int d);
inline unsigned long FindProp(std::map<unsigned long, unsigned long> &m, unsigned long k)
{
    std::map<unsigned long, unsigned long>::iterator it = m.find(k);
    return it != m.end() ? (*it).second : 0;
}
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00, m_04;
};



#if VERSION <= 8
// FUNCTION 0x00496a00
int __cdecl FUN_00496a00(int a, Unit_00496a00 *u, int c, int d, unsigned mode)
{
    if (mode == 2) {
        u->V72(0x16425041, 0);
#if VERSION > 8
        if (u->m_04.Value(0x4541) != 0) {
#else
        std::map<unsigned long, unsigned long> &m = u->m_04;
        std::map<unsigned long, unsigned long>::iterator it = m.find(0x4541);
        if (it != m.end() && (*it).second != 0) {
#endif
            Class_005c7a30 profile("EndMarketDay");
            profile.FUN_005c7ab0(u);
            profile.FUN_005c7ce0();
        }
    }
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x004de850
void GS_MarketDayOrder::Clear5c() { m_5c = 0; }
#endif

// FUNCTION 0x00496af0
GS_MarketDayOrder::GS_MarketDayOrder()
{
    m_10 = 0x4004;
}

// FUNCTION 0x00496b40
void GS_MarketDayOrder::Load(Class_004c0d80 *s)
{
    int version;
#if VERSION >= V1_0_0_26
    s->FUN_004c0e50((unsigned long *)&version);
#else
    s->m_00->FUN_005e592c(&version, 4);
#endif
    GS_BaseDelayedOrder::Load(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00496b70
void GS_MarketDayOrder::Save(Class_004c0d80 *ar)
{
    int version = 1;
#if VERSION >= V1_0_0_26
    ar->FUN_004c07a0(version);
#else
    ar->m_00->FUN_005e59b4(&version, 4);
#endif
    GS_BaseDelayedOrder::Save(ar);
    ar->FUN_004c0630();
}

#if VERSION <= 8
// FUNCTION 0x00496bb0
void GS_MarketDayOrder::Dump(Class_005e5bcc *os)
{
#if VERSION > 8
    std::operator<<(*os, "Order GS_MarketDayOrder:\n");
#else
    os->FUN_005e5bcc("Order GS_MarketDayOrder:\n");
#endif
    GS_BaseDelayedOrder::Dump(os);
}
#endif

// FUNCTION 0x00496be0
void GS_MarketDayOrder::Save4(Class_0057c720 *s)
{
#if VERSION > 7
    s->FUN_v1512_00512ca0(1);
    GS_BaseDelayedOrder::Save4(s);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    GS_BaseDelayedOrder::Save4(s);
#endif
}

// FUNCTION 0x00496c20
void GS_MarketDayOrder::Print(Class_005e5bcc *os)
{
    FUN_004bb4c0(os, "\r\nOrder GS_MarketDayOrder:");
    GS_BaseDelayedOrder::Print(os);
}

// The market day's length, read from the settings once.
#if VERSION > 8
// (a macro: the program has no copy of it)
#define LoadDuration() \
    if (!gA_006562a8) { \
        gA_006562a8 = 1; \
        Class_005c7d40 setting("#Market_Day_Duration"); \
        gF_006562a4 = setting.FUN_005c7d70(); \
    }
#else
inline void LoadDuration()
{
    if (!gA_006562a8) {
        gA_006562a8 = 1;
        Class_005c7d40 setting("#Market_Day_Duration");
        gF_006562a4 = setting.FUN_005c7d70();
    }
}
#endif

#if VERSION >= V1_0_0_26
// The order handlers are members of a class of their own.
class GS_OrderProcessor {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
#if EXPANSION
    virtual void v107_1a();
    virtual void v107_1b();
#endif
    virtual void v25(); virtual void v26(); virtual void v27();
    virtual bool v28(Unit_00496a00 *u, int m14, int m24, int code, int flag);
    virtual bool FUN_00496c50(Unit_00496a00 *u);
};

class Handler_v26_00496c50 : public GS_OrderProcessor {
public:
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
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
    virtual void v24();
#if EXPANSION
    virtual void v107_1a();
    virtual void v107_1b();
#endif
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual bool v28(Unit_00496a00 *u, int m14, int m24, int code, int flag);
};

#if VERSION > 8
// The game is over: read again for the next one.
// FUNCTION v1522 0x004de9c0
void FUN_v1522_004de9c0()
{
    gA_006562a8 = 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x00496bb0
void GS_MarketDayOrder::Dump(Class_005e5bcc *os)
{
#if VERSION > 8
    std::operator<<(*os, "Order GS_MarketDayOrder:\n");
#else
    os->FUN_005e5bcc("Order GS_MarketDayOrder:\n");
#endif
    GS_BaseDelayedOrder::Dump(os);
}
#endif

#if VERSION > 8
// FUNCTION 0x00496a00
int __cdecl FUN_00496a00(int a, Unit_00496a00 *u, int c, int d, unsigned mode)
{
    if (0) std::operator<<(*(std::ostream *)0, "");        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    if (mode == 2) {
        u->V72(0x16425041, 0);
        if (u->m_04.Value(0x4541) != 0) {
            Class_005c7a30 profile("EndMarketDay");
            profile.FUN_005c7ab0(u);
            profile.FUN_005c7ce0();
        }
    }
    return 0;
}
#endif

// FUNCTION 0x00496c50
bool GS_OrderProcessor::FUN_00496c50(Unit_00496a00 *u)
{
#if VERSION > 8
    if (0) std::operator<<(*(std::ostream *)0, "");        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    bool done = false;
    Res_00496c50 *r = u->V95(1, 0x4004);
    if (r) {
        r->m_5c = 0;
    } else {
#if VERSION > 8
        if (u->m_04.Value(0x4541) != 0) {
#else
        std::map<unsigned long, unsigned long> &props = u->m_04;
        std::map<unsigned long, unsigned long>::iterator it = props.find(0x4541);
        if (it != props.end() && (*it).second != 0) {
#endif
        LoadDuration();
        u->V72(0x16425041, gG_006fa894);
        Class_005c7a30 profile("DoMarketDay");
        profile.FUN_005c7ab0(u);
        profile.FUN_005c7ce0();
        done = v28(u, gF_006562a4, 0x2008, 0x4004, 1);
        }
    }
    return done;
}
#else
// FUNCTION 0x00496c50
void __cdecl FUN_00496c50(Unit_00496a00 *u)
{
    Res_00496c50 *r = u->V95(1, 0x4004);
    if (r) {
        r->m_5c = 0;
        return;
    }
    if (FindProp(u->m_04, 0x4541) != 0) {
        LoadDuration();
        u->V72(0x16425041, gG_006fa894);
        Class_005c7a30 profile("DoMarketDay");
        profile.FUN_005c7ab0(u);
        profile.FUN_005c7ce0();
        FUN_00495d90(u->m_84, u, gF_006562a4, 0x2008, 0x4004, 1);
    }
}
#endif
// AT v1522 0x007e0684 _gA_006562a8
// AT v1522 0x007e0680 _gF_006562a4
