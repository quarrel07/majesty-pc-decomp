// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c86 ?compareTo@RWCString@@QBEHABV1@W4caseCompare@1@@Z
// Object obj189 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#if VERSION < V1_0_0_26
#pragma hdrstop
#endif
#include "common/angle.h"
#include "rw/cstring.h"
#include <map>
#include "rw/tvmap.h"
#include "cglib/CYString.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <windows.h>
#endif

// A unit's property table (code and value).
#if VERSION > 8
#include "common/proptable.h"
#define Props_004afea0 IdMap_004c1700       // one class (one look-up function), one name
#define Value Get
#else
class Props_004afea0 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {
public:
    const_iterator Find(unsigned long code) const { return std().find(code); }
#if VERSION >= V1_0_0_26
    const_iterator End() const { const_iterator i = end(); return i; }
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    iterator Find(unsigned long code) { return std().find(code); }
    const_iterator Seek(unsigned long code) const { const_iterator i = std().find(code); return i; }
    int Value(unsigned long code) const { const_iterator i; i = Find(code); return i != End() ? (*i).second : 0; }
#else
    int Value(unsigned long code) const { const_iterator i = Find(code); if (i != End()) return (*i).second; return 0; }
#endif
#else
    bool Valid(const const_iterator &i) const { return i != end(); }
    int Value(unsigned long code) const { const_iterator i = Find(code); if (Valid(i)) return (*i).second; return 0; }
#endif
};
#endif

struct Unit_004afea0 {
    int m_00;
    Props_004afea0 m_04;
};

// A script variable; slot 11 gives its text.
class Var_004afea0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual CYString *v11();
};

// A script unit record and its variables.
class Class_005c56d0 {
public:
    Var_004afea0 *FUN_005c5790(const CYString &key);
    bool FUN_005c57f0(const CYString &key);
};

#if EXPANSION
// The scripts' data of a kind of unit.
class GplDataSet {
public:
    CYString FUN_005d6ea0(const CYString &attr) const;
};
class GplDataInitializationTable {
public:
    GplDataSet *FUN_005d6a10(const CYString &name);
};
#include "common/desctable.h"
class GameDescData {
public:
    char m_00[0xc];
    const CYString *m_0c;       // its name
};
extern DescTable<GameDescData> *gG_006fa8b4;
extern const char g_006544d4[];         // an empty text
#endif

class Class_005c24d0 {
public:
    Class_005c56d0 *FUN_005c24d0(int id);
#if EXPANSION
    char m_00[0x18];
    GplDataInitializationTable *m_18;
#endif
};
Class_005c24d0 *FUN_005c29d0();


int FUN_004afea0(Unit_004afea0 *u);

#if VERSION <= 8
// FUNCTION 0x004afd80
bool FUN_004afd80(Unit_004afea0 *u)
{
#if VERSION > 8
    if (FUN_004afea0(u) == 1)
        return true;
    return false;
#else
    return FUN_004afea0(u) == 1;
#endif
}
#else
bool FUN_004afd80(Unit_004afea0 *u);
#endif

#if VERSION <= 8
// FUNCTION 0x004afda0
bool FUN_004afda0(Unit_004afea0 *u)
{
#if VERSION > 8
    return FUN_004afea0(u) == 2 ? true : false;
#else
    return FUN_004afea0(u) == 2;
#endif
}
#else
bool FUN_004afda0(Unit_004afea0 *u);
#endif

#if VERSION <= 8
// FUNCTION 0x004afdc0
bool FUN_004afdc0(Unit_004afea0 *u)
{
#if VERSION > 8
    return FUN_004afea0(u) == 3 ? true : false;
#else
    return FUN_004afea0(u) == 3;
#endif
}
#else
bool FUN_004afdc0(Unit_004afea0 *u);
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the compiler lays these out by their names, whatever the order of the text: MEASURED)
#define g_00656520 gB_00656520
#define gJ_00656524 gB_00656524
#endif
CYString gG_0065652c("hero");
CYString gJ_00656524("henchman");
CYString g_00656520("building");
CYString gE_00656530("monster");

