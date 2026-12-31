// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj019 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the functions the expansion gives its scripts.
// AT 0x005c7e30 ??0GplString@@QAE@PBD@Z
// AT 0x005c3a70 ??4GplType@@QAEAAV0@ABV0@@Z
// AT 0x005e8f0d _sscanf
// AT v107 0x004aa480 ??0Class_004992d0@@QAE@ABV0@@Z
// AT 0x004993d0 ??1Class_004992d0@@QAE@XZ
#include "common/version.h"
#if EXPANSION
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include <vector>
#include <map>
#include <stdio.h>
#include "rw/tvdlist.h"
#include "rw/tvmap.h"
#include "game/app/gplvalues.h"
#include "game/app/gameroot.h"
#include "common/unitevents.h"

class Obj_005e1590;
class Script_005d4770;
class GSUnit;

struct Point2 {
    Point2() {}
    int m_00;
    int m_04;
};

class GplAgentRef : public GplType {
public:
    GSUnit *FUN_005c50f0();
};

#if VERSION > 8
class GplArgs : public std::vector<GplType **> {
public:
    __declspec(noinline) GplType **operator[](int i) { return *(const const_iterator &)(begin() + i); }     // LIKELY; called, not inline: 0042ec20
};
#else
typedef std::vector<GplType **> GplArgs;
#endif
inline GplType *Arg(GplArgs &a, int i) { return *a[i]; }
inline GplAgentRef *AgentArg(GplArgs &a, int i) { return (*a[i])->v22(); }
inline Pair2 MakePair2(int x, int y) { Pair2 r; r.m_00 = x; r.m_04 = y; return r; }

