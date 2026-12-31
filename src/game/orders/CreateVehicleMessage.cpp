// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj161 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00482c50 ?V0@CreateObjectMessage@@UAEXPAVStream_0057c620@@@Z
// AT 0x00482ca0 ?FUN_00482ca0@CreateObjectMessage@@QAEXPAX@Z
// AT 0x00482cd0 ?FUN_00482cd0@CreateObjectMessage@@QAEXPAX@Z
// AT 0x00482d00 ?V0@ManipulateObjectMessage@@UAEXPAVStream_0057c620@@@Z
// AT 0x00482d30 ?FUN_00482d30@ManipulateObjectMessage@@QAEXPAX@Z
// AT 0x00482d50 ?FUN_00482d50@ManipulateObjectMessage@@QAEXPAX@Z
// AT 0x00484060 ??0CreateObjectMessage@@QAE@HHUPoint2@@HH@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABUPoint2_00482df0@@@Z
// AT 0x004c1a40 ??0IdMap_004c1700@@QAE@ABV0@@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e878c _atexit
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x00617258 ??_7ManipulateObjectMessage@@6B@
// AT 0x006174e0 ??_7DestroyVehicleMessage@@6B@
// AT 0x006174fc ??_7CreateVehicleMessage@@6B@
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x00656228 _?gAAZ_00656228@?4??FUNA_004954d0@Class_00495350@@QAEXV?$MessagePtr@VMessage@@@@@Z@4VClass_005c7a30@@A
// AT 0x00656220 _?$S32@?4??FUNA_004954d0@Class_00495350@@QAEXV?$MessagePtr@VMessage@@@@@Z@4EA
// AT 0x006548f0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1PAU_Node@12@A
// AT v1522 0x004c96b0 ??1CreateRewardFlagMessage@@UAE@XZ
// AT v1522 0x004c37d0 ??1ManipulateObjectMessage@@UAE@XZ
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <map>
#include "rw/cstring.h"
#include "cglib/CYString.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <comutil.h>
#include <math.h>
#include <tchar.h>
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include <ddraw.h>      // (these two for the place of the initializers: FITTED)
#include "rw/zone.h"
#endif
#if VERSION > V1_1_0_11 && EXPANSION
#include <fstream>      // FITTED: for the place of the initializers
#endif
#endif

#include "common/messageptr.h"
#if VERSION > 8
#include "rw/tvmap.h"
#endif
// The stream of the network code (src/engine/MemSerialBlockFront.cpp).
class Stream_0057c620 {
public:
    void FUN_0057c740(int *p);
    void FUN_0057c7b0(unsigned long *p);
    int FUN_0057c870();
};

#if VERSION > 8
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };    // as in src/common/proptable.h
typedef std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > CountMap;
#else
typedef std::map<unsigned long, unsigned long> CountMap;
#endif

struct Pair_004c1240 {
    Pair_004c1240(unsigned long k, unsigned long v) : key(k), value(v) {}
    unsigned long key;
    unsigned long value;
};

