// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj014 of the link (config/1.0.0.4/sources.tsv): GS_UnitDescList.
// AT 0x0053fd30 ??1GE_UnitDescList@@UAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0053fc90 ??0GE_UnitDescList@@QAE@XZ
// AT 0x00614848 ??_7GS_UnitDescList@@6B@
// AT 0x00412120 ??0Class_00412120@@QAE@XZ
// AT 0x004140f0 ??0Class_004140f0@@QAE@XZ
// AT 0x00413a80 ??0Class_00413a80@@QAE@XZ

#include <iostream>
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/debugcheck_v902.h"
#endif
#include "common/angle.h"
#include "common/chunks.h"
#if VERSION > 8
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
#endif

// The three kinds of description records the list makes (other object files).
class Class_00412120 {
public:
    Class_00412120();
    int FUN_00412790(int a, struct Entry_00413d70 *e);
    int FUN_00412d30(int a, struct Entry_00413d70 *e);
#if VERSION > 8
    int FUN_v1522_0041e200(const CyXml::Element *in, void *unused);
    int FUN_v1522_0041eca0(CyXml::Element *in, const void *unused) const;
#endif
    char m_pad[VERSION > 8 ? 0x7c : 0x5c];
};

class Class_004140f0 {
public:
    Class_004140f0();
    int FUN_00414690(int a, struct Entry_00413d70 *e);
    int FUN_00415480(int a, struct Entry_00413d70 *e);
#if VERSION > 8
    int FUN_v1522_00422b60(const CyXml::Element *in, void *unused);
    int FUN_v1522_00422e90(CyXml::Element *in, const void *unused) const;
#endif
    char m_pad[VERSION > 8 ? 0x110 : 0xb0];
};

class Class_00413a80 {
public:
    Class_00413a80();
    int FUN_00413b30(int a, struct Entry_00413d70 *e);
    int FUN_00413c60(int a, struct Entry_00413d70 *e);
#if VERSION > 8
    int FUN_v1522_00420ae0(const CyXml::Element *in, void *unused);
    int FUN_v1522_00420b80(CyXml::Element *in, const void *unused) const;
#endif
    char m_pad[0x10];
};

// A list entry: its kind at +8 and the record at +0x18.
struct Entry_00413d70 {
    int m_00;
    int m_04;
    int m_08;
    char m_0c[0xc];
    void *m_18;
};

// The two tags a description list asks its index for.
extern ChunkEntry g_0063f800[3];
extern ChunkListEntry g_0063f830[2];

class Class_0053ccf0 {
public:
    void FUN_0053ecc0(char *tag);
    void FUN_0053eeb0(char *tag, int n);
#if VERSION > 8
    void FUN_v1522_005cd710(const char *list, int n, void *read);
    void FUN_v1522_005cd7d0(const char *list, int n, void *write);
#endif
};
Class_0053ccf0 **__cdecl FUN_0053ccf0();

// The base of the description lists (other object file).
class Class_Names_0053c2d0;
class GameDescData;
#if VERSION < V1_0_0_26
class RWCString;
typedef RWCString CYString;
#endif
class CYString;
class GameDescList {
public:
    GameDescList();
    virtual ~GameDescList();
#if VERSION > 8
    virtual CYString FUN_v1522_005c29c0(GameDescData *);
#endif
    virtual bool V1(Class_Names_0053c2d0 *);
    virtual bool V2(const CYString &);
    virtual unsigned int V3(unsigned int);
    virtual unsigned int V4();
    virtual void V5(GameDescData *);
    virtual GameDescData *V6(int);
    virtual int V7(GameDescData *);
    virtual void V8();
    virtual int V9(GameDescData *);
    virtual int V10(Entry_00413d70 *e);
    virtual void V11();
    virtual int V12(GameDescData *);
#if VERSION > 8
    int m_v1522_04;
    CYString m_v1522_08;
    char m_v1522_14[0x44];
#else
    char m_pad[0x14];
#endif
};

class GE_UnitDescList : public GameDescList {
public:
    GE_UnitDescList();
    virtual ~GE_UnitDescList();
    virtual void V8();
    virtual void V11();
};

#if VERSION > 8
#include "common/through.h"
#if VERSION > 8
class GplDebugView_BaseController;
template <class T> class RWTValDlist { public: ::std::list<T> &std() { return *(::std::list<T> *)this; } };
// (as Through; the copy has the finished name of a function that is as short, Rogue Wave's list of src/game/debug/GplDebugView.cpp; FITTED)
#if PROGRAM_OF_9 == 2
#define Past_v1522(p)
#else
#define Past_v1522(p) ((void *)&((RWTValDlist<GplDebugView_BaseController *> *)(p))->std())
#endif
#endif
#endif
class GS_UnitDescList : public GE_UnitDescList {
public:
    GS_UnitDescList();
#if VERSION > 8
    // Two that nothing calls: the class's table is asked for before the destructor's text, which puts the deleting one behind the early functions (FITTED).
    static void Make_v1522() { new GS_UnitDescList(1); }
    GS_UnitDescList(int) {}
#endif
    virtual ~GS_UnitDescList();
    virtual int V10(Entry_00413d70 *e);
    void FUN_0053bab0();
#if VERSION <= 8
    int m_18;
#endif
};

