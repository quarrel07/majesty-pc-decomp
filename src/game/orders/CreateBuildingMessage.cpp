// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// AT v1522 0x004c3940 ??1DestroyBuildingMessage@@UAE@XZ
// AT v1522 0x004c37d0 ??1ManipulateObjectMessage@@UAE@XZ
// AT v1522 0x004c3520 ??C?$MessagePtr@VMessage@@@@QBEPAVMessage@@XZ
// AT v1522 0x004c3550 ?GetData@Packet@@QAEPAXXZ
// CL_FOLDER v26: 40           (the RTTI records stand in the original's order for all lengths tried, 8 to 78)
// CL_FOLDER 1.0.0.28: 47
// CL_FOLDER 1.1.0.7: 35
// CL_FOLDER 1.1.0.11: 35
// CL_FOLDER 1.1.0.11-gold: 31
// CL_FOLDER 1.0.0.26: 23
// Object obj150 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x0043c3a0 ??0Point3@@QAE@XZ
// AT v26 0x00422240 ??0Fix@@QAE@ABU0@@Z
// AT v26 0x00421030 ??0Point3@@QAE@ABU0@@Z
// AT 0x00482cd0 ?FUN_00482cd0@CreateObjectMessage@@QAEXPAX@Z
// AT 0x00482d00 ?V0@ManipulateObjectMessage@@UAEXPAVStream_0057c620@@@Z
// AT 0x00482d30 ?FUN_00482d30@ManipulateObjectMessage@@QAEXPAX@Z
// AT 0x00482d50 ?FUN_00482d50@ManipulateObjectMessage@@QAEXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x00482c50 ?V0@CreateObjectMessage@@UAEXPAVStream_0057c620@@@Z
// AT 0x00482ca0 ?FUN_00482ca0@CreateObjectMessage@@QAEXPAX@Z
// AT 0x0041e5e0 ??0Point2_00482df0@@QAE@ABU0@@Z
// AT 0x0041e5e0 ??0Point2_00482df0@@QAE@ABUPoint2@@@Z
// AT 0x00423930 ??0Point2_00482df0@@QAE@HH@Z
// AT 0x004c1a40 ??0IdMap_004c1700@@QAE@ABV0@@Z
// AT 0x004e3d20 ??0Class_004e3d20@@QAE@ABH@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x00655cc4 __Wios_init
// AT 0x005e88d0 __ftol
// The headers <math.h>, <fstream.h>, <complex>, "rw/re.h", "rw/wstring.h" and the place of the hdrstop are FITTED: they hold as much
// inline code as the original's.
#include <iostream>
#include <windows.h>
#include <map>
#include "rw/cstring.h"
#include "rw/tvslist.h"
#include "rw/tvmap.h"
#include "rw/re.h"
#include <math.h>
#include "common/angle.h"
#if VERSION > 8
#include "game/orders/CreateBuildingMessage.h"
#endif
#include "common/message.h"
#pragma hdrstop
#include "cglib/CYString.h"
#include "common/desctable.h"
#include <fstream.h>
#include <complex>
#include "rw/wstring.h"


#include "common/messageptr.h"
#if VERSION > 8
#define M_DATA(p) ((p).GetData())
#define MSG(p) ((p).operator->())
#endif
// The stream of the network code (src/engine/MemSerialBlockFront.cpp).
class Stream_0057c620 {
public:
    void FUN_0057c740(int *p);
    void FUN_0057c7b0(unsigned long *p);
    int FUN_0057c870();
};

#if VERSION <= 8
struct Pair_004c1240 {
    Pair_004c1240(unsigned long k, unsigned long v) : key(k), value(v) {}
    unsigned long key;
    unsigned long value;
};

// A table from a number to a number (src/cglib/IdTable.cpp).
typedef std::map<unsigned long, unsigned long> CountMap;
class IdMap_004c1700 {          // (with proptable.h's text the order of the functions is another)
public:
    IdMap_004c1700() {}
    IdMap_004c1700(const IdMap_004c1700 &o);
    void FUN_004c1240(const Pair_004c1240 &p);
    void FUN_004c1570(const IdMap_004c1700 &o);
    CountMap &std() { return m_00; }
    CountMap m_00;
};

// The message classes (type information in config/1.0.0.4/classes.tsv). A packet is the buffer a message is
// sent as over the network.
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

#endif
#if VERSION > 8
#include "common/proptable.h"
typedef IdMap_004c1700::container_type CountMap;
#endif

// A coordinate pair handed around by value.
#if VERSION > 8
// (one class there, under the name its copies have in the finished objects)
#define Point2_00482df0 Point2
struct Point2 {
    Point2() {}
    __forceinline Point2(const Point2 &o) : x(o.x), y(o.y) {}
    __forceinline Point2(int a, int b) : x(a), y(b) {}
    int x, y;
};
struct Object_T {
public:
    char m_pad[0x70];
    int m_60;
};
#else
struct Point2_00482df0 {
    Point2_00482df0() {}
#if VERSION > 8
    __forceinline Point2_00482df0(const Point2_00482df0 &o) : x(o.x), y(o.y) {}
#else
    Point2_00482df0(const Point2_00482df0 &o) throw();
#endif
#if VERSION > 8
    __forceinline Point2_00482df0(const struct Point2 &o);
    __forceinline Point2_00482df0(int a, int b) : x(a), y(b) {}
#else
    Point2_00482df0(const struct Point2 &o) throw();
    Point2_00482df0(int a, int b);
#endif
    int x, y;
};

struct Object_T {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};


// The same pair where it is copied in place.
struct Point2 {
    Point2(const Point2_00482df0 &o) : x(o.x), y(o.y) {}
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
    int x, y;
};
#if VERSION > 8
Point2_00482df0::Point2_00482df0(const Point2 &o) : x(o.x), y(o.y) {}
#endif
#endif