// A table from a number to a number (src/cglib/IdTable.cpp).
#if VERSION > 8
class IdMap_004c1700 : public RWTValMap<unsigned long, long, IdLess_v1522> {
#else
class IdMap_004c1700 {
#endif
public:
    IdMap_004c1700() {}
    IdMap_004c1700(const IdMap_004c1700 &o);
    void FUN_004c1240(const Pair_004c1240 &p);
#if VERSION > 8
    __declspec(property(get=std)) CountMap &m_00;
#else
    CountMap m_00;
#endif
};

// The buffer a message is sent as (the message classes here are declared as in src/game/orders/CreateBuildingMessage.cpp).
class Packet {
public:
#if VERSION > 8
    Packet(unsigned bytes, unsigned short t)
#else
    Packet(unsigned short t, unsigned bytes)
#endif
    {
        m_data = 0;
        m_size = 0;
        m_type = t;
        m_owned = 1;
        m_data = GlobalAlloc(0, bytes);
        if (m_data)
            m_size = bytes;
    }
    ~Packet()
    {
        if (m_owned && m_data)
            GlobalFree(m_data);
    }
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

// A coordinate pair handed around by value.
struct Point2 {
    Point2() {}
#if VERSION > 8
    __forceinline Point2(const Point2 &o) : x(o.x), y(o.y) {}
#else
    Point2(const Point2 &o) throw();
#endif
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Point2(const struct Point2_00482df0 &o);
#else
    Point2(const struct Point2_00482df0 &o) throw();
#endif
    int x, y;
};

// The same pair where it is copied in place.
struct Point2_00482df0 {
    Point2_00482df0(const Point2 &o) : x(o.x), y(o.y) {}
    Point2_00482df0(const Point2_00482df0 &o) : x(o.x), y(o.y) {}
    int x, y;
};

struct Object_T {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

class CreateObjectMessage : public Message {
public:
#if VERSION > 8
    virtual ~CreateObjectMessage() {}
#endif
    void FUN_00482ca0(void *p);
    void FUN_00482cd0(void *p);
    CreateObjectMessage(int a, int b, Point2 pos, int e, int f);
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
#if VERSION > 8
    int FUN_00483980() { return m_08; }
    int FUN_00483990() { return m_0c; }
#define FUN_004839a0 GetPos        // (the name that object 150, which has the copy at 004c36d0, gives it)
    Point2 FUN_004839a0() { return *(Point2 *)&m_10; }
#if VERSION > 8
    __declspec(dllimport) __forceinline int FUN_004839c0() { return m_18; }       // (FITTED: no copy)
#else
    int FUN_004839c0() { return m_18; }
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline int FUN_004839d0() { return m_1c; }       // (FITTED: no copy)
#else
    int FUN_004839d0() { return m_1c; }
#endif
#else
    int FUN_00483980();
    int FUN_00483990();
    Point2 FUN_004839a0();
    int FUN_004839c0();
    int FUN_004839d0();
#endif
    int m_08;
    int m_0c;
    Point2_00482df0 m_10;
    int m_18;
    int m_1c;
};

class CreateVehicleMessage : public CreateObjectMessage {
public:
    CreateVehicleMessage(int a, int b, Point2 pos, int c, int d, int e, IdMap_004c1700 t, int f);
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    IdMap_004c1700 FUN_004954a0();
    int FUN_004954c0();
    int GetBuilder() { return m_30; }
#if VERSION > 8
    __declspec(dllimport) __forceinline int GetFlags() { return m_1c; }       // (FITTED: no copy)
#else
    int GetFlags() { return m_1c; }
#endif
    IdMap_004c1700 m_20;
    int m_30;
    int m_34;
};

class ManipulateObjectMessage : public Message {
public:
#if VERSION > 8
    virtual ~ManipulateObjectMessage() {}
#endif
    ManipulateObjectMessage(int a, int b) : m_08(a), m_0c(b) {}
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    void FUN_00482d30(void *p);
    void FUN_00482d50(void *p);
    int GetId() { return m_08; }
    int m_08;
    int m_0c;
};

class DestroyVehicleMessage : public ManipulateObjectMessage {
public:
#if VERSION > 8
    DestroyVehicleMessage(int a, int b) : ManipulateObjectMessage(a, b), m_10(8, 0x3ec) {}
#else
    DestroyVehicleMessage(int a, int b) : ManipulateObjectMessage(a, b), m_10(0x3ec, 8) {}
#endif
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    Packet m_10;
};

class MessageManager_T {
public:
    void FUN_00544290(Message *m);
};
MessageManager_T *FUN_00485fd0();

// The description of a kind of unit.
struct Cost_004832d0 {
    char m_00[8];
    int m_08;
};
#if VERSION > 8
class GplDebugView_BaseController;
namespace std { template <class T, class A> class list; }
template <class T> class RWTValDlist { typedef ::std::list<T, ::std::allocator<T> > List; public: List &std() { return *(List *)this; } };      // (as Through; a finished name, src/game/debug/GplDebugView.cpp; FITTED)
// (the finished name of an equal getter; FITTED)
struct Rec_005be1e0 { int Line() const { return m_0c; } char m_00[0xc]; int m_0c; };
#define M0C(m) ((const Rec_005be1e0 *)(m))->Line()
#endif
class GameDescData {
public:
    char m_00[8];
    int m_08;
    char m_0c[0xc];
    Cost_004832d0 *m_18;
#if VERSION > 8
    int Kind() const { return m_08; }
#else
    int GetKind() const { return m_08; }
#endif
};
#if VERSION > 8
#include "common/desctable.h"
class DescList_006fa8b4 : public DescTable<GameDescData> {
};
#else
class DescList_006fa8b4 {
public:
    typedef std::map<unsigned, GameDescData *> DescMap;
    GameDescData *Find(unsigned id)
    {
        DescMap::const_iterator it;
        it = m_08.find(id);
#if VERSION > 8
        return it != m_08.end() ? (*it).second : 0;
#else
        return it != m_08.end() ? it->second : 0;
#endif
    }
    char m_00[8];
    DescMap m_08;
};
#endif
extern DescList_006fa8b4 *gG_006fa8b4;

class Unit_00483540;
class Level_00483540 {
public:
    Unit_00483540 *FUN_00540ce0(int id);
};

// A call of a script function by its name.
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7c90();
    void FUN_005c7ab0(Unit_00483540 *u);
    void FUN_005c7ce0();
#if VERSION > 8
    int m_00[0xf];
#else
    char m_00[VERSION > 8 ? 0x3c : 0x2c];
#endif
};

void __cdecl FUNAH_0042fd00(Level_00483540 *level, unsigned kind, int a, Point2 p, int player, int count, int b,
                          IdMap_004c1700 props, int builderId);
void *__cdecl FUN_0042f900(Level_00483540 *level, unsigned kind, int a, Point2 p, int player, unsigned flags, int b,
                           IdMap_004c1700 props, int builderId);

// Receives the vehicle messages.
class Class_00495350 {
public:
    void FUN_00495350(Class_004843e0 msg);
    void FUNA_004954d0(Class_004843e0 msg);
    char m_00[VERSION > 8 ? 0xe8 : 0xb8];
#if VERSION >= V1_0_0_26
    char v26_b8[8];
#endif
    Level_00483540 *m_b8;
};

#if VERSION <= 7
// FUNCTION 0x00494fd0
void CreateVehicleMessage::V0(Stream_0057c620 *s)
{
    int n;
    unsigned long key;
    if (s->FUN_0057c870() == 0) {
        s->FUN_0057c740(&m_30);
        s->FUN_0057c740(&m_34);
        n = m_20.m_00.size();
        s->FUN_0057c740(&n);
        for (CountMap::iterator it = m_20.m_00.begin(); it != m_20.m_00.end(); ++it) {
#if VERSION > 8
            key = (*it).first;
#else
            key = it->first;
#endif
            s->FUN_0057c7b0(&key);
#if VERSION > 8
            key = (*it).second;
#else
            key = it->second;
#endif
            s->FUN_0057c7b0(&key);
        }
        CreateObjectMessage::V0(s);
    } else {
        s->FUN_0057c740(&m_30);
        s->FUN_0057c740(&m_34);
        s->FUN_0057c740(&n);
        for (int i = 0; i < n; i++) {
            unsigned long count;
            s->FUN_0057c7b0(&key);
            s->FUN_0057c7b0(&count);
            m_20.FUN_004c1240(Pair_004c1240(key, count));
        }
        CreateObjectMessage::V0(s);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00495110
Packet *CreateVehicleMessage::V2()
{
    int n = m_20.m_00.size();
#if VERSION > 8
    Packet *p = new Packet(n * 8 + 0x24, 0x3eb);
#else
    Packet *p = new Packet(0x3eb, n * 8 + 0x24);
#endif
    if (p == 0)
        return 0;
    int *d = (int *)p->m_data;
    int *keys = d + 9;
    int *vals = d + 9 + n;
    FUN_00482ca0(d);
    d[6] = m_30;
    d[7] = m_34;
    d[8] = n;
    int i = 0;
    for (CountMap::iterator it = m_20.m_00.begin(); it != m_20.m_00.end(); it++) {
#if VERSION > 8
        keys[i] = (*it).first;
        vals[i] = (*it).second;
#else
        keys[i] = it->first;
        vals[i] = it->second;
#endif
        i++;
    }
    return p;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00495200
void CreateVehicleMessage::V3(Packet *p)
{
    delete p;
}
#endif

#if VERSION > 8
// FUNCTION 0x004954c0
int CreateVehicleMessage::FUN_004954c0()
{
    return m_34;
}
#endif

#if VERSION > 8
// FUNCTION 0x004952d0
void DestroyVehicleMessage::V3(Packet *p)
{
}
#endif

// FUNCTION 0x00495230
void CreateVehicleMessage::V4(Packet *p)
{
#if VERSION > 8
    if (0) &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    int *d = (int *)p->m_data;
    int *keys = d + 9;
    int *vals = d + 9 + d[8];
    FUN_00482cd0(d);
    m_30 = d[6];
    m_34 = d[7];
    int n = d[8];
    for (int i = 0; i < n; i++)
        m_20.FUN_004c1240(Pair_004c1240(keys[i], vals[i]));
}

#if VERSION <= 7
// FUNCTION 0x004952a0
void DestroyVehicleMessage::V0(Stream_0057c620 *s)
{
    ManipulateObjectMessage::V0(s);
}
#endif

// FUNCTION 0x004952b0
Packet *DestroyVehicleMessage::V2()
{
#if VERSION > 8
    if (0) &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    FUN_00482d30(m_10.m_data);
    return &m_10;
}

#if VERSION <= 8
// FUNCTION 0x004952d0
void DestroyVehicleMessage::V3(Packet *p)
{
}
#endif

// FUNCTION 0x004952e0
void DestroyVehicleMessage::V4(Packet *p)
{
#if VERSION > 8
    if (0) &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    FUN_00482d50(p->m_data);
}

#if VERSION > 8
// FUNCTION 0x004954d0
void Class_00495350::FUNA_004954d0(Class_004843e0 msg)
{
    ManipulateObjectMessage *m = (ManipulateObjectMessage *)msg.m_00;
    Unit_00483540 *u = m_b8->FUN_00540ce0(m->GetId());
    if (u != 0) {
        Class_005c7a30 gAAZ_00656228("Unit_Dismiss_Gravestone");
        gAAZ_00656228.FUN_005c7c90();
        gAAZ_00656228.FUN_005c7ab0(u);
        gAAZ_00656228.FUN_005c7ce0();
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x004958d0
void FUN_004958d0(int unused, Object_T *o, int b)
{
    DestroyVehicleMessage *m = new DestroyVehicleMessage(o->m_60, b);
    FUN_00485fd0()->FUN_00544290(m);
}
#endif

#if VERSION > 8
// FUNCTION 0x00495200
void CreateVehicleMessage::V3(Packet *p)
{
    delete p;
}
#endif

#if VERSION > 8
// FUNCTION 0x00495110
Packet *CreateVehicleMessage::V2()
{
    int n = m_20.m_00.size();
    Packet *p = new Packet(n * 8 + 0x24, 0x3eb);
    if (p == 0)
        return 0;
    int *d = (int *)p->m_data;
    int *keys = d + 9;
    int *vals = d + 9 + n;
    FUN_00482ca0(d);
    d[6] = m_30;
    d[7] = m_34;
    d[8] = n;
    int i = 0;
    for (CountMap::iterator it = m_20.m_00.begin(); it != m_20.m_00.end(); it++) {
        keys[i] = (*it).first;
        vals[i] = (*it).second;
        i++;
    }
    return p;
}
#endif

// FUNCTION 0x004952f0
void FUN_004952f0(unsigned type, int *cost)
{
    *cost = 0;
#if VERSION > 8
    GameDescData *d = gG_006fa8b4->Rec(type);
#else
    GameDescData *d = gG_006fa8b4->Find(type);
#endif
    int price = 0;
#if VERSION > 8
    if (d->Kind() == 3)
#else
    if (d->GetKind() == 3)
#endif
        price = d->m_18->m_08;
    *cost = price;
}


#if VERSION > 8
// FUNCTION 0x004954a0
IdMap_004c1700 CreateVehicleMessage::FUN_004954a0()
{
    return m_20;
}
#endif

// FUNCTION 0x00495350
void Class_00495350::FUN_00495350(Class_004843e0 msg)
{
    CreateVehicleMessage *m = (CreateVehicleMessage *)msg.m_00;
    if (m->GetFlags() & 2)
#if VERSION > 8
        FUNAH_0042fd00(m_b8, m->FUN_00483980(), M0C(m), m->FUN_004839a0(), m->FUN_004839c0(),
#else
        FUNAH_0042fd00(m_b8, m->FUN_00483980(), m->FUN_00483990(), m->FUN_004839a0(), m->FUN_004839c0(),
#endif
                     m->FUN_004839d0(), m->FUN_004954c0(), m->FUN_004954a0(), m->GetBuilder());
    else
#if VERSION > 8
        FUN_0042f900(m_b8, m->FUN_00483980(), M0C(m), m->FUN_004839a0(), m->FUN_004839c0(),
#else
        FUN_0042f900(m_b8, m->FUN_00483980(), m->FUN_00483990(), m->FUN_004839a0(), m->FUN_004839c0(),
#endif
                     m->FUN_004839d0(), m->FUN_004954c0(), m->FUN_004954a0(), m->GetBuilder());
}

#if VERSION <= 8
// FUNCTION 0x004954a0
IdMap_004c1700 CreateVehicleMessage::FUN_004954a0()
{
    return m_20;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004954c0
int CreateVehicleMessage::FUN_004954c0()
{
    return m_34;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004954d0
void Class_00495350::FUNA_004954d0(Class_004843e0 msg)
{
    ManipulateObjectMessage *m = (ManipulateObjectMessage *)msg.m_00;
    Unit_00483540 *u = m_b8->FUN_00540ce0(m->GetId());
    if (u != 0) {
#if VERSION >= V1_0_0_26
        Class_005c7a30 gAAZ_00656228("Unit_Dismiss_Gravestone");
#else
        static Class_005c7a30 gAAZ_00656228("Unit_Dismiss_Gravestone");
#endif
        gAAZ_00656228.FUN_005c7c90();
        gAAZ_00656228.FUN_005c7ab0(u);
        gAAZ_00656228.FUN_005c7ce0();
    }
}
#endif

// FUNCTION 0x004955d0
void FUN_004955d0(int unused, int type, int b, Point2_00482df0 pos, int player, int flags, int value,
                  IdMap_004c1700 counts, int builder)
{
#if VERSION > 8
    CreateVehicleMessage *m = new CreateVehicleMessage(type, b, *(const Point2 *)&pos, player, flags, value, counts, builder);
#else
    CreateVehicleMessage *m = new CreateVehicleMessage(type, b, pos, player, flags, value, counts, builder);
#endif
    FUN_00485fd0()->FUN_00544290(m);
}

#if VERSION <= 8
// FUNCTION 0x00495760
CreateVehicleMessage::CreateVehicleMessage(int a, int b, Point2 pos, int c, int d, int e, IdMap_004c1700 t, int f)
    : CreateObjectMessage(a, b, pos, c, d), m_20(t), m_30(f), m_34(e)
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x004958d0
void FUN_004958d0(int unused, Object_T *o, int b)
{
    DestroyVehicleMessage *m = new DestroyVehicleMessage(o->m_60, b);
    FUN_00485fd0()->FUN_00544290(m);
}
#endif

#if VERSION > 8
// FUNCTION 0x00495760
CreateVehicleMessage::CreateVehicleMessage(int a, int b, Point2 pos, int c, int d, int e, IdMap_004c1700 t, int f)
    : CreateObjectMessage(a, b, pos, c, d), m_20(t), m_30(f), m_34(e)
{
}
#endif