extern GS_UnitDescList *gG_006fa8b4;

// FUNCTION 0x00413d70
int __cdecl FUN_00413d70(int a, Entry_00413d70 *e)
{
    switch (e->m_08) {
    case 2:
        return ((Class_00412120 *)e->m_18)->FUN_00412790(a, e);
    case 3:
        return ((Class_004140f0 *)e->m_18)->FUN_00414690(a, e);
    case 4:
        return ((Class_00413a80 *)e->m_18)->FUN_00413b30(a, e);
    }
    return 0;
}
// FUNCTION 0x00413dc0
int __cdecl FUN_00413dc0(int a, Entry_00413d70 *e)
{
    int r = 1;

    switch (e->m_08) {
    case 2:
        r = ((Class_00412120 *)e->m_18)->FUN_00412d30(a, e);
        break;
    case 3:
        r = ((Class_004140f0 *)e->m_18)->FUN_00415480(a, e);
        break;
    case 4:
        r = ((Class_00413a80 *)e->m_18)->FUN_00413c60(a, e);
        break;
    }
    return r;
}

ChunkEntry g_0063f800[3] = {
#include "0063f800.h"
};

ChunkListEntry g_0063f830[2] = {
#include "0063f830.h"
};

#if VERSION <= 8
// FUNCTION 0x00413e10
int GS_UnitDescList::V10(Entry_00413d70 *e)
{
    void *p;
    switch (e->m_08) {
    case 2:
        p = new Class_00412120;
        break;
    case 3:
        p = new Class_004140f0;
        break;
    case 4:
        p = new Class_00413a80;
        break;
    default:
        return 0;
    }
    e->m_18 = p;
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00413ec0
GS_UnitDescList::GS_UnitDescList()
{
    Class_0053ccf0 *idx = *FUN_0053ccf0();
    idx->FUN_0053ecc0((char *)g_0063f800);
    idx = *FUN_0053ccf0();
    idx->FUN_0053eeb0((char *)g_0063f830, -1);
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00413f50
GS_UnitDescList::~GS_UnitDescList()
{
    FUN_0053bab0();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00413fa0
bool FUN_00413fa0()
{
    delete gG_006fa8b4;
    gG_006fa8b4 = new GS_UnitDescList;
#if VERSION > 8
    void FUN_v1522_004210d0();
    void FUN_v1522_0041d560();
    void FUN_v1522_00420820();
    FUN_v1522_004210d0();
    FUN_v1522_0041d560();
    FUN_v1522_00420820();
#endif
    return true;
}
#else
bool FUN_00413fa0();
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00414050
bool FUN_00414050()
{
    delete gG_006fa8b4;
    gG_006fa8b4 = 0;
    return true;
}
#endif

#if VERSION > 8
// The descriptions in files of XML's form. New in 1.5.2.28-gog.
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
#include "common/gameparts_v1522.h"
// AT v1522 0x005b4360 ??0GE_UnitDescList@@QAE@XZ
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define g_v1522_007df7d0 gD_v1522_007df7d0       // (the compiler lays the variables out by their names)
#endif
extern IdTable_v1522 g_v1522_007e4128, g_v1522_007df7f0;
extern NumberNames g_v1522_007df790, g_v1522_007df7b0, g_v1522_007df7d0;
extern unsigned g_v1522_007dfb98;

// FUNCTION v1522 0x00420db0
int FUN_v1522_00420db0(const CyXml::Element *in, Entry_00413d70 *e)
{
    if (!in->IsNull()) {
        FUN_v1522_005c6ba0();
        const CYString &name = in->Attr("subType")->Value();
        unsigned kind = 0;
        if (g_v1522_007e4128.FUN_v1522_00678950(name, &kind)) {
            e->m_08 = kind;
            switch (kind) {
            case 4:
                return ((Class_00413a80 *)e->m_18)->FUN_v1522_00420ae0(in, e);
            case 3:
                return ((Class_004140f0 *)e->m_18)->FUN_v1522_00422b60(in, e);
            case 2:
                return ((Class_00412120 *)e->m_18)->FUN_v1522_0041e200(in, e);
            }
        }
    }
    return 0;
}

// FUNCTION v1522 0x00420e40
int FUN_v1522_00420e40(CyXml::Element *in, const Entry_00413d70 *e)
{
    FUN_v1522_005c6ba0();
    switch (e->m_08) {
    case 4:
        return ((Class_00413a80 *)e->m_18)->FUN_v1522_00420b80(in, e);
    case 3:
        return ((Class_004140f0 *)e->m_18)->FUN_v1522_00422e90(in, e);
    case 2:
        return ((Class_00412120 *)e->m_18)->FUN_v1522_0041eca0(in, e);
    }
    return 0;
}

// FUNCTION 0x00413e10
int GS_UnitDescList::V10(Entry_00413d70 *e)
{
    void *p;
    switch (e->m_08) {
    case 2:
        p = new Class_00412120;
        break;
    case 3:
        p = new Class_004140f0;
        break;
    case 4:
        p = new Class_00413a80;
        break;
    default:
        return 0;
    }
    e->m_18 = p;
    return 0;
}

#define Files_v1522() GAME_FILES(Class_0053ccf0)

// FUNCTION v1522 0x00420f60
GS_UnitDescList::GS_UnitDescList()
{
    Files_v1522()->FUN_0053ecc0((char *)g_0063f800);
    Files_v1522()->FUN_0053eeb0((char *)g_0063f830, -1);
    Files_v1522()->FUN_v1522_005cd710(m_v1522_08, 1, (void *)FUN_v1522_00420db0);
    Files_v1522()->FUN_v1522_005cd7d0(m_v1522_08, 1, (void *)FUN_v1522_00420e40);
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x00413f50
GS_UnitDescList::~GS_UnitDescList()
{
    FUN_0053bab0();
}

#endif
// FUNCTION 0x00413fa0
bool FUN_00413fa0()
{
    Past_v1522((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    delete gG_006fa8b4;
    gG_006fa8b4 = new GS_UnitDescList;
#if VERSION > 8
    void FUN_v1522_004210d0();
    void FUN_v1522_0041d560();
    void FUN_v1522_00420820();
    FUN_v1522_004210d0();
    FUN_v1522_0041d560();
    FUN_v1522_00420820();
#endif
    return true;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x00414050
bool FUN_00414050()
{
    delete gG_006fa8b4;
    gG_006fa8b4 = 0;
    return true;
}

#endif
void FUN_v1522_0041d560();
void FUN_v1522_00420820();

#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has it in src/game/units/VehicleDesc.cpp)
// FUNCTION v1522 0x004210d0
void FUN_v1522_004210d0()
{
    Past_v1522((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    g_v1522_007df790.FUN_v1522_005c9e00();
    g_v1522_007df790.FUN_v1522_005c9f80("None", 0);
    g_v1522_007df790.FUN_v1522_005c9f80("Chaos", 1);
    g_v1522_007df790.FUN_v1522_005c9f80("Crossbow", 2);
    g_v1522_007df790.FUN_v1522_005c9f80("Dagger", 3);
    g_v1522_007df790.FUN_v1522_005c9f80("Hammer", 4);
    g_v1522_007df790.FUN_v1522_005c9f80("Longbow", 5);
    g_v1522_007df790.FUN_v1522_005c9f80("Longsword", 6);
    g_v1522_007df790.FUN_v1522_005c9f80("Mace", 7);
    g_v1522_007df790.FUN_v1522_005c9f80("Staff", 8);
    g_v1522_007df790.FUN_v1522_005c9f80("Axeclub", 9);
    g_v1522_007df7b0.FUN_v1522_005c9e00();
    g_v1522_007df7b0.FUN_v1522_005c9f80("None", 0);
    g_v1522_007df7b0.FUN_v1522_005c9f80("Leather", 1);
    g_v1522_007df7b0.FUN_v1522_005c9f80("Chain", 2);
    g_v1522_007df7b0.FUN_v1522_005c9f80("Plate", 3);
    g_v1522_007df7b0.FUN_v1522_005c9f80("Chaos", 4);
    g_v1522_007df7f0.FUN_v1522_00678920();
    g_v1522_007df7f0.FUN_v1522_00678ec0("CanDropItem", g_v1522_007dfb98);
    g_v1522_007df7d0.FUN_v1522_005c9e00();
    g_v1522_007df7d0.FUN_v1522_005c9f80("Heals", 1);
    g_v1522_007df7d0.FUN_v1522_005c9f80("NotFlaggable", 2);
    g_v1522_007df7d0.FUN_v1522_005c9f80("NotHero", 512);
    g_v1522_007df7d0.FUN_v1522_005c9f80("HasHPBar", 4);
    g_v1522_007df7d0.FUN_v1522_005c9f80("Poisons", 8);
    g_v1522_007df7d0.FUN_v1522_005c9f80("NotSpellTarget", 16);
    g_v1522_007df7d0.FUN_v1522_005c9f80("NotInMiniMap", 32);
    g_v1522_007df7d0.FUN_v1522_005c9f80("NumberedName", 64);
    g_v1522_007df7d0.FUN_v1522_005c9f80("CanHighlight", 128);
    g_v1522_007df7d0.FUN_v1522_005c9f80("HasGoldToolTip", 256);
    g_v1522_007df7d0.FUN_v1522_005c9f80("IsInventoryItem", 1024);
}
#endif
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d7d30 _kRadiansPerDegree
// AT v902 0x0061502c __bad_alloc_Message
