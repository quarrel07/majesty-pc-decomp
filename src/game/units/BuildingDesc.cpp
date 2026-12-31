// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj012 of the link (config/1.0.0.4/sources.tsv).

#include "common/version.h"
#if VERSION > 7
#include <windows.h>  // FITTED: the order of the initializers
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include <windows.h>      // (nothing here uses it: it is placed only to give the order of the functions, fitted, not evidence)
#include "common/angle.h"
#include <map>
#include <set>
#include "rw/tvset.h"
#include "rw/tvmap.h"
#if VERSION > 8
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
#include "game/units/chunkpart_v1522.h"
#include <string.h>               // (the precompiled part reaches to here)
#define BLKHeader BLKHeader_old          // (chunkpart_v1522.h has the two classes; the header's own are for the older versions and CommonUnitDesc_Engine.cpp)
#define BLKHeaderEx BLKHeaderEx_old
#endif
#include "game/units/BuildingDesc.h"
#if VERSION > 8
#undef BLKHeader
#undef BLKHeaderEx
#endif
#if VERSION >= V1_0_0_26
#if VERSION <= 8
#pragma hdrstop         // its place and <complex> are fitted to the order of the functions, not evidence
#include <complex>
#endif
#endif

#if VERSION > 8
// The set of a part has the same comparison as the tables of the header (its temporary is cleared: 00420450).
inline void T2_v1522(std::vector<unsigned long> *p) { p->~vector(); }
// FITTED: which small inline functions it has is chosen by the order of the functions.
class IdSet_v1522 : public RWTValSet<unsigned long, IdLess_v1522> {
public:
    IdSet_v1522() {}
    ~IdSet_v1522() {}
    void Clear2() { std().erase(begin(), end()); }
    void Remove2(unsigned long id) { for (iterator i = begin(); i != end(); ++i) if (*i == id) { std().erase(i); break; } }
    int Count() const { return std().size(); }
    bool Has(unsigned long id) const { return std().find(id) != end(); }       // (Clear2, Remove2, Has: nothing here calls them)
    void FUN_004c2950(Class_Stream_004c0dc0 *s);
    void FUN_004c2a10(Class_Stream_004c0dc0 *s);
};
#define IdSet_004c2950 IdSet_v1522
#else
class IdSet_004c2950 : public RWTValSet<unsigned long, std::less<unsigned long> > {
public:
    void Remove(unsigned long id) { std().erase(std().find(id)); }      // (its name is ours; nothing here calls it)
    void FUN_004c2950(Class_Stream_004c0dc0 *s);
    void FUN_004c2a10(Class_Stream_004c0dc0 *s);
};
#endif

class BuildingDesc : public GameDescSubPart {
public:
    BuildingDesc();
    BuildingDesc(const BuildingDesc &o);
    virtual GameDescSubPart *V1();
    int m_04, m_08, m_0c, m_10;
    Real_v1522 m_14;
    int m_18, m_1c, m_20, m_24, m_28, m_2c, m_30, m_34;
    Id_v1522 m_38;
    IdMap_004c1700 m_3c;
    IdSet_004c2950 m_4c;
    void FUN_00412790(Class_Writer_00412790 *w, int unused);
    void FUN_004128b0(Class_Writer_00412790 *r, int unused);
    void FUN_00412960(Class_Writer_00412790 *r, int unused);
    void FUN_00412a10(Class_Writer_00412790 *r, int unused);
    void FUN_00412ad0(Class_Writer_00412790 *r, int unused);
    void FUN_00412b90(int r, int unused);
    void FUN_00412c60(Class_Writer_00412790 *r, int unused);
    void FUN_00412d30(Class_Writer_00412790 *r, int x);
#if VERSION > 8
    int FUN_v1522_0041e200(const CyXml::Element *in, void *unused);
    int FUN_v1522_0041eca0(CyXml::Element *in, const void *unused) const;
#endif
};


#if VERSION > 8
// (from 1.5.2.28 on in line: the program keeps the copy of an earlier object)
inline void GameDescSubPart::FUN_00412110()
{
}
#else
// FUNCTION 0x00412110
void GameDescSubPart::FUN_00412110()
{
}
#endif

// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x006544e0 ?_Nil@?$_Tree@KKU_Kfn@?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@U?$less@K@3@V?$allocator@K@3@@std@@1PAU_Node@12@A
// AT 0x006544dc ?_Nilrefs@?$_Tree@KKU_Kfn@?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@U?$less@K@3@V?$allocator@K@3@@std@@1IA
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ

#if VERSION <= 8
// FUNCTION 0x00412120
BuildingDesc::BuildingDesc()
    : m_04(0), m_08(0), m_0c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0), m_2c(0), m_30(0),
      m_34(0), m_38(0)
{
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 != 2
// FITTED: nothing calls it; the destructor is wanted before the copy constructor, by the order of the functions
inline void Destroy_v1522(BuildingDesc *p) { p->BuildingDesc::~BuildingDesc(); }
#endif

// FUNCTION 0x00412470
BuildingDesc::BuildingDesc(const BuildingDesc &o) : GameDescSubPart(o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    m_1c = o.m_1c;
    m_20 = o.m_20;
    m_24 = o.m_24;
    m_28 = o.m_28;
    m_2c = o.m_2c;
    m_30 = o.m_30;
    m_34 = o.m_34;
    m_38 = o.m_38;
    m_3c.FUN_004c1c60(o.m_3c);
    m_4c = o.m_4c;
}

// FUNCTION 0x00412730
GameDescSubPart *BuildingDesc::V1()
{
    return new BuildingDesc(*this);
}

#if VERSION > 8
// FUNCTION 0x00412120
BuildingDesc::BuildingDesc()
    : m_04(0), m_08(0), m_0c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0), m_2c(0), m_30(0),
      m_34(0), m_38(0)
{
}
#endif

// FUNCTION 0x00412790
void BuildingDesc::FUN_00412790(Class_Writer_00412790 *w, int unused)
{
    Class_Stream_004c0dc0 *s = w->m_18;
#if VERSION > 8
    ((BLKHeaderEx *)w)->AddRecord();
#define FUN_004c03f0 V0
#define FUN_004c04e0 V2
    BLKHeaderEx hdr(s, 0x44434553, 0, 5, 0);
#else
    w->m_24++;
    BLKHeaderEx hdr(0x44434553, s);
#endif
    if (hdr.FUN_004c03f0() == 0) {
        s->FUN_004c0750(m_04);
        s->FUN_004c07a0(m_08);
        s->FUN_004c0750(m_0c);
        s->FUN_004c0750(m_10);
        s->FUN_004c0840(m_14);
        s->FUN_004c07a0(m_18);
        s->FUN_004c07a0(m_1c);
        s->FUN_004c07a0(m_20);
        s->FUN_004c07a0(m_24);
        s->FUN_004c07a0(m_28);
        s->FUN_004c07a0(m_38);
        s->FUN_004c07a0(m_2c);
        s->FUN_004c0750(m_34);
        s->FUN_004c0750(m_30);
        m_3c.FUN_004c1700(s);
        m_4c.FUN_004c2950(s);
        hdr.FUN_004c04e0();
    }
    s->FUN_004c0630();
}

