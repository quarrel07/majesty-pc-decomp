// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj047 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00428700 ??0Class_00428700@@QAE@HH@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x00438c20 ??1Class_00438c20@@QAE@XZ
// AT 0x00426e70 ??0Copy_00426e70@@QAE@ABVTable_00654908@@@Z
// AT 0x00426fc0 ??1Copy_00426e70@@QAE@XZ
// AT 0x004c1a40 ??0IdMap_004c1700@@QAE@ABV0@@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x0042b620 ??0Fix@@QAE@M@Z
// AT 0x00421620 ??0Int_00421620@@QAE@ABU0@@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x004c86d0 ??0Vec3_00438ae0@@QAE@ABUPoint3@@@Z
// AT 0x005e88d0 __ftol
// AT 0x005e878c _atexit
// AT 0x00654c1a ??_B?1??Event_00654c28@@YAAAVClass_005c7a30@@XZ@51
// AT 0x00654c28 ?event@?1??Event_00654c28@@YAAAVClass_005c7a30@@XZ@4V2@A
#if VERSION > 8
#define Point2 Pair_423930          // (one type in the program: its first copy constructor is 0042bcf0, and this file calls that one)
#define Vec3_00438ae0 Vec3          // (the other files' name of the three floats)
#define CELL_AT(a, b) ((const Point2 &)GridPoint_v1522(a, b))     // (the constructor goes by the other files' name of the type: 0042bd10)
#define FIX_ORDER_LATER
#include <vector>   // FITTED: the order of the initializers
#include <iostream>
#include "common/angle.h"
#include <map>
#include <list>
#include "game/view/floatarg.h"
#include "common/point3.h"
#include "rw/tvslist.h"
#include "rw/tvmap.h"
#include "rw/tvordvec.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "rw/re.h"
#include "common/desctable.h"
#include "rw/btrdict.h"
#include "rw/idendict.h"
#include "rw/sortvec.h"
#include "game/view/BuildPlacement.h"
#include <stddef.h>
#pragma hdrstop
#include "common/scriptcall.h"
#include <fstream.h>
#include <complex>
#include "rw/wstring.h"
#include "rw/bintree.h"     // for the order of the functions (FITTED)
// (this version's declarations stand in the header: its inline functions come behind the templates)

// (the compiler lays these out from the last to the first)
class Class_005c7a30 *gG_v26_0067e914;
int gAT_v107_0069a92c;            // how many of a kind may still be built
char *g_00654c5c;
int gAPZ_00654c58;
extern "C" { static char gE_00654c60; }
char g_00654c54;

int __cdecl FUN_00437870(Class_00437310 *c);
static          // LIKELY: x and y come in registers
void __cdecl FUN_00437d10(Holder_00438650 *h, Class_00437310 *c, int x, int y, char quiet);

#else
#if VERSION > 7
#include <vector>   // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <map>
#include <vector>
#include <list>
#include "game/view/floatarg.h"
#include "common/point3.h"
#include "rw/tvslist.h"
#include "rw/tvmap.h"
#include "rw/tvordvec.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "rw/re.h"
#include "game/view/vec3f.h"
#include "common/desctable.h"
#include "rw/btrdict.h"
#include "rw/idendict.h"
#include "rw/sortvec.h"
#include "game/view/BuildPlacement.h"
// "rw/re.h" and the headers behind the hdrstop are FITTED: they hold as much inline code as the
// original's headers.
// So are "desctable.h" and the three "rw/" headers behind it: they put the number of the guard 00654c1a, and with it its place
// among the variables, where the original has it.
#pragma hdrstop
#include "common/scriptcall.h"
#include <fstream.h>
#include <complex>
#include "rw/wstring.h"
#include "common/version.h"
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include "rw/bintree.h"     // for the order of the functions (FITTED)
#endif

// A script event and its arguments (GplDispatcherHandle.cpp).
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
#if VERSION >= V1_0_0_26
    virtual ~Class_005c7a30();
#else
    ~Class_005c7a30();
#endif
    void FUN_005c7ab0(Class_00428700 *u);
#if VERSION > 8
    void FUN_005c7b30(const std::list<class GenUnit *> &l);
#else
    void FUN_005c7b30(const std::list<Class_00428700 *> &l);
#endif
    void FUN_005c7c90();
    int FUN_005c7ca0();
    void FUN_005c7ce0();
#if VERSION < V1_0_0_26
    int m_00;
#endif
    int m_04;
    int m_08;
#if VERSION > 8
    int m_0c[12];
#else
    int m_0c[8];
#endif
};
#if VERSION >= V1_0_0_26
// The script event, made anew for each building that is put down.
#if VERSION > 8
// (the compiler lays these out from the last to the first)
class Class_005c7a30 *gG_v26_0067e914;
int gAT_v107_0069a92c;            // how many of a kind may still be built
char *g_00654c5c;
int gAPZ_00654c58;
extern "C" { static char gE_00654c60; }
char g_00654c54;
#endif
#if VERSION <= 8
Class_005c7a30 *gG_v26_0067e914;
#endif
#define Event_00654c28() (*gG_v26_0067e914)
#else
static inline Class_005c7a30 &Event_00654c28();
#endif

