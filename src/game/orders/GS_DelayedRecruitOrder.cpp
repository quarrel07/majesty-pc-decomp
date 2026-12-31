// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj164 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00495bd0 ?Load@GS_BaseDelayedOrder@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00495c10 ?Save@GS_BaseDelayedOrder@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00495c60 ?Dump@GS_BaseDelayedOrder@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00495cb0 ?Save4@GS_BaseDelayedOrder@@UAEXPAVClass_0057c720@@@Z
// AT 0x00495cf0 ?Print@GS_BaseDelayedOrder@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00495b80 ??0GS_BaseDelayedOrder@@QAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x004c1a40 ??0IdMap_004c1700@@QAE@ABV0@@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
#include <iostream>
#include "common/angle.h"
#include <vector>
#include "cglib/CYString.h"
#include "rw/tvmap.h"
#include "common/desctable.h"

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

class GS_DelayedRecruitOrder : public GS_BaseDelayedOrder {
public:
    GS_DelayedRecruitOrder();
#if VERSION > 8
    virtual ~GS_DelayedRecruitOrder() {}         // in the class: its copy and the deleting destructor follow the constructor
#endif
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
};

struct Point2 {
    Point2() {}
#if VERSION > 8
    __forceinline Point2(const Point2 &o) : x(o.x), y(o.y) {}
#else
    Point2(const Point2 &o);
#endif
    int x, y;
};

// A unit's numbers by their codes (IdTable.cpp).
#if VERSION > 8
#include "common/proptable.h"
#else
class IdMap_004c1700 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {        // (with proptable.h's text the order of the functions is another)
public:
    IdMap_004c1700() {}
    IdMap_004c1700(const IdMap_004c1700 &o);
};
#endif

// What a kind of unit costs and how long it takes.
struct Info_004962d0 {
    char m_00[0x5c];
    int m_5c;
};

// The description of a kind of unit (GameDescList.cpp).
class GameDescData {
public:
    void FUN_0053b3e0(char *name);
    Info_004962d0 *Info() const { return m_18; }
    char m_00[0x18];
    Info_004962d0 *m_18;
};

// The table of the descriptions.
class Table_0053be00 : public DescTable<GameDescData> {
public:
#if VERSION <= 8
    // (this file's own look-up: 00495e60 needs the check in a call of its own)
    bool ValidRec(const RecIter &i) { return i != EndRec(); }
    GameDescData *Rec(unsigned int code)
    {
        RecIter i = LookRec(code);
        if (ValidRec(i))
            return (*i).second;
        return 0;
    }
#endif
};
extern Table_0053be00 *gG_006fa8b4;

class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
};
extern Class_006557f4 *gG_006557f4;
void __cdecl FUN_00479dc0(CYText s, int a, int b);

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
};
Class_00415740 *__cdecl FUN_00415740();
extern "C" int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);

class Level_00495e60;

// A unit of the game; only the slots used here.
class Unit_00495e60 {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int V7();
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
    virtual int V35();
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
    virtual void V57(Point2 *p);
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
    virtual void V72(int code, int value);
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
    virtual int V95(int a, int kind);
    int FUN_00541860(int code, int fallback);
    IdMap_004c1700 m_04;
    char m_14[0x4c];
    int m_60;
    char m_64[0xc];
    int m_70;
    char m_74[0x10];
    Level_00495e60 *m_84;
};
void *__cdecl FUN_0042f900(Level_00495e60 *level, unsigned kind, int a, Point2 p, int player, unsigned flags, int b,
                           IdMap_004c1700 props, int builderId);
void __cdecl FUN_00495d90(Level_00495e60 *level, Unit_00495e60 *u, int a, int b, int c, int d);

