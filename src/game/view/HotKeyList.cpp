// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// CL_FOLDER: 57               (the RTTI records stand in the original's order for 54 to 59)
// CL_FOLDER 1.0.0.28: 6
// CL_FOLDER 1.0.0.28-gold: 23
// CL_FOLDER 1.5.1.2: 18
// Object obj052 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <vector>
#include <map>

// The hot key maps are Rogue Wave Tools.h++ 7 value maps (RWTValMap over std::map; headers: tools/rw7/README.md).
#include "rw/tvmap.h"
#include "rw/cstring.h"
#include "rw/tvslist.h"
#pragma hdrstop
#include <math.h>
#include <windows.h>

// AT 0x0043d750 ??A?$map@HVHotKey@@U?$less@H@std@@V?$allocator@VHotKey@@@3@@std@@QAEAAVHotKey@@ABH@Z
// AT 0x00654c88 ?_Nil@?$_Tree@HU?$pair@$$CBHVHotKey@@@std@@U_Kfn@?$map@HVHotKey@@U?$less@H@std@@V?$allocator@VHotKey@@@3@@2@U?$less@H@2@V?$allocator@VHotKey@@@2@@std@@1PAU_Node@12@A
// AT 0x00654c84 ?_Nilrefs@?$_Tree@HU?$pair@$$CBHVHotKey@@@std@@U_Kfn@?$map@HVHotKey@@U?$less@H@std@@V?$allocator@VHotKey@@@3@@2@U?$less@H@2@V?$allocator@VHotKey@@@2@@std@@1IA
// AT 0x00654c90 ?_Nil@?$_Tree@HU?$pair@$$CBHH@std@@U_Kfn@?$map@HHU?$less@H@std@@V?$allocator@H@2@@2@U?$less@H@2@V?$allocator@H@2@@std@@1PAU_Node@12@A
// AT 0x00654c8c ?_Nilrefs@?$_Tree@HU?$pair@$$CBHH@std@@U_Kfn@?$map@HHU?$less@H@std@@V?$allocator@H@2@@2@U?$less@H@2@V?$allocator@H@2@@std@@1IA
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z

// Two more key codes of a hot key (-1 = none).
struct Codes {
    int a;
    int b;
};

// One hot key entry: key code, command, two more codes (-1 = none).
class HotKey {
public:
#if VERSION > 8
    // FUNCTION v1522 0x0045fe10
    HotKey(int key = 0, int cmd = 0)
    {
        m_04 = key;
        m_08 = cmd;
        m_0c.a = -1;
        m_0c.b = -1;
    }
    // FUNCTION 0x0043b9f0
    virtual ~HotKey() {}
    // FUNCTION v1522 0x0045fe50
    HotKey(const HotKey &o)
    {
        m_04 = o.m_04;
        m_08 = o.m_08;
        m_0c = o.m_0c;
    }
    // FUNCTION v1522 0x0045fe80
    int Key() const { return m_04; }
    // FUNCTION v1522 0x0045fe90
    int Command() const { return m_08; }
    // FUNCTION v1522 0x0045fea0
    Codes GetCodes() const { return m_0c; }
    // FUNCTION v1522 0x0045fec0
    void SetCodes(int a, int b)
    {
        m_0c.a = a;
        m_0c.b = b;
    }
#else
    HotKey()
    {
        m_04 = 0;
        m_08 = 0;
        m_0c.a = -1;
        m_0c.b = -1;
    }
    HotKey(int key, int cmd)
    {
        m_04 = key;
        m_08 = cmd;
        m_0c.a = -1;
        m_0c.b = -1;
    }
    // FUNCTION 0x0043b9f0
    virtual ~HotKey() {}
    HotKey(const HotKey &o)
    {
        m_04 = o.m_04;
        m_08 = o.m_08;
        m_0c = o.m_0c;
    }
#endif
    HotKey &operator=(const HotKey &o);

    int m_04;
    int m_08;
    Codes m_0c;
};

#if VERSION > 8
// The order of the second map: a plain structure, whose temporary is cleared (00464415), which std::less's is not; the name is ours.
// Its operator stands in a later round than its place, so it calls one that stands further down (LIKELY std::less's).
struct KeyLess_v1522 { bool operator()(const int &a, const int &b) const { return std::less<int>()(a, b); } };
#endif

// Base of the three hot key lists. Slot 1 is pure: handle a key press.
class HotKeyList {
public:
    HotKeyList() {}
    // FUNCTION 0x0043be00
    virtual ~HotKeyList() {}
    virtual int OnKey(unsigned key, int shift, int ctrl, int alt) = 0;

