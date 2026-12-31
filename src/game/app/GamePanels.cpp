// CL_FLAGS: /O2 /GX /Ob2 /GR
// AT 0x004c86d0 ??0Vec3_00438ae0@@QAE@ABUPoint3@@@Z
// Object obj018 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"

// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#include <istream>
#include "common/angle.h"
#include "rw/tvordvec.h"
#include "rw/tvslist.h"
#if VERSION > 8
#include <vector>       // (in the precompiled part: behind it, it leaves a constant in the object that the program does not have there)
#endif

struct Point3 {
    Point3() {}
    Point3(const Point3 &o) : x(o.x), y(o.y), z(o.z) {}
    int x, y, z;
};
struct Vec3_00438ae0 {
    Vec3_00438ae0(const Point3 &p);
    float x, y, z;
};
#include <vector>

#if VERSION > 8
class GplDebugView_BaseController;
namespace std { template <class T, class A> class list; }
template <class T> class RWTValDlist { typedef ::std::list<T, ::std::allocator<T> > List; public: List &std() { return *(List *)this; } };      // (as Through; a finished name, src/game/debug/GplDebugView.cpp; FITTED)
#endif
class Class_00415740;

class Class_Y {
public:
    int m_00;
    int m_04;
    char m_pad[0x30];
    char m_38;
};

class Class_X {
public:
    char m_pad[VERSION > 8 ? 0x7c : 0x60];
    int m_60;
};

class Class_80 {
public:
    char m_pad[0x14];
    Class_X *m_14;
    Class_Y *m_18;
};

// A game object with a vtable (Base_BuildingController.cpp calls it Obj_00477450); slots not used here are placeholders.
class Obj_00477450 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual int V5(Obj_00477450 *w);
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23(int a, int b);
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual int V27(int a);
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual char V31(int a);
    virtual char V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    Obj_00477450 *FUN_00541eb0();
    int FUN_00541860(int key, int arg);
    Point3 FUN_0054bd50();
    int m_04[VERSION > 8 ? 0x1a : 0x16];
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    unsigned m_6c;
    int m_70;
    int m_74;
    int m_78[2];
    Class_80 *m_80;
};

// Something that answers questions about an object (slot 5); lives in the dialog's list.
class Handler_00417a30 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual int V4(Obj_00477450 *w);
    virtual int V5(Obj_00477450 *w);
#if VERSION > 7
    virtual int V6(Obj_00477450 *w, int kind);
#endif
};

#if VERSION > 8
#define Entry_00417a30 UnitValue_00417670       // (FITTED: the lists of the program share the copies of their helpers; the finished files have them by this name)
#endif
struct Entry_00417a30 {
    Obj_00477450 *w;
    Handler_00417a30 *h;
    bool operator==(const Entry_00417a30 &o) const { return w == o.w; }
};

struct Node_00417a30 {
    Node_00417a30 *next;
    Obj_00477450 *w;
    Handler_00417a30 *h;
};

typedef RWTValOrderedVector<Obj_00477450 *> ObjList;

// Local object built by FUN_004c86d0.


class Svc_006fa8bc {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4(int a, int b, int c, Vec3_00438ae0 *m);
};

class Sub_00432f20 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
};

class Class_00432f20_ret {
public:
    char m_pad[8];
    Sub_00432f20 *m_08;
};

class Class_00432f20 {
public:
    Class_00432f20_ret *FUN_00432f20(int a);
};

struct Node_00417c50 {
    Node_00417c50 *next;
    Node_00417c50 *prev;
    Obj_00477450 *item;
};

struct List_00417c50 {
    char m_00[0x10];
    Node_00417c50 *m_10;
    Node_00417c50 *m_14;
};

class Mgr_00539060 {
public:
    List_00417c50 *FUN_00539060(int a, int b);
};

// The level object (type information name GE_Level); only the member these functions use.
#if EXPANSION
class Player_v107_0042d180 {
public:
    Obj_00477450 *FUN_v107_0042d180();      // its palace
};
#endif
class GE_Level {
public:
#if EXPANSION
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual Player_v107_0042d180 *V6(int who);
    char m_pad[VERSION > 8 ? 0x88 : 0x80];
#else
    char m_pad[0x84];
#endif
    Mgr_00539060 *m_84;
};