#if VERSION >= V1_0_0_26 && VERSION <= 7
class DestroyBuildingMessage;           // the type records name the classes in this order (FITTED)
#endif
class CreateObjectMessage : public Message {
public:
    void FUN_00482ca0(void *p);
    void FUN_00482cd0(void *p);
    // FUNCTION 0x00484060
    CreateObjectMessage(int a, int b, Point2_00482df0 pos, int e, int f)
    : m_08(a), m_0c(b), m_10(pos), m_18(e), m_1c(f)
    {
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual ~CreateObjectMessage() {}
#if VERSION > 8
    // FUNCTION v1522 0x004c3340
    int GetKind() { return m_08; }
    // FUNCTION v1522 0x004c3350
    int GetC() { return m_0c; }
    // FUNCTION v1522 0x004c36d0
    Point2 GetPos()
    {
        if (0) GetPlayer();       // FITTED: a use without code, compiled a round later
        return m_10;
    }
    // FUNCTION v1522 0x004c3360
    int GetPlayer() { return m_18; }
    // FUNCTION v1522 0x004c3370
    int GetFlags() { return m_1c; }
#endif
    int m_08;
    int m_0c;
    Point2 m_10;
    int m_18;
    int m_1c;
};

#if VERSION > 8
class ManipulateObjectMessage : public Message {
public:
    ManipulateObjectMessage(int a, int b) : m_08(a), m_0c(b) {}
    virtual ~ManipulateObjectMessage() {}
    void FUN_00482d30(void *p);
    void FUN_00482d50(void *p);
    // FUNCTION v1522 0x004c3380
    int GetId() { return m_08; }
    // FUNCTION v1522 0x004c3390
    int GetWhat() { return m_0c; }
    int m_08;
    int m_0c;
};
#endif
class CreateBuildingMessage : public CreateObjectMessage {
public:
#if VERSION > 8
    // FUNCTION v1522 0x004c45e0
    CreateBuildingMessage(int a, int b, Point2_00482df0 pos, int c, unsigned long d, int e, int f, IdMap_004c1700 t)
    : CreateObjectMessage(a, b, pos, c, e), m_20(d), m_24(t), m_34(f)
    {
    }
#else
    CreateBuildingMessage(int a, int b, Point2_00482df0 pos, int c, unsigned long d, int e, int f, IdMap_004c1700 t);
#endif
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x004840d0
    virtual unsigned short V5()
    {
        return 0x3e9;
    }
#if VERSION > 8
    // FUNCTION v1522 0x004c33a0
    unsigned long FUN_004839e0() { return m_20; }
    // FUNCTION v1522 0x004c46b0
    IdMap_004c1700 FUN_004839f0() { return m_24; }
    // FUNCTION v1522 0x004c33b0
    int FUN_00483a10() { return m_34; }
#else
    int FUN_00483980();
    int FUN_00483990();
    Point2 FUN_004839a0();
    int FUN_004839c0();
    int FUN_004839d0();
    unsigned long FUN_004839e0();
    IdMap_004c1700 FUN_004839f0();
    int FUN_00483a10();
#endif
    unsigned long m_20;
    IdMap_004c1700 m_24;
    int m_34;
};

#if VERSION <= 8
class ManipulateObjectMessage : public Message {
public:
#if VERSION > 8
    ManipulateObjectMessage(int a, int b) : m_08(a), m_0c(b) {}
#endif
#if VERSION > 8
    virtual ~ManipulateObjectMessage() {}
#endif
#if VERSION <= 8
    ManipulateObjectMessage(int a, int b) : m_08(a), m_0c(b) {}
#endif
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    void FUN_00482d30(void *p);
    void FUN_00482d50(void *p);
    // FUNCTION v1522 0x004c3380
    int GetId() { return m_08; }
    // FUNCTION v1522 0x004c3390
    int GetWhat() { return m_0c; }
    int m_08;
    int m_0c;
};
#endif

class DestroyBuildingMessage : public ManipulateObjectMessage {
public:
#if VERSION > 8
    DestroyBuildingMessage(int a, int b) : ManipulateObjectMessage(a, b), m_10(8, 0x3ea) {}
#else
    DestroyBuildingMessage(int a, int b) : ManipulateObjectMessage(a, b), m_10(0x3ea, 8) {}
#endif
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x004842c0
    virtual unsigned short V5()
    {
        return 0x3ea;
    }
    Packet m_10;
};

class UpgradeBuildingMessage : public ManipulateObjectMessage {
public:
#if VERSION > 8
    UpgradeBuildingMessage(int a, int b) : ManipulateObjectMessage(a, b), m_10(8, 0x3ed) {}
#else
    UpgradeBuildingMessage(int a, int b) : ManipulateObjectMessage(a, b), m_10(0x3ed, 8) {}
#endif
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00484390
    virtual unsigned short V5()
    {
        return 0x3ed;
    }
    Packet m_10;
};

class MessageManager_T {
public:
    void FUN_00544290(Message *m);
};

MessageManager_T *FUN_00485fd0();

#if VERSION >= V1_0_0_26
// A place on the map's ground.
struct Fix {
    Fix() {}
    Fix(int n) { v = n << 16; }
    Fix(const Fix &o);
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    int v;
};
struct Int_00421660 {
    Int_00421660(const Int_00421660 &o) : v(o.v) {}
    int v;
};
struct Point3 {
    Point3();
    Point3(const Point3 &p);
    const Fix &FUN_00421650() const;
    const Int_00421660 &FUN_00421660() const;
    Fix x, y, z;
};
#else
struct Point3 {
    int x, y, z;
};
#endif

#if VERSION > 8
class GameDescData {                    // (the effect's description; Id is the finished name of this getter)
public:
    unsigned long Id() const { return m_04; }
    int m_00;
    unsigned long m_04;
};
#define Name_0042d5c0 GameDescData
#define FUN_0042d5c0 Id
#else
class Name_0042d5c0 {
public:
    int FUN_0042d5c0();
};
#endif
class Table_0053be00 {
public:
    Name_0042d5c0 *FUN_0053be00(const char *name);
};

// The description of a kind of unit, and the figures a building costs.
struct Cost_004832d0 {
    char m_00[8];
    int m_08;
    unsigned m_0c;
    int m_10;
    float m_14;
#if VERSION <= 8
    float Rate() const { return m_14; }
#endif
};
struct Desc_004832d0 {
    char m_00[4];
    unsigned m_04;
    char m_08[0x10];
    Cost_004832d0 *m_18;
};

class GameDescData;
#if VERSION == V1_0_0_26 || VERSION == V1_1_0_7
class DescList_006fa8b4 {
public:
    typedef RWTValMap<unsigned int, GameDescData *, std::less<unsigned int> > DescMap;
    DescMap::iterator End() { return m_08.end(); }
    DescMap::iterator FUN_00429180(unsigned id);
    bool Valid(const DescMap::iterator &it) { return it != End(); }
    Desc_004832d0 *Find(unsigned id)
    {
        DescMap::iterator it = FUN_00429180(id);
        return Valid(it) ? (Desc_004832d0 *)(*it).second : 0;
    }
    char m_00[8];
    DescMap m_08;
};
#else
class DescList_006fa8b4 : public DescTable<GameDescData> {
public:
    bool ValidRec(const RecIter &i) { return i != EndRec(); }
    Desc_004832d0 *Val(const RecIter &i) const { return (Desc_004832d0 *)(*i).second; }
#if VERSION <= 8
    Desc_004832d0 *Find(int code) { RecIter i = LookRec(code); if (ValidRec(i)) return Val(i); return 0; }
#endif
};
#endif

// A unit or building of the level (only the members these functions use).
class Unit_00483540 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(int a);
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual int V7();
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
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int V35();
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
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60(int a, int effect, Unit_00483540 *to, Point2_00482df0 at, int);
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72(int key, int value);
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
    virtual void V117();
    virtual void V118();
#if VERSION >= V1_0_0_26
    virtual void v26_77_0();
    virtual void v26_77_1();
#endif
    virtual void V119();
    virtual void V120();
    virtual void V121();
    virtual bool V122(int a, int flags);
    int FUN_00541860(int key, int arg);
    Point3 FUN_0054bd50();
    void FUN_0054bfa0(const Point3 &p);
    void FUN_004258e0();
    IdMap_004c1700 m_04;
    char m_14[0x5c];
#if VERSION <= 8
    unsigned GetType() const { return m_80->m_04; }
#endif
    int m_70;
    char m_74[0xc];
    Desc_004832d0 *m_80;
};

