// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj165 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00495bd0 ?Load@GS_BaseDelayedOrder@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00495c10 ?Save@GS_BaseDelayedOrder@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00495c60 ?Dump@GS_BaseDelayedOrder@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00495cb0 ?Save4@GS_BaseDelayedOrder@@UAEXPAVClass_0057c720@@@Z
// AT 0x00495cf0 ?Print@GS_BaseDelayedOrder@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00495b80 ??0GS_BaseDelayedOrder@@QAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <utility>
#include <map>
#include "cglib/CYString.h"
// Classes not identified yet, named after their first known function. Only the members used here are declared.
// A thiscall function of another class is declared as a member named FUN_<address>.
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

class GS_GambleOrder : public GS_BaseDelayedOrder {
public:
    GS_GambleOrder();
#if VERSION > 8
    virtual ~GS_GambleOrder() {}         // in the class: its copy and the deleting destructor follow the constructor
#endif
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
};

#if VERSION > 8
class Props_004c10d0 : public std::map<unsigned long, unsigned long> {
public:
    unsigned long Value(unsigned long code) const;      // the value under a code, 0 without one
};
#endif
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x00656270 _?profile@?4??FUNC_00496510@@YAHPAVWorld_00496850@@PAVUnit_00496850@@HHI@Z@4VClass_005c7a30@@A
// AT 0x0065626c _?$S3@?4??FUNC_00496510@@YAHPAVWorld_00496850@@PAVUnit_00496850@@HHI@Z@4EA
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *m_00;
};
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};
class Class_004abf90 {
public:
    void FUN_004abf90(int a);
};
class Unit_00496850;
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7c90();
    void FUN_005c7ab0(Unit_00496850 *u);
    void FUN_005c7ad0(int v);
    void FUN_005c7ce0();
    int FUN_005c7ca0();
    int m_00[VERSION > 8 ? 15 : 11];
};
class Ent_00496850 {
public:
    virtual int e0();
    virtual int e1();
    virtual int e2();
    virtual int e3();
    virtual int e4();
#if VERSION >= V1_0_0_26
    virtual void v26_05();
#endif
    virtual char V5(int a, int b);
    virtual void V6(int a, int b);
    char m_pad[0xd4 - 4];
#if EXPANSION
    char v107_30[0x14];
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
    char v26_d4[0x40];
#else
    char v26_d4[8];
#endif
#endif
    Class_004abf90 m_d4;
};
class World_00496850 {
public:
    virtual int w0();
    virtual int w1();
    virtual int w2();
    virtual int w3();
    virtual int w4();
    virtual int w5();
    virtual class Ent_00496850 *V6(int id);
};
class Unit_00496850 {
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
    virtual int V95(int a, int b);
    int FUN_00541860(int tag, int n);
#if VERSION > 8
    Props_004c10d0 m_04;
#else
    std::map<unsigned long, unsigned long> m_04;
#endif
#if VERSION > 8
    char m_pad[0x80 - 4 - sizeof(std::map<unsigned long, unsigned long>)];
#else
    char m_pad[0x70 - 4 - sizeof(std::map<unsigned long, unsigned long>)];
#endif
    int m_70;
    char m_pad2[0x10];
    World_00496850 *m_84;
};
extern "C" {
char gAY_0065629c;
}
extern "C" {
int gQYW_00656268;
}
void __cdecl FUN_00495d90(World_00496850 *w, Unit_00496850 *u, int a, int b, int c, int d);