    int GetCommand(int key);
    Codes GetCodes(int key);
    void Set(HotKey hk);
    void Add(int key, int cmd);
    void FUN_0043bad0(int key, int cmd);
    void FUN_0043bbb0(int key, Codes c);
    void Remove(int key);

#if VERSION > 8
    // FITTED: no code and nothing calls it; another map of hot keys made here asks for HotKey's list helpers one step earlier, as in the program (what the program has here: NOT KNOWN)
    int Count_v1522() { std::map<unsigned, HotKey> a; return a.size(); }
#endif
    RWTValMap<int, HotKey, std::less<int> > m_keys;
};

class BuildingHotKeyList : public HotKeyList {
public:
    BuildingHotKeyList();
    virtual int OnKey(unsigned key, int shift, int ctrl, int alt);

    void FUN_0043c610(int key, int value);
    int FUN_0043c770(int key);

#if VERSION > 8
    RWTValMap<int, unsigned long, KeyLess_v1522> m_14;
#else
    RWTValMap<int, int, std::less<int> > m_14;
#endif
};

class SpellHotKeyList : public HotKeyList {
public:
    SpellHotKeyList();
#if VERSION > 8
    virtual ~SpellHotKeyList() {}
#endif
    virtual int OnKey(unsigned key, int shift, int ctrl, int alt);
};

class FastHotKeyList : public HotKeyList {
public:
    FastHotKeyList();
    virtual int OnKey(unsigned key, int shift, int ctrl, int alt);
};

class HotKeyManager {
public:
    HotKeyManager() : m_building(), m_spell(), m_fast() {}
#if VERSION > 8
    // FUNCTION v1522 0x00464700
    virtual ~HotKeyManager() {}
#else
    virtual ~HotKeyManager();
#endif
    static HotKeyManager *Create();
    int FUN_0043d530(int key, int shift, int ctrl, int alt);

    BuildingHotKeyList m_building;
    SpellHotKeyList m_spell;
    FastHotKeyList m_fast;
};

HotKeyManager *g_00654c80;

// Classes of other objects that this file only calls (declared here, named after their addresses).
#if EXPANSION
class Unit_00477450 {
public:
    int FUN_00541860(int code, int a);
};
#endif
class Spells_00429580 {
public:
    char FUN_004295f0(unsigned id, int *out);
};
class Obj_00416750 {
public:
    Spells_00429580 *FUN_00416750();
};
class Cursor_0043b2a0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual unsigned v11();
};
struct Entry_0046e950 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};
struct Kind_0080 {
    int m_00;
    int m_04;
};
class Unit_00540ce0 {
public:
    int m_pad[VERSION > 8 ? 0x1b : 0x17];
    int m_60;
    int Id() const { return m_60; }
    char m_64[12];
    int m_70;
    char m_74[12];
    Kind_0080 *m_80;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual char v31(int a); virtual void v32(); virtual void v33(); virtual void v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int v35();
};
class Dialog_00415740 {
public:
#if VERSION > 8
    char m_pad[0x2c];
#else
    char m_pad[0x24];
#endif
    int m_24;
    void FUN_00417760(Unit_00540ce0 *w, char show);
};
class Level_006fa87c;
// The game's own list: an iterator points at the link that points at the current node.
struct UnitValue_00417670 {
    int m_00;
    Unit_00540ce0 *m_04;
    Unit_00540ce0 *Unit() const { return m_04; }
};
#if VERSION > 8
#define Unit() m_04        // (no copy of the reader has a place in the program)
#endif
typedef RWTValSlist<UnitValue_00417670> List_00417670;
typedef List_00417670::iterator Iter_00417670;
#if VERSION > 8
#define Selector_0053 Obj_00539060        // (the finished objects have First and Last under this name)
#endif
class Selector_0053 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual Unit_00540ce0 *v7(int a);
    char m_04[8];
    List_00417670 m_0c;
    List_00417670 &Units() { return m_0c; }
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
};
class Mgr_00539060 {
public:
    Selector_0053 *FUN_00539060(int a, int b);
};
class Level_00540ce0 {
public:
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Mgr_00539060 *m_84;
    Unit_00540ce0 *FUN_00540ce0(int a);
};
class Root_006fa87c {
public:
    int m_00;
    Level_00540ce0 *m_04;
};
struct Slot_00432f20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
#if VERSION > 8
    virtual void v23(Codes c, int f, int g = 0);
#else
    virtual void v23(Codes c, int f);