#if VERSION > 8
#define U_TYPE(u) ((u)->m_80->m_04)
#endif

class Class_004abf90 {
public:
    void FUN_004abf10(int n, unsigned key);
    void FUN_004abf90(int n);
};

// A player: slot 7 tells how much of something it has, slots 5 and 6 take and give.
class Player_00483540 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
#if VERSION >= V1_0_0_26
    virtual void v26_05();
#endif
    virtual void V5(int key, int n);
    virtual void V6(int key, int n);
    virtual int V7(int key);
    char m_04[0xd0];
#if EXPANSION
    char v107_30[0x14];
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
    char v26_d4[0x40];
#else
    char v26_d4[8];
#endif
#endif
    Class_004abf90 m_d4;
};

struct UnitValue_00417670 {
    int m_00;
    Unit_00483540 *m_04;
    Unit_00483540 *Unit() const { return m_04; }
};
#if VERSION > 8
// (FITTED: the getter of a value's unit has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00;
    int m_04;
    int Second() const { return m_04; }
};
#endif
#if VERSION > 8
#define Found_00539060 Obj_00539060        // (the name the copy at 0040b830 has in the finished objects)
#endif
struct Found_00539060 {
    char m_00[0xc];
    RWTValSlist<UnitValue_00417670> m_0c;
    RWTValSlist<UnitValue_00417670> &Units() { return m_0c; }
    RWTValSlist<UnitValue_00417670>::iterator First() { return m_0c.begin(); }
    RWTValSlist<UnitValue_00417670>::iterator Last() { return m_0c.end(); }
};
class Class_00539060 {
public:
    Found_00539060 *FUN_00539060(int a, int b);
};

// The level (type information: GS_Level); only the members these functions use.
#if VERSION >= V1_0_0_26
struct Cell_00421600 {
    int m_00;
    int m_04;
};
struct Vec3_00548bc0;
class MapInfo_00548bc0 {        // (the names of src/game/view/GameviewController.cpp, which has the function)
public:
    Cell_00421600 *FUN_00421600(Cell_00421600 *out, Vec3_00548bc0 *in);
};
class HeightGrid : public MapInfo_00548bc0 {    // the heights of the map
public:
    Fix FUN_00435b10(int v);
    bool FUN_00435900(const Point3 &p)
    {
        Cell_00421600 c;
        FUN_00421600(&c, (Vec3_00548bc0 *)&p);
        int w = m_38 - 1;
        if (c.m_00 >= 0 && c.m_00 < w && c.m_04 >= 0 && c.m_04 < m_3c - 1)
            return true;
        return false;
    }
    Fix FUN_005515f0(Fix x, Int_00421660 y);
#if VERSION > 8
    Point3 FUN_0042a820(const Point2 &c);
#else
    bool Holds(const Point2 &c)
    {
        Point3 p = At(c);
        return FUN_00435900(p);
#if VERSION > 8
    }
#endif
#endif
#if VERSION <= 8
    }
#endif
    // The middle of a cell, its height taken from the map.
    Point3 At(const Point2 &c)
    {
        Point3 p;
        p.x = FUN_00435b10(c.x);
        p.y = FUN_00435b10(c.y);
        if (FUN_00435900(p))
            p.z = FUN_005515f0(p.FUN_00421650(), p.FUN_00421660());
        else
            p.z = 0;
        return p;
    }
#if VERSION > 8
    char m_00[0x40];
#else
    char m_00[0x38];
#endif
    int m_38;
    int m_3c;
};
#endif
class Level_00483540 {
public:
    int FUN_00480820(Level_00483540 *l, Point2 p);
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual Player_00483540 *V6(int player);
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
    virtual void V23();
    virtual void V24();
    virtual Unit_00483540 *V25(int a, int type, int b, int c, Point2_00482df0 pos, int player, int d);
    Unit_00483540 *FUN_00540ce0(int id);
    int FUN_004805a0();
    int FUN_004805c0();
    bool FUN_00480720(unsigned key);
    void FUN_004808d0(Level_00483540 *level, int id);
#if VERSION >= V1_0_0_26
    char m_04[VERSION > 8 ? 0x84 : 0x7c];
    HeightGrid *m_80;
#else
    char m_04[0x80];
#endif
    Class_00539060 *m_84;
};
class Root_006fa87c {
public:
    int m_00;
    Level_00483540 *m_04;
};