#if VERSION <= 8
// FUNCTION 0x00496510
int __cdecl FUNC_00496510(World_00496850 *w, Unit_00496850 *u, int c, int d, unsigned mode)
{
    if (mode == 2) {
        int a = u->FUN_00541860(0x2e425041, 0);
        int b = u->FUN_00541860(0x2f425041, 0);
#if VERSION >= V1_0_0_26
        Class_005c7a30 profile("Gamble");
#else
        static Class_005c7a30 profile("Gamble");
#endif
#if VERSION > 8
        if (u->m_04.Value(0x4541) != 0) {
#else
        std::map<unsigned long, unsigned long> &m = u->m_04;
        std::map<unsigned long, unsigned long>::iterator it = m.find(0x4541);
        if (it != m.end() && (*it).second != 0) {
#endif
            profile.FUN_005c7c90();
            profile.FUN_005c7ab0(u);
            profile.FUN_005c7ad0(a);
            profile.FUN_005c7ad0(b);
            profile.FUN_005c7ce0();
            int r = profile.FUN_005c7ca0();
            if (0 < r)
                w->V6(u->m_70)->V6(0x505041, r);
            u->V72(0x35425041, r);
            u->V72(0x31425041, 0);
            u->V72(0x30425041, 1);
        }
    } else if (mode == 1) {
        u->V72(0x31425041, 0);
    }
    return 0;
}
#endif

// FUNCTION 0x004966f0
GS_GambleOrder::GS_GambleOrder()
{
    m_10 = 0x4007;
}
#if VERSION > 8
// INLINE v1522 0x004de3f0 ??1GS_GambleOrder@@UAE@XZ
#endif

// FUNCTION 0x00496740
void GS_GambleOrder::Load(Class_004c0d80 *s)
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

// FUNCTION 0x00496770
void GS_GambleOrder::Save(Class_004c0d80 *ar)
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

// FUNCTION 0x004967b0
void GS_GambleOrder::Dump(Class_005e5bcc *os)
{
#if VERSION > 8
    std::operator<<(*os, "Order GS_GambleOrder:\n");
#else
    os->FUN_005e5bcc("Order GS_GambleOrder:\n");
#endif
    GS_BaseDelayedOrder::Dump(os);
}

#if VERSION > 8
// FUNCTION 0x00496510
int __cdecl FUNC_00496510(World_00496850 *w, Unit_00496850 *u, int c, int d, unsigned mode)
{
    if (0) std::operator<<(*(std::ostream *)0, "");        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    if (mode == 2) {
        int a = u->FUN_00541860(0x2e425041, 0);
        int b = u->FUN_00541860(0x2f425041, 0);
#if VERSION >= V1_0_0_26
        Class_005c7a30 profile("Gamble");
#else
        static Class_005c7a30 profile("Gamble");
#endif
#if VERSION > 8
        if (u->m_04.Value(0x4541) != 0) {
#else
        std::map<unsigned long, unsigned long> &m = u->m_04;
        std::map<unsigned long, unsigned long>::iterator it = m.find(0x4541);
        if (it != m.end() && (*it).second != 0) {
#endif
            profile.FUN_005c7c90();
            profile.FUN_005c7ab0(u);
            profile.FUN_005c7ad0(a);
            profile.FUN_005c7ad0(b);
            profile.FUN_005c7ce0();
            int r = profile.FUN_005c7ca0();
            if (0 < r)
                w->V6(u->m_70)->V6(0x505041, r);
            u->V72(0x35425041, r);
            u->V72(0x31425041, 0);
            u->V72(0x30425041, 1);
        }
    } else if (mode == 1) {
        u->V72(0x31425041, 0);
    }
    return 0;
}
#endif

// FUNCTION 0x004967e0
void GS_GambleOrder::Save4(Class_0057c720 *s)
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

// FUNCTION 0x00496820
void GS_GambleOrder::Print(Class_005e5bcc *os)
{
    FUN_004bb4c0(os, "\r\nOrder GS_GambleOrder:");
    GS_BaseDelayedOrder::Print(os);
}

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
    virtual bool v28(Unit_00496850 *u, int m14, int m24, int code, int flag);
    virtual bool FUN_00496850(Unit_00496850 *u);
};

class Handler_v26_00496850 : public GS_OrderProcessor {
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
    virtual bool v28(Unit_00496850 *u, int m14, int m24, int code, int flag);
};

#if VERSION > 8
// The game is over: read again for the next one.
// FUNCTION v1522 0x004de520
void FUN_v1522_004de520()
{
    gAY_0065629c = 0;
}
#endif

// FUNCTION 0x00496850
bool GS_OrderProcessor::FUN_00496850(Unit_00496850 *u)
{
    bool done = false;
    if (!gAY_0065629c) {
        gAY_0065629c = 1;
        Class_005c7d40 cfg("#gambling_interval");
        gQYW_00656268 = cfg.FUN_005c7d70();
    }
    int n = u->FUN_00541860(0x2f425041, 0);
    if (0 < n) {
        Ent_00496850 *e = u->m_84->V6(u->m_70);
        u->V72(0x31425041, gG_006fa894);
        if (e->V5(0x505041, n)) {
            e->m_d4.FUN_004abf90(n);
            if (u->V95(1, 0x4007) == 0)
                done = v28(u, gQYW_00656268, 0x200b, 0x4007, 1);
        } else {
            u->V72(0x31425041, 0);
        }
    }
    return done;
}
#else
// FUNCTION 0x00496850
void FUN_00496850(Unit_00496850 *u)
{
    if (!gAY_0065629c) {
        gAY_0065629c = 1;
        Class_005c7d40 cfg("#gambling_interval");
        gQYW_00656268 = cfg.FUN_005c7d70();
    }
    int n = u->FUN_00541860(0x2f425041, 0);
    if (0 < n) {
        Ent_00496850 *e = u->m_84->V6(u->m_70);
        if (e->V5(0x505041, n)) {
            u->V72(0x31425041, gG_006fa894);
            e->m_d4.FUN_004abf90(n);
            if (u->V95(1, 0x4007) == 0)
                FUN_00495d90(u->m_84, u, gQYW_00656268, 0x200b, 0x4007, 1);
        }
    }
}
#endif
// AT v1522 0x007e067c _gAY_0065629c
// AT v1522 0x007e0678 _gQYW_00656268