class Root_006fa87c {
public:
    int m_00;
    GE_Level *Level() const { return m_04; }
    GE_Level *m_04;
};

extern Root_006fa87c *gE_006fa87c;
#if VERSION > 8
struct Pair_0043f3e0 {          // (a finished name with the bytes of Level(); FITTED)
    int First() const { return m_00; }
    int Second() const { return m_04; }
    int m_00;
    int m_04;
};
typedef std::list<GplDebugView_BaseController *>::const_iterator At_v1522;     // (its constructor is a finished name; FITTED)
#endif
extern Svc_006fa8bc *gF_006fa8bc;
extern Class_00432f20 *g_00655c98;
void __cdecl FUN_00540d60(GE_Level *p, int a);
char __cdecl FUN_004afdc0(Obj_00477450 *w);
char __cdecl FUN_004afda0(Obj_00477450 *w);
#if VERSION <= 7
int FUN_00417cb0(Obj_00477450 *w);
#endif
Class_00415740 *FUN_00415740();

// The dialog (Base_BuildingController.cpp: Class_00415740).
class Class_00415740 {
public:
    void FUN_00417760(Obj_00477450 *w, char show);
    void FUN_00417a10(int a);
    void FUN_00417a30();
    void FUN_00417b90();
    void FUN_00417bc0(Obj_00477450 *w, int a, int b);
    void FUN_00417c20(Obj_00477450 *w, int b);
#if VERSION > 8
    int FUN_00417e40(Obj_00477450 *w);
#else
    void FUN_00417e40(Obj_00477450 *w);
#endif
#if VERSION > 7
    int FUN_00417cb0(Obj_00477450 *w);
    void FUN_v1512_00418d50(Obj_00477450 *w, int kind, Handler_00417a30 *a, Handler_00417a30 *b);
#endif
    void FUN_00416550(Obj_00477450 *w);
#if VERSION > 8
    int FUN_00416620(int a, Obj_00477450 *w, int b, int c);
#else
    void FUN_00416620(int a, Obj_00477450 *w, int b, int c);
#endif
    int m_00[4];
    RWTValSlist<Entry_00417a30> m_10;
    int m_24;
    int m_28[4];
#if VERSION >= V1_0_0_26
    char v26_38[8];
#endif
    void Select(Obj_00477450 *w) { m_38 = w; }
    Obj_00477450 *m_38;
    Obj_00477450 *m_3c;
    int m_40;
};

#include <iostream>

#if VERSION > 8
// (nothing calls it here; its place tells the file: behind 00429cf0, the last function of GameStart.cpp, that file can write no function without calls. LIKELY)
class GplFunction {
public:
    int Id() const;
    int m_00;
    int m_04;
    int m_08;
};

// FUNCTION v1522 0x00429f30
inline int GplFunction::Id() const
{
    return m_08;
}
#endif

#if VERSION > 8
// (The program has no copies of its own for Through, whose bytes are those of the library's _Iter_cat below: this makes the copy at 0042a2d0 under that name, so that the later files have a
// place for theirs, and leaves every other copy where it was. FITTED)
class Class_Stream_004c0dc0;
class Class_Window;
template <class T> inline T *Through(T *p) { return p; }
namespace std { template <class T> __declspec(dllimport) __forceinline random_access_iterator_tag _Iter_cat(T **const &) { random_access_iterator_tag t; return t; } }
// (Host has one step between, so that the copy comes at its turn)
template <class T> __declspec(dllimport) __forceinline void Host_v1522b(T *) { struct L { __declspec(dllimport) static Class_Stream_004c0dc0 *g() { return Through((Class_Stream_004c0dc0 *)0); } }; }
template <class T> __declspec(dllimport) __forceinline void Host_v1522(T *p) { Host_v1522b(p); }
#endif