#endif
};
struct Ret_00432f20 {
    char m_pad[8];
    Slot_00432f20 *m_08;
};
struct Entry_0034 {
    char m_pad[VERSION > 8 ? 0x44 : 0x34];
    int m_34;
    int m_38;
};
class Views_00433180 {
public:
    void FUN_00433180(unsigned code, int b);
    Ret_00432f20 *FUN_00432f20(int a);
    void FUN_00433060(Unit_00540ce0 *u, int b);
    void FUN_004330d0(Unit_00540ce0 *u, int b);
};
extern "C" Obj_00416750 *__cdecl FUN_00415740();
extern Root_006fa87c *gE_006fa87c;
extern "C" Cursor_0043b2a0 *__cdecl FUN_0043b2a0();
extern "C" Entry_0046e950 *__cdecl FUN_0046e950(unsigned id);
extern Views_00433180 *g_00655c98;

// FUNCTION 0x0043b8a0
HotKey &HotKey::operator=(const HotKey &o)
{
    if (this != &o) {
        m_04 = o.m_04;
        m_08 = o.m_08;
        m_0c = o.m_0c;
    }
    return *this;
}

// FUNCTION 0x0043b8d0
int HotKeyList::GetCommand(int key)
{
#if VERSION > 8
    return m_keys[key].Command();
#else
    return m_keys[key].m_08;
#endif
}

// FUNCTION 0x0043b8f0
Codes HotKeyList::GetCodes(int key)
{
    HotKey &h = m_keys[key];
#if VERSION > 8
    return h.GetCodes();
#else
    return h.m_0c;
#endif
}

// FUNCTION 0x0043b920
void HotKeyList::Set(HotKey hk)
{
#if VERSION > 8
    int key = hk.Key();
#else
    int key = hk.m_04;
#endif
    m_keys[key] = hk;
}

// FUNCTION 0x0043ba50
void HotKeyList::Add(int key, int cmd)
{
    HotKey hk(key, cmd);
    Set(hk);
}

// FUNCTION 0x0043bad0
void HotKeyList::FUN_0043bad0(int key, int cmd)
{
    HotKey hk(key, cmd);
    m_keys[key] = hk;
}

// FUNCTION 0x0043bbb0
void HotKeyList::FUN_0043bbb0(int key, Codes c)
{
    HotKey hk(key, 0);
#if VERSION > 8
    hk.SetCodes(c.a, c.b);
#else
    hk.m_0c = c;
#endif
    m_keys[key] = hk;
}

// FUNCTION 0x0043bca0
void HotKeyList::Remove(int key)
{
    m_keys.remove(key);
}

// FUNCTION 0x0043bd00
BuildingHotKeyList::BuildingHotKeyList()
{
#if !EXPANSION
#if VERSION > 7
    Add(0xe010, 'JBA');
    m_14[0xe010] = 0;
#else
    Add(0x8010, 'JBA');
    m_14[0x8010] = 0;
#endif
#endif
}

