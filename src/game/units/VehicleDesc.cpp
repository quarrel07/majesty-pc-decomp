// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj015 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x0066b1b0 ?FUN_004c0e50@Class_Stream_004c0dc0@@QAEXPAH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include "rw/tvmap.h"
#include <map>
#if VERSION > 8
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
#include "game/units/chunkpart_v1522.h"
#include <string.h>
#endif

#if VERSION > 8
#include "game/units/VehicleDesc.h"
#endif

// The binary data stream the chunks are written to (another object file); the members used here.
#if VERSION > 8
typedef unsigned Id_v1522;      // the stream's own functions for unsigned are called for it
#else
typedef int Id_v1522;
#endif
class Class_Stream_004c0dc0 {
public:
    void FUN_004c0e00(int *v);
    void FUN_004c0e50(int *v);
#if VERSION > 8
    int FUN_004c0e50(unsigned *v);
#endif
    void FUN_004c0ea0(int *v);
    int FUN_004c0d80();
    void FUN_004c0750(int v);
    void FUN_004c07a0(int v);
    void FUN_004c0840(int v);
    int FUN_004c0630();
};

// Writer context of a save (another object file): its stream and a count of the chunks written.
class Class_Writer_00412790 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
    int m_24;
};

#if VERSION <= 8        // (later in chunkpart_v1522.h)
// The header of a data chunk, the extended form (vtable 0x6147a8, in the type information as BLKHeaderEx); the
// constructor is inline.
class BLKHeader {
public:
#if VERSION > 8
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
    }
#else
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
#endif
    virtual int Slot0();
    virtual int Slot1();
    virtual int Slot2();
    virtual int Slot3();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
    virtual int Slot0();
    virtual int Slot1();
    virtual int Slot2();
    virtual int Slot3();
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
#else
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int version) : BLKHeader(tag, s)
    {
        m_20 = version;
        m_24 = 0;
        m_0c = 0x10;
    }
#endif
    int FUN_004c03f0();
    void FUN_004c04e0();
    int m_20;
    int m_24;
};
#endif

// GameDescSubPart: base of the game's description records (vtable 0x00614794 in the original).
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual GameDescSubPart *V1() = 0;
    virtual unsigned int V2(unsigned int);
    virtual void V3();
};

// A Rogue Wave Tools.h++ 7 value map of ids (headers: tools/rw7/README.md).
#if VERSION > 8
#else
#define IdLess_v1522 std::less<unsigned long>
#endif
#if VERSION <= 8
class IdMap_004c1700 : public RWTValMap<unsigned long, unsigned long, IdLess_v1522> {
public:
    void FUN_004c1c60(const IdMap_004c1700 &o);
    void FUN_004c1700(Class_Stream_004c0dc0 *s);
    void FUN_004c17c0(Class_Stream_004c0dc0 *s);
};
#endif

// The description of a vehicle (vtable 0x0061488c).
class VehicleDesc : public GameDescSubPart {
public:
    VehicleDesc();
    VehicleDesc(const VehicleDesc &o);
    virtual GameDescSubPart *V1();
    int m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c, m_30, m_34, m_38, m_3c, m_40, m_44, m_48,
        m_4c, m_50, m_54, m_58, m_5c, m_60, m_64, m_68;
    Id_v1522 m_6c;
    IdMap_004c1700 m_70;
    IdMap_004c1700 m_80;
    IdMap_004c1700 m_90;
    IdMap_004c1700 m_a0;
#if VERSION > 8
    IdMap_004c1700 m_v1522_f0;
#endif
    void FUN_00414690(Class_Writer_00412790 *w, int unused);
    void FUN_00414860(Class_Writer_00412790 *r, int unused);
    void FUN_00414990(Class_Writer_00412790 *r, int unused);
    void FUN_00414ac0(Class_Writer_00412790 *r, int unused);
    void FUN_00414c10(Class_Writer_00412790 *r, int unused);
    void FUN_00414d60(Class_Writer_00412790 *r, int unused);
    void FUN_00414ec0(Class_Writer_00412790 *r, int unused);
    void FUN_00415020(int r, int unused);
    void FUN_00415190(int r, int unused);
    void FUN_00415310(Class_Writer_00412790 *r, int unused);
    void FUN_00415480(Class_Writer_00412790 *r, int unused);
#if VERSION > 8
    int FUN_v1522_00422b60(const CyXml::Element *in, void *unused);
    int FUN_v1522_00422e90(CyXml::Element *in, const void *unused) const;
#endif
};