// FUNCTION 0x00417760
void Class_00415740::FUN_00417760(Obj_00477450 *w, char show)
{
#if VERSION > 8
    if (0) ((GplFunction *)0)->Id();        // FITTED: no code; with it the copy is written
#endif
    int id = FUN_00417cb0(w);
    if (id == 0)
        return;
    int wasDisabled = w->m_64 & 1;
#if VERSION > 8
    FUN_00540d60((GE_Level *)((const Pair_0043f3e0 *)gE_006fa87c)->Second(), 1);
#else
    FUN_00540d60(gE_006fa87c->Level(), 1);
#endif
    ObjList v;
#if VERSION > 8
    for (RWTValSlist<Entry_00417a30>::const_iterator it = m_10.begin(); it != m_10.end(); ++it) {
#else
    for (RWTValSlist<Entry_00417a30>::iterator it = m_10.begin(); it != m_10.end(); it++) {
#endif
        if ((*it).h->V4(w) == 1)
            v.append((*it).w);
    }
    for (unsigned i = 0; i < v.entries(); i++)
        FUN_00416550(v[i]);
    w->V45();
#if VERSION > 8
    m_38 = w;
#else
    Select(w);
#endif
    w->V23(1, 1);
    w->V45();
    FUN_00416620(id, w, 0, 0);
    if (!wasDisabled && show) {
        Vec3_00438ae0 t(w->FUN_0054bd50());
        if (FUN_004afdc0(w) && !w->FUN_00541860(0x1425041, 0)) {
            if (!w->FUN_00541860(0x36425041, 0))
                gF_006fa8bc->V4(0x33345042, 0x30454245, 0, &t);
        } else if (!w->FUN_00541860(0xe555041, 0)) {
            gF_006fa8bc->V4(w->m_80->m_14->m_60, 0x304c5345, 0, &t);
        }
    }
    if (w->m_5c == 0 && (w->m_80->m_18->m_38 & 2)) {
#if VERSION > 7
        Class_00432f20_ret *panel = g_00655c98->FUN_00432f20(5);
#else
        Class_00432f20_ret *panel = g_00655c98->FUN_00432f20(2);
#endif
        panel->m_08->V3();
    }
}

// FUNCTION 0x00417a10
void Class_00415740::FUN_00417a10(int a)
{
    if (a == (int)m_38)
        FUN_00417a30();
}

// FUNCTION 0x00417a30
void Class_00415740::FUN_00417a30()
{
#if VERSION > 8
    if (0) Host_v1522((Obj_00477450 *)0);        // FITTED: gives the copy at 0042a2d0
#endif
    if (m_38) {
        ObjList v;
#if VERSION > 8
        At_v1522 at;
    RWTValSlist<Entry_00417a30>::const_iterator &it = *(RWTValSlist<Entry_00417a30>::const_iterator *)&at;
        for (it = m_10.begin(); it != m_10.end(); ++it) {
#else
        for (RWTValSlist<Entry_00417a30>::iterator it = m_10.begin(); it != m_10.end(); it++) {
#endif
            if ((*it).h->V5(m_38) == 1)
                v.append((*it).w);
        }
        for (unsigned i = 0; i < v.entries(); i++)
            FUN_00416550(v[i]);
        m_38 = 0;
#if VERSION > 8
        FUN_00540d60((GE_Level *)((const Pair_0043f3e0 *)gE_006fa87c)->Second(), 1);
#else
        FUN_00540d60(gE_006fa87c->Level(), 1);
#endif
    }
}

// FUNCTION 0x00417b90
void Class_00415740::FUN_00417b90()
{
    Obj_00477450 *w = m_38;
    if (w) {
        if (w->m_74)
            w = w->FUN_00541eb0();
        int id = m_24;
        if (w->V27(id) == 0)
            FUN_00417a30();
    }
}

// FUNCTION 0x00417bc0
void Class_00415740::FUN_00417bc0(Obj_00477450 *w, int a, int b)
{
    Obj_00477450 *old = m_3c;
    if (w != old || a != m_40) {
        if (old)
            old->V45();
        if (w)
            w->V45();
        m_3c = w;
        m_40 = a;
        if (old)
            old->V49();
        if (m_3c)
            m_3c->V49();
    }
}

// FUNCTION 0x00417c20
void Class_00415740::FUN_00417c20(Obj_00477450 *w, int b)
{
    if (w && w == m_3c) {
        if (m_3c)
            m_3c->V45();
        m_3c = 0;
        m_40 = 0;
    }
}

#if VERSION > 8
// Whether one of 32 marks is set. Nothing calls it; its names are ours.
class Marks_v1522 {
public:
    int Has(int i) const;
    char m_00[0x88];
    unsigned m_88;
};
// FUNCTION v1522 0x0042a340
int Marks_v1522::Has(int i) const
{
    &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();      // FITTED: the order of the functions
    return (m_88 & 1 << i) != 0;
}

// Two that other files call; this is the first object with a copy (their class here: only what the function needs).
struct Kind_v1522 { char m_00[0x24]; unsigned m_24; unsigned Get() const; };     // (as in through.h)
// AT v1522 0x0042a360 ?Get@Kind_v1522@@QBEIXZ
inline unsigned Kind_v1522::Get() const
{
    &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();      // FITTED: the order of the functions
    return m_24;
}

struct GenUnit { char m_00[0x74]; int m_74; bool IsOn() const; };          // (src/engine/GEUnitList.cpp)
// AT v1522 0x0042a370 ?IsOn@GenUnit@@QBE_NXZ
inline bool GenUnit::IsOn() const
{
    &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();      // FITTED: the order of the functions
    return m_74 & 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0042a380 {
    int f();
    char pad0[0x84];
    int m;
};

// FUNCTION v1522 0x0042a380
int Small_v1522_0042a380::f()
{
    &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();      // FITTED: the order of the functions
    return m;
}
#endif

// FUNCTION 0x00417c50
Obj_00477450 *__stdcall FUN_00417c50(int id)
{
#if VERSION > 8
    &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();      // FITTED: the order of the functions
#endif
    Obj_00477450 *result = 0;
#if EXPANSION
    Player_v107_0042d180 *player = gE_006fa87c->m_04->V6(id);
    if (player)
        result = player->FUN_v107_0042d180();
#else
    List_00417c50 *list = gE_006fa87c->m_04->m_84->FUN_00539060(0, 0);
    Node_00417c50 *cur = list->m_10;
    Node_00417c50 *end = list->m_14->next;
    for (; cur->next != end; cur = cur->next) {
        Obj_00477450 *o = cur->next->item;
        if (o->m_70 == id && (o->m_6c & 0xffffff) == 0x4a4241) {
            result = o;
            break;
        }
    }
#endif
    return result;
}

#if VERSION > 8
class GameDescData;
template <class T> class DescTable {
public:
    T *Rec(unsigned long code);
};
class Kind_v1522_0042b000 {             // what a kind of thing is described by
public:
    char m_00[0x88];
    unsigned char m_88;
};
class GameDescData {
public:
    bool Flag_v1522() const { return m_14->m_88 & 1; }
    int m_00[5];
    Kind_v1522_0042b000 *m_14;
};
extern DescTable<GameDescData> *gG_006fa8b4;
#endif

#if VERSION > 7
// FUNCTION 0x00417cb0
int Class_00415740::FUN_00417cb0(Obj_00477450 *w)
#else
// FUNCTION 0x00417cb0
int FUN_00417cb0(Obj_00477450 *w)
#endif
{
#if VERSION > 8
    int result = 0;
    if (0) { ((Kind_v1522 *)0)->Get(); ((GenUnit *)0)->IsOn(); }      // FITTED: gives their copies
    if (0) (*(ObjList *)0)[0u];      // FITTED: the order of the functions (it waits for the list's template)
#if BUILD_OF_9 == 1
#else
    if (w == 0)
        return result;
#endif
    unsigned kind = w->m_6c;
    int tag = w->FUN_00541860(0x6555041, kind);
    Class_00415740 *level = FUN_00415740();
    bool own = w->m_70 == level->m_24;
    bool built = false;
    GameDescData *rec = gG_006fa8b4->Rec(tag);
    if (rec)
        built = rec->m_14->m_88 & 1;
    if (!own && built) {
#else
    int result = 0;
    unsigned kind = w->m_6c;
    int tag = w->FUN_00541860(0x6555041, kind);
    int cur = FUN_00415740()->m_24;
    if (w->m_70 != cur && (char)tag == 'A') {
#endif
        if (w->V31(0)) {
            result = 0x34625041;
        } else if (w->m_5c == 4) {
            result = (tag != 0x34415241 ? 0x5fe0000 : 0) + 0x30645041;
        } else if (w->V32()) {
#if VERSION > 8
            int what = w->m_80->m_18->m_04;
            unsigned dead = (unsigned char)FUN_004afda0(w);
            bool gone = tag == 0x31685641 || dead;
            if (gone)
                result = 0x35635041;
            else if (what == 0x31625041) {
                result = what;
            } else {
                result = (what != 0x38615041 ? 0xfd010000 : 0) + 0x38615041;
            }
#else
            result = w->m_80->m_18->m_04;
#if VERSION >= V1_0_0_26
            unsigned dead = (unsigned char)FUN_004afda0(w);
            bool gone = tag == 0x31685641 || dead;
            if (gone)
                result = 0x35635041;
            else if (result == 0x31625041)
                return result;
            else
                result = (result != 0x38615041 ? 0xfd010000 : 0) + 0x38615041;
#else
            if (FUN_004afda0(w))
                result = 0x35635041;
            else if (result == 0x31625041)
                return result;
            else
                result = (result != 0x38615041 ? 0xfd010000 : 0) + 0x38615041;
#endif
#endif
        } else if (w->m_5c == 0x4647534d) {
            result = 0x37375041;
        }
    } else {
        result = w->FUN_00541860(0x5555041, 0);
        if (result == 0) {
            if (w->V31(0))
                result = w->m_80->m_18->m_04;
            else if (w->FUN_00541860(0x1c565041, 0))
                result = 0x35625041;
            else if (w->V32())
                result = w->m_80->m_18->m_04;
            else if (w->m_5c == 4)
                result = w->m_80->m_18->m_04;
            else if (w->m_5c == 0x4647534d)
                result = 0x37375041;
        }
    }
    return result;
}

// FUNCTION 0x00417e40
#if VERSION > 8
int Class_00415740::FUN_00417e40(Obj_00477450 *w)
{
#if BUILD_OF_9 == 1
    return FUN_00416620(FUN_00417cb0(w), w, 0, 0);
#else
    if (w != 0)
        return FUN_00416620(FUN_00417cb0(w), w, 0, 0);
    return 0;
#endif
}
#else
void Class_00415740::FUN_00417e40(Obj_00477450 *w)
{
    FUN_00416620(FUN_00417cb0(w), w, 0, 0);
}
#endif

#if VERSION > 7
// Closes the panels whose handler says so for this object and kind, but for the two that ask.
// FUNCTION v1512 0x00418d50
void Class_00415740::FUN_v1512_00418d50(Obj_00477450 *w, int kind, Handler_00417a30 *a, Handler_00417a30 *b)
{
    ObjList v;
#if VERSION > 8
    At_v1522 at;
    RWTValSlist<Entry_00417a30>::const_iterator &it = *(RWTValSlist<Entry_00417a30>::const_iterator *)&at;
    for (it = m_10.begin(); it != m_10.end(); ++it) {
        if (a != (*it).h && b != (*it).h && (*it).h->V6(w, kind) == 1)
#else
    for (RWTValSlist<Entry_00417a30>::iterator it = m_10.begin(); it != m_10.end(); it++) {
        Handler_00417a30 *h = (*it).h;
        if (a != h && b != h && h->V6(w, kind) == 1)
#endif
            v.append((*it).w);
    }
    for (unsigned i = 0; i < v.entries(); i++)
        FUN_00416550(v[i]);
}

#if VERSION > 8
#endif
#endif