// A number the game's data gives by name, looked up when first asked for.
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
#if VERSION >= V1_0_0_26
    ~Class_005c7d40();
#endif
    int FUN_005c7d70();
    int m_00;
    int m_04;
};
class Class_00438c20 {
public:
    Class_00438c20(const CYString &name) : m_04(name) {}
    ~Class_00438c20();
    int Get()
    {
        if (m_00 == 0)
            m_00 = new Class_005c7d40(m_04);
        return m_00->FUN_005c7d70();
    }
    Class_005c7d40 *m_00;
    CYString m_04;
};

void __cdecl FUN_004d9140(int a);
void __cdecl FUN_004d9180();
// The record that holds the panel (reached through the object's getter at 0x0043b6f0).
class Holder_Inner_00438650 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual bool V36(int x, int y, Point2 *out);
    int FUN_00565b30(int x, int y);
    char m_04[VERSION > 8 ? 0x54 : 0x44];
    Class_00437310 *m_48;
};
struct Holder_00438650 {
    char m_00[8];
    Holder_Inner_00438650 *m_08;
    Holder_Inner_00438650 *View() { return m_08; }
};
class Class_0043b6f0 {
public:
    Holder_00438650 *FUN_0043b6f0();
};

extern int g_00650f40;
#if VERSION <= 8
char g_00654c54;
#endif
#if VERSION <= 8
int gAPZ_00654c58;
#endif
extern int gG_00698d88;
class Class_006568a8 {
public:
    char m_00[0xc];
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_0c[0x10];
#else
    char v26_0c[8];
#endif
#endif
    Class_00533030 *m_0c;
};
extern Class_006568a8 *gQYX_006568a8;

#if VERSION > 8
#else
char gE_00654c60;
#endif
#if EXPANSION
#if VERSION <= 8
int gAT_v107_0069a92c;            // how many of a kind may still be built
#endif
#endif
#if VERSION <= 8
char *g_00654c5c;
#endif
extern char gAIY_00655372;

// The sounds, the messages on screen and the languages' texts (other object files).
class Svc_006fa8bc {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(unsigned a, unsigned b, int c, int d);
};
extern Svc_006fa8bc *gF_006fa8bc;
class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
};
extern Class_006557f4 *gG_006557f4;
#if VERSION >= V1_0_0_26
void __cdecl FUN_00479dc0(const CYString &text, int player, char flag);
#else
void __cdecl FUN_00479dc0(CYText text, int player, char flag);
#endif
void __cdecl FUN_004d2ab0(char *dst, char *src, int n);
struct Class_005c20c0 {
#if VERSION > 7
    char m_00[VERSION > 8 ? 0x38 : 0x28];
    int m_2c;
#else
    char m_00[0x2c];
    int m_2c;
#endif
};
Class_005c20c0 *__cdecl FUN_005c29d0();
#if VERSION >= V1_0_0_26
const CYString *__cdecl FUN_004c3410(int a, int b, char *c);
#else
char *__cdecl FUN_004c3410(int a, int b, char *c);
#endif

// The mouse: presses and releases (InputQueue.cpp).
int __cdecl FUN_004c5500(int mask, int *x, int *y, int *z);
int __cdecl FUN_004c52b0(int mask, int *x, int *y, int *z);

struct Class_00438d20 {
    int m_00;
    int m_04;
};
Class_00438d20 *__cdecl FUN_00438c80();
void __cdecl FUN_00483d40(Class_00437310 *c, unsigned kind, int n, Point2 at, int player, int b, int mode, IdMap_004c1700 t);
void __cdecl FUN_00485af0(int a, int b, Point2 p);
void __cdecl FUN_0056f450(int player, unsigned tag, int a, int b);

int __cdecl FUN_00437870(Class_00437310 *c);
#if VERSION > 8
static          // LIKELY: x and y come in registers
#endif
void __cdecl FUN_00437d10(Holder_00438650 *h, Class_00437310 *c, int x, int y, char quiet);
#endif
#if VERSION > 8
enum { AllocFirst_v1522 = sizeof(std::allocator<GenUnit *>) };
#endif
// FUNCTION 0x00437270
bool FUN_00437270()
{
    return gAPZ_00654c58 != 0;
}

#if VERSION > 8
// FUNCTION v1522 0x0045b070
// A place on the map, moved to the corner of its cell.
static void ToCell_v1522(int *x, int *y)
{
    *x = *x / 16 * 16;
    *y = *y / 16 * 16;
}
#endif

#if VERSION < V1_0_0_26
static Class_00438c20 gIYZ_00654c20("#construction_minpercent_notblocked");
#endif