#if VERSION > 8
class GplException {
public:
    GplException(const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};
void FUN_v1522_00678fa0(class Names_004c33d0 *names);
#endif

// A unit's own functions as far as they are called here.
class GSUnit {
public:
    virtual void u00(); virtual void u01(); virtual void u02(); virtual void u03(); virtual void u04(); virtual void u05();
    virtual void u06(); virtual void u07(); virtual void u08(); virtual void u09(); virtual void u0a(); virtual void u0b();
    virtual void u0c(); virtual void u0d(); virtual void u0e(); virtual void u0f(); virtual void u10(); virtual void u11();
    virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17();
    virtual void u18(); virtual void u19(); virtual void u1a(); virtual void u1b(); virtual void u1c(); virtual void u1d();
    virtual void u1e(); virtual void u1f(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23();
    virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29();
    virtual void u2a(); virtual void u2b(); virtual void u2c(); virtual void u2d(); virtual void u2e(); virtual void u2f();
    virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35();
    virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39();
    virtual void V57(struct Point2 *out);
    virtual void u3b(); virtual void u3c(); virtual void u3d(); virtual void u3e(); virtual void u3f(); virtual void u40();
    virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46();
    virtual void u47(); virtual void u48(); virtual void u49(); virtual void u4a(); virtual void u4b(); virtual void u4c();
    virtual void u4d(); virtual void u4e(); virtual void u4f(); virtual void u50(); virtual void u51(); virtual void u52();
    virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58();
    virtual void u59(); virtual void u5a(); virtual void u5b(); virtual void u5c(); virtual void u5d(); virtual void u5e();
    virtual void u5f(); virtual void u60();
    virtual void V96(int a, int b);
    virtual void u62();
};

class Table_004c1980 {
public:
    void FUN_004c10d0(unsigned key, int value);
    char m_00[VERSION > 8 ? 0x20 : 0x10];
};

class Player_006fa87c {
public:
    virtual ~Player_006fa87c();
    void FUN_v26_0042ac80();
    void FUN_v107_0042d210(GSUnit *palace);
    char m_04[0xc];
    Table_004c1980 m_10;
};

class Sub_006fa87c {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5();
    virtual Player_006fa87c *V6(int id);
};
extern Root_006fa87c *gE_006fa87c;

class GameDescData {
public:
    int m_00;
    int m_04;
};
class Table_0053be00 {
public:
    GameDescData *FUN_v26_00555400(const CYString &name);
};
extern Table_0053be00 *gG_006fa8b4;

// What the player chose for a game of one's own.
class Class_004992d0 {
public:
    Class_004992d0(const Class_004992d0 &o);
    ~Class_004992d0();
    int Kind_v107_58() const { return m_v107_58; }
    int Kind_v107_5c() const { return m_v107_5c; }
    char m_00[0x58];
    int m_v107_58;
    int m_v107_5c;
};
class Class_004b5de0 {
public:
    char m_00[VERSION > 8 ? 0x2b8 : 0x268];
    Class_004992d0 m_268;
};
Class_004b5de0 *__cdecl FUN_004b6a80();

// A list of names from the library's texts.
class Names_004c33d0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual const CYString *v3(int at);
    virtual const CYString *v4(int id);
};
Names_004c33d0 *__cdecl FUN_004c33d0(int a, int b);

// The numbers of buildings a player may have, by type.
class Limits_v107_004baa10 {
public:
    void FUN_v107_004baa10(unsigned long type, int n);
    void FUN_v107_004bab70(unsigned long type);
    void FUN_v107_004ba970();
    static Limits_v107_004baa10 gA_v107_0069b278;
};

// FUNCTION v107 0x004195d0
void FUN_v107_004195d0(GplArgs &args, Obj_005e1590 *obj, Script_005d4770 *script)
{
#if VERSION > 8
    GSUnit *u = (*args[1])->v22()->FUN_005c50f0();
    if (!u)
        throw GplException("Function $SetPalace: unit is null.");
    int who = *(*args[2])->v9();
    Player_006fa87c *p = gE_006fa87c->m_10->V6(who);
    if (!p)
        throw GplException("Function $SetPalace: player is invalid.");
    p->FUN_v107_0042d210(u);
#else
    GSUnit *u = AgentArg(args, 1)->FUN_005c50f0();
    int *who = Arg(args, 2)->v9();
    Player_006fa87c *p = gE_006fa87c->m_10->V6(*who);
    p->FUN_v107_0042d210(u);
#endif
}

// FUNCTION v107 0x00419620
void FUN_v107_00419620(GplArgs &args, Obj_005e1590 *obj, Script_005d4770 *script)
{
#if VERSION > 8
    int who = *(*args[1])->v9();
    bool on = *(bool *)(*args[2])->v10();
    Player_006fa87c *p = gE_006fa87c->m_10->V6(who);
    if (!p)
        throw GplException("Function $SetShareReveal: player is invalid.");
    p->m_10.FUN_004c10d0(0x1505041, on);
    p->FUN_v26_0042ac80();
#else
    int who = *Arg(args, 1)->v9();
    bool on = *(bool *)Arg(args, 2)->v10();
    Player_006fa87c *p = gE_006fa87c->m_10->V6(who);
    p->m_10.FUN_004c10d0(0x1505041, on);
    p->FUN_v26_0042ac80();
#endif
}

// FUNCTION v107 0x00419680
void FUN_v107_00419680(GplArgs &args, Obj_005e1590 *obj, Script_005d4770 *script)
{
#if VERSION > 8
    CYString *name = &(*args[1])->v11();
    GameDescData *r = gG_006fa8b4->FUN_v26_00555400(*name);
    if (!r)
        throw GplException("Function $SetBuildingLimit: unit type %s is invalid.", name->data());
    int type = r->m_04;
    Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004baa10(type, *(*args[2])->v9());
#else
    int type = gG_006fa8b4->FUN_v26_00555400(Arg(args, 1)->v11())->m_04;
    Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004baa10(type, *Arg(args, 2)->v9());
#endif
}

// FUNCTION v107 0x004196c0
void FUN_v107_004196c0(GplArgs &args, Obj_005e1590 *obj, Script_005d4770 *script)
{
#if VERSION > 8
    CYString *name = &(*args[1])->v11();
    GameDescData *r = gG_006fa8b4->FUN_v26_00555400(*name);
    if (!r)
        throw GplException("Function $RemoveBuildingLimit: unit type %s is invalid.", name->data());
    Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004bab70(r->m_04);
#else
    Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004bab70(gG_006fa8b4->FUN_v26_00555400(Arg(args, 1)->v11())->m_04);
#endif
}

// FUNCTION v107 0x004196f0
void FUN_v107_004196f0(GplArgs &args, Obj_005e1590 *obj, Script_005d4770 *script)
{
    Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004ba970();
}

// Two numbers and a name stand in the text of a special event: "NUMBER NAME".
// FUNCTION v107 0x00419700
void __cdecl FUN_v107_00419700(int id, char *name, int *value)
{
#if VERSION > 8
    Names_004c33d0 *names = FUN_004c33d0(0, 0x43535645);
    if (names) {
        const CYString *text = names->v4(id);
        if (text) {
            sscanf(text->data(), "%d %s", value, name);
            FUN_v1522_00678fa0(names);
        }
    }
#else
    sscanf(*FUN_004c33d0(0, 0x43535645)->v4(id), "%d %s", value, name);
#endif
}

// FUNCTION v107 0x00419740
void FUN_v107_00419740(GplArgs &args, Obj_005e1590 *obj, Script_005d4770 *script)
{
    Class_004992d0 opts(FUN_004b6a80()->m_268);
    int value;
    char name[0x100];
    FUN_v107_00419700(opts.Kind_v107_58(), name, &value);
    GplString text(name);
    GplType **p = args[0];
    (*p)->v17() = text;
}

// FUNCTION v107 0x00419840
void FUN_v107_00419840(GplArgs &args, Obj_005e1590 *obj, Script_005d4770 *script)
{
    Class_004992d0 opts(FUN_004b6a80()->m_268);
    int value;
    char name[0x100];
    FUN_v107_00419700(opts.Kind_v107_5c(), name, &value);
    GplString text(name);
    GplType **p = args[0];
    (*p)->v17() = text;
}

// FUNCTION v107 0x00419940
void FUN_v107_00419940(GplArgs &args, Obj_005e1590 *obj, Script_005d4770 *script)
{
#if VERSION > 8
    Point2 at;
    GSUnit *u = (*args[1])->v22()->FUN_005c50f0();
    if (!u)
        throw GplException("Function $GetEntranceLoc: unit is null.");
    u->V57(&at);
    Pair2 place;
    place.m_00 = at.m_00;
    place.m_04 = at.m_04;
    *(*args[0])->v14() = place;
#else
    Point2 at;
    AgentArg(args, 1)->FUN_005c50f0()->V57(&at);
    *Arg(args, 0)->v14() = MakePair2(at.m_00, at.m_04);
#endif
}

// FUNCTION v107 0x00419990
void FUN_v107_00419990(GplArgs &args, Obj_005e1590 *obj, Script_005d4770 *script)
{
#if VERSION > 8
    GSUnit *u = (*args[1])->v22()->FUN_005c50f0();
    if (!u)
        throw GplException("Function $StartEarthquakeSpell: unit is null.");
    int a = *(*args[2])->v9();
    int b = *(*args[3])->v9();
    int who = -1;
    if (args.size() == 5)
        who = *(*args[4])->v9();
    FUN_v26_004991e0()->v107_1a(u, who, a, b, 0);
#else
    GSUnit *u = AgentArg(args, 1)->FUN_005c50f0();
    int a = *Arg(args, 2)->v9();
    int b = *Arg(args, 3)->v9();
    int who = -1;
    if (args.size() == 5)
        who = *Arg(args, 4)->v9();
    FUN_v26_004991e0()->v107_1a(u, who, a, b, 0);
#endif
}

// FUNCTION v107 0x00419a10
void FUN_v107_00419a10(GplArgs &args, Obj_005e1590 *obj, Script_005d4770 *script)
{
#if VERSION > 8
    GSUnit *u = (*args[1])->v22()->FUN_005c50f0();
    if (!u)
        throw GplException("Function $StopEarthquakeSpell: unit is null.");
    u->V96(1, 0x4008);
#else
    AgentArg(args, 1)->FUN_005c50f0()->V96(1, 0x4008);
#endif
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0043a550 {
    int * f();
    char pad0[0x10];
    int m;
};

// FUNCTION v1522 0x0043a550
int * Small_v1522_0043a550::f()
{
    return &m;
}
#endif