// A 16.16 number (src/cglib/Fixed.cpp).
struct Fixed_004c8a99 {
    Fixed_004c8a99() {}
    int v;
};
#if VERSION > 7
class CYString;
Fixed_004c8a99 FUN_004c8ad0(const CYString &s);
#else
Fixed_004c8a99 FUN_004c8ad0(const RWCString &s);
#endif

// A 22.10 number cut to 10.6.
class Class_004e3d20 {
public:
    Class_004e3d20(const int &o);
    int m_00;
};

// A number of the game's script data, by name.
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00[2];
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    void FUN_00416300(int a, int b, int c, int d);
    char m_00[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};

class Class_006557f4 {
public:
    void FUN_00479d90(int a, unsigned b, int c);
};

// A place for a sound, made from a point of the level.
class Spot_004c86d0 {
public:
    Spot_004c86d0 &FUN_004c86d0(const Point3 &p);
    int m_00[3];
};
class Sound_006fa8bc {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3(int bank, int id, int a, Spot_004c86d0 *where, bool mine);
};

extern "C" Root_006fa87c *gE_006fa87c;
extern DescList_006fa8b4 *gG_006fa8b4;
extern Class_006557f4 *gG_006557f4;
extern Sound_006fa8bc *gF_006fa8bc;
extern Table_0053be00 *gG_006fa8a8;
#if VERSION >= V1_0_0_26
#if VERSION > 8
static bool gG_00655cd4;        // (static, and in this order: their places; FITTED)
static int gB_v26_0067ef08;
static int g_v26_0067ef00;
static int g_v26_0067eef0;
static int g_v26_0067eeec;
static int gAL_v26_0067eef8;
#else
int g_v26_0067eeec;
int g_v26_0067eef0;
int g_v26_0067ef00;
int gB_v26_0067ef08;
#endif
int __stdcall FUN_004e3cf9(int a, int b);
int __cdecl FUN_004e57b0(float f);
#if VERSION <= 8
struct Fixed_004e3cf9 {
#if VERSION > 8
    Fixed_004e3cf9() : v(0) {}
#else
    Fixed_004e3cf9() {}
#endif
    Fixed_004e3cf9(int n) { v = n << 10; }
    int v;
    Fixed_004e3cf9 operator/(const Fixed_004e3cf9 &o) const
    {
        Fixed_004e3cf9 r;
        r.v = FUN_004e3cf9(v, o.v);
        return r;
    }
};
#endif
inline int Tenths(int n)
{
#if VERSION == V1_0_0_26 || VERSION == V1_1_0_7
    return (Fixed_004e3cf9(n) / Fixed_004e3cf9(10)).v;
#else
    return FUN_004e3cf9(n << 10, 10 << 10);
#endif
}
#endif
#if VERSION >= V1_0_0_26
#if VERSION <= 8
int gAL_v26_0067eef8;
#endif
#else
int gF_00655cd0;
#endif
#if VERSION <= 8
bool gG_00655cd4;
#endif

Class_00415740 *FUN_00415740();
int __cdecl FUN_004e57b0(float f);
int __stdcall FUN_004e3ce0(int a, int b);
int __stdcall FUN_004c8a80(int a, int b);
bool __cdecl FUN_0047d790(Unit_00483540 *u);
void __cdecl FUN_00479dc0(CYText text, int player, int a);
void *__cdecl FUN_0057cb20(int a);
void __cdecl FUN_0057cb50(Level_00483540 *l, Unit_00483540 *u, void *p, int a);
char __cdecl FUN_0042bf00(Unit_00483540 *u, int a);
void __cdecl FUN_00571910(Level_00483540 *l, Unit_00483540 *u, int a, int type, Unit_00483540 *from, Point2_00482df0 p, int b, int c);
void __cdecl FUN_00498720(Unit_00483540 *u, int v);

void FUN_004832d0(int player, unsigned type, int *cost, int count, bool full);
Unit_00483540 *FUN_00483540(Level_00483540 *level, unsigned type, int c, Point2 pos, int player, int remove,
                            int flags, int value, IdMap_004c1700 counts);
void __cdecl FUN_00483ba0(Level_00483540 *level, Unit_00483540 *u);

// What handles the building messages: it holds the level.
class Class_00483c90 {
public:
    void FUN_00483840(Class_004843e0 msg);
    void FUN_00483aa0(Class_004843e0 msg);
    void FUN_00483c90(Class_004843e0 msg);
    char m_pad[VERSION > 8 ? 0xe8 : 0xb8];
#if VERSION >= V1_0_0_26
    char v26_b8[8];
#endif
    Level_00483540 *m_b8;
};

inline int ToFixed(int n)
{
    return n << 16;
}
#if VERSION > 8       // (the program has no free place for a copy of the iterator's ->; FITTED)
#define PAIR_AT(it) (*(it))
#endif
#if VERSION > 8       // (written out: the program has no copy of it)
#define ToWhole(f) ((f) >> 16)
#else
inline int ToWhole(int f)
{
    return f >> 16;
}
#endif
// The part of a building's price that each market takes off, and the part that comes back when it is torn down.
Fixed_004c8a99 gA_00655cc8(FUN_004c8ad0("0.05"));
Fixed_004c8a99 gF_00655ccc(FUN_004c8ad0("0.125"));

#if VERSION <= 7
// FUNCTION 0x00482f50
void CreateBuildingMessage::V0(Stream_0057c620 *s)
{
    int value;
    int n;
    unsigned long key;
    if (s->FUN_0057c870() == 0) {
        s->FUN_0057c740(&m_34);
        n = m_24.std().size();
        s->FUN_0057c740(&n);
        CountMap::iterator it;
        for (it = m_24.std().begin(); it != m_24.std().end(); ++it) {
#if VERSION > 8
            key = PAIR_AT(it).first;
#else
            key = it->first;
#endif
            s->FUN_0057c7b0(&key);
#if VERSION > 8
            key = PAIR_AT(it).second;
#else
            key = it->second;
#endif
            s->FUN_0057c7b0(&key);
        }
        s->FUN_0057c7b0(&m_20);
        CreateObjectMessage::V0(s);
    } else {
        s->FUN_0057c740(&value);
        m_34 = value;
        s->FUN_0057c740(&n);
        s->FUN_0057c7b0(&m_20);
        for (int i = 0; i < n; i++) {
            unsigned long count;
            s->FUN_0057c7b0(&key);
            s->FUN_0057c7b0(&count);
            m_24.FUN_004c1240(Pair_004c1240(key, count));
        }
        CreateObjectMessage::V0(s);
    }
}
#endif