// FUNCTION 0x00495e60
int __cdecl FUN_00495e60(Level_00495e60 *level, Unit_00495e60 *u, int a, int b, int what)
{
    if (what == 2) {
        if (u->V35() < 3) {
#if VERSION >= V1_0_0_26
            int kind = u->FUN_00541860(0xe425041, 0);
            GameDescData *rec = gG_006fa8b4->Rec(kind);
            const CYString *name = *(const CYString **)((char *)rec + 0x10);
            CYString text;
#else
            char name[0x80];
            char text[0x100];
            int kind = u->FUN_00541860(0xe425041, 0);
            gG_006fa8b4->Rec(kind)->FUN_0053b3e0(name);
#endif
#if VERSION >= V1_0_0_26
            FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(10), name->print());
#else
            FUN_005e87cd(text, FUN_00415740()->FUN_00416790(10), name);
#endif
            gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION >= V1_0_0_26
            int v7 = u->m_70;
            FUN_00479dc0(text, v7, 1);
#else
            FUN_00479dc0(text, u->m_70, 1);
#endif
            Point2 p;
            u->V57(&p);
            IdMap_004c1700 props;
            FUN_0042f900(level, u->FUN_00541860(0xe425041, 0), 8, p, u->V7(), u->FUN_00541860(0xf425041, 0), 0, props,
                         u->m_60);
        }
        u->V72(0xd425041, 0);
        u->m_04.std().erase(0xe425041);
        u->m_04.std().erase(0xf425041);
    } else if (what == 1) {
        u->V72(0xd425041, 0);
        u->m_04.std().erase(0xe425041);
        u->m_04.std().erase(0xf425041);
    }
    return 0;
}

// FUNCTION 0x00496170
GS_DelayedRecruitOrder::GS_DelayedRecruitOrder()
{
    m_10 = 0x4002;
}
#if VERSION > 8
// INLINE v1522 0x004ddfa0 ??1GS_DelayedRecruitOrder@@UAE@XZ
#endif

// FUNCTION 0x004961c0
void GS_DelayedRecruitOrder::Load(Class_004c0d80 *s)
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

// FUNCTION 0x004961f0
void GS_DelayedRecruitOrder::Save(Class_004c0d80 *ar)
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

// FUNCTION 0x00496230
void GS_DelayedRecruitOrder::Dump(Class_005e5bcc *os)
{
#if VERSION > 8
    *os << "Order GS_DelayedRecruitOrder:\n";
#else
    os->FUN_005e5bcc("Order GS_DelayedRecruitOrder:\n");
#endif
    GS_BaseDelayedOrder::Dump(os);
}

// FUNCTION 0x00496260
void GS_DelayedRecruitOrder::Save4(Class_0057c720 *s)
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

// FUNCTION 0x004962a0
void GS_DelayedRecruitOrder::Print(Class_005e5bcc *os)
{
    FUN_004bb4c0(os, "\r\nOrder GS_DelayedRecruitOrder:");
    GS_BaseDelayedOrder::Print(os);
}

#if VERSION >= V1_0_0_26
// In 1.0.0.26 a virtual-using member of an order's handler, saying whether it started one.
class GS_OrderProcessor {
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
    virtual bool v28(Unit_00495e60 *u, int a, int b, int c, int d);
    virtual bool FUN_004962d0(Unit_00495e60 *u);
};

class Handler_v26_004962d0 : public GS_OrderProcessor {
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
    virtual bool v28(Unit_00495e60 *u, int a, int b, int c, int d);
};

// FUNCTION 0x004962d0
bool GS_OrderProcessor::FUN_004962d0(Unit_00495e60 *u)
{
    bool done = false;
    if (u->V95(1, 0x4002) == 0) {
        int type = u->FUN_00541860(0xe425041, 0);
        Info_004962d0 *info = gG_006fa8b4->Rec(type)->m_18;
        if (info != 0)
            done = v28(u, info->m_5c, 0x2006, 0x4002, 1);
    }
    return done;
}
#else
// FUNCTION 0x004962d0
void __cdecl FUN_004962d0(Unit_00495e60 *u)
{
    if (u->V95(1, 0x4002) == 0) {
        int type = u->FUN_00541860(0xe425041, 0);
        Table_0053be00 *t = gG_006fa8b4;
        Info_004962d0 *info = t->DescTable<GameDescData>::Rec(type)->Info();
        if (info != 0)
            FUN_00495d90(u->m_84, u, info->m_5c, 0x2006, 0x4002, 1);
    }
}
#endif
