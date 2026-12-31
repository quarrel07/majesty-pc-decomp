// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj376 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004c86d0 ??0FPoint3_004c86d0@@QAE@PBUIPoint3_004c86d0@@@Z
// AT 0x004c8800 ??0IPoint3_004c86d0@@QAE@PBUFPoint3_004c86d0@@@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00572040 ??0Class_00572040@@QAE@PAVUnitIMG@@PAVClass_Zone_00557190@@@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif

struct IPoint3_004c86d0;
struct FPoint3_004c86d0 {
    float x, y, z;
    FPoint3_004c86d0(const IPoint3_004c86d0 *p);
};
struct IPoint3_004c86d0 {
    int x, y, z;
    IPoint3_004c86d0() {}
#if VERSION > 8
    __declspec(dllimport) __forceinline IPoint3_004c86d0(int a, int b, int c) { x = a; y = b; z = c; }       // FITTED: no copy
#else
    IPoint3_004c86d0(int a, int b, int c) { x = a; y = b; z = c; }
#endif
    IPoint3_004c86d0(const IPoint3_004c86d0 &o) { x = o.x; y = o.y; z = o.z; }
    IPoint3_004c86d0(const FPoint3_004c86d0 *p);
};

// A stream (read and write of raw bytes).
class Class_004c0d80 {
public:
    int FUN_004c0d80();
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c08f0(const void *buf, int n);
};

struct Obj_00556d00 {
#if VERSION >= V1_0_0_26
    unsigned int m_00;
    int m_04;
#if VERSION > 8
    bool FUN_Bit2();
#else
    bool FUN_Bit2() { return ((m_00 >> 2) & 1) != 0; }
#endif
#else
    char m_00[8];
#endif
    FPoint3_004c86d0 m_08;
};

class Class_Reg_004cc9c0;
#if VERSION >= V1_0_0_26
class UnitIMG;
#if VERSION > 8      // (one name for one copy: CYImage.cpp has them so)
#define Class_Entry_004ccbb0 Frame_004ccb60
#define Class_Entry_004cc9c0 Class_004e7d30
#define v26_Get Frame
#endif
class Class_Entry_004ccbb0;
#endif

// The state record behind class A: a box and a position object.
// A color; -1 is none.
struct Colour_v26_0056e2f0 {
    int v;
#if VERSION > 8
    Colour_v26_0056e2f0(int n);
#else
    Colour_v26_0056e2f0(int n) : v(n) {}
#endif
};

struct Vec3_00557be0;
class UnitIMGPartEntry {
public:
    UnitIMGPartEntry();
    virtual ~UnitIMGPartEntry();
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_0056e280(short a);             // sets m_0c
    virtual int FUN_v26_0056e2a0();                     // a number from the entry of the current frame
    virtual Colour_v26_0056e2f0 FUN_v26_0056e2f0();       // the color of the current entry
    virtual void FUN_v26_0056e0f0();                    // the frame from the direction
    virtual void FUN_v26_0056e190();                    // one step
    virtual void FUN_v26_0056e220(short a);             // sets m_08
    virtual Class_Entry_004ccbb0 *v26_slot_06() = 0;
    virtual IPoint3_004c86d0 V1();
    virtual void V2(IPoint3_004c86d0 *p);
    virtual bool V3(int a);
    virtual int FUN_v26_0056e0b0();                     // how many frames
    virtual void V4();
    virtual void V5(UnitIMGPartEntry *o);
    virtual void V6() = 0;
    virtual void V7(Class_Reg_004cc9c0 *g, int u) = 0;
    virtual bool FUN_v26_0056e270();                    // told of a change
    virtual void FUN_v26_0056e330();
    virtual int FUN_00557bd0();
    virtual void FUN_00557be0(const Vec3_00557be0 *src, Vec3_00557be0 *dst);
    virtual bool FUN_v26_0056dee0(Class_004c0d80 *s);   // loads the older 16-byte record
    virtual bool V10(Class_004c0d80 *s);
    virtual bool V11(Class_004c0d80 *s);
    void FUN_v26_0056e240(Obj_00556d00 *p);
    struct Flags { unsigned int a : 16; unsigned int which : 8; unsigned int b : 8; };
#if VERSION > 8
    int Which() const;
#else
    int Which() const { return ((Flags *)&m_10)->which; }
#endif
    void SetFacing(int a) { m_08 = a; }
    void SetFrame(int a) { m_14 = a; }
#if VERSION > 8
    void NoPlace();
#else
    void NoPlace()
    {
        m_18 = 0;
        m_10 &= ~0xf000;
    }
#endif
    bool Shown() const { return (((unsigned char)~(unsigned char)((unsigned)m_10 >> 3)) & 1) != 0; }
#else
    virtual IPoint3_004c86d0 V1();
    virtual void V2(IPoint3_004c86d0 *p);
    virtual bool V3(int a);
    virtual void V4();
    virtual void V5(UnitIMGPartEntry *o);
    virtual void V6() = 0;
    virtual void V7(Class_Reg_004cc9c0 *g, int u) = 0;
    virtual void V8();
    virtual void V9();
    virtual bool V10(Class_004c0d80 *s);
    virtual bool V11(Class_004c0d80 *s);
#endif
#if VERSION >= V1_0_0_26
    Class_Reg_004cc9c0 *v26_04;     // the registry, held by the item
    int m_04;
    int m_10;
    Obj_00556d00 *m_18;
    int m_1c;
    int m_20;
    UnitIMG *m_24;           // the list
    short m_08;
    short m_14;
    short m_0c;
#else
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Obj_00556d00 *m_18;
    int m_1c;
    int m_20;
    int m_24;
#endif
};

// The registry of entries, looked up by id.
class Class_004ea5c0 {
public:
#if VERSION >= V1_0_0_26
    char m_00[0x14];
    int m_14;                       // references
#endif
    void FUN_004ea5c0();
};
class Class_Pair_00504ee0 {
public:
    int m_00;
};
#if VERSION >= V1_0_0_26
// Something that goes with a frame: which picture, and how far from it.
struct Attach_00539b20 {
#if VERSION > 8
    bool On() const;
#else
    bool On() const { return m_00 & 1; }
#endif
    bool Fixed() const { return ((m_00 >> 2) & 1) != 0; }
    unsigned int m_00;
    int m_04;
    int m_08;                       // the set
    int m_0c;                       // the picture
    int m_10;                       // its frame
    int m_14;
    int m_18;
    int m_1c;
};
struct AttachList_00539b20 {
    Attach_00539b20 *FUN_v26_00539b20(int id);
    int m_00;
    Attach_00539b20 *m_04;
};
#endif
class Class_Entry_004ccbb0 {
public:
    Class_Pair_00504ee0 *FUN_00504ee0(int a);
    int m_00;
    int m_04;
    int m_08;
#if VERSION >= V1_0_0_26
    char m_0c[0x34];
    AttachList_00539b20 m_40;
    char m_48[0x10];
#else
    char m_0c[0x4c];
#endif
    short m_58;
};
class Class_Info_004cc9c0 {
public:
    int m_00;
    int m_04;
};
class Class_Entry_004cc9c0 {
public:
    int m_00;
    int m_04;
    int m_08;
#if VERSION >= V1_0_0_26
    int m_0c;
    char m_10[0x8];
    Class_Info_004cc9c0 *m_1c;
    int m_20;
    Class_Entry_004ccbb0 *v26_20;   // m_08 entries
    Class_Entry_004ccbb0 *v26_Get(int i) { if (i < m_08) return &v26_20[i]; return 0; }
    char m_24[4];
#else
    char m_0c[0x10];
    Class_Info_004cc9c0 *m_1c;
    int m_20;
    char m_24[0x8];
#endif
    int m_2c;
    char m_30[0x28];
    short m_58;
};
#if VERSION >= V1_0_0_26
class Class_Reg_004cc9c0;
struct Box_004e8fa0 {
    char m_00[0x10];
    int m_10;
};
#endif
class Class_Flags_004cc9e0 {
public:
#if VERSION >= V1_0_0_26
    Box_004e8fa0 *FUN_004e8fa0(Class_Reg_004cc9c0 *g);
#endif
    int m_00;
    int m_04;
#if VERSION >= V1_0_0_26
    char m_08[4];
#else
    char m_08[8];
#endif
    unsigned int m_10;
    bool FUN_Bit8() { return ((m_10 >> 8) & 1) != 0; }
    bool FUN_Bit9() { return ((m_10 >> 9) & 1) != 0; }
};
class Class_Reg_004cc9c0 {
public:
    Class_004ea5c0 *m_00;
    Class_Entry_004cc9c0 *FUN_004cc9c0(int a);
    Class_Info_004cc9c0 *FUN_004cd220(int a);
    Class_Entry_004ccbb0 *FUN_004ccbb0(int a, int b);
    Class_Flags_004cc9e0 *FUN_004cc9e0(int a, int b, int *c);
    int FUN_004ccb30(int a);
    int FUN_004ccaa0(int a);
    void FUN_004cbc80(int a);
    void FUN_004cc320(int a);
#if VERSION >= V1_0_0_26
    void FUN_004cc320(int a, char b);
#endif
};
#if VERSION >= V1_0_0_26
extern char g_v26_00677620;
#endif
extern "C" Class_Reg_004cc9c0 *__cdecl FUN_004cd2c0(int a);
#if VERSION >= V1_0_0_26
int __cdecl FUN_004bb6a0(const char *fmt, ...);
#endif