// FUNCTION 0x004128b0
void BuildingDesc::FUN_004128b0(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e00(&m_0c);
    m_10 = 0;
    s->FUN_004c0ea0((int *)&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_38);
    m_2c = 0;
    m_34 = 0;
    m_3c.FUN_004c17c0(s);
    m_4c.FUN_004c2a10(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00412960
void BuildingDesc::FUN_00412960(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e00(&m_0c);
    s->FUN_004c0e00(&m_10);
    s->FUN_004c0ea0((int *)&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_38);
    m_2c = 0;
    m_34 = 0;
    m_3c.FUN_004c17c0(s);
    m_4c.FUN_004c2a10(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00412a10
void BuildingDesc::FUN_00412a10(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e00(&m_0c);
    s->FUN_004c0e00(&m_10);
    s->FUN_004c0ea0((int *)&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_38);
    m_2c = 0;
    s->FUN_004c0e00(&m_34);
    m_3c.FUN_004c17c0(s);
    m_4c.FUN_004c2a10(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00412ad0
void BuildingDesc::FUN_00412ad0(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e00(&m_0c);
    s->FUN_004c0e00(&m_10);
    s->FUN_004c0ea0((int *)&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e00(&m_34);
    m_3c.FUN_004c17c0(s);
    m_4c.FUN_004c2a10(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00412b90
void BuildingDesc::FUN_00412b90(int r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = ((Class_Writer_00412790 *)r)->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e00(&m_0c);
    s->FUN_004c0e00(&m_10);
    s->FUN_004c0ea0((int *)&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e00(&m_34);
#if VERSION > 8
    s->FUN_004c0e50((unsigned long *)&r);
#else
    s->FUN_004c0e50(&r);
#endif
    m_30 = r;
    m_3c.FUN_004c17c0(s);
    m_4c.FUN_004c2a10(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00412c60
void BuildingDesc::FUN_00412c60(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e00(&m_0c);
    s->FUN_004c0e00(&m_10);
    s->FUN_004c0ea0((int *)&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e00(&m_34);
    s->FUN_004c0e00(&m_30);
    m_3c.FUN_004c17c0(s);
    m_4c.FUN_004c2a10(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00412d30
void BuildingDesc::FUN_00412d30(Class_Writer_00412790 *r, int x)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    if (r->m_20 == 1) {
        FUN_004128b0(r, x);
        return;
    }
    if (r->m_20 == 2) {
        FUN_00412960(r, x);
        return;
    }
    if (r->m_20 == 3) {
        FUN_00412a10(r, x);
        return;
    }
    if (r->m_20 == 4) {
        FUN_00412ad0(r, x);
        return;
    }
    if (r->m_20 == 5) {
        FUN_00412b90((int)r, x);
        return;
    }
    s->FUN_004c0d80();
}

#if VERSION > 8
// The descriptions in files of XML's form. New in 1.5.2.28-gog.
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
NumberNames g_v1522_007df750;

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x0041d560
void FUN_v1522_0041d560()
{
    g_v1522_007df750.FUN_v1522_005c9e00();
    g_v1522_007df750.FUN_v1522_005c9f80("NotBuildable", 1);
    g_v1522_007df750.FUN_v1522_005c9f80("IsGuild", 2);
    g_v1522_007df750.FUN_v1522_005c9f80("NoFlaggable", 4);
    g_v1522_007df750.FUN_v1522_005c9f80("HasHPBar", 8);
    g_v1522_007df750.FUN_v1522_005c9f80("NotSpellTarget", 16);
    g_v1522_007df750.FUN_v1522_005c9f80("NotInMiniMap", 32);
    g_v1522_007df750.FUN_v1522_005c9f80("NumberedName", 64);
    g_v1522_007df750.FUN_v1522_005c9f80("CanHighlight", 128);
    g_v1522_007df750.FUN_v1522_005c9f80("HasGoldToolTip", 256);
    g_v1522_007df750.FUN_v1522_005c9f80("Heals", 512);
}
#endif

// FUNCTION v1522 0x0041e200
int BuildingDesc::FUN_v1522_0041e200(const CyXml::Element *in, void *unused)
{
    if (!in->IsNull()) {
        IdNames *t = GAME_NAMES();
        const CyXml::Element *e = in->Child("Game", 0);
        if (!e->IsNull()) {
            int version = 0;
            FUN_v1522_005c6240(e, "version", &version);
            FUN_v1522_005c4cb0(e, "DialogID", t, (unsigned *)&m_04);
            FUN_v1522_005c4d60(e, "Cost", &m_08);
            FUN_v1522_005c6170(e, "UpgradeTo", t, (unsigned *)&m_0c);
            FUN_v1522_005c6170(e, "UpgradeFrom", t, (unsigned *)&m_10);
            FUN_v1522_005c5990(e, "Multiplier", &m_14);
            FUN_v1522_005c4d60(e, "IncomeType", &m_18);
            FUN_v1522_005c4d60(e, "IncomeAmount", &m_1c);
            FUN_v1522_005c4d60(e, "MaxHP", &m_20);
            FUN_v1522_005c4d60(e, "MaxGuildMembers", &m_24);
            FUN_v1522_005c4d60(e, "SightRange", &m_28);
            FUN_v1522_005c4d60(e, "Gold", &m_2c);
            FUN_v1522_005c5ae0(e, "Flags", &g_v1522_007df750, &m_38);
            FUN_v1522_005c4cb0(e, "NameGenType", t, (unsigned *)&m_34);
            FUN_v1522_005c4cb0(e, "HelpID", t, (unsigned *)&m_30);
            const CyXml::Element *part = e->Child("Inventory", 0);
            if (!part->IsNull())
                FUN_v1522_005c6480(part, "Item", t, (IdPairs *)&m_3c);
            part = e->Child("Produces", 0);
            if (!part->IsNull())
                FUN_v1522_005c61a0(part, "Unit", t, (IdSet *)&m_4c);
        }
    }
    return 0;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// FUNCTION v1522 0x0041d560
void FUN_v1522_0041d560()
{
    g_v1522_007df750.FUN_v1522_005c9e00();
    g_v1522_007df750.FUN_v1522_005c9f80("NotBuildable", 1);
    g_v1522_007df750.FUN_v1522_005c9f80("IsGuild", 2);
    g_v1522_007df750.FUN_v1522_005c9f80("NoFlaggable", 4);
    g_v1522_007df750.FUN_v1522_005c9f80("HasHPBar", 8);
    g_v1522_007df750.FUN_v1522_005c9f80("NotSpellTarget", 16);
    g_v1522_007df750.FUN_v1522_005c9f80("NotInMiniMap", 32);
    g_v1522_007df750.FUN_v1522_005c9f80("NumberedName", 64);
    g_v1522_007df750.FUN_v1522_005c9f80("CanHighlight", 128);
    g_v1522_007df750.FUN_v1522_005c9f80("HasGoldToolTip", 256);
    g_v1522_007df750.FUN_v1522_005c9f80("Heals", 512);
}
#endif

// FUNCTION v1522 0x0041eca0
int BuildingDesc::FUN_v1522_0041eca0(CyXml::Element *in, const void *unused) const
{
    IdNames *t = GAME_NAMES();
    CyXml::Element *e;
    FUN_v1522_005c6c50(in, "Game", &e);
    FUN_v1522_005c6f00(e, "version", 1);
    if (m_04) {
        FUN_v1522_005c73b0(e, "DialogID", t, m_04);
    }
    if (m_08) {
        FUN_v1522_005c7610(e, "Cost", m_08, 0);
    }
    if (m_0c) {
        FUN_v1522_005c8d30(e, "UpgradeTo", t, m_0c);
    }
    if (m_10) {
        FUN_v1522_005c8d30(e, "UpgradeFrom", t, m_10);
    }
    if (m_14 != 0)
        FUN_v1522_005c7810(e, "Multiplier", m_14, 0);
    if (m_18) {
        FUN_v1522_005c7610(e, "IncomeType", m_18, 0);
    }
    if (m_1c) {
        FUN_v1522_005c7610(e, "IncomeAmount", m_1c, 0);
    }
    if (m_20) {
        FUN_v1522_005c7610(e, "MaxHP", m_20, 0);
    }
    if (m_24) {
        FUN_v1522_005c7610(e, "MaxGuildMembers", m_24, 0);
    }
    if (m_28) {
        FUN_v1522_005c7610(e, "SightRange", m_28, 0);
    }
    if (m_2c) {
        FUN_v1522_005c7610(e, "Gold", m_2c, 0);
    }
    if (m_38) {
        FUN_v1522_005c80b0(e, "Flags", &g_v1522_007df750, m_38);
    }
    if (m_34) {
        FUN_v1522_005c73b0(e, "NameGenType", t, m_34);
    }
    if (m_30) {
        FUN_v1522_005c73b0(e, "HelpID", t, m_30);
    }
    if (m_3c.Count() > 0) {
        CyXml::Element *part;
        FUN_v1522_005c6c50(e, "Inventory", &part);
        FUN_v1522_005c8480(part, "Item", t, (const std::map<unsigned long, unsigned long> *)&m_3c);
    }
    if ((unsigned)m_4c.Count() > 0) {
        CyXml::Element *part;
        FUN_v1522_005c6c50(e, "Produces", &part);
        FUN_v1522_005c8d60(part, "Unit", t, (const std::set<unsigned long> *)&m_4c);
    }
    return 0;
}
#endif
// AT v1522 0x00420450 ??0IdSet_004c2950@@QAE@XZ
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d7044 _kRadiansPerDegree
// AT v902 0x006148f8 __bad_alloc_Message