#if VERSION <= 8
// FUNCTION 0x004afea0
int FUN_004afea0(Unit_004afea0 *u)
{
    int r = 0;
    int id = u->m_04.Value(0x4541);
    if (id) {
        Class_005c56d0 *rec = FUN_005c29d0()->FUN_005c24d0(id);
#if EXPANSION
        if (!rec->FUN_005c57f0("subtype") || !rec->FUN_005c57f0("type"))
            return 0;
#endif
        CYString *sub = rec->FUN_005c5790("subtype")->v11();
        if (sub->compareTo(gG_0065652c, CYString::ignoreCase) == 0)
            r = 1;
        else if (sub->compareTo(gJ_00656524, CYString::ignoreCase) == 0)
            r = 2;
        else if (rec->FUN_005c5790("type")->v11()->compareTo(g_00656520, CYString::ignoreCase) == 0)
            r = 3;
        else if (rec->FUN_005c57f0("original_type")
            && rec->FUN_005c5790("original_type")->v11()->compareTo(gE_00656530, CYString::ignoreCase) == 0)
            r = 4;
    }
    return r;
}
#else
int FUN_004afea0(Unit_004afea0 *u);
#endif

#if EXPANSION
#if VERSION > V1_1_0_11
// The kinds of unit once more. FITTED, which one it was is not known: the length of the two chains gives the calls of map::find and RWTValMap::end in Gold
// (see src/common/desctable.h), and with Valid the end shares the stack slot of the code.
class UnitKinds : public DescList<GameDescData> {
public:
#if VERSION > 8
    GameDescData *Rec(unsigned int code);
    GameDescData *Rec_old(const unsigned int &code)
#else
    GameDescData *Rec(const unsigned int &code)
#endif
    {
        RecIter i(Look1(code));
        if (Valid(i))
            return (*i).second;
        return 0;
    }
};
#else
typedef DescTable<GameDescData> UnitKinds;
#endif

// The same for a kind of unit.
int __cdecl FUN_v107_004c3aa0(int type);

#if VERSION <= 8
// FUNCTION v107 0x004c3a40
bool __cdecl FUN_v107_004c3a40(int type)
{
#if VERSION > 8
    if (FUN_v107_004c3aa0(type) == 1)
        return true;
    return false;
#else
    return FUN_v107_004c3aa0(type) == 1;
#endif
}
#else
bool __cdecl FUN_v107_004c3a40(int type);
#endif

#if VERSION <= 8
// FUNCTION v107 0x004c3a60
bool __cdecl FUN_v107_004c3a60(int type)
{
#if VERSION > 8
    return FUN_v107_004c3aa0(type) == 2 ? true : false;
#else
    return FUN_v107_004c3aa0(type) == 2;
#endif
}
#else
bool __cdecl FUN_v107_004c3a60(int type);
#endif

#if VERSION <= 8
// FUNCTION v107 0x004c3a80
bool __cdecl FUN_v107_004c3a80(int type)
{
#if VERSION > 8
    return FUN_v107_004c3aa0(type) == 3 ? true : false;
#else
    return FUN_v107_004c3aa0(type) == 3;
#endif
}
#else
bool __cdecl FUN_v107_004c3a80(int type);
#endif

#if VERSION <= 8
// FUNCTION v107 0x004c3aa0
int __cdecl FUN_v107_004c3aa0(int type)
{
    int r = 0;
    GameDescData *desc = ((UnitKinds *)gG_006fa8b4)->Rec(type);
    GplDataSet *data;
    {
        const CYString *n = desc->m_0c;
        CYString name(n);
#if VERSION > 8
        data = ((Class_005c24d0 *)Through((Class_Stream_004c0dc0 *)FUN_005c29d0()))->m_18->FUN_005d6a10(name);
#else
        data = FUN_005c29d0()->m_18->FUN_005d6a10(name);
#endif
    }
    if (data) {
        CYString type = data->FUN_005d6ea0("type");
        CYString sub = data->FUN_005d6ea0("subtype");
        CYString original = data->FUN_005d6ea0("original_type");
        if (sub == g_006544d4 || type == g_006544d4)
            return 0;
        if (sub.compareTo(gG_0065652c, CYString::ignoreCase) == 0)
            r = 1;
        else if (sub.compareTo(gJ_00656524, CYString::ignoreCase) == 0)
            r = 2;
        else if (type.compareTo(g_00656520, CYString::ignoreCase) == 0)
            r = 3;
        else if (original.compareTo(gE_00656530, CYString::ignoreCase) == 0)
            r = 4;
    }
    return r;
}
#else
int __cdecl FUN_v107_004c3aa0(int type);
#endif
#endif
// AT v1522 0x0040bf20 ?Rec@UnitKinds@@QAEPAVGameDescData@@I@Z