class Class_Disp_00557970;
class Class_Zone_00557190 {
public:
    char m_00[VERSION > 8 ? 0x58 : 0x4c];
    int m_4c;
    char m_50[VERSION > 8 ? 0x24 : 0x14];
    unsigned char m_64;
    char m_65[0x4b];
    int m_b0;
};
class Class_Mid_00557750;
class Class_View_00557190 {
public:
    int m_00;
    int m_04;
    int m_08;
    char m_0c[8];
    Class_Zone_00557190 *m_14;
};

class Class_Sink_00557750 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5(Class_Disp_00557970 *d, int i);
};
class Class_Mid_00557750 {
public:
    char m_00[0x30];
    Class_Sink_00557750 *m_30;
};

// The display behind the list (a large virtual class).
class Class_Disp_00557970 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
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
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32(int a);
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_slot_23();
#endif
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual int V38(int a);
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
    virtual void V60();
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
    virtual void V72();
    virtual void V73();
    virtual void V74(int a, int b, int c, int d, int e, void *f);
    virtual void V75();
    virtual void V76(int a);
#if VERSION >= V1_0_0_26
    char m_04[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
    char m_64[0x1c];
#else
    char m_04[0x7c];
#endif
    Class_View_00557190 *m_80;
    Class_Mid_00557750 *m_84;
};

class UnitIMG;
// The object made in V0 for kind 5 (0x18c bytes).
class Class_00572040 {
public:
    Class_00572040(UnitIMG *o, Class_Zone_00557190 *z);
    virtual ~Class_00572040();
    virtual void V1(int a);
#if VERSION >= V1_0_0_26
    bool FUN_00572900(int a);
#else
    unsigned char FUN_00572900(int a);
#endif
    char m_04[0x188];
};

// A list of items with a registry behind it (vtable 0x61c8e0).
class UnitIMG {
public:
    UnitIMG(int a);
    ~UnitIMG();
#if VERSION >= V1_0_0_26
    virtual bool V0(int a);
    virtual bool FUN_v26_0056e8a0();
    virtual void V2(char a);
    virtual bool V3();
    virtual bool V5(UnitIMG *o);
    virtual Colour_v26_0056e2f0 FUN_v26_0056e550(int id);
    virtual bool V8();
    virtual UnitIMGPartEntry *V9(int id, int n);
    virtual UnitIMGPartEntry *V10(int i) = 0;
    virtual bool V11(UnitIMGPartEntry *it, int *idx);
    virtual bool V12(int n) = 0;
    virtual bool V14(int n);
    virtual void V15();
    virtual void v26_slot_0d() = 0;
    virtual int FUN_v26_0056e4d0(int id);
    virtual int V20(int a, int b);
    virtual void FUN_v26_0056e610(int id);
    virtual void V23();
    virtual void FUN_v26_0056e660(int id);
    virtual void V13();
    virtual void V25(int id, int b);
    virtual int FUN_v26_0056e530(int id);
    virtual void V29(int id, int b);
    virtual bool V30(int a, int b);
    virtual int V31(int id);
    virtual void V32(int a);
    virtual void V33();
    virtual bool V34(int id);
    virtual int FUN_v26_0056ebe0();
    virtual void FUN_00557c00(int a);
    virtual void V36() = 0;
    virtual void V37();
    virtual void FUN_v26_0056f2c0();
    virtual void FUN_v26_0056f0e0(UnitIMGPartEntry *it);
    virtual void V4();
    virtual int V38(int a);
    virtual void V39() = 0;
    virtual void V41(int id, int v);
    // no longer virtual, or gone
    bool V1();
    Colour_v26_0056e2f0 V6(UnitIMGPartEntry *a);
    Colour_v26_0056e2f0 V7(int id);
    bool V16(int a);
    void V17();
    int V18(UnitIMGPartEntry *a);
    int V19(int id);
    void V21(UnitIMGPartEntry *a);
    void V22(int id);
    void V24(UnitIMGPartEntry *a, int b);
    int V26(UnitIMGPartEntry *a);
    int V27(int id);
    bool V28(UnitIMGPartEntry *a, int b);
    void V35();
    void V40(UnitIMGPartEntry *a, int b);
#else
    virtual bool V0(int a);
    virtual bool V1();
    virtual void V2(char a);
    virtual bool V3();
    virtual void V4();
    virtual bool V5(UnitIMG *o);
    virtual Colour_v26_0056e2f0 V6(UnitIMGPartEntry *a);
    virtual Colour_v26_0056e2f0 V7(int id);
    virtual bool V8();
    virtual UnitIMGPartEntry *V9(int id, int n);
    virtual UnitIMGPartEntry *V10(int i) = 0;
    virtual bool V11(UnitIMGPartEntry *it, int *idx);
    virtual bool V12(int n) = 0;
    virtual void V13();
    virtual bool V14(int n);
    virtual void V15();
    virtual bool V16(int a);
    virtual void V17() = 0;
    virtual int V18(UnitIMGPartEntry *a);
    virtual int V19(int id);
    virtual int V20(int a, int b);
    virtual void V21(UnitIMGPartEntry *a);
    virtual void V22(int id);
    virtual void V23();
    virtual void V24(UnitIMGPartEntry *a, int b);
    virtual void V25(int id, int b);
    virtual int V26(UnitIMGPartEntry *a);
    virtual int V27(int id);
    virtual bool V28(UnitIMGPartEntry *a, int b);
    virtual void V29(int id, int b);
    virtual int V30(int a, int b);
    virtual int V31(int id);
    virtual void V32(int a);
    virtual void V33();
    virtual bool V34(int id);
    virtual void V35();
    virtual void V36() = 0;
    virtual void V37();
    virtual int V38(int a);
    virtual void V39() = 0;
    virtual void V40(UnitIMGPartEntry *a, int b);
    virtual void V41(int id, int v);
#endif
    int m_04;
#if VERSION >= V1_0_0_26
    Class_Reg_004cc9c0 *m_0c;
    int m_08;
#else
    int m_08;
    Class_Reg_004cc9c0 *m_0c;
#endif
    Class_Disp_00557970 *m_10;
    Class_00572040 *m_14;
    int m_18;
    void FUN_00556eb0(int a);
};

#if VERSION > 8         // (1.0.0.4 has them in the object of UnitDefaults.cpp)
struct Vec3_00557be0 {
    float x, y, z;
};

class Class_Unit_00557d00 {
public:
    
    
    
};
#endif