// FUNCTION 0x004830a0
Packet *CreateBuildingMessage::V2()
{
    int n = m_24.std().size();
#if VERSION > 8
    Packet *p = new Packet(n * 8 + 0x24, 0x3e9);
#else
    Packet *p = new Packet(0x3e9, n * 8 + 0x24);
#endif
    if (p == 0)
        return 0;
    int *d = (int *)p->m_data;
    int *keys = d + 9;
    int *vals = d + 9 + n;
    FUN_00482ca0(d);
    d[6] = m_34;
    d[7] = n;
    int i = 0;
#if VERSION > 8
    for (CountMap::iterator it = m_24.std().begin(); it != m_24.std().end(); it++) {
#else
    CountMap::iterator it;
    for (it = m_24.std().begin(); it != m_24.std().end(); it++) {
#endif
#if VERSION > 8
        keys[i] = PAIR_AT(it).first;
        vals[i] = PAIR_AT(it).second;
#else
        keys[i] = it->first;
        vals[i] = it->second;
#endif
        i++;
    }
    return p;
}

// FUNCTION 0x00483190
void CreateBuildingMessage::V3(Packet *p)
{
    delete p;
}

// FUNCTION 0x004831c0
void CreateBuildingMessage::V4(Packet *p)
{
    int *d = (int *)p->m_data;
    int *keys = d + 9;
    int *vals = d + 9 + d[7];
    FUN_00482cd0(d);
    m_20 = (unsigned long)(d + 8);
    m_34 = d[6];
    int n = d[7];
    for (int i = 0; i < n; i++)
        m_24.FUN_004c1240(Pair_004c1240(keys[i], vals[i]));
}

#if VERSION <= 7
// FUNCTION 0x00483230
void DestroyBuildingMessage::V0(Stream_0057c620 *s)
{
    ManipulateObjectMessage::V0(s);
}
#endif

#if VERSION > 8
// A float as a 22.10 fixed point number, from its bits (src/cglib/FloatToFixedLP.cpp has it in the older versions; from this
// one on it is here).
// FUNCTION v1512 0x00494a30
int __cdecl FUN_004e57b0(float f)
{
    int bits = *(int *)&f;
    int mag = bits & 0x7fffffff;
    if (*(float *)&mag < 1.0 / 1024)
        return 0;
    int shift = 0x8c - ((bits >> 23) & 0xff);
    int r;
    if (shift > 0)
        r = ((bits & 0x7fffff) | 0x800000) >> shift;
    else
        r = ((bits & 0x7fffff) | 0x800000) << -shift;
    if (bits & 0x80000000)
        r = -r;
    return r;
}
#endif

// FUNCTION 0x00483240
Packet *DestroyBuildingMessage::V2()
{
#if VERSION > 8
    FUN_00482d30(M_DATA(m_10));
#else
    FUN_00482d30(m_10.m_data);
#endif
    return &m_10;
}

// FUNCTION 0x00483260
void DestroyBuildingMessage::V3(Packet *p)
{
}

// FUNCTION 0x00483270
void DestroyBuildingMessage::V4(Packet *p)
{
#if VERSION > 8
    FUN_00482d50(M_DATA(*p));
#else
    FUN_00482d50(p->m_data);
#endif
}

#if VERSION <= 7
// FUNCTION 0x00483280
void UpgradeBuildingMessage::V0(Stream_0057c620 *s)
{
    ManipulateObjectMessage::V0(s);
}
#endif

// FUNCTION 0x00483290
Packet *UpgradeBuildingMessage::V2()
{
#if VERSION > 8
    FUN_00482d30(M_DATA(m_10));
#else
    FUN_00482d30(m_10.m_data);
#endif
    return &m_10;
}

// FUNCTION 0x004832b0
void UpgradeBuildingMessage::V3(Packet *p)
{
}

// FUNCTION 0x004832c0
void UpgradeBuildingMessage::V4(Packet *p)
{
#if VERSION > 8
    FUN_00482d50(M_DATA(*p));
#else
    FUN_00482d50(p->m_data);
#endif
}

// A share of a price, and a price less a share of it.
#if VERSION >= V1_0_0_26
inline int Share(int total, int rate)
{
    return FUN_004e3ce0(total << 10, rate) >> 10;
}
inline int Less(int total, int part)
{
    return ((total << 10) - FUN_004e3ce0(part, total << 10)) >> 10;
}
#else
#define Share(total, rate) (FUN_004e3ce0((total) << 10, rate) >> 10)
#define Less(total, part) ((((total) << 10) - FUN_004e3ce0(part, (total) << 10)) >> 10)
#endif

extern int g_v111_0068328c;             // the most gold a player may have: a variable in 1.1.0.11
#if VERSION > 7
// (the conversion stands one inline level down, so that the call stays a call)
struct Fixed_v1512_00494a30 {
    Fixed_v1512_00494a30(float f) { v = FUN_004e57b0(f); }
    int v;
};
#endif

#if VERSION > 8
// The game is over: read again for the next one.
// FUNCTION v1522 0x004c3440
void FUN_v1522_004c3440()
{
    gG_00655cd4 = 0;
}
#endif

#if VERSION > 8
// Called by nothing: a float as a 22.10 fixed point number, from its bits and from the float. (The conversion asks for the bits as a whole number.)
#if VERSION > 8       // (written out: the program has no copy of it)
#define FromBits_v1522(bits) (((int (__cdecl *)(int))FUN_004e57b0)((bits)))
#else
inline int FromBits_v1522(int bits) { return ((int (__cdecl *)(int))FUN_004e57b0)(bits); }
#endif
inline int Bits_v1522(float f) { return *(int *)&f; }
struct Fixed_v1522_004c3450 {
    Fixed_v1522_004c3450(int bits);
    int m_00;
};
// FUNCTION v1522 0x004c3450
Fixed_v1522_004c3450::Fixed_v1522_004c3450(int bits)
{
    m_00 = FromBits_v1522(bits);
}

union Both_v1522 { float f; int bits; };
struct Fixed_v1522_004c3bd0 {
    Fixed_v1522_004c3bd0(float f);
    int m_00;
};
float __cdecl FUN_v1522_004c3490(const int &a);
// FUNCTION v1522 0x004c3bd0
Fixed_v1522_004c3bd0::Fixed_v1522_004c3bd0(float f)
{
    if (0) FUN_v1522_004c3490(*(int *)0);       // FITTED: a use without code, compiled a round later
    Both_v1522 g;
    g.f = f;
    m_00 = ((int (__cdecl *)(Both_v1522))FUN_004e57b0)(g);
}
#endif

#if VERSION > 8
#if VERSION > 8
// Called by nothing: a fixed point number as a float.
struct Fixed_v1522_004c3470 {
    float Float() const;
    int m_00;
};
// FUNCTION v1522 0x004c3470
float Fixed_v1522_004c3470::Float() const
{
    return (float)(m_00 * (1.0 / 1024));
}
#endif

// Called by nothing: an accessor whose name and class are not known.
// FUNCTION v1522 0x004c3490
float __cdecl FUN_v1522_004c3490(const int &a)
{
    return (float)(a * (1.0 / 1024));
}
#endif

#if VERSION > 8
struct Fixed_004e3cf9 {
    Fixed_004e3cf9(int n) { v = n << 10; }
    int v;
    Fixed_004e3cf9 operator/(const Fixed_004e3cf9 &o) const
    {
        Fixed_004e3cf9 r;
        r.v = FUN_004e3cf9(v, o.v);
        return r;
    }
    Fixed_004e3cf9() : v(0) {}
};
#endif

// FUNCTION 0x004832d0
void FUN_004832d0(int player, unsigned type, int *cost, int count, bool full)
{
    Level_00483540 *level = gE_006fa87c->m_04;
#if VERSION < V1_0_0_26
    if (level->FUN_004805c0() == 0x34305246 && (type & 0xffffff) == 0x424241) {
        if (!gG_00655cd4) {
            gG_00655cd4 = true;
            Class_005c7d40 value("#BallistaSpecialCost");
            gF_00655cd0 = value.FUN_005c7d70();
        }
        *cost = gF_00655cd0;
        return;
    }
#endif
    *cost = 0;
#if VERSION > 8
    Desc_004832d0 *rec = (Desc_004832d0 *)gG_006fa8b4->Rec(type);
#else
    Desc_004832d0 *rec = gG_006fa8b4->Find(type);
#endif
    Cost_004832d0 *d = rec->m_18;
    int total = d->m_08;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    float f = d->m_14;
#else
    float f = d->Rate();
#endif
#else
    float f = (d->m_14);
#endif
#if VERSION > 7
#if VERSION > 8
    int rate = ((int (__cdecl *)(int))FUN_004e57b0)(*(int *)&f);     // FITTED: the program hands over the bits
#else
    int rate = Fixed_v1512_00494a30(f).v;
#endif
#else
    int rate = FUN_004e57b0(f);
#endif
#if VERSION >= V1_0_0_26
    if (level->FUN_004805a0() == 3) {
        unsigned kind = type & 0xffffff;
        if (!gG_00655cd4) {
            gG_00655cd4 = true;
            Class_005c7d40 ballista("#LPS_BallistaMultiplier");
            gB_v26_0067ef08 = ballista.FUN_005c7d70();
            Class_005c7d40 tower("#LPS_WizTowerMultiplier");
            g_v26_0067ef00 = tower.FUN_005c7d70();
            Class_005c7d40 guardhouse("#LPS_GuardhseMultiplier");
            g_v26_0067eef0 = guardhouse.FUN_005c7d70();
            Class_005c7d40 garden("#LPS_RylGardnMultiplier");
            g_v26_0067eeec = garden.FUN_005c7d70();
            Class_005c7d40 inn("#LPS_InnMultiplier");
            gAL_v26_0067eef8 = inn.FUN_005c7d70();
        }
        int mult;
        switch (kind) {
        case 0x424241:
#if VERSION > 8
            rate = (Fixed_004e3cf9(gB_v26_0067ef08) / Fixed_004e3cf9(10)).v;
#else
            mult = gB_v26_0067ef08;
            rate = Tenths(mult);
#endif
            break;
        case 0x4d4241:
#if VERSION > 8
            rate = (Fixed_004e3cf9(g_v26_0067ef00) / Fixed_004e3cf9(10)).v;
#else
            mult = g_v26_0067ef00;
            rate = Tenths(mult);
#endif
            break;
        case 0x454241:
#if VERSION > 8
            rate = (Fixed_004e3cf9(g_v26_0067eef0) / Fixed_004e3cf9(10)).v;
#else
            mult = g_v26_0067eef0;
            rate = Tenths(mult);
#endif
            break;
        case 0x684241:
#if VERSION > 8
            rate = (Fixed_004e3cf9(g_v26_0067eeec) / Fixed_004e3cf9(10)).v;
#else
            mult = g_v26_0067eeec;
            rate = Tenths(mult);
#endif
            break;
        case 0x464241:
#if VERSION > 8
            rate = (Fixed_004e3cf9(gAL_v26_0067eef8) / Fixed_004e3cf9(10)).v;
#else
            mult = gAL_v26_0067eef8;
            rate = Tenths(mult);
#endif
            break;
        }
    }
#endif
    Class_00539060 *objs = level->m_84;
    Found_00539060 *all = objs->FUN_00539060(3, 0);
    unsigned kind = type & 0xffffff;
    bool reduced = false;
    RWTValSlist<UnitValue_00417670>::iterator it;
#if VERSION > 8
    for (RWTValSlist<UnitValue_00417670>::iterator it = all->First(); it != all->Last(); it++) {
#else
    for (it = all->First(); it != all->Last(); it++) {
#endif
#if VERSION > 8
        Unit_00483540 *u = (Unit_00483540 *)((const Pair_0043f3e0 &)*it).Second();
#else
        Unit_00483540 *u = (*it).Unit();
#endif
        if (u->V35() < 3 && u->V7() == player) {
#if VERSION > 8
            unsigned k = U_TYPE(u) & 0xffffff;
#else
            unsigned k = u->GetType() & 0xffffff;
#endif
            if (!reduced && k == 0x434241 && u->FUN_00541860(0x1425041, 0)) {
#if VERSION < V1_1_0_11
                Class_004e3d20 part(gA_00655cc8.v);
#endif
#if VERSION >= V1_1_0_11
#if VERSION > 8
                float part = gA_00655cc8.v * (1.0f / 65536.0f);
                total = (int)(total - total * part);
#else
                total = (int)(total - total * (gA_00655cc8.v * (1.0f / 65536.0f)));
#endif
#else
                total = Less(total, part.m_00);
#endif
                reduced = true;
            }
            if (!full && k == kind && count-- <= 0)
#if VERSION >= V1_1_0_11
#if VERSION > 8
            {
                float share = rate / 1024.0f;
                total = (int)(share * total);
            }
#else
                total = (int)(total * (rate / 1024.0f));
#endif
#else
                total = Share(total, rate);
#endif
        }
    }
#if VERSION >= V1_1_0_11
    if (total > g_v111_0068328c)
        *cost = g_v111_0068328c;
    else
#endif
        *cost = total;
}

#if VERSION > 7 && VERSION <= 8
// A float as a 22.10 fixed point number, from its bits (src/cglib/FloatToFixedLP.cpp has it in the older versions; from this
// one on it is here).
// FUNCTION v1512 0x00494a30
int __cdecl FUN_004e57b0(float f)
{
    int bits = *(int *)&f;
    int mag = bits & 0x7fffffff;
    if (*(float *)&mag < 1.0 / 1024)
        return 0;
    int shift = 0x8c - ((bits >> 23) & 0xff);
    int r;
    if (shift > 0)
        r = ((bits & 0x7fffff) | 0x800000) >> shift;
    else
        r = ((bits & 0x7fffff) | 0x800000) << -shift;
    if (bits & 0x80000000)
        r = -r;
    return r;
}
#endif

// FUNCTION 0x00483540
Unit_00483540 *FUN_00483540(Level_00483540 *level, unsigned type, int c, Point2 pos, int player, int remove,
                            int flags, int value, IdMap_004c1700 counts)
{
    Unit_00483540 *u = 0;
    int cost;
    if (flags & 4)
        cost = 0;
    else
        FUN_004832d0(player, type, &cost, 0, false);
#if VERSION >= V1_0_0_26
    if (remove != 0 && player == FUN_00415740()->m_24)
#else
    if (remove != 0)
#endif
        level->FUN_004808d0(level, remove);
    Player_00483540 *who = level->V6(player);
    Class_00415740 *game = FUN_00415740();
    int have = who->V7(0x505041);
    if (have >= cost) {
        u = level->V25(0, type, 0, c, pos, player, 0);
        if (u != 0) {
            u->V72(0x555041, 1);
#if VERSION >= V1_0_0_26
            int how = 1;
            if (flags & 1)
                how = 3;
            if (u->V122(value, how)) {
#else
            if (u->V122(value, flags)) {
#endif
                who->m_d4.FUN_004abf10(cost, type);
                u->V2(0);
                u->m_04.FUN_004c1570(counts);
                u->FUN_0054bfa0(u->FUN_0054bd50());
                FUN_0057cb50(level, u, FUN_0057cb20(1), 0);
                FUN_0047d790(u);
                if (cost != 0)
                    who->V5(0x505041, cost);
#if EXPANSION
                u->V6();
#endif
                game->FUN_00416300(u->m_70, 0, 0x2435358, 0);
                if (u->m_80->m_04 == 0x314d4241) {
                    Name_0042d5c0 *effect = gG_006fa8a8->FUN_0053be00("wiztower_build");
#if VERSION > 8
                    u->V60(0, ((const Pair_0043f3e0 &)*effect).Second(), u, Point2_00482df0(0, 0), 0);
#elif VERSION >= V1_0_0_26
                    u->V60(0, effect->FUN_0042d5c0(), u, Point2_00482df0(0, 0), 0);
#else
                    FUN_00571910(level, u, 0, effect->FUN_0042d5c0(), u, Point2_00482df0(0, 0), 0, 0);
#endif
                } else {
                    FUN_0042bf00(u, 0);
                }
            } else {
                u->V12();
                u = 0;
            }
        }
    } else {
        gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION >= V1_0_0_26
        CYText s = game->FUN_00416790(0x20);
        FUN_00479dc0(s, player, 1);
#else
        FUN_00479dc0(game->FUN_00416790(0x20), player, 1);
#endif
    }
    return u;
}

// FUNCTION 0x00483840
void Class_00483c90::FUN_00483840(Class_004843e0 msg)
{
#if VERSION > 8
    CreateBuildingMessage *m = (CreateBuildingMessage *)MSG(msg);
#else
    CreateBuildingMessage *m = (CreateBuildingMessage *)msg.m_00;
#endif
#if VERSION > 8
    Unit_00483540 *u = FUN_00483540(m_b8, m->GetKind(), m->GetC(), m->GetPos(), m->GetPlayer(),
                                    m->FUN_004839e0(), m->GetFlags(), m->FUN_00483a10(), m->FUN_004839f0());
#else
    Unit_00483540 *u = FUN_00483540(m_b8, m->FUN_00483980(), m->FUN_00483990(), m->FUN_004839a0(), m->FUN_004839c0(),
                                    m->FUN_004839e0(), m->FUN_004839d0(), m->FUN_00483a10(), m->FUN_004839f0());
#endif
    if (u != 0) {
        Spot_004c86d0 spot;
        spot.FUN_004c86d0(u->FUN_0054bd50());
        int me = FUN_00415740()->m_24;
        gF_006fa8bc->V3(0x31304250, 0x30454245, 0, &spot, u->V7() == me);
    }
}

#if VERSION <= 8
// FUNCTION 0x00483980
int CreateBuildingMessage::FUN_00483980()
{
    return m_08;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00483990
int CreateBuildingMessage::FUN_00483990()
{
    return m_0c;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004839a0
Point2 CreateBuildingMessage::FUN_004839a0()
{
    return m_10;
}

// FUNCTION 0x004839c0
int CreateBuildingMessage::FUN_004839c0()
{
    return m_18;
}

// FUNCTION 0x004839d0
int CreateBuildingMessage::FUN_004839d0()
{
    return m_1c;
}

// FUNCTION 0x004839e0
unsigned long CreateBuildingMessage::FUN_004839e0()
{
    return m_20;
}

// FUNCTION 0x004839f0
IdMap_004c1700 CreateBuildingMessage::FUN_004839f0()
{
    return m_24;
}

// FUNCTION 0x00483a10
int CreateBuildingMessage::FUN_00483a10()
{
    return m_34;
}
#endif

// FUNCTION 0x00483a20
void FUN_00483a20(Level_00483540 *level, Unit_00483540 *u)
{
    int cost;
    int player = u->V7();
#if VERSION > 8
    FUN_004832d0(player, U_TYPE(u), &cost, 1, false);
#else
    FUN_004832d0(player, u->GetType(), &cost, 1, false);
#endif
    int amount = cost << 16;
    int back = ToWhole(FUN_004c8a80(gF_00655ccc.v, amount));
    if (back != 0) {
        Player_00483540 *who = level->V6(player);
        FUN_00415740();
        who->V6(0x505041, back);
    }
    u->V72(0x555041, 0);
}

// FUNCTION 0x00483aa0
void Class_00483c90::FUN_00483aa0(Class_004843e0 msg)
{
#if VERSION > 8
    ManipulateObjectMessage *m = (ManipulateObjectMessage *)MSG(msg);
#else
    ManipulateObjectMessage *m = (ManipulateObjectMessage *)msg.m_00;
#endif
    Unit_00483540 *u = m_b8->FUN_00540ce0(m->GetId());
    if (u != 0)
        FUN_00483a20(m_b8, u);
}

// FUNCTION 0x00483ba0
void __cdecl FUN_00483ba0(Level_00483540 *level, Unit_00483540 *u)
{
    unsigned next = u->m_80->m_18->m_0c;
    if (next == 0)
        return;
    if (u->FUN_00541860(0x2425041, 0) == 0)
        return;
    if (level->FUN_00480720(next))
        return;
    int cost;
    FUN_004832d0(u->V7(), next, &cost, 1, true);
    Player_00483540 *who = level->V6(u->m_70);
    if (who->V7(0x505041) >= cost) {
        FUN_0047d790(u);
        if (cost != 0) {
            who->V5(0x505041, cost);
            who->m_d4.FUN_004abf90(cost);
        }
        u->FUN_004258e0();
    } else {
        gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION >= V1_0_0_26
        int player = u->m_70;
        CYText s = FUN_00415740()->FUN_00416790(0x21);
        FUN_00479dc0(s, player, 1);
#else
        FUN_00479dc0(FUN_00415740()->FUN_00416790(0x21), u->m_70, 1);
#endif
    }
}

#if VERSION >= V1_0_0_26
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
    virtual void v25();
#if EXPANSION
    virtual void v107_1a();
    virtual void v107_1b();
#endif
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32(Unit_00483540 *u, unsigned what);
};
GS_OrderProcessor *FUN_v26_004991e0();
#endif

// FUNCTION 0x00483c90
void Class_00483c90::FUN_00483c90(Class_004843e0 msg)
{
#if VERSION > 8
    ManipulateObjectMessage *m = (ManipulateObjectMessage *)MSG(msg);
#else
    ManipulateObjectMessage *m = (ManipulateObjectMessage *)msg.m_00;
#endif
    Unit_00483540 *u = m_b8->FUN_00540ce0(m->GetId());
    if (u != 0) {
        if (m->GetWhat() != 0)
#if VERSION >= V1_0_0_26
            FUN_v26_004991e0()->v32(u, m->GetWhat());
#else
            FUN_00498720(u, m->GetWhat());
#endif
        else
            FUN_00483ba0(m_b8, u);
    }
}

// FUNCTION 0x00483d40
void FUN_00483d40(Level_00483540 *level, int type, int b, Point2 pos, int player, int flags, int value,
                  IdMap_004c1700 counts)
{
#if VERSION >= V1_0_0_26
    HeightGrid *ground = level->m_80;
#if VERSION > 8
    Point3 at = ground->FUN_0042a820(pos);
    int x = at.x.v >> 16;
    int y = at.y.v >> 16;
    if (x >= 0 && x < ground->m_38 - 1 && y >= 0 && y < ground->m_3c - 1)
#else
    if (ground->Holds(pos))
#endif
#endif
    {
        int made = level->FUN_00480820(level, pos);
        CreateBuildingMessage *m = new CreateBuildingMessage(type, b, pos, player, made, flags, value, counts);
        FUN_00485fd0()->FUN_00544290(m);
    }
}

#if VERSION > 7
inline Point3::Point3() {}
#endif

#if VERSION <= 8
// FUNCTION 0x00483ef0
CreateBuildingMessage::CreateBuildingMessage(int a, int b, Point2_00482df0 pos, int c, unsigned long d, int e, int f,
                                             IdMap_004c1700 t)
    : CreateObjectMessage(a, b, pos, c, e), m_20(d), m_24(t), m_34(f)
{
}
#endif

#if VERSION >= V1_0_0_26 && VERSION <= 7
// (here for its place in the object)
inline Point3::Point3() {}
#endif

// FUNCTION 0x00484210
void FUN_00484210(int unused, Object_T *o, int b)
{
    DestroyBuildingMessage *m = new DestroyBuildingMessage(o->m_60, b);
    FUN_00485fd0()->FUN_00544290(m);
}

// FUNCTION 0x00484310
void FUN_00484310(int unused, Object_T *o, int b)
{
    UpgradeBuildingMessage *m = new UpgradeBuildingMessage(o->m_60, b);
    FUN_00485fd0()->FUN_00544290(m);
}
// AT v1522 0x007e0610 _gG_00655cd4
// AT v1522 0x007e060c _gB_v26_0067ef08
// AT v1522 0x007e0608 _g_v26_0067ef00
// AT v1522 0x007e0604 _g_v26_0067eef0
// AT v1522 0x007e0600 _g_v26_0067eeec
// AT v1522 0x007e05fc _gAL_v26_0067eef8