#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define g_v1522_007df7d0 gD_v1522_007df7d0       // (the compiler lays the variables out by their names)
#endif
NumberNames g_v1522_007df790;
NumberNames g_v1522_007df7b0;
NumberNames g_v1522_007df7d0;
IdTable_v1522 g_v1522_007df7f0;
#endif

#if VERSION > 8
// (no copy in the program: nothing uses it. FITTED: with it the compiler makes the destructor before the one that frees)
inline void Free_v1522(VehicleDesc *d)
{
    d->VehicleDesc::~VehicleDesc();
}
#endif

// FUNCTION 0x004140f0
VehicleDesc::VehicleDesc()
    : m_04(0), m_08(0), m_0c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0), m_2c(0), m_30(0), m_34(0), m_38(0), m_3c(0), m_40(0), m_44(0), m_48(0), m_4c(0), m_50(0), m_54(0), m_58(0)
#if VERSION > 8
    , m_5c(0)
#endif
    , m_60(0), m_64(0), m_68(0), m_6c(0)
{
}

// 0x00414220 is VehicleDesc's destructor, which the compiler writes (no user destructor: a written one stores the
// vtable on entry, the original does not).

// FUNCTION 0x00414430
VehicleDesc::VehicleDesc(const VehicleDesc &o) : GameDescSubPart(o)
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
    m_3c = o.m_3c;
    m_40 = o.m_40;
    m_44 = o.m_44;
    m_48 = o.m_48;
    m_4c = o.m_4c;
    m_50 = o.m_50;
    m_54 = o.m_54;
    m_58 = o.m_58;
    m_5c = o.m_5c;
    m_60 = o.m_60;
    m_64 = o.m_64;
    m_68 = o.m_68;
    m_6c = o.m_6c;
    m_70.FUN_004c1c60(o.m_70);
    m_80.FUN_004c1c60(o.m_80);
    m_90.FUN_004c1c60(o.m_90);
    m_a0.FUN_004c1c60(o.m_a0);
}

// FUNCTION 0x00414630
GameDescSubPart *VehicleDesc::V1()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) (**(RWTValMap<unsigned long, long, IdLess_v1522>::iterator *)0).first;         // FITTED, both: they ask early
    if (0) std::_Bidit<std::pair<const unsigned long, long>, int, const std::pair<const unsigned long, long> *, const std::pair<const unsigned long, long> &>();
#endif
    return new VehicleDesc(*this);
}

// FUNCTION 0x00414690
void VehicleDesc::FUN_00414690(Class_Writer_00412790 *w, int unused)
{
    Class_Stream_004c0dc0 *s = w->m_18;
#if VERSION > 8
    ((BLKHeaderEx *)w)->AddRecord();
#else
    w->m_24++;
#endif
#if VERSION > 8
#define FUN_004c03f0 V0
#define FUN_004c04e0 V2
    BLKHeaderEx hdr(s, 0x44434553, 0, 8, 0);
#else
    BLKHeaderEx hdr(0x44434553, s, 8);
#endif
    if (hdr.FUN_004c03f0() == 0) {
        s->FUN_004c0750(m_04);
        s->FUN_004c07a0(m_08);
        s->FUN_004c07a0(m_0c);
        s->FUN_004c07a0(m_10);
        s->FUN_004c07a0(m_14);
        s->FUN_004c07a0(m_18);
        s->FUN_004c07a0(m_1c);
        s->FUN_004c07a0(m_20);
        s->FUN_004c07a0(m_24);
        s->FUN_004c07a0(m_28);
        s->FUN_004c07a0(m_2c);
        s->FUN_004c07a0(m_30);
        s->FUN_004c07a0(m_34);
        s->FUN_004c07a0(m_38);
        s->FUN_004c07a0(m_3c);
        s->FUN_004c07a0(m_40);
        s->FUN_004c07a0(m_44);
        s->FUN_004c07a0(m_48);
        s->FUN_004c07a0(m_4c);
        s->FUN_004c07a0(m_50);
        s->FUN_004c07a0(m_54);
        s->FUN_004c07a0(m_58);
        s->FUN_004c07a0(m_5c);
        s->FUN_004c0750(m_64);
        s->FUN_004c07a0(m_6c);
        s->FUN_004c0750(m_60);
        s->FUN_004c07a0(m_68);
        m_70.FUN_004c1700(s);
        m_80.FUN_004c1700(s);
        m_90.FUN_004c1700(s);
        m_a0.FUN_004c1700(s);
        hdr.FUN_004c04e0();
    }
    s->FUN_004c0630();
}

