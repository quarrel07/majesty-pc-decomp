// CL_FLAGS: /O2 /GX /Ob2 /GR
// Object obj017 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8c0a _exit
// AT 0x00654540 ?_Nil@?$_Tree@IU?$pair@$$CBIH@std@@U_Kfn@?$map@IHU?$less@I@std@@V?$allocator@H@2@@2@U?$less@I@2@V?$allocator@H@2@@std@@1PAU_Node@12@A
// AT 0x0047f380 ??0Class_0047f380@@QAE@XZ
// AT 0x0047f490 ??1Class_0047f380@@QAE@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00539fc0 ??0GE_RuntimeData@@QAE@XZ
// AT 0x004a77c0 ??1GSRuntimeData@@UAE@XZ
// AT 0x005278b0 ??0Class_005278b0@@QAE@HPBXHH@Z
// AT 0x005e8d20 __alldiv
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005e878c _atexit
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x005c7510 ??0GplException@@QAA@PBDZZ
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x005c7810 ??1GplException@@QAE@XZ
#include "common/version.h"
#if VERSION > 8
#include "game/app/GameStart_op.h"
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#include <windows.h>        // FITTED, these three: the amount of text in front of the getters
#include <math.h>
#include <functional>
#include "game/app/GameStart_part.h"
#endif
#endif
#include <istream>
#if VERSION > 8
#if BUILD_OF_9 == 1
#include "game/app/room_v1524.h"
#endif
#endif
#include "common/angle.h"
#include <stddef.h>
#if VERSION > 8
#include "game/app/GameStart_part.h"
#endif
#include "rw/compiler.h"
#undef RW_ALLOC_TYPE
#define RW_ALLOC_TYPE(T, A, oA, N, H) oA.allocate(1, H)
#include "rw/tvslist.h"
#include "rw/tvmap.h"
#include "rw/cstring.h"
#include <stdlib.h>
#include <windows.h>
#include <mmsystem.h>
#include <map>
#include "cglib/CYString.h"
#include "common/scriptcall.h"
#if VERSION > 8
#include <list>
#endif

// Library code (not in this object): the runtime's atexit-style registration and static-object helpers.
extern "C" int __cdecl FUN_005e878c(void (__cdecl *fn)());
extern "C" void __fastcall FUN_005e1aa8(void *self);
extern "C" void __fastcall FUN_005e1c27(void *self);
extern "C" void __fastcall FUN_005e2d03(void *self);
extern "C" void __fastcall FUN_005e2e84(void *self);


// The object the singleton owns through an auto_ptr (only its address-named members are used here).
class Class_0047f380 {
public:
    Class_0047f380();
    ~Class_0047f380();
    void Fn_0047f500(int a);
    void Fn_0047f7a0();
    void Fn_0047f770();
    void Fn_0047fc70(int a);
    void FUN_0047f520();
    int m_00, m_04, m_08;
};

// The standard library's auto_ptr as VC6 declares it (ownership flag first, then the pointer).
class AutoPtr_0047f380 {
public:
    explicit AutoPtr_0047f380(Class_0047f380 *p = 0) : m_00(p != 0), m_04(p) {}
    ~AutoPtr_0047f380() { if (m_00) delete m_04; }
    Class_0047f380 *release() { m_00 = false; return m_04; }
    void Dtor_004167b0();
    bool m_00;
    Class_0047f380 *m_04;
};

// Objects held in the list (virtual functions only as far as they are called here).
class Window_00416300 {
public:
    virtual ~Window_00416300();
    virtual void v1(); virtual bool v2(int a, int b, int c); virtual int v3(int a); virtual void v4(); virtual void v5();
    virtual void v6(int a, int b, int c, int d);
    void FUN_00478d90();
};

class Window2_00416620 {
public:
    virtual ~Window2_00416620();
    virtual void v1(int a, int b, int c, int d);
};

// Standard library list of (id, window) pairs as the program uses it (singly linked, VC6 era).
// The iterator is a pointer to a link field; the list keeps its head link at offset 0, so an empty list's
// begin and end are both the address of the list itself.
struct Value_00416840 {
    int m_00;
    Window_00416300 *m_04;
};

struct Node_00416840 {
    Node_00416840 *m_00;
    Value_00416840 m_04;
};

class Iter_004167d0;

class ConstIter_00416820 {
public:
    ConstIter_00416820() {}
    ConstIter_00416820 &Next_00416800();
    bool Ne(const Iter_004167d0 &o) const;
    bool Ne(const ConstIter_00416820 &o) const { return *m_00 != *o.m_00; }
    int Key() const { return (*m_00)->m_04.m_00; }
    Value_00416840 &operator*() const { return (*m_00)->m_04; }
    Node_00416840 *Node() const { return *m_00; }
    Window_00416300 *Obj() const { return (*m_00)->m_04.m_04; }
    void Adv() { m_00 = (Node_00416840 **)*m_00; }
    Node_00416840 **m_00;
};

class Iter_004167d0 {
public:
    Iter_004167d0() {}
    Iter_004167d0(Node_00416840 **p) { m_00 = p; }
    bool Is(Node_00416840 **p) const { return *p == *m_00; }
    Iter_004167d0(const Iter_004167d0 &o) { m_00 = o.m_00; }
    Iter_004167d0(const ConstIter_00416820 &o);
    Node_00416840 **m_00;
};

inline bool ConstIter_00416820::Ne(const Iter_004167d0 &o) const { return *m_00 != *o.m_00; }

class List_00416820 {
public:
    List_00416820() : m_00(0), m_04(&m_00), m_08(&m_00), m_0c(0) {}
    ~List_00416820() { Erase_004168d0(Begin_00416820(), End_00416830().m_00); }
    List_00416820 *Self_004167d0();
    ConstIter_00416820 End_004167e0() const { ConstIter_00416820 r; r.m_00 = m_08; return r; }
    List_00416820 *Self_00416810();
    ConstIter_00416820 Begin_00416820() const { ConstIter_00416820 r; r.m_00 = m_04; return r; }
    Iter_004167d0 End_00416830() const;
    Iter_004167d0 Insert_00416840(Iter_004167d0 pos, const Value_00416840 &v);
    Iter_004167d0 Erase_00416890(Iter_004167d0 pos);
    Iter_004167d0 Erase_004168d0(Iter_004167d0 first, Iter_004167d0 last);
    void Clear_004158e0();
    Node_00416840 **Find(int key) const
    {
        Node_00416840 **p = Begin_00416820().m_00;
        for (;;) {
            Node_00416840 **e = Iter_004167d0(End_00416830()).m_00;
            if (*p == *e)
                break;
            if ((*p)->m_04.m_00 == key)
                break;
            p = (Node_00416840 **)*p;
        }
        return p;
    }
    ConstIter_00416820 FindC(int key) const
    {
        ConstIter_00416820 it;
        it.m_00 = 0;
        it = Begin_00416820();
        for (;;) {
            ConstIter_00416820 e = End_004167e0();
            if (*it.m_00 == *e.m_00)
                break;
            if ((*it.m_00)->m_04.m_00 == key)
                break;
            it.Next_00416800();
        }
        return it;
    }
    Node_00416840 *m_00;
    Node_00416840 **m_04;
    Node_00416840 **m_08;
    int m_0c;
};
#if VERSION > 8
typedef std::list<std::pair<int, Window_00416300 *> > Windows_00416820;    // not a Rogue Wave list now
#else
typedef List_00416820 Windows_00416820;
#endif

// Singletons and other objects reached through globals (virtual functions as far as called here).
class Mgr_0047d5d0 {
public:
    virtual Window_00416300 *v0(int a, int b);
    virtual void v1(int key);
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool v7(int key);
};

class Mgr_00485fd0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); 
#if VERSION >= V1_0_0_26
    virtual void v26_03_0();
    virtual void v26_03_1(int frame);
#endif
    virtual void v3(int a, int b); virtual void v4();
#if VERSION <= 8
    virtual void v5();
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v5();
#endif
#endif
    virtual void v6(Window_00416300 *w);
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual int v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    void FUN_005445d0();
    void FUN_0048ab20();
    void FUN_0048a940();
    void FUN_00543ed0(int frame);
#if VERSION >= V1_0_0_26
    void FUN_v26_0055d1b0();
    void FUN_v26_00490630();
#endif
    void FUN_00544d20();
#if VERSION > 8
    bool FUN_v1522_004d8030(int frame);     // compares the frame with the other players'
#endif
    char FUN_005441e0();
    void FUN_0048aa10();
    void FUN_00544220();
    char FUN_00488370();
    void FUN_00488380();
    void FUN_00488350(char v);
    int FUN_0048d490(int v);
    void FUN_0048d6a0(unsigned int v);
#if VERSION > 8
    int Kind() const;
    void SetSpeed(int speed);
#else
    int Frame() const { return m_78; }
    int Networked() const { return m_c0; }
    void SetSpeed(int speed) { m_80 = speed; }
#endif
    char m_04[VERSION > 8 ? 0x84 : 0x74];
#if VERSION >= V1_0_0_26
    char v26_78[8];
#endif
    int m_78;
    int m_7c;
    int m_80;
    char m_84[VERSION > 8 ? 0x58 : 0x38];
    int m_bc;
    int m_c0;
    char m_c4[0xa4];
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
    char v26_168[0xb8];
#else
    char v26_168[0x98];
#endif
#elif VERSION > 7
    char v26_168[0xa8];
#else
    char v26_168[0xb0];
#endif
#endif
    int m_168;
#if VERSION >= V1_0_0_26
#if VERSION <= 8
    int Kind() const { return m_168; }
    bool Loaded() const { return v26_228; }
#endif
    char v26_224[4];
    bool v26_228;
#endif
};

class Class_005278b0;

// The network session.
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(Class_005278b0 *packet);
};