#if VERSION > 8
// FUNCTION 0x004afea0
int FUN_004afea0(Unit_004afea0 *u)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return 0;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int r = 0;
    int id = u->m_04.Value(0x4541);
    if (id) {
        Class_005c56d0 *rec = FUN_005c29d0()->FUN_005c24d0(id);
#if EXPANSION
        if (!rec->FUN_005c57f0("subtype") || !rec->FUN_005c57f0("type"))
            return 0;
#endif
        CYString *sub = rec->FUN_005c5790("subtype")->v11();
        if (sub->compareTo(gG_0065652c, CYString::ignoreCase) == 0)
            r = 1;
        else if (sub->compareTo(gJ_00656524, CYString::ignoreCase) == 0)
            r = 2;
        else if (rec->FUN_005c5790("type")->v11()->compareTo(g_00656520, CYString::ignoreCase) == 0)
            r = 3;
        else if (rec->FUN_005c57f0("original_type")
            && rec->FUN_005c5790("original_type")->v11()->compareTo(gE_00656530, CYString::ignoreCase) == 0)
            r = 4;
    }
    return r;
#endif
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x00451000
int __cdecl FUN_v107_004c3aa0(int type)
{
    return 0;
}

#endif
// FUNCTION 0x004afd80
bool FUN_004afd80(Unit_004afea0 *u)
{
#if VERSION > 8
    if (FUN_004afea0(u) == 1)
        return true;
    return false;
#else
    return FUN_004afea0(u) == 1;
#endif
}

// FUNCTION 0x004afda0
bool FUN_004afda0(Unit_004afea0 *u)
{
#if VERSION > 8
    return FUN_004afea0(u) == 2 ? true : false;
#else
    return FUN_004afea0(u) == 2;
#endif
}

// FUNCTION 0x004afdc0
bool FUN_004afdc0(Unit_004afea0 *u)
{
#if VERSION > 8
    return FUN_004afea0(u) == 3 ? true : false;
#else
    return FUN_004afea0(u) == 3;
#endif
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v107 0x004c3aa0
int __cdecl FUN_v107_004c3aa0(int type)
{
    if (0) ((Props_004afea0 *)0)->Value(0);      // (no code; FITTED: the function stands among the late ones)
    int r = 0;
    GameDescData *desc = ((UnitKinds *)gG_006fa8b4)->Rec(type);
    GplDataSet *data;
    {
        const CYString *n = desc->m_0c;
        CYString name(n);
#if VERSION > 8
        data = ((Class_005c24d0 *)Through((Class_Stream_004c0dc0 *)FUN_005c29d0()))->m_18->FUN_005d6a10(name);
#else
        data = FUN_005c29d0()->m_18->FUN_005d6a10(name);
#endif
    }
    if (data) {
        CYString type = data->FUN_005d6ea0("type");
        CYString sub = data->FUN_005d6ea0("subtype");
        CYString original = data->FUN_005d6ea0("original_type");
        if (sub == g_006544d4 || type == g_006544d4)
            return 0;
        if (sub.compareTo(gG_0065652c, CYString::ignoreCase) == 0)
            r = 1;
        else if (sub.compareTo(gJ_00656524, CYString::ignoreCase) == 0)
            r = 2;
        else if (type.compareTo(g_00656520, CYString::ignoreCase) == 0)
            r = 3;
        else if (original.compareTo(gE_00656530, CYString::ignoreCase) == 0)
            r = 4;
    }
    return r;
}
#endif

// FUNCTION v107 0x004c3a40
bool __cdecl FUN_v107_004c3a40(int type)
{
#if VERSION > 8
    if (FUN_v107_004c3aa0(type) == 1)
        return true;
    return false;
#else
    return FUN_v107_004c3aa0(type) == 1;
#endif
}

// FUNCTION v107 0x004c3a60
bool __cdecl FUN_v107_004c3a60(int type)
{
#if VERSION > 8
    return FUN_v107_004c3aa0(type) == 2 ? true : false;
#else
    return FUN_v107_004c3aa0(type) == 2;
#endif
}

// FUNCTION v107 0x004c3a80
bool __cdecl FUN_v107_004c3a80(int type)
{
#if VERSION > 8
    return FUN_v107_004c3aa0(type) == 3 ? true : false;
#else
    return FUN_v107_004c3aa0(type) == 3;
#endif
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d9aa8 _kRadiansPerDegree
// AT v902 0x0061526c __bad_alloc_Message