#if VERSION > 8
// FUNCTION v1522 0x004218e0
static bool FUN_v1522_004218e0(const CYString &s, IdNames *t, unsigned *out)
{
    if (0) ((BLKHeaderEx *)0)->AddRecord();          // FITTED: compiled a round late
    if (g_v1522_007e427c) {
        NameRec *r = g_v1522_007e427c->FUN_v1522_005c23f0(s);
        if (r) {
            *out = r->m_04;
            return true;
        }
        if (s.compareTo("default", CYString::ignoreCase) == 0) {
            *out = 0;
            return true;
        }
    }
    *out = t->FUN_v1522_00678ca0(s);
    return true;
}
#endif

// FUNCTION 0x00414860
void VehicleDesc::FUN_00414860(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e50(&m_0c);
    s->FUN_004c0e50(&m_10);
    s->FUN_004c0e50(&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e50(&m_30);
    s->FUN_004c0e50(&m_34);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_3c);
    s->FUN_004c0e50(&m_40);
    s->FUN_004c0e50(&m_44);
    s->FUN_004c0e50(&m_48);
    s->FUN_004c0e50(&m_4c);
    m_50 = 0;
    m_54 = 0;
    m_58 = 0;
    m_5c = 10000;
    m_64 = 0;
    m_6c = 0;
    m_70.FUN_004c17c0(s);
    m_80.FUN_004c17c0(s);
    m_90.FUN_004c17c0(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00414990
void VehicleDesc::FUN_00414990(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e50(&m_0c);
    s->FUN_004c0e50(&m_10);
    s->FUN_004c0e50(&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e50(&m_30);
    s->FUN_004c0e50(&m_34);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_3c);
    s->FUN_004c0e50(&m_40);
    s->FUN_004c0e50(&m_44);
    s->FUN_004c0e50(&m_48);
    s->FUN_004c0e50(&m_4c);
    m_50 = 0;
    m_54 = 0;
    m_58 = 0;
    m_5c = 10000;
    s->FUN_004c0e00(&m_64);
    m_6c = 0;
    m_70.FUN_004c17c0(s);
    m_80.FUN_004c17c0(s);
    m_90.FUN_004c17c0(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00414ac0
void VehicleDesc::FUN_00414ac0(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e50(&m_0c);
    s->FUN_004c0e50(&m_10);
    s->FUN_004c0e50(&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e50(&m_30);
    s->FUN_004c0e50(&m_34);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_3c);
    s->FUN_004c0e50(&m_40);
    s->FUN_004c0e50(&m_44);
    s->FUN_004c0e50(&m_48);
    s->FUN_004c0e50(&m_4c);
    s->FUN_004c0e50(&m_50);
    s->FUN_004c0e50(&m_54);
    s->FUN_004c0e50(&m_58);
    m_5c = 10000;
    s->FUN_004c0e00(&m_64);
    m_6c = 0;
    m_70.FUN_004c17c0(s);
    m_80.FUN_004c17c0(s);
    m_90.FUN_004c17c0(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00414c10
void VehicleDesc::FUN_00414c10(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e50(&m_0c);
    s->FUN_004c0e50(&m_10);
    s->FUN_004c0e50(&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e50(&m_30);
    s->FUN_004c0e50(&m_34);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_3c);
    s->FUN_004c0e50(&m_40);
    s->FUN_004c0e50(&m_44);
    s->FUN_004c0e50(&m_48);
    s->FUN_004c0e50(&m_4c);
    s->FUN_004c0e50(&m_50);
    s->FUN_004c0e50(&m_54);
    s->FUN_004c0e50(&m_58);
    m_5c = 10000;
    s->FUN_004c0e00(&m_64);
    s->FUN_004c0e50(&m_6c);
    m_70.FUN_004c17c0(s);
    m_80.FUN_004c17c0(s);
    m_90.FUN_004c17c0(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00414d60
void VehicleDesc::FUN_00414d60(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e50(&m_0c);
    s->FUN_004c0e50(&m_10);
    s->FUN_004c0e50(&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e50(&m_30);
    s->FUN_004c0e50(&m_34);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_3c);
    s->FUN_004c0e50(&m_40);
    s->FUN_004c0e50(&m_44);
    s->FUN_004c0e50(&m_48);
    s->FUN_004c0e50(&m_4c);
    s->FUN_004c0e50(&m_50);
    s->FUN_004c0e50(&m_54);
    s->FUN_004c0e50(&m_58);
    m_5c = 10000;
    s->FUN_004c0e00(&m_64);
    s->FUN_004c0e50(&m_6c);
    m_70.FUN_004c17c0(s);
    m_80.FUN_004c17c0(s);
    m_90.FUN_004c17c0(s);
    m_a0.FUN_004c17c0(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00414ec0
void VehicleDesc::FUN_00414ec0(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e50(&m_0c);
    s->FUN_004c0e50(&m_10);
    s->FUN_004c0e50(&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e50(&m_30);
    s->FUN_004c0e50(&m_34);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_3c);
    s->FUN_004c0e50(&m_40);
    s->FUN_004c0e50(&m_44);
    s->FUN_004c0e50(&m_48);
    s->FUN_004c0e50(&m_4c);
    s->FUN_004c0e50(&m_50);
    s->FUN_004c0e50(&m_54);
    s->FUN_004c0e50(&m_58);
    s->FUN_004c0e50(&m_5c);
    s->FUN_004c0e00(&m_64);
    s->FUN_004c0e50(&m_6c);
    m_70.FUN_004c17c0(s);
    m_80.FUN_004c17c0(s);
    m_90.FUN_004c17c0(s);
    m_a0.FUN_004c17c0(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00415020
void VehicleDesc::FUN_00415020(int r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = ((Class_Writer_00412790 *)r)->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e50(&m_0c);
    s->FUN_004c0e50(&m_10);
    s->FUN_004c0e50(&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e50(&m_30);
    s->FUN_004c0e50(&m_34);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_3c);
    s->FUN_004c0e50(&m_40);
    s->FUN_004c0e50(&m_44);
    s->FUN_004c0e50(&m_48);
    s->FUN_004c0e50(&m_4c);
    s->FUN_004c0e50(&m_50);
    s->FUN_004c0e50(&m_54);
    s->FUN_004c0e50(&m_58);
    s->FUN_004c0e50(&m_5c);
    s->FUN_004c0e00(&m_64);
    s->FUN_004c0e50(&m_6c);
    s->FUN_004c0e50(&r);
    m_60 = r;
    m_70.FUN_004c17c0(s);
    m_80.FUN_004c17c0(s);
    m_90.FUN_004c17c0(s);
    m_a0.FUN_004c17c0(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00415190
void VehicleDesc::FUN_00415190(int r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = ((Class_Writer_00412790 *)r)->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e50(&m_0c);
    s->FUN_004c0e50(&m_10);
    s->FUN_004c0e50(&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e50(&m_30);
    s->FUN_004c0e50(&m_34);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_3c);
    s->FUN_004c0e50(&m_40);
    s->FUN_004c0e50(&m_44);
    s->FUN_004c0e50(&m_48);
    s->FUN_004c0e50(&m_4c);
    s->FUN_004c0e50(&m_50);
    s->FUN_004c0e50(&m_54);
    s->FUN_004c0e50(&m_58);
    s->FUN_004c0e50(&m_5c);
    s->FUN_004c0e00(&m_64);
    s->FUN_004c0e50(&m_6c);
    s->FUN_004c0e50(&r);
    m_60 = r;
    s->FUN_004c0e50(&m_68);
    m_70.FUN_004c17c0(s);
    m_80.FUN_004c17c0(s);
    m_90.FUN_004c17c0(s);
    m_a0.FUN_004c17c0(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00415310
void VehicleDesc::FUN_00415310(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e50(&m_0c);
    s->FUN_004c0e50(&m_10);
    s->FUN_004c0e50(&m_14);
    s->FUN_004c0e50(&m_18);
    s->FUN_004c0e50(&m_1c);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    s->FUN_004c0e50(&m_28);
    s->FUN_004c0e50(&m_2c);
    s->FUN_004c0e50(&m_30);
    s->FUN_004c0e50(&m_34);
    s->FUN_004c0e50(&m_38);
    s->FUN_004c0e50(&m_3c);
    s->FUN_004c0e50(&m_40);
    s->FUN_004c0e50(&m_44);
    s->FUN_004c0e50(&m_48);
    s->FUN_004c0e50(&m_4c);
    s->FUN_004c0e50(&m_50);
    s->FUN_004c0e50(&m_54);
    s->FUN_004c0e50(&m_58);
    s->FUN_004c0e50(&m_5c);
    s->FUN_004c0e00(&m_64);
    s->FUN_004c0e50(&m_6c);
    s->FUN_004c0e00(&m_60);
    s->FUN_004c0e50(&m_68);
    m_70.FUN_004c17c0(s);
    m_80.FUN_004c17c0(s);
    m_90.FUN_004c17c0(s);
    m_a0.FUN_004c17c0(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00415480
void VehicleDesc::FUN_00415480(Class_Writer_00412790 *r, int x)
{
#if VERSION > 8
    Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    if (r->m_20 == 1) {
        FUN_00414860(r, x);
        return;
    }
    if (r->m_20 == 2) {
        FUN_00414990(r, x);
        return;
    }
    if (r->m_20 == 3) {
        FUN_00414ac0(r, x);
        return;
    }
    if (r->m_20 == 4) {
        FUN_00414c10(r, x);
        return;
    }
    if (r->m_20 == 5) {
        FUN_00414d60(r, x);
        return;
    }
    if (r->m_20 == 6) {
        FUN_00414ec0(r, x);
        return;
    }
    if (r->m_20 == 7) {
        FUN_00415020((int)r, x);
        return;
    }
    if (r->m_20 == 8) {
        FUN_00415190((int)r, x);
        return;
    }
    s->FUN_004c0d80();
}

#if VERSION > 8
// The descriptions in files of XML's form. New in 1.5.2.28-gog.
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
class IdPairsAt_v1522 : public std::map<unsigned long, unsigned long> {
public:
    const_iterator FUN_v1522_00678250(int n) const;       // the n-th from the start
};



#if VERSION > 8 && PROGRAM_OF_9 == 2
extern IdTable_v1522 g_v1522_007e4128, g_v1522_007df7f0;
extern NumberNames g_v1522_007df790, g_v1522_007df7b0, g_v1522_007df7d0;
extern unsigned g_v1522_007dfb98;
// FUNCTION v1522 0x004210d0
void FUN_v1522_004210d0()
{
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
// FUNCTION v1522 0x00422a90
static bool FUN_v1522_00422a90(const CyXml::Element *in, const char *tag, IdNames *t, IdMap_004c1700 *out)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) ((std::allocator<std::_Aux_cont> *)0)->allocate(0);      // FITTED: asks for it before the map does
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) (**(RWTValMap<unsigned long, long, IdLess_v1522>::iterator *)0).first;         // FITTED: compiled three rounds late
#endif
    bool any = false;
    int i = 0;
    const CyXml::Element *e = in->Child(tag, i);
    while (!e->IsNull()) {
        const CyXml::Attribute *a = e->Attr("Value");
        if (!a->IsNull()) {
            unsigned id;
#if VERSION > 8 && PROGRAM_OF_9 == 2
            if (FUN_v1522_004218e0(a->Value(), t, &id) && id) {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            FUN_v1522_004218e0(a->Value(), t, &id);
            if (id) {
#endif
                ((IdPairs *)out)->FUN_v1522_00678320(out->entries(), id);
                any = true;
            }
        }
        e = in->Child(tag, ++i);
    }
    return any;
}

// FUNCTION v1522 0x00422b60
int VehicleDesc::FUN_v1522_00422b60(const CyXml::Element *in, void *unused)
{
    if (!in->IsNull()) {
        IdNames *t = &FUN_v1522_005c6ba0()->m_20;
        const CyXml::Element *e = in->Child("Game", 0);
        if (!e->IsNull()) {
            int version = 0;
            FUN_v1522_005c6240(e, "version", &version);
            FUN_v1522_005c4cb0(e, "DialogID", t, (unsigned *)&m_04);
            FUN_v1522_005c4d60(e, "Cost", &m_08);
            FUN_v1522_005c4d60(e, "Experience", &m_0c);
            FUN_v1522_005c4d60(e, "MaxHP", &m_10);
            FUN_v1522_005c4d60(e, "SightRange", &m_14);
            FUN_v1522_005c4d60(e, "Speed", &m_18);
            FUN_v1522_005c4ee0(e, "AttackRange", &m_1c, &m_20);
            FUN_v1522_005c4d60(e, "Vitality", &m_24);
            FUN_v1522_005c4d60(e, "Charisma", &m_28);
            FUN_v1522_005c4d60(e, "Artifice", &m_2c);
            FUN_v1522_005c4d60(e, "WillPower", &m_30);
            FUN_v1522_005c4d60(e, "Intelligence", &m_34);
            FUN_v1522_005c4d60(e, "Strength", &m_38);
            FUN_v1522_005c4d60(e, "MagicResistance", &m_3c);
            FUN_v1522_005c4d60(e, "Attack", &m_40);
            FUN_v1522_005c4d60(e, "RangedAttack", &m_44);
            FUN_v1522_005c4d60(e, "Parry", &m_48);
            FUN_v1522_005c4d60(e, "Dodge", &m_4c);
            FUN_v1522_005c4d60(e, "WeaponBasicDamage", &m_50);
            FUN_v1522_005c4d60(e, "ArmorBasicDamage", &m_54);
            FUN_v1522_005c4d60(e, "Gold", &m_58);
            FUN_v1522_005c4d60(e, "RecruitDelay", &m_5c);
            FUN_v1522_005c4d60(e, "PrimaryStat", &m_68);
            FUN_v1522_005c4cb0(e, "NameGenType", t, (unsigned *)&m_64);
            FUN_v1522_005c5ae0(e, "Flags", &g_v1522_007df7d0, &m_6c);
            FUN_v1522_005c4cb0(e, "HelpID", t, (unsigned *)&m_60);
            const CyXml::Element *part = e->Child("Inventory", 0);
            if (!part->IsNull())
                FUN_v1522_005c6480(part, "Item", t, (IdPairs *)&m_70);
            unsigned n = 0;
            if (FUN_v1522_005c5ae0(e, "AllowedWeapon", &g_v1522_007df790, &n))
                ((IdPairs *)&m_80)->FUN_v1522_00678320(m_80.entries(), n);
            n = 0;
            if (FUN_v1522_005c5ae0(e, "AllowedArmor", &g_v1522_007df7b0, &n))
                ((IdPairs *)&m_90)->FUN_v1522_00678320(m_90.entries(), n);
            part = e->Child("AllowedSpells", 0);
            if (!part->IsNull())
                FUN_v1522_00422a90(part, "Spell", t, &m_a0);
            part = e->Child("Attributes", 0);
            if (!part->IsNull())
                FUN_v1522_005c6480(part, "Attribute", (IdNames *)&g_v1522_007df7f0, (IdPairs *)&m_v1522_f0);
        }
    }
    return 0;
}

#if BUILD_OF_9 == 1
// (the first copies of two inline functions of others' classes, src/game/ui/MenuFreestyle.cpp and src/game/ui/MenuLoading.cpp; who uses them here: NOT KNOWN; asked for by the function below, through a step without a copy. FITTED)
class Class_00499370;
class Quests_v1522_00441bd0 {
public:
    Class_00499370 &Setup();
};
struct GameState_v1522 {
    void Set68(int v);
    char m_00[0x70];
    int m_68;
};
inline Class_00499370 &Quests_v1522_00441bd0::Setup()
{
    if (0) ((IdTable_v1522 *)0)->IdTable_v1522::~IdTable_v1522();       // FITTED: among the last
    return *(Class_00499370 *)((char *)this + 0x2b8);
}
inline void GameState_v1522::Set68(int v)
{
    if (0) ((IdTable_v1522 *)0)->IdTable_v1522::~IdTable_v1522();       // FITTED: among the last
    m_68 = v;
}

template <class T> struct Uses_v1524 {
    __declspec(dllimport) __forceinline static void f(T *)
    {
        struct L {
            __declspec(dllimport) static void g(const T *t)
            {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                &((Quests_v1522_00441bd0 *)0)->Setup();
                ((GameState_v1522 *)0)->Set68(0);
#endif
            }
        };
        if (0) L::g(0);
    }
};
#endif
// FUNCTION v1522 0x00422e90
int VehicleDesc::FUN_v1522_00422e90(CyXml::Element *in, const void *unused) const
{
#if BUILD_OF_9 == 1
    Uses_v1524<VehicleDesc>::f(0);
#endif
    if (0) (**(RWTValMap<unsigned long, long, IdLess_v1522>::iterator *)0).first;         // FITTED: no code; compiled a round later
    IdNames *t = &FUN_v1522_005c6ba0()->m_20;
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
        FUN_v1522_005c7610(e, "Experience", m_0c, 0);
    }
    if (m_10) {
        FUN_v1522_005c7610(e, "MaxHP", m_10, 0);
    }
    if (m_14) {
        FUN_v1522_005c7610(e, "SightRange", m_14, 0);
    }
    if (m_18) {
        FUN_v1522_005c7610(e, "Speed", m_18, 0);
    }
    FUN_v1522_005c7c50(e, "AttackRange", m_1c, m_20);
    if (m_24) {
        FUN_v1522_005c7610(e, "Vitality", m_24, 0);
    }
    if (m_28) {
        FUN_v1522_005c7610(e, "Charisma", m_28, 0);
    }
    if (m_2c) {
        FUN_v1522_005c7610(e, "Artifice", m_2c, 0);
    }
    if (m_30) {
        FUN_v1522_005c7610(e, "WillPower", m_30, 0);
    }
    if (m_34) {
        FUN_v1522_005c7610(e, "Intelligence", m_34, 0);
    }
    if (m_38) {
        FUN_v1522_005c7610(e, "Strength", m_38, 0);
    }
    if (m_3c) {
        FUN_v1522_005c7610(e, "MagicResistance", m_3c, 0);
    }
    if (m_40) {
        FUN_v1522_005c7610(e, "Attack", m_40, 0);
    }
    if (m_44) {
        FUN_v1522_005c7610(e, "RangedAttack", m_44, 0);
    }
    if (m_48) {
        FUN_v1522_005c7610(e, "Parry", m_48, 0);
    }
    if (m_4c) {
        FUN_v1522_005c7610(e, "Dodge", m_4c, 0);
    }
    if (m_50) {
        FUN_v1522_005c7610(e, "WeaponBasicDamage", m_50, 0);
    }
    if (m_54) {
        FUN_v1522_005c7610(e, "ArmorBasicDamage", m_54, 0);
    }
    if (m_58) {
        FUN_v1522_005c7610(e, "Gold", m_58, 0);
    }
    if (m_5c) {
        FUN_v1522_005c7610(e, "RecruitDelay", m_5c, 0);
    }
    if (m_68) {
        FUN_v1522_005c7610(e, "PrimaryStat", m_68, 0);
    }
    if (m_64) {
        FUN_v1522_005c73b0(e, "NameGenType", t, m_64);
    }
    if (m_6c) {
        FUN_v1522_005c80b0(e, "Flags", &g_v1522_007df7d0, m_6c);
    }
    if (m_60) {
        FUN_v1522_005c73b0(e, "HelpID", t, m_60);
    }
    if ((int)m_70.entries() > 0) {
        CyXml::Element *part;
        FUN_v1522_005c6c50(e, "Inventory", &part);
        FUN_v1522_005c8480(part, "Item", t, (const std::map<unsigned long, unsigned long> *)&m_70);
    }
    if ((int)m_80.entries() > 0)
        FUN_v1522_005c7470(e, "AllowedWeapon", &g_v1522_007df790, (*(const RWTValMap<unsigned long, long, IdLess_v1522>::const_iterator &)((IdPairsAt_v1522 *)&m_80)->FUN_v1522_00678250(0)).second);
    if ((int)m_90.entries() > 0)
        FUN_v1522_005c7470(e, "AllowedArmor", &g_v1522_007df7b0, (*(const RWTValMap<unsigned long, long, IdLess_v1522>::const_iterator &)((IdPairsAt_v1522 *)&m_90)->FUN_v1522_00678250(0)).second);
    if ((int)m_a0.entries() > 0) {
        CyXml::Element *part;
        FUN_v1522_005c6c50(e, "AllowedSpells", &part);
        FUN_v1522_005c8900(part, "Spell", t, g_v1522_007e427c, (const std::map<unsigned long, unsigned long> *)&m_a0);
    }
    if ((int)m_v1522_f0.entries() > 0) {
        CyXml::Element *part;
        FUN_v1522_005c6c50(e, "Attributes", &part);
        FUN_v1522_005c8480(part, "Attribute", (IdNames *)&g_v1522_007df7f0, (const std::map<unsigned long, unsigned long> *)&m_v1522_f0);
    }
    return 0;
}
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// (the first copies of two inline functions of others' classes, src/game/ui/MenuFreestyle.cpp and src/game/ui/MenuLoading.cpp; who uses them here: NOT KNOWN)
class Class_00499370;
class Quests_v1522_00441bd0 {
public:
    Class_00499370 &Setup();
};
struct GameState_v1522 {
    void Set68(int v);
    char m_00[0x68];
    int m_68;
};
inline Class_00499370 &Quests_v1522_00441bd0::Setup()
{
    if (0) ((IdTable_v1522 *)0)->IdTable_v1522::~IdTable_v1522();       // FITTED: among the last
    return *(Class_00499370 *)((char *)this + 0x2b8);
}
inline void GameState_v1522::Set68(int v)
{
    if (0) ((IdTable_v1522 *)0)->IdTable_v1522::~IdTable_v1522();       // FITTED: among the last
    m_68 = v;
}

// (a member of the game's, as GSMessageManager.cpp has it)
struct Class_v1522_004241c0 {
    bool FUN_v1522_004241c0();
    char pad00[0x55];
    bool m_55;
};
// FUNCTION v1522 0x004241c0
bool Class_v1522_004241c0::FUN_v1522_004241c0()
{
    if (0) ((IdTable_v1522 *)0)->IdTable_v1522::~IdTable_v1522();       // FITTED: among the last
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) { &((Quests_v1522_00441bd0 *)0)->Setup(); ((GameState_v1522 *)0)->Set68(0); }     // FITTED: a use without code
#endif
    return m_55;
}
#endif
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d7d7c _kRadiansPerDegree
// AT v902 0x0044aa90 ??8const_iterator@?$_Tree@V?$_Tmap_traits@VCYString@@IVstring_less_ci@@V?$allocator@U?$pair@$$CBVCYString@@I@std@@@std@@$0A@@std@@@std@@QBE_NABV012@@Z
// AT v902 0x006150c8 __bad_alloc_Message