#if VERSION <= 8
// FUNCTION 0x00437310
void __cdecl FUN_00437310(Class_00437310 *c, int a, int b)
{
    Class_00428700 *w = c->m_8c;
    if (w != 0 && (~(w->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) != 0) {
        FUN_004d9140(b);
        int color = 0xff;
        if (gAPZ_00654c58 != 0)
            color = 0x10000ff;
        w->V21(&color);
        w->V44(a, -1);
        w->V22();
        FUN_004d9180();
    }
}
#endif

// FUNCTION 0x00437380
int __cdecl FUN_00437380(Class_00437310 *c, int a)
{
    g_00650f40 |= 0x1000;
    c->m_8c = FUN_00438b20(c, a);
    if (c->m_8c != 0) {
        Point2 p;
        p.x = -1000;
        p.y = -1000;
        c->m_8c->FUN_0054c350(&p);
#if VERSION > 8
#if VERSION > 8
    c->m_8c->SetAt(CELL_AT(p.x / 16, p.y / 16));
#else
    c->m_8c->SetAt(Point2(p.x / 16, p.y / 16));
#endif
#else
    c->m_8c->SetAt(c->m_88->FUN_00437830(p));
#endif
        g_00654c54 = 1;
        c->m_84->FUN_00539060(0, 0)->V4();
        g_00650f40 &= ~0x1000;
        return 1;
    }
    g_00650f40 &= ~0x1000;
    return 0;
}


#if VERSION <= 8
// FUNCTION 0x00437440
void __cdecl FUN_00437440(Class_00437310 *c)
{
    if (c->m_8c != 0) {
        c->m_8c->V12();
        c->m_8c = 0;
        g_00654c54 = 0;
        c->m_84->FUN_00539060(0, 0)->V4();
    }
}
#endif

inline void SetShown(char on)
{
    gE_00654c60 = on;
}

#if VERSION > 8
class Table_00654908 : public RWTValMap<unsigned long, RWTValOrderedVector<unsigned long>, std::less<unsigned long> > {      // the map itself: the handler of 0045cef0 names its destructors
public:
    Table_00654908(const Table_00654908 &t) : RWTValMap<unsigned long, RWTValOrderedVector<unsigned long>, std::less<unsigned long> >(t) {}
};
#else
class Table_00654908 : public Copy_00426e70 {
public:
    Table_00654908(const Table_00654908 &t) : Copy_00426e70(t) {}
};
#endif

// The units a building needs: one is put on the list for each kind of the list it is. (In a class template: list::insert stands
// in the wave of the members that only other members call. The names are made up.)
template <class T>
class Needed {
public:
    static void AddIfNeeded(T u, const RWTValOrderedVector<unsigned long> &kinds, std::list<T> &found)
    {
        RWTValOrderedVector<unsigned long>::const_iterator k = kinds.begin();
        while (k != kinds.end()) {
            if (u->m_6c == *k)
                found.insert(found.end(), u);
            k++;
        }
    }
};

// FUNCTION 0x00437480
int __cdecl FUN_00437480(Class_00437310 *c, int a)
{
#if VERSION >= V1_0_0_26
    gG_v26_0067e914 = new Class_005c7a30("CanIBuildThisBuilding");
#endif
    if (FUN_00437380(c, a)) {
        Event_00654c28().FUN_005c7c90();
        RWTValOrderedVector<unsigned long> kinds;
        Table_00654908 needs(*FUNAF_004267f0());
#if VERSION > 8
        ((Copy_00426e70 *)&needs)->FUN_0055eef0(c->m_8c->m_6c, &kinds);
#else
        needs.FUN_0055eef0(c->m_8c->m_6c, &kinds);
#endif
        if (kinds.entries() > 0) {
            gE_00654c60 = 1;
            Event_00654c28().FUN_005c7ab0(c->m_8c);
#if VERSION > 8
            std::list<GenUnit *> found;         // (its helper is that of the vectors of GenUnit *: 00427770)
#else
            std::list<Class_00428700 *> found;
#endif
            Obj_00539060 *all = c->m_84->FUN_00539060(0, 0);
#if VERSION > 8
            for (Obj_00539060::UnitList::iterator it = all->First(); it != all->Last(); ++it) {
#elif VERSION >= V1_0_0_26
            Obj_00539060::UnitList::iterator it;
            for (it = all->First(); it != all->Last(); ++it) {
#else
            Obj_00539060::UnitList::iterator it;
            for (it = all->Units().First(); it != all->Units().Last(); ++it) {
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
                GenUnit *u = (GenUnit *)(*it).m_04;
#else
                Class_00428700 *u = (*it).m_04;
#endif
#if VERSION > 8
                for (RWTValOrderedVector<unsigned long>::iterator k = kinds.begin(); k != kinds.end(); k++) {
#else
                RWTValOrderedVector<unsigned long>::iterator k;
                for (k = kinds.begin(); k != kinds.end(); k++) {
#endif
#if VERSION > 8
                    if (((Class_00428700 *)u)->m_6c == *k)
#else
                    if (u->m_6c == *k)
#endif
                        found.push_back(u);
                }
#else
                Class_00428700 *u = (*it).Unit();
                Needed<Class_00428700 *>::AddIfNeeded(u, kinds, found);
#endif
            }
            Event_00654c28().FUN_005c7b30(found);
        } else {
            gE_00654c60 = 0;
        }
        return 1;
    }
    return 0;
}

#if VERSION <= 8
// FUNCTION 0x00437830
inline Point2 PathGrid::FUN_00437830(const Point2 &p)
{
    return Point2(p.x / 16, p.y / 16);
}
#endif

#if VERSION < V1_0_0_26
// The script event that asks whether the building may stand here.
static inline Class_005c7a30 &Event_00654c28()
{
    SCRIPT_CALL Class_005c7a30 gBXY_00654c28("CanIBuildThisBuilding");
    return gBXY_00654c28;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00437870
int __cdecl FUN_00437870(Class_00437310 *c)
{
    int result = 0;
    Class_Screens_0043b2a0 *m = FUN_0043b2a0();
    if (m->V11() == 0x67617244 || m->V11() == 0x65766f4d) {
        m->V1(0);
        m->V20(0x656c6553, 0);
        c->m_8c->V45();
        if (m->V11() == 0x65766f4d) {
            int id = m->m_40;
            Rec_00540ce0 *r = c->FUN_00540ce0(id);
            if (r != 0) {
                Class_00415820::Instance_00415740()->FUN_00416300(r->m_60, 1, 0xc435358, 0);
            }
        }
        result = 1;
    }
    if (c->m_8c != 0) {
        c->m_8c->V12();
        c->m_8c = 0;
        g_00654c54 = 0;
        c->m_84->FUN_00539060(0, 0)->V4();
        gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
    }
#if VERSION >= V1_0_0_26
    delete gG_v26_0067e914;
    gG_v26_0067e914 = 0;
#endif
    return result;
}
#endif

// The line of text that says why the building can't go there. (A helper: the inlining of FUN_00437950 needs one
// more inline call after the map's, and FUN_00438680 has the same two calls.)
#if VERSION > 8
#define ShowRefusal(text) (gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff), FUN_00479dc0(text, -1, 1))
#else
#if VERSION >= V1_0_0_26
inline void ShowRefusal(const CYString &text)
#else
inline void ShowRefusal(char *text)
#endif
{
    gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
    FUN_00479dc0(text, -1, 1);
}
#endif

#if VERSION >= V1_0_0_26
// A text put into another.
#if VERSION > 8
#define Put(to, text) { CYString &t = to; const CYString &s = text; t = s; }
#else
inline void Put(CYString &to, const CYString &text) { to = text; }
#endif
#endif

#if VERSION > 8
bool FUN_v1522_0050ade0(int id, CYString *to);          // the text of an answer of a script, by its number (false: there is none)
// LIKELY: the view moved with the mouse, three ways
bool FUN_v1522_0045d8a0(Class_Screens_0043b2a0 *s);
bool FUN_v1522_0045da40(Class_Screens_0043b2a0 *s);
bool FUN_v1522_0045d990(Class_Screens_0043b2a0 *s);
#endif

#if VERSION > 8
#endif
// FUNCTION 0x00437950
bool __cdecl FUN_00437950(Holder_00438650 *h)
{
#if VERSION < V1_0_0_26
    IdMap_004c1700 *t = 0;
#endif
    bool done = false;
    Class_00415820 *me = Class_00415820::Instance_00415740();
    Class_00415820::Instance_00415740();
    int mode = FUN_00438c80()->m_00;
    Class_Screens_0043b2a0 *s = FUN_0043b2a0();
    if (s->V11() == 0x67617244) {
#if VERSION > 8
        Class_00437310 *c = ((Holder_Inner_00438650 *)((GSGameView *)h)->View())->m_48;
#else
        Class_00437310 *c = h->View()->m_48;
#endif
        if (c->m_8c != 0)
            c->m_8c->V26(1);
        int x, y, z;
        if (FUN_004c5500(2, &x, &y, &z)) {
            FUN_004c52b0(2, &x, &y, &z);
            FUN_00437870(c);
            done = true;
            goto out;
        }
        if (FUN_004c5500(1, &x, &y, &z)) {
#if VERSION > 8
            if (((Holder_Inner_00438650 *)((GSGameView *)h)->View())->FUN_00565b30(x, y)) {
#else
            if (h->View()->FUN_00565b30(x, y)) {
#endif
                FUN_004c52b0(1, &x, &y, &z);
                if (gAPZ_00654c58 == 0) {
                    s->V1(0);
                    s->V20(0x656c6553, 0);
                    if (c->m_8c->m_80->m_04 == 0x314d4241)
                        c->m_8c->V45();
                    Point2 at = c->m_8c->FUN_0054bf40();
#if VERSION >= V1_0_0_26
                    IdMap_004c1700 *t = new IdMap_004c1700;
#else
                    t = new IdMap_004c1700;
#endif
                    t->FUN_004c10d0(0x555041, 1);
#if VERSION > 8
                    FUN_00483d40(c, c->m_8c->m_6c, 0x50, at, ((Player_0042f240 *)me->FUN_00416750())->Id(), 1, mode, *t);
#else
                    FUN_00483d40(c, c->m_8c->m_6c, 0x50, at, me->FUN_00416750()->FUN_00438c10(), 1, mode, *t);
#endif
                    delete t;
#if VERSION < V1_0_0_26
                    t = 0;
#endif
                    FUN_00437440(c);
#if VERSION >= V1_0_0_26
                    done = true;
                    gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
#else
                    gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
                    done = true;
#endif
                    goto out;
                } else {
                gF_006fa8bc->V4(0x31305245, 0x30454245, 0, 0);
#if VERSION >= V1_0_0_26
                CYString text(0x100);
                switch (gAPZ_00654c58) {
                case 5:
                    Put(text, me->FUN_00416790(0x44));
                    break;
                case 6:
                    Put(text, me->FUN_00416790(0x45));
                    break;
                case 1:
                    Put(text, me->FUN_00416790(0x3f));
                    break;
                case 2:
                    Put(text, me->FUN_00416790(0x40));
                    break;
                case 7:
                    Put(text, me->FUN_00416790(0x46));
                    break;
                case 4: {
#if VERSION > 8
                    if (!FUN_v1522_0050ade0((int)g_00654c5c, &text))
                        Put(text, me->FUN_00416790(0x42));
                    break;
#else
                    Class_005c20c0 *o = FUN_005c29d0();
                    int id = o->m_2c;
                    const CYString *why = FUN_004c3410(id, -1, g_00654c5c);
                    if (why == 0)
                        Put(text, me->FUN_00416790(0x42));
                    else
                        Put(text, *why);
                    break;
#endif
                }
#if EXPANSION
                case 8:
                    if (gAT_v107_0069a92c > 0)
                        FUN_v26_004d3ae0(&text, &Class_00415820::Instance_00415740()->FUN_00416790(0x18a), gAT_v107_0069a92c);
                    else
                        Put(text, Class_00415820::Instance_00415740()->FUN_00416790(0x18b));
                    break;
#endif
                default:
                    Put(text, me->FUN_00416790(0x43));
                    break;
                }
#else
                char text[0xa0];
                switch (gAPZ_00654c58) {
                case 5:
                    FUN_004d2ab0(text, (char *)(const char *)me->FUN_00416790(0x44), 0xa0);
                    break;
                case 6:
                    FUN_004d2ab0(text, (char *)(const char *)me->FUN_00416790(0x45), 0xa0);
                    break;
                case 1:
                    FUN_004d2ab0(text, (char *)(const char *)me->FUN_00416790(0x3f), 0xa0);
                    break;
                case 2:
                    FUN_004d2ab0(text, (char *)(const char *)me->FUN_00416790(0x40), 0xa0);
                    break;
                case 4: {
                    Class_005c20c0 *o = FUN_005c29d0();
                    int id = o->m_2c;
                    char *why = FUN_004c3410(id, -1, g_00654c5c);
                    if (why == 0)
                        FUN_004d2ab0(text, (char *)(const char *)me->FUN_00416790(0x42), 0xa0);
                    else
                        FUN_004d2ab0(text, why, 0xa0);
                    break;
                }
                default:
                    FUN_004d2ab0(text, (char *)(const char *)me->FUN_00416790(0x43), 0xa0);
                    break;
                }
#endif
                ShowRefusal(text);
                }
            }
        } else {
#if VERSION > 8
            if (!FUN_v1522_0045d8a0(s) && !FUN_v1522_0045da40(s))
                FUN_v1522_0045d990(s);
#endif
            FUN_00437d10(h, c, x, y, 0);
        }
    }
out:
#if VERSION < V1_0_0_26
    delete t;
#endif
    return done;
}

inline Vec3_00438ae0 Grown(const Vec3_00438ae0 &v)
{
    return Vec3_00438ae0(v.x + 1.0f, v.y + 1.0f, v.z);
}

inline bool Inside(Grid_00435900 *grid, const Point2 &p)
{
    Point3 v(grid->FUN_0042a820(p));
    return grid->FUN_00435900(&v);
}

inline Point3 PlaceAt(Grid_00435900 *grid, int x, int y)
{
    Point3 p;
    p.x = grid->FUN_00435b10(x);
    p.y = grid->FUN_00435b10(y);
    if (grid->FUN_00435900(&p))
        p.z = grid->FUN_005515f0(p.FUN_00421650(), p.FUN_00421660());
    else
        p.z = Fix(0);
    return p;
}

inline Fix::Fix(const char *text)
{
    RWCString s(text);
    *this = FUN_004c8ad0(s);
}

inline Fix HeightAt(Grid_00435900 *grid, Pointf_00437d10 p)
{
    return grid->FUN_005515f0(p.x, p.y);
}

#if VERSION > 8
#define Blocked() (gAPZ_00654c58 != 0)
#else
inline bool Blocked()
{
    return gAPZ_00654c58 != 0;
}
#endif

// FUNCTION 0x00437d10
void __cdecl FUN_00437d10(Holder_00438650 *h, Class_00437310 *c, int x, int y, char quiet)
{
    int player = Class_00415820::Instance_00415740()->m_24;
    int mode = FUN_00438c80()->m_00;
    Fix blocked(0);
#if VERSION >= V1_0_0_26
    Class_005c7d40 percent("#construction_minpercent_notblocked");
#if VERSION > 8
    float share = percent.FUN_005c7d70() / 100.0f;
#else
    float share = percent.FUN_005c7d70() * 0.01f;
#endif
#else
    float share = gIYZ_00654c20.Get() * 0.01f;
#endif
    Fix limit(share);
    if (h->m_08->FUN_00565b30(x, y)) {
        Point2 old = c->m_8c->FUN_0054bf40();
#if VERSION >= V1_0_0_26
        Point2 to, at;
#else
        Point2 to;
#endif
        if (!h->m_08->V36(x, y, &to)) {
            to = old;
        }
#if VERSION > 8
        int px = to.x;
        int py = to.y;
        ToCell_v1522(&px, &py);
#else
        int px = to.x / 16 * 16;
        int py = to.y / 16 * 16;
#endif
#if VERSION >= V1_0_0_26
        {
#else
        if (old.x != px || old.y != py) {
#endif
#if VERSION < V1_0_0_26
            Point2 at;
#endif
            at.x = px;
            at.y = py;
            c->m_8c->FUN_0054c350(&at);
#if VERSION > 8
#if VERSION > 8
            c->m_8c->m_54 = CELL_AT(at.x / 16, at.y / 16);
#else
            c->m_8c->m_54 = Point2(at.x / 16, at.y / 16);
#endif
#else
            c->m_8c->SetCell(at.x / 16, at.y / 16);
#endif
            c->m_8c->FUN_0054bce0();
#if VERSION >= V1_0_0_26
            Fix high = FUN_004c8ad0("-999.9");
            Fix low = FUN_004c8ad0("999.9");
#else
            Fix high("-999.9");
            Fix low("999.9");
#endif
            gAPZ_00654c58 = 0;
#if VERSION >= V1_0_0_26
            if (!quiet) {
#if VERSION > 8
                unsigned kind = c->m_8c->m_80->m_04;
                Kind_00480720 *const &k = c->m_8c->m_80;
                if (!gAIY_00655372 && k->m_08 == 2 && (((Sprite_0055d050 *)((const Desc_v1522 *)k)->Info())->m_v1522_88 & 1)) {
#else
                unsigned kind = c->m_8c->m_80->m_04;
                if (!gAIY_00655372 && (kind & 0xff00) == 0x4200 && (kind & 0xff) == 0x41) {
#endif
                    {
#else
            if (!quiet && !gAIY_00655372) {
                unsigned kind = c->m_8c->m_80->m_04;
                if ((kind & 0xff00) == 0x4200 && (kind & 0xff) == 0x41) {
#endif
                    RWTValOrderedVector<unsigned long> needs;
                    if (c->FUN_00480720(kind))
                        gAPZ_00654c58 = 6;
                    else if (!c->FUN_00480b10(player, kind, &needs))
                        gAPZ_00654c58 = 5;
#if VERSION >= V1_0_0_26
                    }
                    if (gAPZ_00654c58 != 0)
                        goto done;
                }
                if (c->m_118 & 2) {
                    gAPZ_00654c58 = 7;
                    goto done;
                }
#if EXPANSION
                if (!c->FUN_v107_0048ebf0(player, kind, &gAT_v107_0069a92c)) {
                    gAPZ_00654c58 = 8;
                    goto done;
                }
                if (gAPZ_00654c58 != 0)
                    goto done;
#endif
#else
                }
                if (gAPZ_00654c58 != 0)
                    return;
#endif
            }
            {
                Cell_00552e00 cell;
                Class_00428700 *u = c->m_8c;
#if VERSION > 8
                Box_00437d10 box = *(const Box_00437d10 *)&((Class_0042c590_Sub *)u->m_80->m_14)->Box();
#else
                Box_00437d10 box = u->m_80->m_14->FUN_0042a9a0();
#endif
#if VERSION > 8
                box.left += px;
                box.right += px;
                box.top += py;
                box.bottom += py;
#else
                box.Move(px, py);
#endif
#if VERSION > 8
#if VERSION > 8
                if (!c->m_80->FUN_v1522_0045bb80(CELL_AT(box.left, box.top)) || !c->m_80->FUN_v1522_0045bb80(CELL_AT(box.right, box.bottom)))
#else
                if (!c->m_80->FUN_v1522_0045bb80(Point2(box.left, box.top)) || !c->m_80->FUN_v1522_0045bb80(Point2(box.right, box.bottom)))
#endif
                    gAPZ_00654c58 = 2;
#if VERSION > 8
                Vec3_00438ae0 a = c->m_80->FUN_0042a820(CELL_AT(box.left, box.top));
                Vec3_00438ae0 b = c->m_80->FUN_0042a820(CELL_AT(box.right, box.bottom));
#else
                Vec3_00438ae0 a = c->m_80->FUN_0042a820(Point2(box.left, box.top));
                Vec3_00438ae0 b = c->m_80->FUN_0042a820(Point2(box.right, box.bottom));
#endif
#else
                if (!Inside(c->m_80, Point2(box.left, box.top)) || !Inside(c->m_80, Point2(box.right, box.bottom)))
                    gAPZ_00654c58 = 2;
                Vec3_00438ae0 a = PlaceAt(c->m_80, box.left, box.top);
                Vec3_00438ae0 b = PlaceAt(c->m_80, box.right, box.bottom);
#endif
#if VERSION >= V1_0_0_26
                Vec3_00438ae0 e = (b - a) + Vec3_00438ae0(1.0f, 1.0f, 0.0f);
#else
                Vec3_00438ae0 e = Grown(b - a);
#endif
                Fix total((float)((int)e.y * (int)e.x));
                for (float fx = a.x; gAPZ_00654c58 == 0 && fx <= b.x; fx += 1.0f) {
                    for (float fy = a.y; fy <= b.y; fy += 1.0f) {
#if VERSION > 8
                        Pointf_00437d10 at;
                        at.x = fx;
                        at.y = fy;
                        at.z = 0.0f;
                        cell.x = FUN_004c88d0(*(FLOATFIX_ARG *)&at.x) >> 16;
                        cell.y = FUN_004c88d0(*(FLOATFIX_ARG *)&at.y) >> 16;
#else
                        Pointf_00437d10 at(fx, fy);
                        cell.Set(at);
#endif
#if VERSION >= V1_0_0_26
                        if (!c->m_80->FUN_00552e00(&cell, 1 << player))
#else
                        if (!c->m_80->FUN_00552e00(&cell, player))
#endif
                            blocked += Fix(1);
                        Fix z = c->m_80->FUN_005515f0(fx, fy);
#if VERSION > 8
                        if (z < low)
                            low = z;
                        if (z > high)
#else
                        if (z < low)
                            low = z;
                        if (z > high)
#endif
                            high = z;
                    }
                }
#if VERSION >= V1_0_0_26
                if (Blocked())
                    goto done;
#if VERSION > 8
                Fix part, rest;
                part.v = FUN_004c8a99(blocked.v, total.v);
                rest.v = Fix(1).v - part.v;
                if (rest < limit) {
#else
                if (Fix(1) - blocked / total < limit) {
#endif
                    gAPZ_00654c58 = 2;
                    goto done;
                }
                if (gAPZ_00654c58 != 0)
                    goto done;
#else
                if (Blocked())
                    return;
                if (Fix(1) - blocked / total < limit) {
                    gAPZ_00654c58 = 2;
                    return;
                }
                if (gAPZ_00654c58 != 0)
                    return;
#endif
            }
#if VERSION > 8
            if (c->m_88->FUN_0055bcd0(c->m_8c, c->m_88->FUN_00437830((const GridPoint_v1522 &)at), 0x1800, 0, 0)
                || c->m_88->FUN_0055bcd0(c->m_8c, c->m_88->FUN_00437830((const GridPoint_v1522 &)at), 0x1100, mode, 0))
#else
            if (c->m_88->FUN_0055bcd0(c->m_8c, c->m_88->FUN_00437830(at), 0x1800, 0, 0)
                || c->m_88->FUN_0055bcd0(c->m_8c, c->m_88->FUN_00437830(at), 0x1100, mode, 0))
#endif
                gAPZ_00654c58 = 1;
            if (!quiet && gAPZ_00654c58 == 0 && gE_00654c60) {
                Event_00654c28().FUN_005c7ce0();
                g_00654c5c = (char *)Event_00654c28().FUN_005c7ca0();
                if (g_00654c5c != 0)
                    gAPZ_00654c58 = 4;
            }
        }
    } else {
        Point2 out;
        out.x = -1000;
        out.y = -1000;
        c->m_8c->FUN_0054c350(&out);
#if VERSION > 8
#if VERSION > 8
        c->m_8c->m_54 = CELL_AT(out.x / 16, out.y / 16);
#else
        c->m_8c->m_54 = Point2(out.x / 16, out.y / 16);
#endif
#elif VERSION >= V1_0_0_26
        c->m_8c->SetCell(out.x / 16, out.y / 16);
#else
        c->m_8c->m_54 = c->m_88->FUN_00437830(out);
#endif
    }
#if VERSION >= V1_0_0_26
done:
    ;
#endif
}

// FUNCTION 0x00438650
void __cdecl FUN_00438650(Class_0043b6f0 *a)
{
    Holder_00438650 *h = a->FUN_0043b6f0();
#if VERSION > 8
    if (h != 0) {
        Class_00437310 *ref = h->m_08->m_48;
        if (ref != 0 && ref->m_8c != 0)
            ref->m_8c->V26(0);
    }
#else
    if (h != 0 && h->m_08->m_48 != 0 && h->m_08->m_48->m_8c != 0)
        h->m_08->m_48->m_8c->V26(0);
#endif
}

#if VERSION > 8
// The comparisons of two Fix. (Their text stands here, not in point3.h: they stand behind FUN_00438650, FITTED.)
// FUNCTION v1522 0x0045b0e0
inline bool Fix::operator<(const Fix &o) const { return v < o.v; }
// FUNCTION v1522 0x0045b100
inline bool Fix::operator>(const Fix &o) const { return v > o.v; }
#endif


// FUNCTION 0x00438680
bool __cdecl FUN_00438680(Holder_00438650 *h)
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    bool done = false;
    int x, y, z;
    if (0) {        // FITTED: nothing calls them here, but the program has them
        FUN_00437310(0, 0, 0);
        Tint_v1522(0, 0, 0);
        ((Small_v1522_0045b380 *)0)->f(0);
    }
#else
    bool done = false;
    int x, y, z;
#endif
#else
    bool done = false;
#endif
    Class_00415820 *me = Class_00415820::Instance_00415740();
    FUN_00438c80();
    Class_Screens_0043b2a0 *s = FUN_0043b2a0();
    if (s->V11() == 0x65766f4d) {
        Class_00437310 *c = h->m_08->m_48;
#if VERSION < V1_0_0_26
        int x, y, z;
#endif
        if (FUN_004c5500(2, &x, &y, &z)) {
            FUN_004c52b0(2, &x, &y, &z);
            FUN_00437870(c);
            int id = s->FUN_0043b700();
            me->FUN_00416750();
            FUN_0056f450(me->m_24, 0x505041, id, 0);
            s->m_40 = 0;
            return true;
        }
        if (FUN_004c5500(1, &x, &y, &z)) {
            Holder_Inner_00438650 *v = h->m_08;
            if (v->FUN_00565b30(x, y)) {
                FUN_004c52b0(1, &x, &y, &z);
                if (gAPZ_00654c58 == 0) {
                    s->V1(0);
                    s->V20(0x656c6553, 0);
                    Point2 at = c->m_8c->FUN_0054bf40();
                    int id = s->m_40;
                    FUN_00485af0(0, id, at);
                    FUN_00437440(c);
                    done = true;
                    gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
                } else {
                    gF_006fa8bc->V4(0x31305245, 0x30454245, 0, 0);
#if VERSION >= V1_0_0_26
                    const CYString *text;
                    switch (gAPZ_00654c58) {
                    case 1:
                        text = &me->FUN_00416790(0x3f);
                        break;
                    case 2:
                        text = &me->FUN_00416790(0x40);
                        break;
                    default:
                        text = &me->FUN_00416790(0x43);
                        break;
                    }
                    ShowRefusal(*text);
#else
                    char text[0x80];
                    switch (gAPZ_00654c58) {
                    case 1:
                        FUN_004d2ab0(text, (char *)(const char *)me->FUN_00416790(0x3f), 0x80);
                        break;
                    case 2:
                        FUN_004d2ab0(text, (char *)(const char *)me->FUN_00416790(0x40), 0x80);
                        break;
                    default:
                        FUN_004d2ab0(text, (char *)(const char *)me->FUN_00416790(0x43), 0x80);
                        break;
                    }
                    ShowRefusal(text);
#endif
                    return false;
                }
            } else
#if VERSION > 8
                goto no;
#else
                return false;
#endif
        } else {
            FUN_00437d10(h, c, x, y, 1);
#if VERSION > 8
no:
#endif
            return false;
        }
    }
    return done;
}
// AT v1522 0x0045cad0 ??0?$list@PAVClass_00428700@@V?$allocator@PAVClass_00428700@@@std@@@std@@QAE@XZ
// AT v1522 0x0045bf30 ??1?$list@PAVClass_00428700@@V?$allocator@PAVClass_00428700@@@std@@@std@@QAE@XZ
// AT v1522 0x00442440 ??1Copy_00426e70@@QAE@XZ