#if VERSION > 8
// Inline functions of the classes here, whose bodies stand behind the file's (the names are ours, or those other files have for the same copy).
class Class_Entry_004ea2b0 {
public:
    void FUN_004ea5c0();
};
struct Small_v1522_005dc1f0 {
    int f();
    char pad0[0x3];
    unsigned char m;
};
struct Small_v1522_005dc200 {
    int Get08();
    int Get0c();
    int Get10();
    char pad00[0x8];
    int m_08;
    int m_0c;
    int m_10;
};
struct Small_v1522_005dc290 {
    int Get00();
    int *At40();
    int Get28();
    int Get18();
    int m_00;
    char pad04[0x14];
    int m_18;
    char pad1c[0xc];
    int m_28;
    char pad2c[0x14];
    int m_40;
};
struct Small_v1522_005dc2d0 {
    int f();
    char pad0[0xc];
    int m;
};
struct Small_v1522_005dc300 {
    struct P { int p[5]; int m_14; };
    Small_v1522_005dc300 *f();
    P *m;
};
struct Small_v1522_005dc310 {
    void f();
    Class_Entry_004ea2b0 *m;
};
struct Small_v1522_005dc320 {
    bool f();
    char pad0[0xc];
    unsigned low : 3, hidden : 1;
};
struct Small_v1522_005dc420 {
    void f(int v);
    char pad00[0xc];
    int all;
};
struct Small_v1522_005dc440 {
    int Get10();
    char pad00[0x10];
    int m_10;
};
struct Part {                           // (as in UnitFlags.cpp)
    int Id() const;
    char m_00[0x14];
    int m_14;
};
class Class_004cc970 {                  // (as in UnitFlags.cpp)
public:
    int Key() const;
    char m_00[4];
    int m_04;
};
class Name_0053b3e0;
class Obj_004abe60 {                    // (its name in BuildingRec.cpp)
public:
    Name_0053b3e0 *GetType() const;
    char m_00[0x90];
    Name_0053b3e0 *m_90;
};
#endif

// FUNCTION 0x00556b80
void UnitIMGPartEntry::V4()
{
#if VERSION >= V1_0_0_26
    if (v26_04) {
        v26_04->FUN_004cbc80(1);
        v26_04 = 0;
    }
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
#if VERSION > 8
    m_10 = 8;
#endif
    m_14 = 0;
    m_18 = 0;
    m_20 = 0;
#if VERSION < 9
    m_10 = 8;
#endif
    m_1c = -1;
#else
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 8;
    m_14 = 0;
    m_18 = 0;
    m_1c = -1;
    m_20 = 0;
#endif
}

// FUNCTION 0x00556bb0
UnitIMGPartEntry::~UnitIMGPartEntry()
{
#if VERSION >= V1_0_0_26
    if (v26_04)
        v26_04->FUN_004cbc80(1);
#endif
}

// FUNCTION 0x00556be0
UnitIMGPartEntry::UnitIMGPartEntry()
#if VERSION >= V1_0_0_26
    : v26_04(0), m_24(0)
#else
    : m_24(0)