// A counted handle: the session and its shared count.
#define COUNTED_ASKS_TWICE     // see the destructor in counted.h: one reload of `this` fewer in Fn_004169c0, so its slot and the iterator's come right (1.5.1.2)
#include "common/counted.h"

// A network message.
class Class_005278b0 {
public:
    Class_005278b0(int kind, const void *data, int size, int owner);
    virtual ~Class_005278b0();
    char m_04[0x50];
};

class Net_004a42a0 {
public:
    virtual void __stdcall v0(); virtual void __stdcall v1(); virtual void __stdcall v2();
    virtual int __stdcall v3(const GUID &id, int a, int b, int c, int d);
};

#if VERSION > 8
#define Lobby_004a42a0 ChatOwner_00488ef5       // (the name that the later files have)
#endif
class Lobby_004a42a0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    int m_04;
    Net_004a42a0 *m_08;
};

#if VERSION > 8
typedef RWTValMap<unsigned int, int, std::less<unsigned int> > Ready_004a42a0;
#else
typedef std::map<unsigned int, int> Ready_004a42a0;
#endif

struct Game_004a42a0 {
    void FUN_004a5160(Handle_00417640 *to);
#if VERSION <= 8
    int Lobbied() const { return m_6a0; }
#endif
#if VERSION > 8
    Handle_00417640 &Session();
    struct Options_0044a290 &Opts();
    int Seed() const;
    int GetPlayerCount();
#if VERSION > 8
#if BUILD_OF_9 == 1
    RWTValMap<unsigned int, int, std::less<unsigned int> > &E4();
#endif
#endif
    int Has6a8();
    ChatOwner_00488ef5 *GetAc();
    int GetOwner();
#else
    int Hosting() const { return m_6a8; }
    Lobby_004a42a0 *Lobby() const { return m_6ac; }
#endif
#if VERSION > 8
#elif VERSION >= V1_0_0_26
    int Session() const { return v26_104; }
    int Seed() const { return v26_108; }
#else
    int Session() const { return m_fc; }
#endif
#if VERSION <= 8
    int Player() const { return m_6b0; }
    void SetLevel(unsigned char level) { m_9c = level; }
#endif
    void Announce(Net_004a42a0 *net, int id);
#if VERSION > 8
    void FUN_v1522_004f4030();
    char m_00[0x40];
    Handle_00417640 m_50;
#if BUILD_OF_9 == 1
    char m_58[0x30];
#else
    char m_58[0x24];
#endif
    char m_6c[0x28];        // the options
    int m_9c;
#if BUILD_OF_9 == 1
    char m_a0[0xbc];
#elif BUILD_OF_9 == 2
    char m_a0[0xbc];
#else
    char m_a0[0xc4];
#endif
    int v26_104;
    int v26_108;            // the seed of the random numbers
    char v26_10c[0x1bc];
    int m_3d0;              // how many players
    char m_3d4[0x20];
    Ready_004a42a0 m_3e4;
    char m_3f4[0x19c];
#else
    char m_00[0x50];
    Handle_00417640 m_50;
    char m_58[0x14];
    int m_6c;
    char m_70[0x2c];
    int m_9c;
    char m_a0[0x5c];
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION > 7                                    // (the options grew)
    char m_v1512_f8[0x50];
#endif
#if VERSION >= V1_0_0_26
    char v26_fc[0x8];
    int v26_104;
    int v26_108;            // the seed of the random numbers
    char v26_10c[0x11c];
#endif
    int m_fc;
#if VERSION >= V1_0_0_26
    char m_100[0x9c];
#else
    char m_100[0x2d0];
#endif
    int m_3d0;
    char m_3d4[0x10];
    Ready_004a42a0 m_3e4;
#if VERSION >= V1_0_0_26
    char m_3f4[0x19c];
#else
    char m_3f4[0x2ac];
#endif
#endif
    int m_6a0;
    int m_6a4;
    int m_6a8;
    Lobby_004a42a0 *m_6ac;
    int m_6b0;
};

// What the code below asks of the game and of its messages. (In 2018 by the names that the later files have.)
#if VERSION > 8
#define ANIM m_18
#define HOSTING(game) (game)->Has6a8()
#define LOBBY(game) (game)->GetAc()
#define SESSION_ID(game) ((Class_004a42a0 *)(game))->Get_fc()
#define PLAYER_ID(game) (game)->GetOwner()
#define FRAME(messages) (int)((Obj_004abe60 *)(messages))->GetType()
#define LOADED(messages) ((MessageManager *)(messages))->IsReplay()
#define NETWORKED(messages) ((MessageManager *)(messages))->GetPaused()
#endif
#if VERSION > 8
// (no functions of their own in 2018)
#define Lobbied() m_6a0
#define SetLevel(level) m_9c = (unsigned char)(level)
#endif

class Sink_006fa87c {
public:
    virtual void v0(); virtual void v1(Window_00416300 *w);
};

class Clock_0053b0c0 {
public:
    void FUN_0053b0c0(int t);
    void FUN_0053b100(int t);
    int m_00;
};

class Anim_0054b870 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); 
#if VERSION < V1_0_0_26
    virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
#endif
    virtual int v27(int a);
    
#if VERSION < V1_0_0_26
    virtual void v28();
#endif
    virtual void v29(int a, int b);
};

#if VERSION < 9          // (else in GameStart_part.h)
// A thing of the level.
class Unit_00477450 {
public:
#if EXPANSION
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual int v7();           // its player
    char m_04[VERSION > 8 ? 0x24 : 0x14];
#else
    char m_00[0x18];
#endif
#if EXPANSION
    int Kind() const { return m_6c & 0xffffff; }
    int Owner() { return v7(); }
    Anim_0054b870 *Anim() const { return m_18; }
#endif
    Anim_0054b870 *m_18;
    char m_1c[0x50];
    unsigned int m_6c;
};
#endif

struct UnitValue_00417670 {
    int m_00;
    Unit_00477450 *m_04;
};

#if VERSION > 8
typedef std::list<UnitValue_00417670> List_00417670;
#else
typedef RWTValSlist<UnitValue_00417670> List_00417670;
#endif

class Obj_00539060 {
public:
    List_00417670 &Units() { return m_0c; }
    char m_00[0xc];
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
    List_00417670 m_0c;
};

class Lists_00539060 {
public:
    Obj_00539060 *FUN_00539060(int a, int b);
};

#if VERSION >= V1_0_0_26
// The list of the quests.
class Quests_004b6a80 {
public:
#if VERSION > 8
    CYString FUNA_v26_004baf40(int quest);
    char m_00[0x1b4];
#else
    const CYString &FUNA_v26_004baf40(int quest);    // the name of its script function
    char m_00[0x174];
#endif
#if EXPANSION
    char v107_quests[0xf0];     // of 15 more quests
#endif
    int m_174;                                      // the one that is played
};
Quests_004b6a80 *__cdecl FUN_004b6a80();
#endif

#if EXPANSION
class GenUnit;
class GS_Player {
public:
    void FUN_v107_0042d210(GenUnit *palace);
};
#endif

class Mid_006fa87c {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
#if EXPANSION
    virtual GS_Player *v6(int player);
#if VERSION <= 8
    GS_Player *Player(int player) { return v6(player); }
#endif
#else
    virtual void v6(int a);
#endif
    virtual void v7(); virtual void v8(int a); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(int state); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    void FUN_00480e60();
#if VERSION >= V1_0_0_26
    int FUN_004805a0();
#endif
    int FUN_004805c0();
    void FUN_00480600(unsigned k);
    void FUN_00480f90();
    char m_04[VERSION > 8 ? 0x50 : 0x48];
    Clock_0053b0c0 m_4c;
    char m_50[0x34];
#if VERSION <= 8
    Obj_00539060 *UnitsOf(int a, int b) { return Lists()->FUN_00539060(a, b); }
    Lists_00539060 *Lists() { return m_84; }
#endif
    Lists_00539060 *m_84;
};

#if VERSION > 8
class Class_00539060_obj;
// (the same object as Mid_006fa87c, by the name that the finished files have)
class GE_Level {
public:
    Class_00539060_obj *Units() { return m_84; }
    char m_00[0x8c];
    Class_00539060_obj *m_84;
};
#define LISTS(level) ((Lists_00539060 *)((GE_Level *)(level))->Units())
#endif
#if VERSION < 9
class Root_006fa87c {
public:
    virtual void v0(); virtual void v1(Window_00416300 *w);
    void Fn_0053a0f0(Window_00416300 *w);
    Mid_006fa87c *m_04;
    int m_08, m_0c;
    Mid_006fa87c *m_10;
};
#endif

class Class_00656d14 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(int a, int b);
};

class Obj_006fa8bc {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
};

class Item_00655c98 {
public:
    virtual void v0();
    virtual void v1(int a, int b, int c, int d);
};

struct Panel_00432f20 {
    char m_00[0x18];
    int m_18;
#if VERSION > 7
    int m_v1512_1c;
    char m_1c[0x10];
#else
    char m_1c[0x10];
#endif
    char m_2c;
};

class Group_00655c98 {
public:
    Item_00655c98 *Fn_00432ee0();
    Item_00655c98 *Fn_00432f00(Item_00655c98 *p);
    Panel_00432f20 *FUN_00432f20(int kind);
    void FUN_00433060(Unit_00477450 *u, int b);
    void FUN_004330d0(Unit_00477450 *u, int b);
};

struct Pair_0043f3e0 {
    int m_00;
    int m_04;
};

class Handle_0043f590 {
public:
    void Fn_0043f640();
};

class Class_00444320 {
public:
    virtual void v0(); virtual void v1(int *p);
};

class Class_004b0a00 {
public:
    virtual void v0(); virtual void v1();
};

class Class_0043b2a0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(int a, int b);
};