// FUNCTION 0x0043c1d0
int BuildingHotKeyList::OnKey(unsigned key, int p2, int p3, int p4)
{
    int owner = ((Dialog_00415740 *)FUN_00415740())->m_24;
    unsigned cmd = GetCommand(key);
    if (cmd == 0)
        return 0;
    Level_00540ce0 *level = gE_006fa87c->m_04;
    Selector_0053 *all = level->m_84->FUN_00539060(0, 0);
    Unit_00540ce0 *sel = level->m_84->FUN_00539060(0, 0)->v7(0);
    unsigned kind = cmd & 0xffffff;
    Iter_00417670 cur;
    bool ok = false;
    if (sel != 0 && (sel->m_80->m_04 & 0xffffff) == kind) {
        Iter_00417670 found;
#if VERSION > 8
        Iter_00417670 it;
        for (it = all->First(); it != all->Last(); ++it) {
#else
        for (Iter_00417670 it = all->First(); it != all->Last(); ++it) {
#endif
            if ((*it).Unit()->m_60 == sel->m_60) {
                found = it;
                break;
            }
        }
#if VERSION > 8
        int wrapped = 0;
        cur = found;
        ++cur;
#else
        cur = found;
        ++cur;
        int wrapped = 0;
#endif
        for (;;) {
            if (!(cur != all->Last())) {
                cur = all->First();
                wrapped = 1;
            }
            Unit_00540ce0 *u = (*cur).Unit();
            if (u->v35() < 3 && u->m_70 == owner && (u->m_80->m_04 & 0xffffff) == kind) {
                ok = true;
                break;
            }
            if (wrapped && !(cur != found)) {
                ok = true;
                break;
            }
            ++cur;
        }
    } else {
        int id = FUN_0043c770(key);
        if (id != 0) {
            for (cur = all->First(); cur != all->Last(); ++cur) {
                Unit_00540ce0 *u = (*cur).Unit();
                if (u->v35() < 3 && u->m_60 == id) {
                    ok = true;
                    break;
                }
            }
        }
        if (!ok) {
            for (cur = all->First(); cur != all->Last(); ++cur) {
                Unit_00540ce0 *u = (*cur).Unit();
                if (u->v35() < 3 && u->m_70 == owner && (u->m_80->m_04 & 0xffffff) == kind) {
                    ok = true;
                    break;
                }
            }
        }
    }
    if (ok) {
        bool done = true;
        if (p2 == 0 && p3 == 0 && p4 == 0) {
            Unit_00540ce0 *w = (*cur).m_04;
            ((Dialog_00415740 *)FUN_00415740())->FUN_00417760(w, 1);
            int id = w->m_60;
            FUN_0043c610(key, id);
        } else if (p2 != 0 && p3 == 0 && p4 == 0) {
            Unit_00540ce0 *w = (*cur).m_04;
            ((Dialog_00415740 *)FUN_00415740())->FUN_00417760(w, 1);
            g_00655c98->FUN_00433060(w, 0);
            int id = w->m_60;
            FUN_0043c610(key, id);
        } else if (p2 == 0 && p3 == 0 && p4 != 0) {
            Unit_00540ce0 *w = (*cur).m_04;
            ((Dialog_00415740 *)FUN_00415740())->FUN_00417760(w, 1);
            g_00655c98->FUN_004330d0(w, 1);
            int id = w->m_60;
            FUN_0043c610(key, id);
        } else {
            done = false;
        }
        if (done)
            g_00655c98->FUN_00433180('eleS', 0);
    }
    return 1;
}

// FUNCTION 0x0043c610
void BuildingHotKeyList::FUN_0043c610(int key, int value)
{
    m_14[key] = value;
}

// FUNCTION 0x0043c770
int BuildingHotKeyList::FUN_0043c770(int key)
{
#if VERSION > 8
    for (RWTValMap<int, unsigned long, KeyLess_v1522 >::iterator it = m_14.begin(); it != m_14.end(); ++it) {
#else
    for (RWTValMap<int, int, std::less<int> >::iterator it = m_14.begin(); it != m_14.end(); ++it) {
#endif
#if VERSION > 8
        if ((*it).first == key)
            return (*it).second;
#else
        if (it->first == key)
            return it->second;
#endif
    }
    return 0;
}

// FUNCTION 0x0043c7d0
SpellHotKeyList::SpellHotKeyList()
{
    Add('0', '2FKH');
    Add('1', '3FKH');
    Add('2', '4FKH');
    Add('3', '5FKH');
    Add('4', '6FKH');
    Add('5', '7FKH');
    Add('6', '8FKH');
    Add('7', '9FKH');
    Add('8', 'AFKH');
    Add('9', 'BFKH');
}

// FUNCTION 0x0043cb20
int SpellHotKeyList::OnKey(unsigned key, int shift, int ctrl, int alt)
{
    unsigned cmd = m_keys[(int)key].m_08;
    if (cmd == 0)
        return 0;
    Spells_00429580 *spells = FUN_00415740()->FUN_00416750();
    Cursor_0043b2a0 *cursor = FUN_0043b2a0();
    if (ctrl == 0 || shift != 0) {
        if (alt == 0 && ctrl == 0 && shift == 0 && (cmd & 0xffff) == 0x7053) {
#if EXPANSION && VERSION != V1_1_0_7
            if (spells->FUN_004295f0(cmd, &alt) && ((Unit_00477450 *)alt)->FUN_00541860('SSA', 0) == 0)
#else
            if (spells->FUN_004295f0(cmd, &alt))
#endif
                g_00655c98->FUN_00433180(cmd, FUN_0046e950(cmd)->m_10);
        }
    } else if (alt == 0) {
        cmd = cursor->v11();
        if ((cmd & 0xffff) == 0x7053) {
            FUN_0043bad0(key, cmd);
        }
    }
    return 1;
}

// FUNCTION 0x0043cc00
FastHotKeyList::FastHotKeyList()
{
#if VERSION > 7
    Add(0xe011, '00KH');
    Add(0xe012, '10KH');
    Add(0xe013, '20KH');
    Add(0xe014, '30KH');
    Add(0xe015, '40KH');
    Add(0xe016, '50KH');
    Add(0xe017, '60KH');
#else
    Add(0x8011, '00KH');
    Add(0x8012, '10KH');
    Add(0x8013, '20KH');
    Add(0x8014, '30KH');
    Add(0x8015, '40KH');
    Add(0x8016, '50KH');
    Add(0x8017, '60KH');
#endif
}

// FUNCTION 0x0043cee0
int FastHotKeyList::OnKey(unsigned key, int p2, int p3, int p4)
{
    int cmd = m_keys[(int)key].m_08;
    Codes c = GetCodes(key);
    if (cmd == 0 && c.a == -1)
        return 0;
    Level_00540ce0 *level = gE_006fa87c->m_04;
    Unit_00540ce0 *u = level->m_84->FUN_00539060(1, 0)->v7(0);
    if (u == 0)
        u = level->m_84->FUN_00539060(0, 0)->v7(0);
    if (p3 != 0 && p2 == 0 && p4 == 0) {
        if (u != 0) {
            FUN_0043bad0(key, u->m_60);
            return 1;
        }
        Entry_0034 *e = (Entry_0034 *)g_00655c98->FUN_00432f20(0)->m_08;
        Codes t;
        t.a = e->m_34;
        t.b = e->m_38;
        FUN_0043bbb0(key, t);
        return 1;
    }
    if (cmd != 0) {
        Unit_00540ce0 *w = level->FUN_00540ce0(cmd);
        if (w != 0) {
        if (p4 == 0) {
            if (p3 == 0) {
                if (p2 == 0) {
                    if (w->v35() < 3 || !w->v31(0))
                        ((Dialog_00415740 *)FUN_00415740())->FUN_00417760(w, 1);
                } else {
                    if (w->v35() < 3 || !w->v31(0)) {
                        ((Dialog_00415740 *)FUN_00415740())->FUN_00417760(w, 1);
                        g_00655c98->FUN_00433060(w, 0);
                    }
                }
                g_00655c98->FUN_00433180('eleS', 0);
            }
        } else if (p3 == 0 && p2 == 0) {
            if (w->v35() < 3 || !w->v31(0)) {
                ((Dialog_00415740 *)FUN_00415740())->FUN_00417760(w, 1);
                g_00655c98->FUN_004330d0(w, 1);
            }
            g_00655c98->FUN_00433180('eleS', 0);
        }
        } else
            return 0;
    } else {
        Ret_00432f20 *r = g_00655c98->FUN_00432f20(0);
        r->m_08->v23(c, 0);
    }
    return 1;
}

// FUNCTION 0x0043d110
HotKeyManager *HotKeyManager::Create()
{
    if (g_00654c80 == 0)
        g_00654c80 = new HotKeyManager;
    return g_00654c80;
}

#if VERSION <= 8
// FUNCTION 0x0043d340
HotKeyManager::~HotKeyManager()
{
}
#endif


// FUNCTION 0x0043d4e0
void FUN_0043d4e0(HotKeyManager *m)
{
    if (g_00654c80) {
        delete g_00654c80;
        g_00654c80 = m;
    } else {
        g_00654c80 = m;
    }
}

// FUNCTION 0x0043d510
void FUN_0043d510()
{
    if (g_00654c80)
        delete g_00654c80;
    g_00654c80 = 0;
}

// FUNCTION 0x0043d530
int HotKeyManager::FUN_0043d530(int key, int shift, int ctrl, int alt)
{
    if (m_building.GetCommand(key) != 0)
        return m_building.OnKey(key, shift, ctrl, alt);
    if (m_spell.GetCommand(key) != 0)
        return m_spell.OnKey(key, shift, ctrl, alt);
    int cmd = m_fast.GetCommand(key);
    Codes c = m_fast.GetCodes(key);
    if (cmd == 0 && c.a == -1)
        return 0;
    return m_fast.OnKey(key, shift, ctrl, alt);
}

// INLINE 0x0043c9e0 ??0HotKey@@QAE@HH@Z
// INLINE 0x0043ba00 ??0HotKey@@QAE@ABV0@@Z
// AT v1522 0x00463320 ??0?$map@HHU?$less@H@std@@V?$allocator@H@2@@std@@QAE@ABU?$less@H@1@@Z
// AT v1522 0x00463320 ??0?$map@HKUKeyLess_v1522@@V?$allocator@K@std@@@std@@QAE@ABUKeyLess_v1522@@@Z