#endif
{
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 8;
    m_14 = 0;
    m_18 = 0;
    m_1c = -1;
    m_20 = 0;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (a place's copy, which src/cglib/Vertex3D.cpp has too)
struct Vec3 {
    Vec3 &operator=(const Vec3 &o);
    float x, y, z;
};
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct Obj_00477450 {
    int Id() const;
    char m_00[0x70];
    int m_70;
};
#endif
// FUNCTION 0x00556c10
#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0056de90
#endif
void UnitIMGPartEntry::V5(UnitIMGPartEntry *o)
{
    V4();
#if VERSION >= V1_0_0_26
    v26_04 = o->v26_04;
#if VERSION > 8
    if (v26_04)
        ((Small_v1522_005dc300 *)v26_04)->f();
#else
    if (v26_04 && v26_04->m_00)
        v26_04->m_00->m_14++;
#endif
#endif
    m_04 = o->m_04;
    m_08 = o->m_08;
    m_0c = o->m_0c;
    m_10 = o->m_10;
    m_1c = o->m_1c;
}

#if VERSION >= V1_0_0_26
// What a saved item holds.
struct Save_v26_00556b80 {
    int m_00;
    int m_04;
    short m_08;
    short m_0a;
    short m_0c;
};

// FUNCTION v26 0x0056dee0
bool UnitIMGPartEntry::FUN_v26_0056dee0(Class_004c0d80 *s)
{
    int buf[4];
    if (s->FUN_004c0dc0(buf, 16) == 0) {
        m_04 = buf[0];
        m_08 = buf[1];
        m_0c = buf[2];
        m_10 = buf[3];
        if (m_04 & 0xff000000)
            m_20 = 1;
    }
    return s->FUN_004c0d80() == 0;
}
#endif

// FUNCTION 0x00556c40
bool UnitIMGPartEntry::V10(Class_004c0d80 *s)
{
#if VERSION >= V1_0_0_26
    Save_v26_00556b80 buf;
    if (s->FUN_004c0dc0(&buf, 14) == 0) {
        m_04 = buf.m_00;
        m_08 = buf.m_08;
        m_0c = buf.m_0a;
        m_10 = buf.m_04;
        m_20 = buf.m_0c;
    }
    return s->FUN_004c0d80() == 0;
#else
    int buf[4];
    if (s->FUN_004c0dc0(buf, 16) == 0) {
        m_04 = buf[0];
        m_08 = buf[1];
        m_0c = buf[2];
        m_10 = buf[3];
    }
    return s->FUN_004c0d80() == 0;
#endif
}

// FUNCTION 0x00556c90
#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0056dfa0
#endif
bool UnitIMGPartEntry::V11(Class_004c0d80 *s)
{
#if VERSION >= V1_0_0_26
    Save_v26_00556b80 buf;
    buf.m_00 = m_04;
    buf.m_08 = m_08;
    buf.m_0a = m_0c;
    buf.m_04 = m_10;
    int i = 0;
    if (m_20) {
        if (m_24->V11((UnitIMGPartEntry *)m_20, &i))
            i++;
    }
    buf.m_0c = i;
    return s->FUN_004c08f0(&buf, 14) == 0;
#else
    int buf[4];
    buf[0] = m_04;
    buf[1] = m_08;
    buf[2] = m_0c;
    buf[3] = m_10;
    return s->FUN_004c08f0(buf, 16) == 0;
#endif
}

// FUNCTION 0x00556cd0
IPoint3_004c86d0 UnitIMGPartEntry::V1()
{
#if VERSION > 8
    if (0) ((UnitIMGPartEntry *)0)->UnitIMGPartEntry::V2(0);      // (FITTED: for the order of the functions)
#endif
#if VERSION >= V1_0_0_26
    if (m_18 && (m_10 & 0xf000) == 0x1000)
#else
    if (m_18)
#endif
        return &m_18->m_08;
    return IPoint3_004c86d0(0, 0, 0);
}

// FUNCTION 0x00556d00
void UnitIMGPartEntry::V2(IPoint3_004c86d0 *p)
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (((Small_v1522_005dc440 *)this)->Get10() && (m_10 & 0xf000) == 0x1000) {
#else
    if (m_18 && (m_10 & 0xf000) == 0x1000) {
#endif
#else
    if (m_18) {
#endif
        FPoint3_004c86d0 t(p);
        FPoint3_004c86d0 *d = &m_18->m_08;
#if VERSION > 8 && PROGRAM_OF_9 == 2
        *(Vec3 *)d = *(Vec3 *)&t;
#else
        d->x = t.x; d->y = t.y; d->z = t.z;
#endif
    }
}

// FUNCTION 0x00556d40
bool UnitIMGPartEntry::V3(int a)
{
    return false;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0056e0b0
int UnitIMGPartEntry::FUN_v26_0056e0b0()
{
    int r = 0;
#if VERSION > 8
    if (((Small_v1522_005dc320 *)this)->f()) {
#else
    if (((unsigned char)~(unsigned char)((unsigned)m_10 >> 3)) & 1) {
#endif
        Class_Entry_004cc9c0 *e = v26_04->FUN_004cc9c0(m_04);
        if (e) {
            if (e->m_1c && (e->m_1c->m_04 & 1))
                r = 0x20;
            else
                r = e->m_08;
        }
    }
    return r;
}

// FUNCTION v26 0x0056e0f0
void UnitIMGPartEntry::FUN_v26_0056e0f0()
{
    int frame = m_08;
    if (m_18 && (m_10 & 0xf000) == 0x2000 && m_18->FUN_Bit2()) {
        m_14 = frame;
        return;
    }
    if (!(m_24->m_10->m_80->m_14->m_64 & 4)) {
            int w = FUN_v26_0056e0b0();
            w = w > 1 ? w : 1;
            int q = 0x20 / w > 1 ? 0x20 / w : 1;
            frame = ((q / 2 + frame) / q) % w;
    } else if (frame >= FUN_v26_0056e0b0())
        frame = 0;
    m_14 = frame;
}

// FUNCTION v26 0x0056e190
void UnitIMGPartEntry::FUN_v26_0056e190()
{
    if (!(m_18 && (m_10 & 0xf000) == 0x2000 && m_18->FUN_Bit2())) {
        int d;
        if (!(m_24->m_10->m_80->m_14->m_64 & 4)) {
            int w = FUN_v26_0056e0b0();
            w = w > 1 ? w : 1;
            d = m_14 * 1000 / w / 32;
        } else
            d = m_14 % 32;
        if (d != m_08)
            FUN_v26_0056e220(d);
    }
}

// FUNCTION v26 0x0056e220
void UnitIMGPartEntry::FUN_v26_0056e220(short a)
{
    m_08 = a;
    FUN_v26_0056e0f0();
    FUN_v26_0056e270();
}

// FUNCTION v26 0x0056e240
void UnitIMGPartEntry::FUN_v26_0056e240(Obj_00556d00 *p)
{
    m_18 = p;
    m_10 = (m_10 & ~0xf000) | 0x2000;
    if (p)
#if VERSION > 8
        ((Small_v1522_005dc420 *)this)->f(((Small_v1522_005dc1f0 *)p)->f());
#else
        m_10 = (m_10 & 0xff00ffff) | ((p->m_00 >> 8) & 0xff0000);
#endif
}

// FUNCTION v26 0x0056e270
bool UnitIMGPartEntry::FUN_v26_0056e270()
{
    return true;
}

// FUNCTION v26 0x0056e280
void UnitIMGPartEntry::FUN_v26_0056e280(short a)
{
    m_0c = a;
    FUN_v26_0056e270();
}

// FUNCTION v26 0x0056e2a0
int UnitIMGPartEntry::FUN_v26_0056e2a0()
{
    int r = 0;
    Class_Entry_004cc9c0 *e = v26_04->FUN_004cc9c0(m_04);
    if (e) {
#if VERSION > 8
        Class_Info_004cc9c0 *info = (Class_Info_004cc9c0 *)((Small_v1522_005dc290 *)e)->Get18();
        Class_Entry_004ccbb0 *x = e->v26_Get((info && (info->m_04 & 1)) ? 0 : m_14);
#else
        Class_Entry_004ccbb0 *x = e->v26_Get((e->m_1c && (e->m_1c->m_04 & 1)) ? 0 : m_14);
#endif
        if (x)
            r = x->m_58;
    }
    return r;
}

// FUNCTION v26 0x0056e2f0
Colour_v26_0056e2f0 UnitIMGPartEntry::FUN_v26_0056e2f0()
{
#if VERSION > 8
    Colour_v26_0056e2f0 c(-1);
#else
    int c = -1;
#endif
    Class_Entry_004ccbb0 *e = v26_slot_06();
    if (e) {
        Class_Pair_00504ee0 *q = e->FUN_00504ee0(m_0c);
        if (q)
#if VERSION > 8
            c.v = q->m_00;
    }
    return c;
#else
            c = q->m_00;
    }
    return Colour_v26_0056e2f0(c);
#endif
}

// FUNCTION v26 0x0056e330
void UnitIMGPartEntry::FUN_v26_0056e330()
{
    v26_04->FUN_004cc320(m_04, g_v26_00677620);
}
#endif

// FUNCTION 0x00556d50
UnitIMG::UnitIMG(int a)
    : m_04(0), m_08(0), m_0c(0), m_10((Class_Disp_00557970 *)a), m_14(0), m_18(0)
{
}

// FUNCTION 0x00556d80
UnitIMG::~UnitIMG()
{
}

// FUNCTION 0x00556d90
bool UnitIMG::V5(UnitIMG *o)
{
#if VERSION > 8
    if (m_04 != ((Class_004cc970 *)o)->Key()) {
        m_04 = ((Class_004cc970 *)o)->Key();
#else
    if (m_04 != o->m_04) {
        m_04 = o->m_04;
#endif
        V4();
    }
    if (o->V8()) {
        if (V12(o->m_18)) {
            for (int i = 0; i < o->m_18; i++) {
                UnitIMGPartEntry *d = V9(i, 0);
                d->V5(o->V9(i, 0));
                m_18++;
            }
        }
    }
    return true;
}

// FUNCTION 0x00556e20
bool UnitIMG::V8()
{
    return m_18 != 0;
}

// FUNCTION 0x00556e30
UnitIMGPartEntry *UnitIMG::V9(int id, int n)
{
    int i = 0;
    int k = 0;
    for (; i < m_18; i++) {
        UnitIMGPartEntry *it = V10(i);
        if (it->m_1c == id) {
            if (k++ == n)
                return it;
        }
    }
    return 0;
}

// FUNCTION 0x00556e70
bool UnitIMG::V11(UnitIMGPartEntry *it, int *idx)
{
    for (int i = 0; i < m_18; i++) {
        if (V10(i) == it) {
            *idx = i;
            return true;
        }
    }
    return false;
}

// FUNCTION 0x00556eb0
void UnitIMG::FUN_00556eb0(int a)
{
    if (m_04 != a) {
        m_04 = a;
        V4();
    }
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0056e4d0
int UnitIMG::FUN_v26_0056e4d0(int id)
{
    UnitIMGPartEntry *it = V9(id, 0);
    if (it)
        return it->FUN_v26_0056e0b0();
    return 0;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00556ed0
int UnitIMG::V19(int id)
{
    UnitIMGPartEntry *it = V9(id, 0);
    if (it)
        return V18(it);
    return 0;
}

// FUNCTION 0x00556f00
int UnitIMG::V18(UnitIMGPartEntry *a)
{
    int r = 0;
    if (!V3())
        return 0;
    Class_Reg_004cc9c0 *g = m_0c;
    Class_Entry_004cc9c0 *e = g->FUN_004cc9c0(a->m_04);
    if (e) {
        Class_Info_004cc9c0 *i = e->m_1c;
        if (i) {
            char f = i->m_04;
            r = 0x20;
            if (!(f & 1))
                r = e->m_08;
        } else
            r = e->m_08;
    }
    return r;
}
#endif

// FUNCTION 0x00556f50
void UnitIMG::V41(int id, int v)
{
    int i = m_18;
    while (i--) {
        UnitIMGPartEntry *it = V10(i);
#if VERSION > 8
        if (((Part *)it)->Id() == id)
#else
        if (it->m_1c == id)
#endif
            it->m_08 = v;
    }
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0056e530
int UnitIMG::FUN_v26_0056e530(int id)
{
    UnitIMGPartEntry *it = V9(id, 0);
    if (it)
        return it->FUN_v26_0056e2a0();
    return 0;
}

// FUNCTION v26 0x0056e550
Colour_v26_0056e2f0 UnitIMG::FUN_v26_0056e550(int id)
{
    UnitIMGPartEntry *it = V9(id, 0);
    if (it)
        return it->FUN_v26_0056e2f0();
    return Colour_v26_0056e2f0(-1);
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00556f90
void UnitIMG::V40(UnitIMGPartEntry *a, int b)
{
    a->m_08 = b;
}

// FUNCTION 0x00556fa0
int UnitIMG::V27(int id)
{
    UnitIMGPartEntry *it = V9(id, 0);
    if (it)
        return V26(it);
    return 0;
}

// FUNCTION 0x00556fd0
int UnitIMG::V26(UnitIMGPartEntry *a)
{
    int r = 0;
    if (V3()) {
        Class_Reg_004cc9c0 *g = m_0c;
        Class_Info_004cc9c0 *e = g->FUN_004cd220(a->m_04);
        Class_Entry_004ccbb0 *x = g->FUN_004ccbb0(a->m_04, (e && (e->m_04 & 1)) ? 0 : a->m_14);
        if (x)
            r = x->m_58;
    }
    return r;
}

// FUNCTION 0x00557030
Colour_v26_0056e2f0 UnitIMG::V7(int id)
{
    UnitIMGPartEntry *it = V9(id, 0);
    if (it)
        return V6(it);
    return Colour_v26_0056e2f0(-1);
}

// FUNCTION 0x00557070
Colour_v26_0056e2f0 UnitIMG::V6(UnitIMGPartEntry *a)
{
    int c = -1;
    if (V3()) {
        Class_Reg_004cc9c0 *g = m_0c;
        Class_Entry_004ccbb0 *e = g->FUN_004ccbb0(a->m_04, a->m_14);
        if (e) {
            Class_Pair_00504ee0 *q = e->FUN_00504ee0(a->m_0c);
            if (q)
                c = q->m_00 & 0xffffff;
        }
    }
    return Colour_v26_0056e2f0(c);
}
#endif

// FUNCTION 0x005570d0
void UnitIMG::V29(int id, int b)
{
    int i = m_18;
    while (i--) {
        UnitIMGPartEntry *it = V10(i);
#if VERSION >= V1_0_0_26
#if VERSION > 8
        if (((Part *)it)->Id() == id)
#else
        if (it->m_1c == id)
#endif
            it->FUN_v26_0056e280(b);
#else
        if (it->m_1c == id)
            V28(it, b);
#endif
    }
}

#if VERSION < V1_0_0_26
// FUNCTION 0x00557110
bool UnitIMG::V28(UnitIMGPartEntry *a, int b)
{
    a->m_0c = b;
    return V16((int)a);
}
#endif

// FUNCTION 0x00557130
int UnitIMG::V20(int a, int b)
{
    int r = 0;
#if VERSION >= V1_0_0_26
    if (V3() && !b) {
        UnitIMGPartEntry *it = V9(0, 0);
        if (it) {
#if VERSION > 8
            Class_Reg_004cc9c0 *g = (Class_Reg_004cc9c0 *)((Class_004cc970 *)it)->Key();
#else
            Class_Reg_004cc9c0 *g = it->v26_04;
#endif
            r = g->FUN_004ccb30(a);
        }
    }
#else
    if (V3() && !b) {
        Class_Reg_004cc9c0 *g = m_0c;
        r = g->FUN_004ccb30(a);
    }
#endif
    return r;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0056e610
void UnitIMG::FUN_v26_0056e610(int id)
{
    UnitIMGPartEntry *it = V9(id, 0);
    if (it)
        it->FUN_v26_0056e0f0();
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00557160
void UnitIMG::V22(int id)
{
    UnitIMGPartEntry *it = V9(id, 0);
    if (it)
        V21(it);
}

// FUNCTION 0x00557190
void UnitIMG::V21(UnitIMGPartEntry *a)
{
    int base = a->m_08;
    if (!(m_10->m_80->m_14->m_64 & 4)) {
        int w = V18(a);
        w = w > 1 ? w : 1;
        int q = 0x20 / w > 1 ? 0x20 / w : 1;
        base = ((q / 2 + base) / q) % w;
    } else if (base >= V18(a))
        base = 0;
    a->m_14 = base;
}
#endif

// FUNCTION 0x00557210
void UnitIMG::V23()
{
#if VERSION >= V1_0_0_26
    for (int i = 0; i < m_18; i++)
        V10(i)->FUN_v26_0056e0f0();
#else
    for (int i = 0; i < m_18; i++)
        V21(V10(i));
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0056e660
void UnitIMG::FUN_v26_0056e660(int id)
{
    UnitIMGPartEntry *it = V9(id, 0);
    if (it)
        it->FUN_v26_0056e190();
}

// FUNCTION 0x00557580
void UnitIMG::V13()
{
#if VERSION >= V1_0_0_26
    for (int i = 0; i < m_18; i++)
        V10(i)->FUN_v26_0056e190();
#else
    if (V8()) {
        for (int i = 0; i < m_18; i++)
            V10(i)->V6();
        m_18 = 0;
        V39();
    }
#endif
}
#endif

// FUNCTION 0x00557240
void UnitIMG::V25(int id, int b)
{
    int i = m_18;
    while (i--) {
        UnitIMGPartEntry *it = V10(i);
#if VERSION >= V1_0_0_26
#if VERSION > 8
        if (((Part *)it)->Id() == id)
#else
        if (it->m_1c == id)
#endif
            it->FUN_v26_0056e220(b);
#else
        if (it->m_1c == id)
            V24(it, b);
#endif
    }
}

#if VERSION < V1_0_0_26
// FUNCTION 0x00557280
void UnitIMG::V24(UnitIMGPartEntry *a, int b)
{
    V40(a, b);
    V21(a);
    V16((int)a);
}
#endif

// FUNCTION 0x005572b0
void UnitIMG::V4()
{
    if (m_0c)
        m_0c->FUN_004cbc80(1);
    m_0c = 0;
}

// FUNCTION 0x005572d0
void UnitIMG::V2(char a)
{
    if (a)
        V4();
    V3();
}

// FUNCTION 0x005572f0
bool UnitIMG::V3()
{
    if (!m_0c) {
        m_0c = FUN_004cd2c0(m_04);
        if (!m_0c)
            return false;
    }
    Class_Reg_004cc9c0 *r = m_0c;
#if VERSION > 8
    ((Small_v1522_005dc310 *)r)->f();
#else
    if (r->m_00)
        r->m_00->FUN_004ea5c0();
#endif
    return true;
}

// FUNCTION 0x00557330
bool UnitIMG::V0(int a)
{
#if VERSION > 8
    if (m_10 && ((Class_View_00557190 *)((Obj_004abe60 *)m_10)->GetType())) {
        int id = ((Class_View_00557190 *)((Obj_004abe60 *)m_10)->GetType())->m_14->m_4c;
#else
    if (m_10 && m_10->m_80) {
        int id = m_10->m_80->m_14->m_4c;
#endif
        if (m_04 != id) {
            m_04 = id;
            V4();
        }
        if (V3()) {
#if VERSION >= V1_0_0_26
            if (m_10->m_80->m_08 == 5 && !m_14)
                m_14 = new Class_00572040(this, m_10->m_80->m_14);
#else
            bool made = false;
            int kind = m_10->m_80->m_08;
            if (kind == 5 && !m_14) {
                m_14 = new Class_00572040(this, m_10->m_80->m_14);
                made = true;
            }
#endif
            if (a == 0)
                a = 0x40;
            if (V30(a, 0) == 0) {
                if (V30(8, 0) == 0)
                    V30(m_0c->FUN_004ccaa0(0), 0);
            }
#if VERSION < V1_0_0_26
            if (m_14 && made)
                m_14->V1(m_10->m_80->m_14->m_b0);
#endif
            V23();
            return true;
        }
    }
    return false;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0056e8a0
bool UnitIMG::FUN_v26_0056e8a0()
{
    if (m_10 && m_10->m_80) {
        int id = m_10->m_80->m_14->m_4c;
        if (m_04 != id) {
            m_04 = id;
            V4();
        }
        if (V3()) {
            Class_Reg_004cc9c0 *g = m_0c;
            int i;
            for (i = 0; i < m_18; i++) {
                UnitIMGPartEntry *it = V10(i);
#if VERSION > 8
                unsigned char hidden = ~(unsigned char)((unsigned)it->m_10 >> 3);
                if (hidden & 1) {
#else
                if (it->Shown()) {
#endif
                    int u = it->m_04;
                    if (it->m_20 && (unsigned)it->m_20 <= m_18)
                        it->m_20 = (int)V10(it->m_20 - 1);
                    else
                        it->m_20 = 0;
                    if ((it->m_10 & 0xf000) != 0x2000) {
                        it->V7(g, u);
                        it->FUN_v26_0056e330();
                        Class_Entry_004cc9c0 *e = g->FUN_004cc9c0(u);
                        if (e)
                            it->m_1c = e->m_04;
                        it->FUN_v26_0056e270();
                    }
                }
            }
            for (i = 0; i < m_18; i++) {
                UnitIMGPartEntry *it = V10(i);
#if VERSION > 8
                unsigned char hidden = ~(unsigned char)((unsigned)it->m_10 >> 3);
                if ((hidden & 1) && (it->m_10 & 0xf000) == 0x2000) {
#else
                if (it->Shown() && (it->m_10 & 0xf000) == 0x2000) {
#endif
                    AttachList_00539b20 *list = &((UnitIMGPartEntry *)it->m_20)->v26_slot_06()->m_40;
                    Attach_00539b20 *p = list->FUN_v26_00539b20(it->Which());
                    if (p) {
                        it->FUN_v26_0056e240((Obj_00556d00 *)p);
#if VERSION > 8
                        int v2 = p->m_08;
                        Class_Reg_004cc9c0 *r = FUN_004cd2c0(v2);
#else
                        Class_Reg_004cc9c0 *r = FUN_004cd2c0(p->m_08);
#endif
                        if (r) {
                            int u = it->m_04;
                            it->V7(r, u);
#if VERSION > 8
                            bool fixed = ((p->m_00 >> 2) & 1) != 0;
                            if (fixed)
#else
                            if (p->Fixed())
#endif
                                it->m_10 &= ~2;
                            r->FUN_004cc320(u, g_v26_00677620);
                            Class_Entry_004cc9c0 *e = r->FUN_004cc9c0(u);
                            if (e)
                                it->m_1c = e->m_04;
                            it->FUN_v26_0056e270();
                        }
                    } else {
                        it->NoPlace();
                    }
                }
            }
            V23();
            return true;
        }
#if VERSION > 8 && PROGRAM_OF_9 == 2
        FUN_004bb6a0("Unit %d references a non-existant IMAG %c%c%c%c\r\n", ((Obj_00477450 *)m_10)->Id(), (char)m_04, (char)(m_04 >> 8), (char)(m_04 >> 16), (char)(m_04 >> 24));
#else
        FUN_004bb6a0("Unit %d references a non-existant IMAG %c%c%c%c\r\n", m_10->m_60, (char)m_04, (char)(m_04 >> 8), (char)(m_04 >> 16), (char)(m_04 >> 24));
#endif
    }
    return false;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00557480
bool UnitIMG::V1()
{
    if (m_10) {
        if (m_10->m_80) {
            int id = m_10->m_80->m_14->m_4c;
            if (m_04 != id) {
                m_04 = id;
                V4();
            }
            if (V3()) {
                Class_Reg_004cc9c0 *g = m_0c;
                for (int i = 0; i < m_18; i++) {
                    UnitIMGPartEntry *it = V10(i);
                    if (((unsigned char)~(unsigned char)((unsigned)it->m_10 >> 3)) & 1) {
                        int u = it->m_04;
                        if (u & 0xff000000)
                            it->m_20 = (int)V10(0);
                        else
                            it->m_20 = 0;
                        int keep = it->m_0c;
                        it->V7(g, u);
                        it->m_0c = keep;
                        g->FUN_004cc320(u);
                        Class_Entry_004cc9c0 *e = g->FUN_004cc9c0(u);
                        if (e)
                            it->m_1c = e->m_04;
                        V16((int)it);
                    }
                }
                V23();
                return true;
            }
        }
    }
    return false;
}

// FUNCTION 0x00557580
void UnitIMG::V13()
{
#if VERSION >= V1_0_0_26
    for (int i = 0; i < m_18; i++)
        V10(i)->FUN_v26_0056e190();
#else
    if (V8()) {
        for (int i = 0; i < m_18; i++)
            V10(i)->V6();
        m_18 = 0;
        V39();
    }
#endif
}
#endif

// FUNCTION 0x005575d0
bool UnitIMG::V14(int n)
{
    if (!V8() || m_08 < n) {
        for (int i = 0; i < m_18; i++)
            V10(i)->V6();
        if (!V12(n))
            return false;
    }
    for (int i = n; i < m_18; i++)
        V10(i)->V6();
    m_18 = n;
    return true;
}

// FUNCTION 0x00557650
void UnitIMG::V15()
{
    if (m_14)
        delete m_14;
    m_14 = 0;
#if VERSION >= V1_0_0_26
    if (V8()) {
        for (int i = 0; i < m_18; i++)
            V10(i)->V6();
        m_18 = 0;
        V39();
    }
#else
    V13();
#endif
    V4();
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0056ebe0
int UnitIMG::FUN_v26_0056ebe0()
{
    int r = 0;
    UnitIMGPartEntry *it = V9(0, 0);
    if (it) {
        Class_Entry_004cc9c0 *e = it->v26_04->FUN_004cc9c0(it->m_04);
        if (e)
#if VERSION > 8
            r = ((Small_v1522_005dc2d0 *)e)->f();
#else
            r = (e->m_0c >> 17) & 7;
#endif
    }
    return r;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00557680
bool UnitIMG::V16(int a)
{
    return true;
}
#endif

// FUNCTION 0x00557690
int UnitIMG::V31(int id)
{
    UnitIMGPartEntry *it = V9(id, 0);
    if (it)
        return it->m_04;
    return -1;
}

// FUNCTION 0x005576b0
bool UnitIMG::V34(int id)
{
    if (V3()) {
#if VERSION >= V1_0_0_26
        return m_0c->FUN_004cc9c0(id) != 0;
#else
        Class_Reg_004cc9c0 *g = m_0c;
        return g->FUN_004cc9c0(id) != 0;
#endif
    }
    return false;
}

// FUNCTION 0x005576e0
int UnitIMG::V38(int a)
{
    if (m_14)
        return 0;
    int n = 0;
    if (V3()) {
        Class_Reg_004cc9c0 *g = m_0c;
        int out;
        int i = 0;
        Class_Flags_004cc9e0 *e;
        while ((e = g->FUN_004cc9e0(a, i, &out)) != 0) {
#if VERSION > 8
            bool eight = ((e->m_10 >> 8) & 1) != 0;
            if (eight)
#else
            if (e->FUN_Bit8())
#endif
                n++;
#if VERSION > 8
            bool nine = ((e->m_10 >> 9) & 1) != 0;
            if (nine)
#else
            if (e->FUN_Bit9())
#endif
                n++;
#if VERSION >= V1_0_0_26
            Box_004e8fa0 *x = e->FUN_004e8fa0(g);
            if (x)
#if VERSION > 8
                n += ((Small_v1522_005dc200 *)x)->Get10();
#else
                n += x->m_10;
#endif
#endif
            i++;
        }
    }
    return n;
}

#if VERSION > 8
struct SideBits { unsigned low : 8, side : 4, rest : 20; };     // which of its owner's two sides an entry belongs to
#endif

#if VERSION >= V1_0_0_26
// FUNCTION 0x00557750
bool UnitIMG::V30(int a, int b)
{
    if (m_14)
        return m_14->FUN_00572900(a);
    if (V3()) {
        Class_Reg_004cc9c0 *g = m_0c;
        if (a == -1) {
            if (V8())
                a = V31(0);
            else
                a = g->FUN_004ccaa0(0);
        } else {
            if (V8() && V31(0) == a)
                return true;
        }
        int n = V38(a);
        if (n) {
            m_10->V45();
            int old = 0;
            UnitIMGPartEntry *was = V9(0, 0);
            if (was) {
                Class_Entry_004cc9c0 *x = was->v26_04->FUN_004cc9c0(was->m_04);
                if (x)
                    old = (x->m_0c >> 17) & 7;
            }
            V32(a);
            if (V14(n)) {
                Class_Sink_00557750 *sink = m_10->m_84->m_30;
                int j = 0;
                int i = 0;
                int u;
                Class_Flags_004cc9e0 *e = g->FUN_004cc9e0(a, j, &u);
                if (e) {
                    int turns = ((int)e->m_10 >> 17) & 7;
                    do {
#if VERSION > 8
                    int bit = 0;
                    int &turn = bit;        // FITTED: with a reference to it the compiler does not turn bit + 8 along
                    for (; turn <= 1; turn++) {
#else
                    for (int bit = 0; bit <= 1; bit++) {
#endif
                        if (e->m_10 & (1 << (bit + 8))) {
                            UnitIMGPartEntry *it = V10(i);
                            if (b)
                                it->m_08 = 0;
                            if (!(old & turns))
                                it->m_0c = 0;
                            it->V7(g, u);
                            it->NoPlace();
                            it->m_1c = e->m_04;
                            it->m_20 = (i == 0) ? 0 : (int)V10(0);
                            it->m_10 = (bit & 0xf) << 8 | (it->m_10 & 0xfffff0e7);
                            it->FUN_v26_0056e330();
                            it->FUN_v26_0056e0f0();
                            it->FUN_v26_0056e270();
                            if (sink)
                                sink->V5(m_10, i);
                            i++;
                        }
                    }
                    j++;
                    e = g->FUN_004cc9e0(a, j, &u);
                    } while (e);
                }
                // What goes with each of them comes after.
                int count = i;
                for (int k = 0; k < count; k++) {
                    UnitIMGPartEntry *owner = V10(k);
                    int side = ((unsigned)owner->m_10 >> 8) & 0xf;
                    if (side == 0) {
                        AttachList_00539b20 *list = &owner->v26_slot_06()->m_40;
                        unsigned c = list->m_00;
                        while (c--) {
                            Attach_00539b20 *p = &list->m_04[c];
                            if (p->On()) {
                                int set = p->m_08;
                                Class_Reg_004cc9c0 *r = FUN_004cd2c0(set);
                                if (r) {
                                    int id = p->m_0c;
                                    Class_Entry_004cc9c0 *x = r->FUN_004cc9c0(id);
                                    if (x && (x->m_0c & 0x100)) {
                                        UnitIMGPartEntry *it = V10(i);
                                        it->m_0c = 0;
                                        it->V7(r, id);
#if VERSION > 8
                                        bool fixed = ((p->m_00 >> 2) & 1) != 0;
                                        if (fixed) {
#else
                                        if (p->Fixed()) {
#endif
#if VERSION > 8
                                            it->m_08 = p->m_10;
#else
                                            it->SetFacing(p->m_10);
#endif
                                            it->m_10 &= ~2;
                                        }
                                        it->m_1c = x->m_04;
                                        it->m_20 = (int)owner;
                                        it->FUN_v26_0056e240((Obj_00556d00 *)p);
#if VERSION > 8
                                        it->m_10 &= ~8;
                                        ((SideBits *)&it->m_10)->side = side;
#else
                                        it->m_10 = (side & 0xf) << 8 | (it->m_10 & 0xfffff0f7);
#endif
                                        r->FUN_004cc320(id, g_v26_00677620);
                                        it->FUN_v26_0056e0f0();
#if VERSION > 8
                                        it->m_14 = p->m_10;
#else
                                        it->SetFrame(p->m_10);
#endif
                                        it->FUN_v26_0056e270();
                                        if (sink)
                                            sink->V5(m_10, i);
                                        i++;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            V33();
            return true;
        }
    }
    return false;
}

// FUNCTION v26 0x0056f0e0
void UnitIMG::FUN_v26_0056f0e0(UnitIMGPartEntry *owner)
{
    int side = ((unsigned)owner->m_10 >> 8) & 0xf;
    Class_Sink_00557750 *sink = m_10->m_84->m_30;
    if (side == 0) {
        AttachList_00539b20 *list = &owner->v26_slot_06()->m_40;
        int c = list->m_00;
        if (c--) {
            for (int i = 0; i < m_18 && c >= 0; i++) {
                UnitIMGPartEntry *it = V10(i);
                if (it->m_20 == (int)owner && (it->m_10 & 0xf000) == 0x2000) {
                    Attach_00539b20 *p = &list->m_04[c];
                    if (p->On()) {
                        int set = p->m_08;
                        Class_Reg_004cc9c0 *r = FUN_004cd2c0(set);
                        if (r) {
                            int id = p->m_0c;
                            Class_Entry_004cc9c0 *x = r->FUN_004cc9c0(id);
                            if (x && (x->m_0c & 0x100)) {
                                it->m_0c = 0;
                                it->V7(r, id);
#if VERSION > 8
                                bool fixed = ((p->m_00 >> 2) & 1) != 0;
                                if (fixed) {
#else
                                if (p->Fixed()) {
#endif
#if VERSION > 8
                                    it->m_08 = p->m_10;
#else
                                    it->SetFacing(p->m_10);
#endif
                                    it->m_10 &= ~2;
                                }
                                it->m_1c = x->m_04;
                                it->m_20 = (int)owner;
                                it->FUN_v26_0056e240((Obj_00556d00 *)p);
                                it->m_10 = (side & 0xf) << 8 | (it->m_10 & 0xfffff0f7);
                                r->FUN_004cc320(id, g_v26_00677620);
                                it->FUN_v26_0056e0f0();
#if VERSION > 8
                                it->m_14 = p->m_10;
#else
                                it->SetFrame(p->m_10);
#endif
                                it->FUN_v26_0056e270();
                                if (sink)
                                    sink->V5(m_10, i);
                            }
                        }
                    }
                    c--;
                }
            }
        }
    }
}

// FUNCTION v26 0x0056f2c0
void UnitIMG::FUN_v26_0056f2c0()
{
    for (int i = 0; i < m_18; i++) {
        UnitIMGPartEntry *it = V10(i);
        FUN_v26_0056f0e0(it);
    }
}
#else
// FUNCTION 0x00557750
int UnitIMG::V30(int a, int b)
{
    if (m_14)
        return m_14->FUN_00572900(a);
    if (V3()) {
        Class_Reg_004cc9c0 *g = m_0c;
        if (a == -1) {
            if (V8())
                a = V31(0);
            else
                a = g->FUN_004ccaa0(0);
        } else {
            if (V8() && V31(0) == a)
                return 1;
        }
        int n = V38(a);
        if (n) {
            m_10->V45();
            V32(a);
            if (V14(n)) {
                Class_Sink_00557750 *sink = m_10->m_84->m_30;
                int j = 0;
                int i = 0;
                int u;
                Class_Flags_004cc9e0 *e = g->FUN_004cc9e0(a, j, &u);
                while (e) {
                    for (int bit = 0; bit <= 1; bit++) {
                        unsigned int f = e->m_10;
                        if (f & (1 << (bit + 8))) {
                            UnitIMGPartEntry *it = V10(i);
                            it->m_1c = e->m_04;
                            it->m_20 = (i == 0) ? 0 : (int)V10(0);
                            it->m_10 = (bit & 0xf) << 8 | (it->m_10 & 0xfffff0f7);
                            if (b)
                                it->m_08 = 0;
                            it->V7(g, u);
                            g->FUN_004cc320(u);
                            V21(it);
                            V16((int)it);
                            if (sink)
                                sink->V5(m_10, i);
                            i++;
                        }
                    }
                    j++;
                    e = g->FUN_004cc9e0(a, j, &u);
                }
            }
            V33();
            return 1;
        }
    }
    return 0;
}
#endif

// FUNCTION 0x00557970
void UnitIMG::V32(int a)
{
    for (int i = 0; i < m_18; i++) {
#if VERSION >= V1_0_0_26
        UnitIMGPartEntry *it = V10(i);
#if VERSION > 8
        if (((Small_v1522_005dc320 *)it)->f()) {
#else
        if (((unsigned char)~(unsigned char)((unsigned)it->m_10 >> 3)) & 1) {
#endif
            Class_Entry_004cc9c0 *e = it->v26_04->FUN_004cc9c0(it->m_04);
            if (e && e->m_2c)
                m_10->V76(e->m_2c);
        }
#else
        int t = V10(i)->m_04;
        Class_Entry_004cc9c0 *e = m_0c->FUN_004cc9c0(t);
        if (e && e->m_2c)
            m_10->V76(e->m_2c);
#endif
    }
}

// FUNCTION 0x005579c0
void UnitIMG::V33()
{
    for (int i = 0; i < m_18; i++) {
        UnitIMGPartEntry *it = V10(i);
#if VERSION >= V1_0_0_26
#if VERSION > 8
        if (((Small_v1522_005dc320 *)it)->f()) {
#else
        if (((unsigned char)~(unsigned char)((unsigned)it->m_10 >> 3)) & 1) {
#endif
            Class_Entry_004cc9c0 *e = it->v26_04->FUN_004cc9c0(it->m_04);
            if (e && e->m_2c) {
                IPoint3_004c86d0 u = it->V1();
                m_10->V74(e->m_2c, -1, 16, 0, 2, &u);
            }
        }
#else
        int t = it->m_04;
        Class_Entry_004cc9c0 *e = m_0c->FUN_004cc9c0(t);
        if (e && e->m_2c) {
            IPoint3_004c86d0 u = it->V1();
            m_10->V74(e->m_2c, -1, 16, 0, 2, &u);
        }
#endif
    }
}

// FUNCTION 0x00557a50
void UnitIMG::V37()
{
    int i = m_18;
    while (i--)
        V10(i)->m_18 = 0;
    m_14 = 0;
}

// The unit class (vtable 0x615188).
class Class_Owner_00540ce0;
class GenUnit {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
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
    virtual void v26_slot_23();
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
    virtual void V48(int a);
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53(int a, int *b, int c);
    virtual void V54();
    virtual void V55();
    virtual bool V56(int *out);
    virtual bool V57(int *out);
    virtual void V58();
    virtual void V59();
    virtual void V60();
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
    virtual void V72();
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
    char m_04[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
    int m_64;
    char m_68[0xc];
    int m_74;
    char m_78[0xc];
    Class_Owner_00540ce0 *m_84;
};

class GSUnit : public GenUnit {
public:
};
class Class_Owner_00540ce0 {
public:
    GSUnit *FUN_00540ce0(int a);
};

// FUNCTION 0x00557a90
void GenUnit::V49()
{
    V48(1);
    V45();
}

// FUNCTION 0x00557ab0
bool GenUnit::V56(int *out)
{
    int r[4];
    V53(0, r, 0xd0);
    out[0] = r[2];
    out[1] = r[3];
    return true;
}

// FUNCTION 0x00557ae0
bool GenUnit::V57(int *out)
{
    if (m_74 && !(m_64 & 0x80)) {
#if VERSION > 8
        Through((Class_Stream_004c0dc0 *)0);          // (no code; FITTED: a round later. The pointer LIKELY comes from an inline function whose copies are Small_v1522_004480b0::f of GSUnit.cpp and Part_v902_0049eb40::Get of UnitFlags.cpp, no inline functions there yet)
#endif
        GSUnit *u = m_84->FUN_00540ce0(m_74);
        if (u)
            return u->V57(out);
    }
    int r[4];
    V53(0, r, 0xd0);
    out[0] = r[2];
    out[1] = r[3];
    return true;
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005dc1e0 {
    int f();
    char pad0[0x10];
    int m_10;
    int m_14;
};

// FUNCTION v1522 0x005dc1e0
int Small_v1522_005dc1e0::f()
{
    m_14++;
    return m_10;
}

// FUNCTION v1522 0x005dc1f0
inline int Small_v1522_005dc1f0::f()
{
    return m;
}

// FUNCTION v1522 0x005dc200
int Small_v1522_005dc200::Get08()
{
    return m_08;
}

// FUNCTION v1522 0x005dc210
int Small_v1522_005dc200::Get0c()
{
    return m_0c;
}

// FUNCTION v1522 0x005dc220
inline int Small_v1522_005dc200::Get10()
{
    return m_10;
}

inline bool Attach_00539b20::On() const { return m_00 & 1; }
inline bool Obj_00556d00::FUN_Bit2() { return ((m_00 >> 2) & 1) != 0; }

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005dc250 {
    int Get00();
    int m_00;
};

// FUNCTION v1522 0x005dc250
int Small_v1522_005dc250::Get00()
{
    return m_00;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005dc260 {
    struct Item { int m[8]; };
    Item *f(int i);
    char pad0[0x4];
    Item *m;
};

// FUNCTION v1522 0x005dc260
Small_v1522_005dc260::Item *Small_v1522_005dc260::f(int i)
{
    return m + i;
}

inline Colour_v26_0056e2f0::Colour_v26_0056e2f0(int n) : v(n) {}

// A 22.10 fixed point number (GplFloat.h).
struct Fixed_v1522_005dc280 {
    Fixed_v1522_005dc280(const Fixed_v1522_005dc280 &o);
    int v;
};
inline Fixed_v1522_005dc280::Fixed_v1522_005dc280(const Fixed_v1522_005dc280 &o) : v(o.v) {}

// FUNCTION v1522 0x005dc290
int Small_v1522_005dc290::Get00()
{
    if (0) Fixed_v1522_005dc280 a(*(Fixed_v1522_005dc280 *)this);     // (FITTED: a copy of its own stands in the program)
    return m_00;
}

// FUNCTION v1522 0x005dc2a0
int *Small_v1522_005dc290::At40()
{
    return &m_40;
}

// FUNCTION v1522 0x005dc2b0
int Small_v1522_005dc290::Get28()
{
    return m_28;
}

// FUNCTION v1522 0x005dc2c0
inline int Small_v1522_005dc290::Get18()
{
    return m_18;
}

// FUNCTION v1522 0x005dc2d0
inline int Small_v1522_005dc2d0::f()
{
    return m >> 17 & 7;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005dc2e0 {
    int f(int i);
    char pad0[0xc];
    int m;
};

// FUNCTION v1522 0x005dc2e0
int Small_v1522_005dc2e0::f(int i)
{
    return (m & (1 << (i + 8))) ? 1 : 0;
}

// FUNCTION v1522 0x005dc300
inline Small_v1522_005dc300 *Small_v1522_005dc300::f()
{
    if (m)
        m->m_14++;
    return this;
}

// FUNCTION v1522 0x005dc310
inline void Small_v1522_005dc310::f()
{
    if (m)
        m->FUN_004ea5c0();
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// The place's own copy (src/cglib/Vertex3D.cpp has the type too).
// FUNCTION v902 0x004a0ef0
inline Vec3 & Vec3::operator=(const Vec3 &o)
{
    x = o.x;
    y = o.y;
    z = o.z;
    return *this;
}
#endif

// FUNCTION v1522 0x005dc320
inline bool Small_v1522_005dc320::f()
{
    return !hidden;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005dc330 {
    void f(bool on);
    char pad0[0xc];
    unsigned m;
};

// FUNCTION v1522 0x005dc330
void Small_v1522_005dc330::f(bool on)
{
    if (!on)
        m |= 0x8;
    else
        m &= ~0x8;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005dc350 {
    void f(bool on);
    char pad0[0xc];
    unsigned m;
};

// FUNCTION v1522 0x005dc350
void Small_v1522_005dc350::f(bool on)
{
    if (on)
        m |= 0x10;
    else
        m &= ~0x10;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005dc370 {
    void f(unsigned v);
    char pad0[0xc];
    unsigned a : 8, m : 4;
};

// FUNCTION v1522 0x005dc370
void Small_v1522_005dc370::f(unsigned v)
{
    m = v;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004a0f80 {
    int Get() const;
    char m_00[0x14];
    int m_14;
};
// FUNCTION v902 0x004a0f80
int Part_v902_004a0f80::Get() const
{
    return m_14;
}
#endif

// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_005dc390 {
    void Set14(int v);
    int Get18();
    char pad00[0x14];
    int m_14;
    int m_18;
};

// FUNCTION v1522 0x005dc390
void Small_v1522_005dc390::Set14(int v)
{
    m_14 = v;
}

// FUNCTION v1522 0x005dc3a0
int Small_v1522_005dc390::Get18()
{
    return m_18;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005dc3b0 {
    bool f();
    char pad0[0xc];
    int m;
};

// FUNCTION v1522 0x005dc3b0
bool Small_v1522_005dc3b0::f()
{
    return (m & 0xf000) == 0x2000;
}

// FUNCTION 0x00557bd0
int UnitIMGPartEntry::FUN_00557bd0()
{
    return 0;
}

// FUNCTION 0x00557be0
void UnitIMGPartEntry::FUN_00557be0(const Vec3_00557be0 *src, Vec3_00557be0 *dst)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

inline void UnitIMGPartEntry::NoPlace()
{
    m_18 = 0;
    m_10 &= ~0xf000;
}
inline int UnitIMGPartEntry::Which() const { return ((Flags *)&m_10)->which; }

// FUNCTION v1522 0x005dc420
inline void Small_v1522_005dc420::f(int v)
{
    all = all & ~0xff0000 | v << 16 & 0xff0000;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004a1040 {
    int Get() const;
    char m_00[0x4];
    int m_04;
};
// FUNCTION v902 0x004a1040
int Part_v902_004a1040::Get() const
{
    return m_04;
}
#endif

// FUNCTION v1522 0x005dc440
inline int Small_v1522_005dc440::Get10()
{
    return m_10;
}

// FUNCTION 0x00557c00
void UnitIMG::FUN_00557c00(int a)
{
}

inline int Part::Id() const { return m_14; }
inline int Class_004cc970::Key() const { return m_04; }
inline Name_0053b3e0 *Obj_004abe60::GetType() const { return m_90; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
// FUNCTION v902 0x004a1070
inline int Obj_00477450::Id() const
{
    return m_70;
}
#endif