class Class_00430c30 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(const char *name, Window_00416300 **out);
};

// The program's runtime data classes (GSRuntimeData is derived from GE_RuntimeData, type information).
class GE_RuntimeData {
public:
    GE_RuntimeData();
    virtual ~GE_RuntimeData();
    int m_04[7];
};

class GSRuntimeData : public GE_RuntimeData {
public:
    GSRuntimeData() {}
    virtual ~GSRuntimeData();
};

class Part_00416750 {
public:
    virtual void v0(); virtual void v1();
};

struct Parts_00416750 {
    char m_00[0x30];
#if EXPANSION
    char v107_30[VERSION > 8 ? 0x44 : 0x14];
#endif
    Part_00416750 m_30;
    char m_34[0x24];
    Part_00416750 m_58;
    char m_5c[0x1c];
    Part_00416750 m_78;
    char m_7c[0x1c];
    Part_00416750 m_98;
};

// A name the scripts can use for a thing.
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7c90();
    void FUN_005c7ab0(Unit_00477450 *u);
    void FUN_005c7ce0();
#if VERSION > 8
    bool FUN_v1522_005780e0();              // whether there is such a script
#endif
    int m_00[VERSION > 8 ? 15 : 11];
};

void __cdecl FUN_005c7230(const char *fmt, ...);
#if VERSION > 8
class GenUnit;
// A list of units, in front of the scripts' types. FITTED: the order of the functions tells that the program has some container of GenUnit * there.
struct Units_v1522 {
    std::vector<GenUnit *> m_00;
};
// Who compares keys of this kind is NOT KNOWN: a table by a signed enum, or its like. FITTED: the compiler goes through the template classes in the order in
// which they were completed, pass after pass; the function is asked for in the second pass, by a class between the two maps.
#include <functional>
enum Key_v1522_00426410 { Key_v1522_00426410_0 };
struct Has_v1522_00426410 {
    std::less<Key_v1522_00426410> m_00;
};
extern int gEW_006fe408;        // the interpreter's line
template <class T> struct AskLess_v1522 {
    static int Line() { Ask1(); return gEW_006fe408; }          // (FITTED: 004_3 has the places of the two copies: its getter of the line, and an empty function)
    static void Ask1() { if (0) std::less<T>()(T(), T()); }
};
// AT v1522 0x00426410 ??R?$less@W4Key_v1522_00426410@@@std@@QBE_NABW4Key_v1522_00426410@@0@Z
#include "game/app/scopes_v1522.h"
// The scripts that run, innermost last: how many, and the end of the last.
int Depth_v1522_0040e240();
// AT v1522 0x0040e240 ?Depth_v1522_0040e240@@YAHXZ
// AT v1522 0x00579210 ?FUN_005c7860@GplException@@QAE?AVGplString@@XZ
#endif
class GplException {
public:
#if VERSION > 8
    GplString FUN_005c7860();
#endif
    GplException(const char *fmt, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

class Rand_005a06f0 {
public:
    int FUN_004c7710(int n);
    void FUN_004c7790(int seed);
};

class Sound_004c7fd0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    
#if VERSION < V1_0_0_26
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
#endif
    virtual void v11();
};

class Class_00477a40 {
public:
    void FUN_00477c30();
};

struct Step_006568a8 {
    char m_00[0x10];
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_10[0x10];
#else
    char v26_10[8];
#endif
#endif
    int m_10;
};

class Class_00415820;

#if EXPANSION
void FUN_v107_0048c150();
void FUN_v107_0048c190();
// What the quest lets the players have.
class Limits_v107_004baa10 {
public:
    void FUN_v107_004ba970();
};
extern Limits_v107_004baa10 g_v107_0069b278;
#endif

extern "C" void *__cdecl FUN_0048d510();
extern "C" void __cdecl FUN_00545590(void *m);
extern "C" void __cdecl FUN_005470c0();
extern "C" void __cdecl FUN_004bbce0(const char *fmt, ...);
extern "C" void __cdecl FUN_004c4c60();
extern "C" void __cdecl FUNAB_00473af0();
extern "C" void __cdecl FUN_004754c0();
extern "C" void __cdecl FUN_00469b70();
extern "C" char __cdecl FUN_0054b870(Unit_00477450 *u, int a, int b, int c, int d, int e);
extern "C" Rand_005a06f0 *__cdecl FUN_005a06f0();
extern "C" char __cdecl FUN_0042bf00(Unit_00477450 *u, int a);
extern "C" const char *__cdecl FUN_0047b310();
extern "C" void __cdecl FUN_0046c4d0();
extern "C" Class_00477a40 *__cdecl FUN_00477a40();
#include "common/music.h"
extern "C" Sound_004c7fd0 *__cdecl FUN_004c7fd0();
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
extern "C" const GUID g_006148c8 = {
#include "006148c8.h"
};
extern "C" int g_00644b04;
extern "C" {
#if VERSION > 8
extern "C" int gIZY_00654530;
#else
int gIZY_00654530;
#endif
}
extern "C" char gC_00654952;
extern "C" char gAIY_00655372;
extern "C" int gAA_00655c64;
extern "C" unsigned int gG_006fa894;
extern "C" int g_00644af8;
extern "C" int g_00654b68;
extern "C" unsigned char g_00654b84;
extern "C" int g_006557dc;
extern "C" const char *g_0063f8f8;
#if VERSION >= V1_0_0_26
extern int g_v26_0067e8dc;     // a seed given by hand
extern unsigned g_00650f40;
#endif
extern "C" char g_00655d78;
extern "C" int g_00644af4;
extern "C" int gEZY_00655d98;
extern "C" int gH_00655d7c;
extern "C" Step_006568a8 *gQYX_006568a8;
extern "C" int g_0064e094;
extern "C" unsigned int g_0063f8f4;

extern "C" unsigned int g_0063f8f4 =
#include "0063f8f4.h"
;
#if VERSION < V1_0_0_26
extern "C" const char *g_0063f8f8 =
#include "0063f8f8.h"
;
#endif

extern "C" int gBZW_00655d88;
extern "C" {
#if VERSION > 8
extern "C" float gAVX_00654534;
#else
float gAVX_00654534;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" unsigned int gGX_00654538;
#else
unsigned int gGX_00654538;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" unsigned int gDYY_0065453c;
#else
unsigned int gDYY_0065453c;
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
extern "C" { unsigned int gDYY_0065453c; }
extern "C" { unsigned int gGX_00654538; }
extern "C" { float gAVX_00654534; }
#if VERSION > 8
#if BUILD_OF_9 == 1
int g_v1524_007c0ad0;       // (nothing in the program refers to it; what it is: NOT KNOWN. An int is FITTED: four bytes)
#endif
#endif
extern "C" { int gIZY_00654530; }
#endif

}

extern "C" Mgr_0047d5d0 *__cdecl FUN_0047d5d0();
extern "C" Mgr_00485fd0 *__cdecl FUN_00485fd0();
#if VERSION >= V1_0_0_26
bool FUN_005c70a0(unsigned mask);
#endif
extern "C" Game_004a42a0 *__cdecl FUN_004a42a0();
extern "C" Class_00444320 *__cdecl FUNB_00444320();
extern "C" Pair_0043f3e0 *__cdecl FUN_0043f3e0();
extern "C" char __cdecl FUN_004c4de0();
extern "C" int __cdecl FUN_004c4e50();
extern "C" void *__cdecl FUN_004c33d0(int a, int b) throw(int);
extern "C" int __cdecl FUN_004c3410(void *p, int a, int b);
extern "C" int __cdecl FUN_0047c680();
extern "C" void __cdecl FUN_0049a200(int a);
extern "C" void __cdecl FUN_005e1930(void *p);
extern "C" void __cdecl FUN_004034a0();
extern "C" Class_0043b2a0 *__cdecl FUN_0043b2a0();
extern "C" Class_00430c30 *__cdecl FUN_00430c30();
extern "C" void __cdecl FUN_0053a200(GSRuntimeData *p);

extern "C" Class_00415820 *gOW_006544fc;
extern "C" char g_006544f8;
extern "C" char gAWX_006544f9;
extern "C" char gHYY_006544fa;
extern "C" Root_006fa87c *gE_006fa87c;
extern "C" Obj_006fa8bc *gF_006fa8bc;
extern "C" Class_00656d14 *g_00656d14;
extern "C" Group_00655c98 *g_00655c98;
extern "C" int g_00655a10;
extern "C" int g_00655a14;
extern "C" char g_0070193e;

// The game-state machine; its one instance is kept in gOW_006544fc and created on first use.
class Class_00415820 {
public:
    Class_00415820();
    ~Class_00415820();
    static Class_00415820 *Instance_00415740();
    static void Set_004157b0(Class_00415820 *p);
    static void Reset_004157f0();
    void Init_00415a00();
    void Update_00415a70();
#if VERSION >= V1_0_0_26
    void SetName_00415b40(const CYString &name, int v);
#else
    void SetName_00415b40(CYString name, int v);
#endif
    void Run_00415ba0(Window_00416300 *w, int mode);
    void SetState_00415cc0(int next);
    void Leave_00416250();
    void Leave_00416290();
    void Draw_00416300(int a, int b, int c, int d);
    Window_00416300 *Find_00416380(int key);
    void Remove_004163f0(int key, int x);
    void Remove_00416550(int key);
    int Add_00416620(int a, int b, int c, int d);
    bool Forward_004166b0(int key, int a, int b, int c);
    void Fn_004161b0(int p);
    void Fn_004169c0();
    void Fn_00416df0();
    void FnA_00416e80();
    void Fn_004171d0();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    void FUN_v1522_00428880();
#if BUILD_OF_9 == 3
    bool FUN_v1522_004261e0();
    bool Same_v1522();              // nothing calls it; its name is ours
#endif
#endif
#endif
    Unit_00477450 *FUN_00417c50(int id);
    void FUN_00417760(Unit_00477450 *u, char show);
#if VERSION > 8
#elif VERSION >= V1_0_0_26
    void Select(int id, bool always = false);
#else
    void Select(int id);
#endif
    Parts_00416750 *Get_00416750();
    void Set_00416770(int v);
    void Fn_00416790(int v);
    int m_00;
    int m_04;
    AutoPtr_0047f380 m_08;
    Windows_00416820 m_10;
#if VERSION <= 8
    int m_20;
#endif
    int m_24;
    int m_28;
    struct Obj { virtual ~Obj(); virtual void Release(); } *m_2c;
    CYString m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    char m_44;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    bool m_v1522_45;                // waits for the other players
#endif
#endif
};

#if VERSION > 8
void FUN_v1522_00504030();
void FUN_v1512_0042a040();
void FUN_v1522_004e0e10();
void FUN_v1522_004e1230();
void FUN_v1522_0049f680();
void FUN_v1522_004a5dd0();
void FUN_v1522_004b10e0();
void FUN_v1522_004b19c0();
void FUN_v1522_004b1e30();
void FUN_v1522_004b3ed0();
void FUN_v1522_004b42b0();
void FUN_v1522_004c3440();
void FUN_v1522_004de520();
void FUN_v1522_004de9c0();
#endif

extern "C" char *gASX_00654b30;
extern "C" void *__cdecl FUN_005c29d0();
extern "C" void __fastcall FUN_005c2920(void *self);
extern "C" void __cdecl FUN_0043d510();
extern "C" void __cdecl FUN_0053a1e0();

inline void Game_004a42a0::Announce(Net_004a42a0 *net, int id)
{
    net->v3(g_006148c8, id, FUN_004a42a0()->m_9c, 0, 0x400);
}

#if VERSION > 8
// Shows a thing in the big view and in the small ones. (A macro: the program has it written out in all places, and no copy.)
#define SELECT_V1522(id, always) \
    { \
        int which = id; \
        bool all = always; \
        Unit_00477450 *u = FUN_00417c50(which); \
        if (u != 0) { \
            g_00655c98->FUN_00433060(u, 0); \
            for (unsigned i = 1; i <= 4; i++) { \
                Panel_00432f20 *panel = g_00655c98->FUN_00432f20(i); \
                if (panel != 0 && (all || panel->m_v1512_1c == 0)) { \
                    g_00655c98->FUN_004330d0(u, i); \
                    panel->m_2c = 1; \
                } \
            } \
            FUN_00417760(u, 0); \
        } \
    }
#else
#if VERSION >= V1_0_0_26
inline void Class_00415820::Select(int id, bool always)
#else
inline void Class_00415820::Select(int id)
#endif
{
    Unit_00477450 *u = FUN_00417c50(id);
    if (u != 0) {
        g_00655c98->FUN_00433060(u, 0);
#if VERSION > 7
        for (unsigned i = 1; i <= 4; i++) {         // (each of the small views)
            Panel_00432f20 *panel = g_00655c98->FUN_00432f20(i);
            if (panel != 0 && (always || panel->m_v1512_1c == 0)) {
                g_00655c98->FUN_004330d0(u, i);
                panel->m_2c = 1;
            }
        }
#else
        Panel_00432f20 *panel = g_00655c98->FUN_00432f20(1);
#if VERSION >= V1_0_0_26
        if (panel != 0 && (always || panel->m_18 == 0)) {
#else
        if (panel != 0 && panel->m_18 == 0) {
#endif
            g_00655c98->FUN_004330d0(u, 1);
            panel->m_2c = 1;
        }
#endif
        FUN_00417760(u, 0);
    }
}
#endif
#include <iostream>



#if VERSION > 8
// FUNCTION v1522 0x00426040
inline Handle_00417640 &Game_004a42a0::Session()
{
    return m_50;
}

// FUNCTION v1522 0x00426050
inline Options_0044a290 &Game_004a42a0::Opts()
{
    return *(Options_0044a290 *)m_6c;
}

#if BUILD_OF_9 == 1
#else
// (068 has it too, under this name; whose it is: NOT KNOWN)
struct Small_v1522_00426050 {
    int * f();
    char pad0[0x6c];
    int m;
};

// FUNCTION v1522 0x00426060
inline int * Small_v1522_00426050::f()
{
    return &m;
}
#endif

// FUNCTION v1522 0x00426070
inline int Class_004a42a0::Get_fc() const
{
    return m_fc;
}

inline int Game_004a42a0::Seed() const { return v26_108; }

// FUNCTION v1522 0x00426090
inline int Game_004a42a0::GetPlayerCount()
{
    return m_3d0;
}

#if VERSION > 8
#if BUILD_OF_9 == 1
// FUNCTION v1524 0x00425e30
inline RWTValMap<unsigned int, int, std::less<unsigned int> > &Game_004a42a0::E4()       // (src/game/app/GSNetwork.cpp has the table's place and uses it)
{
    return *(RWTValMap<unsigned int, int, std::less<unsigned int> > *)((char *)this + 0x348);
}
#else
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004260a0 {
    int * f();
#if BUILD_OF_9 == 1
    char pad0[0x348];
#elif BUILD_OF_9 == 2
    char pad0[0x33c];
#else
    char pad0[0x344];
#endif
    int m;
};

// FUNCTION v1522 0x004260a0
int * Small_v1522_004260a0::f()
{
    return &m;
}
#endif
#endif

// FUNCTION v1522 0x004260b0
inline int Game_004a42a0::Has6a8()
{
    return m_6a8;
}

// FUNCTION v1522 0x004260c0
inline ChatOwner_00488ef5 *Game_004a42a0::GetAc()
{
    return m_6ac;
}

// FUNCTION v1522 0x004260d0
inline int Game_004a42a0::GetOwner()
{
    return m_6b0;
}

inline int Mgr_00485fd0::Kind() const { return m_168; }

// FUNCTION v1522 0x004260f0
inline Name_0053b3e0 *Obj_004abe60::GetType() const
{
    return m_90;
}

// FUNCTION v1522 0x00426100
inline bool MessageManager::IsReplay() const
{
    return m_228;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00426110 {
    void f(int v);
    char pad0[0xf4];
    int m;
};

// FUNCTION v1522 0x00426110
void Small_v1522_00426110::f(int v)
{
    m = v;
}

inline void Mgr_00485fd0::SetSpeed(int speed) { m_80 = speed; }

// FUNCTION v1522 0x00426130
inline int MessageManager::GetPaused() const
{
    return m_c0;
}

// FUNCTION v1522 0x00426140
inline void GSGameView::SetFollow(bool on)
{
    m_v1522_30 = on;
}

// FUNCTION v1522 0x00426150
inline Class_Mgr_005665a0 *Class_Parent_00432e50::Mgr()
{
    return m_1c;
}

// FUNCTION v1522 0x00426160
inline Class_View_00432a00 *GSGameView::View()
{
    return m_08;
}

// FUNCTION v1522 0x00426170
inline int Class_Target80::Rows() const
{
    return m_3c;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00426180 {
    bool f();
    char pad0[0x60];
    bool m;
};

// FUNCTION v1522 0x00426180
bool Small_v1522_00426180::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00426190 {
    int f();
    char pad0[0x74];
    int m;
};

// FUNCTION v1522 0x00426190
int Small_v1522_00426190::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004261a0 {
    bool f(const int &v);
    int m;
};

// FUNCTION v1522 0x004261a0
bool Small_v1522_004261a0::f(const int &v)
{
    return m != v;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct One_v1522_004261c0 {
    int v;
};
struct Small_v1522_004261c0 {
    One_v1522_004261c0 f();
    char pad0[0x2a4];
    int m;
};

// FUNCTION v1522 0x004261c0
One_v1522_004261c0 Small_v1522_004261c0::f()
{
    One_v1522_004261c0 r;
    r.v = m;
    return r;
}

// FUNCTION v1522 0x004261d0
Limits_v107_004baa10 &FUN_v1522_004261d0()
{
    return g_v107_0069b278;
}

#if BUILD_OF_9 == 1
#else
#if BUILD_OF_9 == 3
// FUNCTION v1522 0x004261e0
// Compares the frame with the other players' every so many frames: true when it did.
bool Class_00415820::FUN_v1522_004261e0()
{
    if (gEZY_00655d98 != 0 && gH_00655d7c != 0) {
        if (FUN_00485fd0()->m_168 != 2) {
            bool due = m_28 > 0 ? (m_28 - 1) % gH_00655d7c == 0 : false;
            if (FUN_00485fd0()->m_168 != 2 && due) {
                int state = FUN_0043b2a0()->v12();
                FUN_0043b2a0()->v17();
                FUN_00485fd0()->FUN_0048a940();
                FUN_0043b2a0()->v20(state, 1);
                return true;
            }
        }
    }
    return false;
}

// FUNCTION v1522 0x00426280
bool Class_00415820::Same_v1522()
{
    bool same = FUN_00485fd0()->FUN_v1522_004d8030(m_28);
    same &= 1;
    return same;
}
#endif

// FUNCTION v1522 0x00428880
// AT v1522 0x00427440 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@IHU?$less@I@std@@V?$allocator@U?$pair@$$CBIH@std@@@2@$0A@@std@@@std@@QAEXXZ
// Tells the other players that the game is ready, and waits until all of them are.
void Class_00415820::FUN_v1522_00428880()
{
    Game_004a42a0 *setup = FUN_004a42a0();
    Handle_00417640 session(setup->m_50);
    session.m_00->v3();
    FUN_004a42a0()->FUN_004a5160(&session);
    union {
        struct {
            int a, b;
        };
        __int64 both;                       // FITTED: something of eight bytes; what it holds is not known
    } msg;
    msg.a = FUN_00485fd0()->v11();
    msg.b = 1;
    Class_005278b0 *packet = new Class_005278b0(0x10, &msg, 8, PLAYER_ID(FUN_004a42a0()));
    if (packet == 0) {
        FUN_004bbce0("Error: Could not create Go Status Packet.");
        exit(-1);
    }
    session.m_00->v9(packet);
    int start = timeGetTime();
    while ((int)(timeGetTime() - start) <= g_00644b04) {
        m_v1522_45 = true;
        FUN_004c4c60();
        FUN_004a42a0()->FUN_v1522_004f4030();
        FUN_00485fd0()->v14();
        int ready = 0;
        Game_004a42a0 *game = FUN_004a42a0();
#if VERSION > 8
        const Ready_004a42a0 &map = game->m_3e4;
        for (Ready_004a42a0::const_iterator it = map.begin(); it != map.end(); ++it) {
#else
        for (Ready_004a42a0::iterator it = game->m_3e4.begin(); it != game->m_3e4.end(); ++it) {
#endif
            if ((*it).second == 0) {
                ready = 0;
                break;
            }
            ready = 1;
        }
        if (ready)
            break;
    }
    m_v1522_45 = false;
    session.m_00->v9(packet);
    delete packet;
    if (FUN_004a42a0()->Lobbied() != 0) {
        int host = HOSTING(FUN_004a42a0());
        if (host != 0)
            LOBBY(FUN_004a42a0())->v6();
        if (host == 1) {
            Net_004a42a0 *net = LOBBY(FUN_004a42a0())->m_08;
            FUN_004a42a0();
            Game_004a42a0 *game = FUN_004a42a0();
            int id = FUN_004a42a0()->m_3d0;
            net->v3(g_006148c8, id, game->m_9c, 0, 0x400);
        }
    }
}
#endif
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
// FITTED, all three: which values have a name decides here how the compiler numbers them, and by the numbers the packet is loaded before `this` behind the loop of
// Fn_004169c0. (Imported and forced inline: the program has no copies; as plain or static functions they leave them.)
__declspec(dllimport) __forceinline void Seed_v1524(const int &kept)
{
    int seed = kept;
    if (seed != 0) {
        Rand_005a06f0 *random = FUN_005a06f0();
        random->FUN_004c7790(seed);
    } else
        g_00650f40 |= 0x10;
}
__declspec(dllimport) __forceinline void SeedAll_v1524()
{
    Rand_005a06f0 *random = FUN_005a06f0();
    random->FUN_004c7790(FUN_004a42a0()->Seed());
}
__declspec(dllimport) __forceinline Handle_00417640 &SessionOf_v1524(Game_004a42a0 *setup) { return setup->m_50; }
#endif
#endif

// FUNCTION 0x004169c0
void Class_00415820::Fn_004169c0()
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
    Mid_006fa87c *volatile level = gE_006fa87c->m_10;       // (volatile: FITTED, see above)
    if (FUN_00485fd0()->Kind() == 2)
        Seed_v1524(g_v26_0067e8dc);
    else
        SeedAll_v1524();
#else
    Mid_006fa87c *level = gE_006fa87c->m_10;
    if (FUN_00485fd0()->Kind() == 2) {
        int seed = g_v26_0067e8dc;
        if (seed != 0) {
            Rand_005a06f0 *random = FUN_005a06f0();
            random->FUN_004c7790(seed);
        }
        else
            g_00650f40 |= 0x10;
    } else {
        Rand_005a06f0 *random = FUN_005a06f0();
        random->FUN_004c7790(FUN_004a42a0()->Seed());
    }
#endif
#else
    Mid_006fa87c *level = gE_006fa87c->m_10;
    if (FUN_00485fd0()->Kind() == 2) {
        int seed = g_v26_0067e8dc;
        if (seed != 0) {
            Rand_005a06f0 *random = FUN_005a06f0();
            random->FUN_004c7790(seed);
        }
        else
            g_00650f40 |= 0x10;
    } else {
        Rand_005a06f0 *random = FUN_005a06f0();
        random->FUN_004c7790(FUN_004a42a0()->Seed());
    }
#endif
#else
    Mid_006fa87c *level = gE_006fa87c->m_10;
#endif
    FUN_00485fd0()->v1();
#if VERSION > 8
    m_28 = FRAME(FUN_00485fd0());
#else
    m_28 = FUN_00485fd0()->Frame();
#endif
    FUN_00545590(FUN_0048d510());
    FUN_005470c0();
#if VERSION > 8
#if BUILD_OF_9 == 1
    if (NETWORKED(FUN_00485fd0()) != 0) {
        Handle_00417640 session(SessionOf_v1524(FUN_004a42a0()));
        session.m_00->v3();
        FUN_004a42a0()->FUN_004a5160(&session);
        union {
            struct {
                int a, b;
            };
            __int64 both;                       // FITTED: something of eight bytes; what it holds is not known
        } msg;
        msg.a = FUN_00485fd0()->v11();
        msg.b = 1;
        Class_005278b0 *packet = new Class_005278b0(0x10, &msg, 8, PLAYER_ID(FUN_004a42a0()));
        if (packet == 0) {
            FUN_004bbce0("Error: Could not create Go Status Packet.");
            exit(-1);
        }
        session.m_00->v9(packet);
        int start = timeGetTime();
        while ((int)(timeGetTime() - start) <= g_00644b04) {
            gIZY_00654530 = 1;
            FUN_004c4c60();
            FUN_00485fd0()->v14();
            int ready = 0;
            Game_004a42a0 *game = FUN_004a42a0();
            Ready_004a42a0 &map = game->m_3e4;
            for (Ready_004a42a0::iterator it = map.begin(); it != map.end(); ++it) {
                if ((*it).second == 0) {
                    ready = 0;
                    break;
                }
                ready = 1;
            }
            if (ready)
                break;
        }
        gIZY_00654530 = 0;
        session.m_00->v9(packet);
        delete packet;
        if (FUN_004a42a0()->Lobbied() != 0) {
            int host = HOSTING(FUN_004a42a0());
            if (host != 0)
                LOBBY(FUN_004a42a0())->v6();
            if (host == 1) {
                Net_004a42a0 *net = LOBBY(FUN_004a42a0())->m_08;
                FUN_004a42a0();
                Game_004a42a0 *game = FUN_004a42a0();
                int id = FUN_004a42a0()->m_3d0;
                net->v3(g_006148c8, id, game->m_9c, 0, 0x400);
            }
        }
    }
#else
    if (NETWORKED(FUN_00485fd0()) != 0)
        FUN_v1522_00428880();
#endif
#else
    if (FUN_00485fd0()->Networked() != 0) {
        Handle_00417640 session(FUN_004a42a0()->m_50);
        session.m_00->v3();
        FUN_004a42a0()->FUN_004a5160(&session);
        struct {
            int a, b;
        } msg;
        msg.a = FUN_00485fd0()->v11();
        msg.b = 1;
        Class_005278b0 *packet = new Class_005278b0(0x10, &msg, 8, FUN_004a42a0()->Player());
        if (packet == 0) {
            FUN_004bbce0("Error: Could not create Go Status Packet.");
            exit(-1);
        }
        session.m_00->v9(packet);
        int start = timeGetTime();
#if VERSION <= 7
        int n = 0;
#endif
#if VERSION > 7
        while (true) {
            int gone = timeGetTime() - start;
            if (gone > g_00644b04)
                break;
            gIZY_00654530 = 1;
            FUN_004c4c60();
            FUN_00485fd0()->v14();
#if VERSION > 8
            const Ready_004a42a0 &map = FUN_004a42a0()->m_3e4;
            Ready_004a42a0::const_iterator it = map.begin();
#else
            Ready_004a42a0 &map = FUN_004a42a0()->m_3e4;
            Ready_004a42a0::iterator it = map.begin();
#endif
            if (it != map.end()) {
                while (true) {
                    if ((*it).second == 0)
                        break;
                    ++it;
                    if (it == map.end())
                        goto ready;
                }
            }
        }
#else
        while (true) {
            int gone = timeGetTime() - start;
            if (gone > g_00644b04)
                break;
            if (n % 1000 == 0)
                session.m_00->v9(packet);
            gIZY_00654530 = 1;
            FUN_004c4c60();
            FUN_00485fd0()->v14();
            Ready_004a42a0 &map = FUN_004a42a0()->m_3e4;
            Ready_004a42a0::iterator it = map.begin();
            if (it != map.end()) {
                while (true) {
                    if ((*it).second == 0)
                        break;
#if VERSION >= V1_0_0_26
                    ++it;
#else
                    it++;
#endif
                    if (it == map.end())
                        goto ready;
                }
            }
            n++;
        }
#endif
    ready:
        gIZY_00654530 = 0;
        session.m_00->v9(packet);
        delete packet;
        if (FUN_004a42a0()->Lobbied() != 0) {
            int host = FUN_004a42a0()->Hosting();
            if (host != 0)
                FUN_004a42a0()->Lobby()->v6();
            if (host == 1) {
                Net_004a42a0 *net = FUN_004a42a0()->Lobby()->m_08;
                Game_004a42a0 *game = FUN_004a42a0();
                game->Announce(net, FUN_004a42a0()->m_3d0);
            }
        }
    }
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (SESSION_ID(FUN_004a42a0()) == 0 || m_24 == -1) {
#else
    if (FUN_004a42a0()->Session() == 0 || m_24 == -1) {
#endif
#if VERSION > 8
        if (!LOADED(FUN_00485fd0()))
#else
        if (!FUN_00485fd0()->Loaded())
#endif
            Set_00416770(0);
    }
#else
    if (m_24 == -1 || FUN_004a42a0()->Session() == 0)
        Set_00416770(0);
#endif
    FUNAB_00473af0();
    FUN_004754c0();
    FUN_00469b70();
    gC_00654952 = 0;
    gAIY_00655372 = 0;
#if !EXPANSION
    gAA_00655c64 = 0;
#endif
    m_08.m_04->FUN_0047f520();
    level->m_4c.FUN_0053b100(0);
    gE_006fa87c->m_04->m_4c.FUN_0053b100(0);
    gE_006fa87c->m_10->m_4c.FUN_0053b0c0(gG_006fa894);
    gE_006fa87c->m_04->m_4c.FUN_0053b0c0(gG_006fa894);
    if (m_44) {
        FUN_00485fd0()->SetSpeed(g_00644af8);
    } else {
        FUN_00485fd0()->SetSpeed(g_00654b68);
        FUN_004a42a0()->SetLevel(g_00654b84);
    }
#if !EXPANSION
    gE_006fa87c->m_10->v1();
    gE_006fa87c->m_04->v3();
#endif
    Find_00416380(g_006557dc)->FUN_00478d90();
    if (m_44)
        FnA_00416e80();
#if VERSION > 8
    else if (NETWORKED(FUN_00485fd0()) != 0)
#else
    else if (FUN_00485fd0()->Networked() != 0)
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
        SELECT_V1522(m_24, true)
#else
        Select(m_24, true);
#endif
#if EXPANSION
    gE_006fa87c->m_10->v1();
    gE_006fa87c->m_04->v3();
    FUN_v107_0048c190();
#endif
    m_44 = 0;
#else
        Select(m_24);
    m_44 = 0;
#endif
    SetState_00415cc0(3);
    FUN_00485fd0()->FUN_005445d0();
}

#if VERSION > 8
// FITTED: something asks for the empty iterator of the window list (no copy of it here); the iterators' constructors stand in that wave.
inline void AskIterator_v1522() { Windows_00416820::const_iterator it; }
#endif
// FUNCTION 0x00416df0
void Class_00415820::Fn_00416df0()
{
#if VERSION > 8
    AskLess_v1522<Key_v1522_00426410>::Line();   // (no code)
#endif
#if EXPANSION
    FUN_v107_0048c150();
    g_v107_0069b278.FUN_v107_004ba970();
#endif
#if VERSION > 8
    while (true) {
        Windows_00416820::iterator it = m_10.begin();
        if (it == m_10.end())
            break;
        Remove_00416550((*it).first);
    }
    FUN_v1522_00504030();
    FUN_v1512_0042a040();
    FUN_v1522_004e0e10();
    FUN_v1522_004e1230();
    FUN_v1522_0049f680();
    FUN_v1522_004a5dd0();
    FUN_v1522_004b10e0();
    FUN_v1522_004b19c0();
    FUN_v1522_004b1e30();
    FUN_v1522_004b3ed0();
    FUN_v1522_004b42b0();
    FUN_v1522_004c3440();
    FUN_v1522_004de520();
    FUN_v1522_004de9c0();
#else
    Node_00416840 *n = *m_10.m_04;
    while (n != *m_10.m_08) {
        Remove_00416550(n->m_04.m_00);
        n = *m_10.m_04;
    }
#endif
    m_08.m_04->Fn_0047f770();
    FUN_005c2920(FUN_005c29d0());
    delete gASX_00654b30;
    gASX_00654b30 = 0;
    gF_006fa8bc->v9();
    FUN_0043d510();
    FUN_0053a1e0();
    switch (m_00) {
    case 4:
        SetState_00415cc0(1);
        break;
    case 5:
        break;
    default:
        SetState_00415cc0(9);
        break;
    }
}

#define PALACE_NEXT p++
#if EXPANSION
// FUNCTION v107 0x004175c0
void Class_00415820::FnA_00416e80()
{
    Class_005c7a30 init(CYString("InitializeGpl"));
#if VERSION > 8
    try {
        init.FUN_005c7ce0();
    } catch (GplException &e) {
        FUN_005c7230("Error $InitializeGpl() script:", e.FUN_005c7860().Data_005c83e0());
#if BUILD_OF_9 == 1
        while ((int)g_v1522_007e26c0.size() > 0)
#else
        while (Depth_v1522_0040e240() > 0)
#endif
            Pop_v1522_00429700();
    }
#else
    init.FUN_005c7ce0();
    GplException err("");
    // Two compiled-out blocks, as below. FITTED: what they print is a guess, its weight sets what the inliner calls.
    if (0) {
        CYString a("");
        FUN_005c7230("%s %d %d %d", (const char *)a, err.m_04, err.m_04, err.m_04);
    }
    if (0) {
        CYString b("");
        FUN_005c7230("%s %d %d %d", (const char *)b, err.m_04, err.m_04, err.m_04);
    }
#endif
    gE_006fa87c->m_04->v28(12);
    int id = FUN_004b6a80()->m_174;
    if (id != 'ENON') {
        CYString name;
        name = FUN_004b6a80()->FUNA_v26_004baf40(id);
        Class_005c7a30 quest(name);
#if VERSION > 8
        if (quest.FUN_v1522_005780e0())
#endif
        quest.FUN_005c7ce0();
    }
    gE_006fa87c->m_04->v28(10);
    SCRIPT_CALL Class_005c7a30 palace("Palace_Pre_Birth");
#if VERSION > 8
    RWTValMap<int, GenUnit *, std::less<int> > palaces((std::less<int>()));       // the one of each player
#else
    RWTValMap<int, Unit_00477450 *, std::less<int> > palaces;         // the one of each player
#endif
#if VERSION > 8
    Mid_006fa87c *mid = gE_006fa87c->m_04;      // (FITTED: named)
    Obj_00539060 *list = LISTS(mid)->FUN_00539060(0, 0);
#else
    Obj_00539060 *list = gE_006fa87c->m_04->UnitsOf(0, 0);
#endif
#if VERSION > 8
    List_00417670::iterator it;
    for (it = list->First(); it != list->Last(); ++it) {
#else
    for (List_00417670::iterator it = list->First(); it != list->Last(); ++it) {
#endif
        Unit_00477450 *u = (*it).m_04;
#if VERSION <= 8
        if (u->Kind() == 'JBA')
#else
        if ((u->m_6c & 0xffffff) == 'JBA')
#endif
#if VERSION > 8        // GenUnit *: 00427f30 calls 00427770, which the lists of GenUnit * share
            palaces[u->v7()] = (GenUnit *)u;
        else if ((u->m_6c & 0xffffff) == 'mBA') {
            if (!palaces.contains(u->v7()))
                palaces[u->v7()] = (GenUnit *)u;
        }
    }
    for (RWTValMap<int, GenUnit *, std::less<int> >::iterator p = palaces.begin(); p != palaces.end(); PALACE_NEXT) {
        int player = (*p).first;
        Unit_00477450 *u = (Unit_00477450 *)(*p).second;
#else
            palaces[u->Owner()] = u;
        else if (u->Kind() == 'mBA') {
            if (!palaces.contains(u->Owner()))
                palaces[u->Owner()] = u;
        }
    }
    for (RWTValMap<int, Unit_00477450 *, std::less<int> >::iterator p = palaces.begin(); p != palaces.end(); PALACE_NEXT) {
        int player = (*p).first;
        Unit_00477450 *u = (*p).second;
#endif
        palace.FUN_005c7c90();
        palace.FUN_005c7ab0(u);
        palace.FUN_005c7ce0();
#if VERSION > 8
        GS_Player *owner = gE_006fa87c->m_04->v6(player);
#else
        GS_Player *owner = gE_006fa87c->m_04->Player(player);
#endif
        owner->FUN_v107_0042d210((GenUnit *)u);
    }
#if VERSION > 8
    SELECT_V1522(m_24, false)
#else
    Select(m_24);
#endif
    Mid_006fa87c *level = gE_006fa87c->m_04;
    level->FUN_00480e60();
    {
#if VERSION > 8
        Obj_00539060 *some = LISTS(level)->FUN_00539060(2, 0);
#else
        Obj_00539060 *some = level->Lists()->FUN_00539060(2, 0);
#endif
#if VERSION > 8
        for (it = some->First(); it != some->Last(); ++it) {        // the same iterator again
#else
        for (List_00417670::iterator it = some->First(); it != some->Last(); ++it) {
#endif
            Unit_00477450 *u = (*it).m_04;
            if (FUN_0054b870(u, 0, 0, 0, 0, 0)) {
#if VERSION > 8
                int n = FUN_005a06f0()->FUN_004c7710(u->ANIM->v27(0));
#else
                int n = FUN_005a06f0()->FUN_004c7710(u->Anim()->v27(0));
#endif
#if VERSION > 8
                u->ANIM->v29(0, n);
#else
                u->Anim()->v29(0, n);
#endif
            }
        }
    }
#if VERSION > 8
    Obj_00539060 *all = LISTS(level)->FUN_00539060(0, 0);
#else
#define all list
    all = level->Lists()->FUN_00539060(0, 0);
#endif
    for (List_00417670::iterator q = all->m_0c.begin(); q != all->m_0c.end(); ++q) {
        Unit_00477450 *u = (*q).m_04;
        FUN_0042bf00(u, 0);
    }
    FUN_0046c4d0();
}
#else
// FUNCTION 0x00416e80
void Class_00415820::FnA_00416e80()
{
    SCRIPT_CALL Class_005c7a30 palace("Palace_Pre_Birth");
    Obj_00539060 *list = gE_006fa87c->m_04->UnitsOf(0, 0);
    {
        for (List_00417670::iterator it = list->First(); it != list->Last(); ++it) {
            Unit_00477450 *u = (*it).m_04;
            if ((u->m_6c & 0xffffff) == 'JBA') {
                palace.FUN_005c7c90();
                palace.FUN_005c7ab0(u);
                palace.FUN_005c7ce0();
            }
        }
    }
#if VERSION > 8
    SELECT_V1522(m_24, false)
#else
    Select(m_24);
#endif
    Mid_006fa87c *level = gE_006fa87c->m_04;
    level->FUN_00480e60();
    {
        Obj_00539060 *some = level->Lists()->FUN_00539060(2, 0);
        for (List_00417670::iterator it = some->First(); it != some->Last(); ++it) {
            Unit_00477450 *u = (*it).m_04;
            if (FUN_0054b870(u, 0, 0, 0, 0, 0))
                {
                int n = FUN_005a06f0()->FUN_004c7710(u->m_18->v27(0));
                u->m_18->v29(0, n);
            }
        }
    }
    list = level->Lists()->FUN_00539060(0, 0);
#if VERSION >= V1_0_0_26
    for (List_00417670::iterator p = list->First(); p != list->m_0c.end(); ++p)
#else
    for (List_00417670::iterator p = list->m_0c.begin(); p != list->m_0c.end(); ++p)
#endif
    {
        Unit_00477450 *u = (*p).m_04;
        FUN_0042bf00(u, 0);
    }
    Class_005c7a30 init(CYString("InitializeGpl"));
    init.FUN_005c7ce0();
    GplException err("");
    // Two compiled-out blocks: the original's unwind table has two states with no action under err
    // (as in 005e15e0). What they held is a guess.
    if (0) {
        CYString a("");
        FUN_005c7230("%s", (const char *)a);
    }
    if (0) {
        CYString b("");
        FUN_005c7230("%s", (const char *)b);
    }
#if VERSION >= V1_0_0_26
    int id = FUN_004b6a80()->m_174;
    if (id != 'ENON') {
        CYString name;
        name = FUN_004b6a80()->FUNA_v26_004baf40(id);
        Class_005c7a30 quest(name);
        quest.FUN_005c7ce0();
        if (level->FUN_004805a0() == 3)
            level->FUN_00480600('2EBA');
    }
    FUN_0046c4d0();
#else
    if (g_00655a10 != -1) {
        Class_005c7a30 quest(g_00655a14 == 1 ? FUN_0047b310() : g_0063f8f8);
        quest.FUN_005c7ce0();
    }
    FUN_0046c4d0();
    if (level->FUN_004805c0() == '40RF')
        level->FUN_00480600('2EBA');
#endif
}
#endif

#if VERSION > 8
// FUNCTION 0x004171d0
#if BUILD_OF_9 <= 2
void Class_00415820::Fn_004171d0()
{
    LARGE_INTEGER freq, start, now, end;
    bool leave = false;
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&start);
#if BUILD_OF_9 == 1
    if (0) Down_v1524<3, int>::Go();      // FITTED: no code (src/game/app/room_v1524.h)
#endif
    if (0) {        // FITTED, these: no code; nothing calls them any more, and the program has them
        ((Class_0045e5a0 *)0)->Unit();
        ((DialogController *)0)->Frame();
        ((CreateRewardFlagMessage *)0)->GetFrom();
        gE_006fa87c->Level();
        ((GSGameView *)0)->SetFollow(false);
        ((Class_Parent_00432e50 *)0)->Mgr();
        ((GSGameView *)0)->View();
        ((Class_Target80 *)0)->Rows();
        Game_004a42a0 *game = 0;
        game->Session();
#if BUILD_OF_9 == 1
        game->Seed();
        game->E4();
#else
        game->Seed();
        game->Has6a8();
        game->GetAc();
        game->GetOwner();
        ((Mgr_00485fd0 *)0)->Kind();
        ((Small_v1522_00426050 *)0)->f();
#endif
        &game->Opts();
        game->GetPlayerCount();
    }
    if (0) std::less<unsigned long>()(1, 2);     // FITTED: no code; the function waits for one further down, and so stands where the program has it
    int synced = 0;
    if (g_00655d78 && NETWORKED(FUN_00485fd0()) != 0 && m_28 % g_00644af4 == 0 && m_28 != FRAME(FUN_00485fd0()))
        FUN_00485fd0()->FUN_0048ab20();
    if (gEZY_00655d98 != 0 && gH_00655d7c != 0) {
        if (FUN_00485fd0()->m_168 != 2) {
            bool due = m_28 > 0 ? (m_28 - 1) % gH_00655d7c == 0 : false;
            if (FUN_00485fd0()->m_168 != 2 && due) {
            int state = FUN_0043b2a0()->v12();
            FUN_0043b2a0()->v17();
            FUN_00485fd0()->FUN_0048a940();
            FUN_0043b2a0()->v20(state, 1);
            synced = 1;
        }
        }
    }
    if (FUN_005c70a0(0x10)) {
        Rand_005a06f0 *random = FUN_005a06f0();
        random->FUN_004c7790(m_28 + 1);
    }
    unsigned int t0 = timeGetTime();
    if (m_00 != 7 && m_00 != 8) {
        if (m_00 != 9)
            FUN_00485fd0()->m_bc = 0;
    } else {
        FUN_00485fd0()->m_bc = 1;
    }
    FUN_00485fd0()->v26_03_1(m_28);
    if (m_28 == FRAME(FUN_00485fd0()) && FUN_00485fd0()->m_168 == 2)
        FUN_00485fd0()->FUN_v26_0055d1b0();
    FUN_00485fd0()->FUN_00544d20();
    if (m_00 == 3) {
        unsigned int old = gG_006fa894;
        gG_006fa894 += gQYX_006568a8->m_10;
        if (gG_006fa894 < old)
            gG_006fa894 = 0;
        gE_006fa87c->m_10->m_4c.FUN_0053b0c0(gG_006fa894);
        gE_006fa87c->m_04->m_4c.FUN_0053b0c0(gG_006fa894);
        m_28++;
        Draw_00416300(m_24, 0, '\tCSX', gG_006fa894);
    }
    if (m_00 == 3) {
        gE_006fa87c->m_10->FUN_00480f90();
        Class_00415820 *inst = Instance_00415740();
        Parts_00416750 *parts = inst->Get_00416750();
        Part_00416750 *part = &parts->m_30;
        part->v1();
        part = &parts->m_58;
        part->v1();
        part = &parts->m_78;
        part->v1();
        part = &parts->m_98;
        part->v1();
    } else if (m_00 == 8) {
        FUN_00477a40()->FUN_00477c30();
    }
    Init_00415a00();
#if BUILD_OF_9 == 2
    FUN_004a42a0()->FUN_v1522_004f4030();
#endif
    unsigned int t1 = timeGetTime();
    if (!FUN_00485fd0()->FUN_005441e0())
        leave = true;
    unsigned int t2 = timeGetTime();
    if (m_00 == 3)
        gE_006fa87c->m_10->v35();
    if (g_0064e094 == 0 && (synced || m_28 == 1) && FUN_00485fd0()->m_168 != 2)
        FUN_00485fd0()->FUN_0048aa10();
    FUN_004c7fd0()->v11();
    unsigned int t3 = timeGetTime();
    QueryPerformanceCounter(&now);
    FUN_00485fd0()->v3(1, (int)((now.QuadPart - start.QuadPart) / (freq.QuadPart / 1000)));
    if (m_00 == 7)
        FUN_00485fd0()->FUN_v26_00490630();
    FUN_00485fd0()->FUN_00544220();
    if (FUN_00485fd0()->FUN_00488370()) {
        Sleep(3000);
        FUN_00485fd0()->FUN_00488380();
        FUN_00485fd0()->FUN_00488350(0);
    }
    unsigned int t4 = timeGetTime();
    int other = FUN_00485fd0()->FUN_0048d490((t3 - t2) + (t1 - t0));
    FUN_00485fd0()->FUN_0048d6a0((t3 - t2) + (t1 - t0));
    if (t4 - t0 > g_0063f8f4)
        FUN_004bb6a0("FRAME %d TOOK %d ms to execute (%d ms processing).  Floating average=%d\r\n", m_28, t4 - t0, (t3 - t2) + (t1 - t0), other);
    if (leave)
        Leave_00416250();
    gBZW_00655d88 += t4 - t0;
    gGX_00654538++;
    QueryPerformanceCounter(&end);
    gDYY_0065453c += (unsigned int)((end.QuadPart - start.QuadPart) / (freq.QuadPart / 1000));
    if (gDYY_0065453c > 1000) {
        gAVX_00654534 = (float)(gGX_00654538 * 1000) / (float)gDYY_0065453c;
        gGX_00654538 = 0;
        gDYY_0065453c = 0;
    }
}
#else
void Class_00415820::Fn_004171d0()
{
    LARGE_INTEGER freq, start, now, end;
    bool leave = false;
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&start);
    Mgr_00485fd0 *messages = FUN_00485fd0();
    if (FUN_00485fd0()->FUN_v1522_004d8030(m_28) & 1) {
        if (0) {        // FITTED, these: no code; nothing calls them any more, and the program has them
            ((Class_0045e5a0 *)0)->Unit();
            ((DialogController *)0)->Frame();
            ((CreateRewardFlagMessage *)0)->GetFrom();
            gE_006fa87c->Level();
            ((GSGameView *)0)->SetFollow(false);
            ((Class_Parent_00432e50 *)0)->Mgr();
            ((GSGameView *)0)->View();
            ((Class_Target80 *)0)->Rows();
            Game_004a42a0 *game = 0;
            game->Session();
            &game->Opts();
            ((Small_v1522_00426050 *)0)->f();
            game->GetPlayerCount();
        }
        if (0) std::less<unsigned long>()(1, 2);     // FITTED: no code; the function waits for one further down, and so stands where the program has it
        bool synced = FUN_v1522_004261e0();
        if (FUN_005c70a0(0x10)) {
            Rand_005a06f0 *random = FUN_005a06f0();
            random->FUN_004c7790(m_28 + 1);
        }
        unsigned int t0 = timeGetTime();
        if (m_00 != 7 && m_00 != 8) {
            if (m_00 != 9)
                messages->m_bc = 0;
        } else {
            messages->m_bc = 1;
        }
        messages->v26_03_1(m_28);
        if (m_28 == FRAME(messages) && messages->m_168 == 2)
            messages->FUN_v26_0055d1b0();
        messages->FUN_00544d20();
        if (m_00 == 3) {
            unsigned int old = gG_006fa894;
            gG_006fa894 += gQYX_006568a8->m_10;
            if (gG_006fa894 < old)
                gG_006fa894 = 0;
            gE_006fa87c->m_10->m_4c.FUN_0053b0c0(gG_006fa894);
            gE_006fa87c->m_04->m_4c.FUN_0053b0c0(gG_006fa894);
            m_28++;
            Draw_00416300(m_24, 0, '\tCSX', gG_006fa894);
        }
        if (m_00 == 3) {
            gE_006fa87c->m_10->FUN_00480f90();
            Class_00415820 *inst = Instance_00415740();
            Parts_00416750 *parts = inst->Get_00416750();
            Part_00416750 *part = &parts->m_30;
            part->v1();
            part = &parts->m_58;
            part->v1();
            part = &parts->m_78;
            part->v1();
            part = &parts->m_98;
            part->v1();
        } else if (m_00 == 8) {
            FUN_00477a40()->FUN_00477c30();
        }
        Init_00415a00();
        FUN_004a42a0()->FUN_v1522_004f4030();
        unsigned int t1 = timeGetTime();
        if (!messages->FUN_005441e0())
            leave = true;
        unsigned int t2 = timeGetTime();
        if (m_00 == 3)
            gE_006fa87c->m_10->v35();
        if (g_0064e094 == 0 && (synced || m_28 == 1) && messages->m_168 != 2)
            messages->FUN_0048aa10();
        FUN_004c7fd0()->v11();
        unsigned int t3 = timeGetTime();
        QueryPerformanceCounter(&now);
        messages->v3(1, (int)((now.QuadPart - start.QuadPart) / (freq.QuadPart / 1000)));
        if (m_00 == 7)
            messages->FUN_v26_00490630();
        messages->FUN_00544220();
        if (messages->FUN_00488370()) {
            Sleep(3000);
            messages->FUN_00488380();
            messages->FUN_00488350(0);
        }
        unsigned int t4 = timeGetTime();
        int other = messages->FUN_0048d490((t3 - t2) + (t1 - t0));
        messages->FUN_0048d6a0((t3 - t2) + (t1 - t0));
        if (t4 - t0 > g_0063f8f4)
            FUN_004bb6a0("FRAME %d TOOK %d ms to execute (%d ms processing).  Floating average=%d\r\n", m_28, t4 - t0, (t3 - t2) + (t1 - t0), other);
        gBZW_00655d88 += t4 - t0;
    } else
        leave = true;
    if (leave)
        Leave_00416250();
    gGX_00654538++;
    QueryPerformanceCounter(&end);
    gDYY_0065453c += (unsigned int)((end.QuadPart - start.QuadPart) / (freq.QuadPart / 1000));
    if (gDYY_0065453c > 1000) {
        gAVX_00654534 = (float)(gGX_00654538 * 1000) / (float)gDYY_0065453c;
        gGX_00654538 = 0;
        gDYY_0065453c = 0;
    }
}
#endif
#else
// FUNCTION 0x004171d0
void Class_00415820::Fn_004171d0()
{
    LARGE_INTEGER freq, start, now, end;
    bool leave = false;
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&start);
    int synced = 0;
    if (g_00655d78 && FUN_00485fd0()->Networked() != 0 && m_28 % g_00644af4 == 0 && m_28 != FUN_00485fd0()->Frame())
        FUN_00485fd0()->FUN_0048ab20();
    if (gEZY_00655d98 != 0 && gH_00655d7c != 0) {
#if VERSION >= V1_0_0_26
        if (FUN_00485fd0()->m_168 != 2) {
            bool due = m_28 > 0 ? (m_28 - 1) % gH_00655d7c == 0 : false;
            if (FUN_00485fd0()->m_168 != 2 && due) {
#else
        bool due = m_28 > 0 ? (m_28 - 1) % gH_00655d7c == 0 : false;
        if (FUN_00485fd0()->m_168 != 2 && due) {
#endif
            int state = FUN_0043b2a0()->v12();
            FUN_0043b2a0()->v17();
            FUN_00485fd0()->FUN_0048a940();
            FUN_0043b2a0()->v20(state, 1);
            synced = 1;
        }
#if VERSION >= V1_0_0_26
        }
#endif
    }
#if VERSION >= V1_0_0_26
    if (FUN_005c70a0(0x10)) {
        Rand_005a06f0 *random = FUN_005a06f0();
        random->FUN_004c7790(m_28 + 1);
    }
#else
    Rand_005a06f0 *random = FUN_005a06f0();
    random->FUN_004c7790(m_28 + 1);
#endif
    unsigned int t0 = timeGetTime();
    if (m_00 != 7 && m_00 != 8) {
        if (m_00 != 9)
            FUN_00485fd0()->m_bc = 0;
    } else {
        FUN_00485fd0()->m_bc = 1;
    }
#if VERSION >= V1_0_0_26
    FUN_00485fd0()->v26_03_1(m_28);
#else
    FUN_00485fd0()->FUN_00543ed0(m_28);
#endif
    if (m_28 == FUN_00485fd0()->Frame() && FUN_00485fd0()->m_168 == 2)
#if VERSION >= V1_0_0_26
        FUN_00485fd0()->FUN_v26_0055d1b0();
#else
        FUN_00485fd0()->v13();
#endif
    FUN_00485fd0()->FUN_00544d20();
    if (m_00 == 3) {
        unsigned int old = gG_006fa894;
        gG_006fa894 += gQYX_006568a8->m_10;
        if (gG_006fa894 < old)
            gG_006fa894 = 0;
        gE_006fa87c->m_10->m_4c.FUN_0053b0c0(gG_006fa894);
        gE_006fa87c->m_04->m_4c.FUN_0053b0c0(gG_006fa894);
        m_28++;
        Draw_00416300(m_24, 0, '\tCSX', gG_006fa894);
    }
    if (m_00 == 3) {
        gE_006fa87c->m_10->FUN_00480f90();
        Class_00415820 *inst = Instance_00415740();
        Parts_00416750 *parts = inst->Get_00416750();
        Part_00416750 *part = &parts->m_30;
        part->v1();
        part = &parts->m_58;
        part->v1();
        part = &parts->m_78;
        part->v1();
        part = &parts->m_98;
        part->v1();
    } else if (m_00 == 8) {
        FUN_00477a40()->FUN_00477c30();
    }
    Init_00415a00();
    unsigned int t1 = timeGetTime();
    if (!FUN_00485fd0()->FUN_005441e0())
        leave = true;
    unsigned int t2 = timeGetTime();
    if (m_00 == 3)
        gE_006fa87c->m_10->v35();
#if VERSION >= V1_0_0_26
    if (g_0064e094 == 0 && (synced || m_28 == 1) && FUN_00485fd0()->m_168 != 2)
#else
    if (g_0064e094 == 0 && synced && FUN_00485fd0()->m_168 != 2)
#endif
        FUN_00485fd0()->FUN_0048aa10();
    FUN_004c7fd0()->v11();
    unsigned int t3 = timeGetTime();
    QueryPerformanceCounter(&now);
    FUN_00485fd0()->v3(1, (int)((now.QuadPart - start.QuadPart) / (freq.QuadPart / 1000)));
#if VERSION >= V1_0_0_26
    if (m_00 == 7)
        FUN_00485fd0()->FUN_v26_00490630();
    FUN_00485fd0()->FUN_00544220();
#else
    FUN_00485fd0()->FUN_00544220();
#endif
    if (FUN_00485fd0()->FUN_00488370()) {
        Sleep(3000);
        FUN_00485fd0()->FUN_00488380();
        FUN_00485fd0()->FUN_00488350(0);
    }
    unsigned int t4 = timeGetTime();
#if VERSION >= V1_0_0_26
    int other = FUN_00485fd0()->FUN_0048d490((t3 - t2) + (t1 - t0));
    FUN_00485fd0()->FUN_0048d6a0((t3 - t2) + (t1 - t0));
#else
    int other = FUN_00485fd0()->FUN_0048d490((t3 - t2) + (t1 - t0));
    FUN_00485fd0()->FUN_0048d6a0((t3 - t2) + (t1 - t0));
#endif
    if (t4 - t0 > g_0063f8f4)
#if VERSION >= V1_0_0_26
        FUN_004bb6a0("\r\nFRAME %d TOOK %d ms to execute (%d ms processing).  Floating average=%d", m_28, t4 - t0, (t3 - t2) + (t1 - t0), other);
#else
        FUN_004bb6a0("\r\nFRAME %d TOOK %d ms to execute (%d ms processing).  Floating average=%d", m_28, t4 - t0, (t3 - t2) + (t1 - t0), other);
#endif
    if (leave)
        Leave_00416250();
    gBZW_00655d88 += t4 - t0;
    gGX_00654538++;
    QueryPerformanceCounter(&end);
    gDYY_0065453c += (unsigned int)((end.QuadPart - start.QuadPart) / (freq.QuadPart / 1000));
    if (gDYY_0065453c > 1000) {
        gAVX_00654534 = (float)(gGX_00654538 * 1000) / (float)gDYY_0065453c;
        gGX_00654538 = 0;
        gDYY_0065453c = 0;
    }
}
#endif

// INLINE 0x00417640 ??1?$Counted@VClass_0052ce90@@@@QAE@XZ

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN; FITTED: a finished name of these bytes, whose copy has a place)
template std::pair<const unsigned long, int>::pair(const unsigned long &, const int &);
#endif
