// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /GR /YX
// (1.5.2.28: in front of all: <game/units/places_v1522.h>)      LIKELY: the places of its two operators
// Object obj021 of the link (config/1.0.0.4/sources.tsv): buildings.
// AT 0x0042be00 ?V122@GSUnit@@UAEDHH@Z
// AT 0x0042b670 ??0GSUnit@@QAE@HH@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x00617220 ??_7Message@@6B@
// AT 0x005c7510 ??0GplException@@QAA@PBDZZ
// AT 0x005c75f0 ??0GplException@@QAA@HABVRWCString@@PBDZZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@
// AT 0x005c7810 ??1GplException@@QAE@XZ
// AT 0x004c89c0 _FUN_004c89c0
// AT 0x005cf0e0 ??0GplCoord@@QAE@HH@Z
// AT 0x005c48c0 ??0GplAgentRef@@QAE@XZ
// AT 0x005c48e0 ??0GplAgentRef@@QAE@H@Z
// AT 0x005e88d0 __ftol
// AT 0x005c7e30 ??0GplString@@QAE@PBD@Z
// AT 0x005c7a30 ??0Call_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Call_005c7a30@@QAE@XZ
// AT 0x005c3a70 ??4GplType@@QAEAAV0@ABV0@@Z
// AT 0x006548ec ?_Nil@?$_Tree@HU?$pair@$$CBHPAVGplType@@@std@@U_Kfn@?$multimap@HPAVGplType@@U?$less@H@std@@V?$allocator@PAVGplType@@@3@@2@U?$less@H@2@V?$allocator@PAVGplType@@@2@@std@@1PAU_Node@12@A
// AT 0x006548e8 ?_Nilrefs@?$_Tree@HU?$pair@$$CBHPAVGplType@@@std@@U_Kfn@?$multimap@HPAVGplType@@U?$less@H@std@@V?$allocator@PAVGplType@@@3@@2@U?$less@H@2@V?$allocator@PAVGplType@@@2@@std@@1IA
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532cda ??H@YA?AVRWCString@@ABV0@0@Z
// AT 0x00532ce0 ??H@YA?AVRWCString@@ABV0@PBD@Z
// AT 0x005e87cd _sprintf
// AT 0x004c1a40 ??0IdMap_004c1700@@QAE@ABV0@@Z
// AT 0x005a0810 ??0Class_005a07f0@@QAE@ABV0@@Z
// AT 0x005a0850 ??1Class_005a07f0@@QAE@XZ
// AT 0x005e8b95 _free
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x0042b670 ??0GplUnit_005c56d0@@QAE@HH@Z
// AT 0x0042b720 ??1GplUnit_005c56d0@@UAE@XZ
// AT 0x0061497c ??_7BuildingRec@@6B@
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x0042b110 ?V51@GSUnit@@UAE_NPAURect_004250b0@@@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x0055d440 ??0GEUnitList@@QAE@HHH@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x0054d8d0 ?FUN_0054d8d0@Handle_0054d8a0@@QAEPAUHolder_0054d8d0@@H@Z
// AT 0x004c1980 ?FUN_004c1980@Table_004c1980@@QAE_NIPAH@Z
// AT 0x0055d440 ??0Class_0055d440@@QAE@HHH@Z
// AT 0x00614b84 ??_7BuildingList@@6B@
// AT 0x00539010 ?FUN_00539010@Class_00539060_obj@@QAE?AV?$_Ptrit@PAVClass_00538970@@HPAPAV1@AAPAV1@PAPAV1@AAPAV1@@std@@HPAV?$_Ptrit@@@Z
// AT 0x0055dbe0 ?FUN_0055dbe0@GE_Level@@QAEEPAVGEUnitList@@@Z
// AT 0x00541860 ?FUN_00541860@Class_00426090@@QAEHHH@Z
// AT 0x005553c0 ?FUN_005553c0@Class_00426570@@QAEXUPair_00426570@@USize_00426570@@@Z
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/version.h"
#include <stddef.h>
#include "common/angle.h"
#include <vector>
#include <list>
#include <map>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include "rw/tpdlist.h"
#include "rw/tvordvec.h"
#include "rw/tvdlist.h"
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "rw/tvmmap.h"
#include "cglib/CYString.h"
#include "common/desctable.h"
#pragma hdrstop
// <fstream.h> and <tchar.h> behind the precompiled part are FITTED: they hold as much inline code as the original's headers
// So are the six of 1.0.0.26, found by trying.
#if VERSION >= V1_0_0_26
#include <iomanip.h>
#include "rw/re.h"
#include <strstrea.h>
#include "common/array2d.h"
#include "common/filelist.h"
#if VERSION == V1_0_0_26
#include <fstream>
#else
#include "game/units/BuildingRec_headers.h"
#endif
#else
#include <fstream.h>
#include <tchar.h>
#endif

#if VERSION > 8
#include "game/units/BuildingRec_v1522.h"
#include <stddef.h>      // (the precompiled part ends behind this line)
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// The level's height map: a tile is 32 units wide.
class Terrain_00425710 {
public:
    // FUNCTION v1522 0x0043ac00
    Cell_00425710 *CellAt_v1522(const Cell_00421440 &p) const { return m_4c + (m_38 * p.m_04 + p.m_00); }
    // FUNCTION v1522 0x0043ac20
    void Clip(Rect_004250b0 &r)
    {
        if (r.l < 0)
            r.l = 0;
        if (r.r > m_38 - 1)
            r.r = m_38 - 1;
        if (r.t < 0)
            r.t = 0;
        if (r.b > m_3c - 1)
            r.b = m_3c - 1;
    }
    // FUNCTION v1522 0x0043ac60
    int ToTile(const int &n) const { return n / 32; }
    // FUNCTION v1522 0x0043ac80
    int ToUnits(const int &n) const { return n * 32; }
    // FUNCTION v1522 0x0043ac90
    Rect_004de820 ToUnits(const Rect_004de820 &r) const
    {
        Rect_004de820 o;
        o.l = r.l * 32;
        o.t = r.t * 32;
        o.r = r.r * 32;
        o.b = r.b * 32;
        return o;
    }
    // FUNCTION v1522 0x0043acc0
    Cell_00421440 ToTile(const Point2 &p) const { return Cell_00421440(p.m_00 / 32, p.m_04 / 32); }
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(int *a, Rect_004250b0 *r);
    virtual void V5();
    virtual void V6(int x, int y, Rect_004250b0 *r, int a);
    virtual void V7(); virtual void V8(); virtual void V9();
    virtual Fix V10(Rect_004250b0 *r, Fix v);
    void FUN_00425710(Cell_00421440 *p, Fix v);
    void FUN_00552ca0(int x, int y);
    Fix At(int x, int y) { return m_4c[y * m_38 + x].m_00; }
    Fix At_v1522(const Cell_00421440 &p) const;
    char m_04[0x3c];
    int m_38;
    int m_3c;
    char m_40[0xc];
    Cell_00425710 *m_4c;
};
// A row of numbers (whose it is: NOT KNOWN).
struct Numbers_v1522 {
    // FUNCTION v1522 0x0043acf0
    int At(int i) const { return m_00[i]; }
    int m_00[1];
};
// The level's unit grid: a cell is 16 units wide.
class Grid_0055b370 {
public:
    // FUNCTION v1522 0x0043ad00
    void Clip(Rect_004250b0 &r)
    {
        if (r.l < 0)
            r.l = 0;
        if (r.r >= m_48)
            r.r = m_48;
        if (r.t < 0)
            r.t = 0;
        if (r.b >= m_4c)
            r.b = m_4c;
    }
    // FUNCTION v1522 0x0043ad40
    int ToUnits(int n) const { return n * 16; }
    // FUNCTION v1522 0x0043ad50
    Rect_004de820 ToCells(const Rect_004de820 &r) const
    {
        Rect_004de820 o;
        o.l = r.l / 16;
        o.t = r.t / 16;
        o.r = r.r / 16;
        o.b = r.b / 16;
        return o;
    }
    bool FUN_00421440(const Cell_00421440 &p) { return p.m_00 >= 0 && p.m_04 >= 0 && p.m_00 < m_48 && p.m_04 < m_4c; }
    void FUN_0055b370(int x, int y, GenUnit *u, Rect_004250b0 *r);
    GenUnit **FUN_0055ab70(int x, int y);
    void FUN_0055b3c0(Point2 pt, GenUnit *u, struct Rect_004262a0 *out);
    void FUN_0055c550(Rect_004250b0 *r, RWTValOrderedVector<GenUnit *> *out);
    char m_00[0x50];
    int m_48;
    int m_4c;
};
#endif
#else
struct Pair_423930 {
    int X() const { return m_00; }
    int Y() const { return m_04; }
    Pair_423930() {}
    Pair_423930(int a, int b);
    Pair_423930(const Pair_423930 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};
typedef Pair_423930 Pair2;
struct Point2 {
    Point2() {}
    Point2(int x, int y) : m_00(x), m_04(y) {}
    Point2 &operator=(const Point2 &o) { m_00 = o.m_00; m_04 = o.m_04; return *this; }
    void SetX(int x) { m_00 = x; }
    void SetY(int y) { m_04 = y; }
    Point2(const Point2 &o);
    int m_00;
    int m_04;
};
// Written out of line right after FUN_0041dda0, the first function that copies one (0x41e5e0).
inline Point2::Point2(const Point2 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
}
// The game object an agent stands for (the object's own virtual table).
struct Item_0054d8d0;
struct Holder_0054d8d0;
struct Entry_0054d8a0 {
    int m_00;
    int m_04;
    Holder_0054d8d0 **m_08;
};
class GSUnit;
class GenUnit;
class Class_0053b360;
class Handle_0054d8a0 {
public:
    Holder_0054d8d0 **FUN_0054d8a0(int key);
    Holder_0054d8d0 *FUN_0054d8d0(int key);
    void FUN_0054db30(GenUnit *u, int key);
    void FUN_0054d960(GenUnit *a, GenUnit *b, int c);
    Entry_0054d8a0 *m_00;
};
struct Vec3_00548bc0 {
    int m_00;
    int m_04;
    int m_08;
};
// A map cell.
struct Cell_00421440 {
    Cell_00421440(int x, int y) : m_00(x), m_04(y) {}
    Cell_00421440(const Cell_00421440 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};
struct IntY_005515f0 {
    IntY_005515f0(const IntY_005515f0 &o) : m_00(o.m_00) {}
    int m_00;
};
class MapInfo_00548bc0 {
public:
    Pair2 *FUN_00421600(Pair2 *out, Vec3_00548bc0 *in);
    char FUN_00552ec0(Pair2 *out, Pair2 *in, int owner, int a, int b);
    bool FUN_00421440(Cell_00421440 p);
    // The tile a place lies in, and whether it is inside the height map (the original's inline 0x435900).
    bool OnMap(Vec3_00548bc0 *v, Pair2 *c)
    {
        FUN_00421600(c, v);
        if (c->m_00 < 0 || c->m_00 >= m_38 - 1 || c->m_04 < 0 || c->m_04 >= m_3c - 1)
            return false;
        return true;
    }
    int *FUN_005515f0(int *out, struct Int_00421620 x, IntY_005515f0 y);
    void FUN_00552020(Pair2 *p, int owner, int r);
    char m_00[0x38];
    int m_38;
    int m_3c;
    char m_40[8];
    int m_48;
    int m_4c;
};
#if VERSION != V1_0_0_26
extern "C" int __stdcall FUN_004c8a99(int a, int b);
#endif
struct Fix {
    Fix() {}
    Fix(const Fix &o) { v = o.v; }
    Fix &operator+=(const Fix &o) { v += o.v; return *this; }
    Fix *FUN_00421630(Fix *out, const Fix *rhs);
#if VERSION != V1_0_0_26
    explicit Fix(int n) { v = n << 16; }
    Fix operator/(const Fix &o) const { Fix r; r.v = FUN_004c8a99(v, o.v); return r; }
#endif
    int v;
};
struct Rect_004250b0 {
    Rect_004250b0() {}
    Rect_004250b0(int a, int b_, int c, int d) : l(a), t(b_), r(c), b(d) {}
    Rect_004250b0 operator*(int k) const
    {
        int x0 = l * k;
        int y0 = t * k;
        int x1 = r * k;
        int y1 = b * k;
        return Rect_004250b0(x0, y0, x1, y1);
    }
    Rect_004250b0 operator/(int k) const
    {
        Rect_004250b0 o;
        o.l = l / k;
        o.t = t / k;
        o.r = r / k;
        o.b = b / k;
        return o;
    }
    bool IsEmpty() const
    {
        if (l >= r || t >= b)
            return true;
        return false;
    }
    int l;
    int t;
    int r;
    int b;
};
// The cells a building covers: size, bytes a row, the offset of the corner and the bits.
struct Footprint_004250b0 {
    int W() const { return m_00; }
    int H() const { return m_04; }
    int X() const { return m_0c; }
    int Y() const { return m_10; }
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned char *m_14;
    bool Has(int x, int y) const
    {
        unsigned char *p = m_14 + (y * m_08 + x / 8);
        return (*p & (1 << (x % 8))) != 0;
    }
};
// The streams saved games go through, and the chunk header.
class Stream_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c06d0(const char *s);
};
class Stream_004c0d80 {
public:
    int FUN_004c0d80();
    char *FUN_004c0f50();
};
struct Writer_00424e90 {
    char m_00[0x18];
    Stream_004c0630 *m_18;
    char m_1c[8];
    int m_24;
};
struct Reader_00424f10 {
    char m_00[0x1c];
    Stream_004c0d80 *m_1c;
    int m_20;
};
class BLKHeader {
public:
    BLKHeader(unsigned tag, Stream_004c0630 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Stream_004c0630 *m_18;
    int m_1c;
};
class BLKHeaderEx : public BLKHeader {
public:
    BLKHeaderEx(unsigned tag, Stream_004c0630 *s, int version) : BLKHeader(tag, s)
    {
        m_20 = version;
        m_24 = 0;
        m_0c = 0x10;
    }
    int FUN_004c03f0();
    void FUN_004c04e0();
    int m_20;
    int m_24;
};
class Sub_006fa87c;
#if VERSION >= V1_0_0_26
// Whether a name has not been given yet.
inline bool IsBlank(const CYString &s)
{
    return s.length() == 0 || s.data() == 0;
}
#endif
#define IdLess_v1522 std::less<unsigned long>
class IdMap_004c1700 : public RWTValMap<unsigned long, unsigned long, IdLess_v1522> {
public:
    IdMap_004c1700() {}
    IdMap_004c1700(const IdMap_004c1700 &o);
    void Set(int code, int value) { FUN_004c10d0(code, value); }
    const_iterator Seek(unsigned long code) const { return std().find(code); }
    const_iterator End() const { const_iterator i = end(); return i; }
    iterator Find(unsigned long code) { return std().find(code); }
    int Get(unsigned long code) { iterator i = Find(code); return i != std().end() ? (*i).second : 0; }
    int ValueNow(unsigned long code) { const_iterator i = Find(code); if (Valid(i)) return (*i).second; return 0; }
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    const_iterator Last() const { return end(); }
    bool Missing(unsigned long code) const { return Seek(code) == Last(); }
#else
    bool Missing(unsigned long code) const { return Seek(code) == End(); }
#endif
    bool Valid(const const_iterator &i) const { return i != end(); }
    int Value(unsigned long code) const { const_iterator i = Seek(code); if (Valid(i)) return (*i).second; return 0; }
    void FUN_004c10d0(int code, int value);
    char FUN_004c1980(int code, int *out);
};
class Listener_00424fc0 {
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
    
#if VERSION < V1_0_0_26
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
#endif
    virtual void V30(int a, int b);
};
class GenUnit {
public:
    virtual ~GenUnit();
#if VERSION >= V1_0_0_26
    struct Point2 FUN_0054c6d0();
#endif
    virtual void V1();
    virtual void V2();
    virtual bool V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual int V7();
    virtual void V8(int a);
    virtual int V9();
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
    virtual void V21(unsigned *p);
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual char V30();
    virtual char V31(int a);
    virtual char V32();
    virtual char V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int FUN_00558130();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42(int a, int code);
    virtual void V43(int a, int b);
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual Footprint_004250b0 *FUN_00429020(int a);
    virtual void V48();
    virtual void V49();
    virtual void V50(int a);
    virtual bool V51(Rect_004250b0 *r);
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56(struct Point2 *out);
    virtual void V57(struct Point2 *out);
    virtual void V58(int a, GenUnit *b, int c);
    virtual void V59(int a, int b);
    virtual void V60(int a, int b, GenUnit *c, Pair_423930 p, int d);
    virtual void Vf4();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67(int a, int b);
    virtual void V68(int a, Pair_423930 p, int b, int c);
    virtual void V69(int a, GenUnit *u, int b, int c, int d);
    virtual void V70();
    virtual void V71();
    virtual void V72A(unsigned long id, int v);
    virtual void V73();
    virtual void V74(int a, int b, int c, int d, int e, int f);
    virtual void V75(int a, int b, int c, int d, int e, int f, int g);
    virtual void FUN_005564e0(int a);
    virtual char V77(int a);
    virtual void FUN_00556650();
    virtual void V79();
    virtual void V80(int a, GenUnit *t, Pair_423930 p);
    virtual void V81();
    virtual void V82(class GameDescData *r, struct Point3 *out);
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
    virtual void V96(int a, int b);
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
    virtual void FUN_00553fb0();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
    virtual GSUnit *V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
    void FUN_00541bd0(GenUnit *o);
    Pair2 *FUN_0054bf40(Pair2 *out);
    Pair2 FUN_0054bf40();
    struct Point2 FUN_0054bf40() const;
    void FUN_0054c060(Pair2 *p);
    Vec3_00548bc0 FUN_0054bd50();
    int FUN_0054c4e0(int *a, GenUnit *b, int *c);
    GSUnit *FUN_00541eb0();
    int FUN_00541860(int a, int b);
    IdMap_004c1700 m_04;
    IdMap_004c1700 &Table() { return m_04; }
    int GetValue(unsigned long code) const { return m_04.Value(code); }
    int Owner() const { return m_70; }
    int LairId() const { return m_60; }
    bool Flag4() const { return (m_64 >> 4 & 1) != 0; }
    int PosX() { return FUN_0054bf40().m_00; }
    void SetProp(int code, int v) { m_04.FUN_004c10d0(code, v); }
    bool FindProp(unsigned long code, unsigned long &v) const { if (m_04.findValue(code, v)) return true; v = 0; return false; }
    int GetProp(unsigned long code) const { unsigned long v; if (!m_04.findValue(code, v)) v = 0; return v; }
    int PropOrZero(unsigned long code) const { unsigned long v; FindProp(code, v); return v; }
    char m_pad_14[4];
    Listener_00424fc0 *m_18;
    char m_pad_1c[0x38];
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    unsigned m_64;
    int m_68;
    unsigned m_6c;
    int m_70;
    int m_74;
    char m_pad_78[8];
    Class_0053b360 *m_80;
    class Sub_006fa87c *m_84;
    char m_pad_88[0xc];
    Handle_0054d8a0 m_94;
    char m_pad_98[0x28];
};
class IsoGenUnit : public GenUnit {
public:
    virtual ~IsoGenUnit();
    virtual void V45();
    virtual void V48();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V81();
    virtual void V82(class GameDescData *r, struct Point3 *out);
};
class GSUnit : public IsoGenUnit {
public:
    GSUnit(int a, int b);
    virtual ~GSUnit();
    virtual void V2();
    virtual int V9();
    virtual void V10();
    virtual void V12();
    virtual void V27();
    virtual char V31(int a);
    virtual char V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V41();
    virtual Footprint_004250b0 *FUN_00429020(int a);
    virtual bool V51(Rect_004250b0 *r);
    virtual void V63();
    virtual void V66();
    virtual void V72A(unsigned long id, int v);
    virtual void V73();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V117();
    virtual void V118();
#if VERSION >= V1_0_0_26
    virtual void v26_77_0();
    virtual void v26_77_1(int turn, int every, int slow);
#endif
    virtual void V119();
#if VERSION >= V1_0_0_26
    virtual void V120(const CYString &s);
#else
    virtual void V120(CYString s);
#endif
    virtual void V121();
    virtual char V122(int a, int b);
    virtual void V1ec();
    virtual void V124();
#if VERSION >= V1_0_0_26
    virtual struct Rec80_0053b360 *V125();
#else
    virtual void V125();
#endif
    virtual void V126();
    virtual void V127();
    virtual void V128();
    void FUN_0042b270(int a, int code);
    GSUnit *FUN_0042cd70();
    void FUN_0042cb20(int a, int b);
    void FUN_0042ccc0(int a, bool b);
    void FUN_0042cc70();
    char FUN_0042cca0();
    GSUnit *FUN_0042cdb0();
    int m_c0;
    char m_pad_c4[0x10];
    unsigned m_d4;
    CYString m_d8;
    char m_pad_dc[VERSION > 8 ? 0x6c : 0x64];
};
// The record of a building (the name is another object file's).
class BuildingRec : public GSUnit {
public:
    BuildingRec(int a = 0);
    virtual bool V3();
    virtual void V11();
    virtual void V42(int a, int code);
    virtual void V43(int a, int b);
    virtual void V50(int a);
    virtual bool V51(Rect_004250b0 *r);
    virtual GSUnit *V113();
#if VERSION >= V1_0_0_26
    virtual void v26_77_1(int turn, int every, int slow);
#endif
    virtual char V122(int a, int b);
    virtual char V30();
    int FUN_00424e90(Writer_00424e90 *w);
    int FUN_00424f10(Reader_00424f10 *r);
    int FUN_00424f90(Reader_00424f10 *r);
    void FUN_004258e0();
    CYString FUN_00425f20();
    GenUnit *FUN_00425fb0();
    int FUN_00426090(unsigned id);
    int FUN_00426140(unsigned id);
    int FUN_004261a0();
    int FUN_004261c0();
#if VERSION >= V1_0_0_26
    bool FUN_v26_00427010();
    char v26_end[8];
#endif
};
struct Item_0054d8d0 {
    GenUnit *m_00;
    int m_04;
};
typedef char (__cdecl *UnitFn)(GenUnit *u, unsigned id, int flag);

struct Holder_0054d8d0 {
    void FUN_0054ce40(UnitFn fn, unsigned id, int flag);      // calls FN for each unit
    char m_00[0xc];
    Item_0054d8d0 *m_0c;
    Item_0054d8d0 *m_10;
};
class List_0054eb20 {
public:
    void FUN_0054eb20(GenUnit *u);
};
struct Desc_0053b360 {
    bool Flag(int n) const { return (m_3c >> n) & 1; }
    Rect_004250b0 *Bounds()
    {
        if (!Flag(2))
            FUN_0055d050();
        return &m_04;
    }
    void FUN_0055d050();
    int m_00;
    Rect_004250b0 m_04;
    char m_14[0x28];
    unsigned m_3c;
    char m_40[0x34];
    List_0054eb20 m_74;
};
struct Rec80_0053b360 {
    char m_00[4];
    int m_04;
    char m_08[4];
    int m_0c;
    int m_10;
    char m_14[4];
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    char m_30[4];
    int m_34;
    int m_38;
    char m_3c[0x28];
    int Names() const { return m_34; }
    int Start() const { return m_2c; }
    int Flags() const { return m_38; }
    int First() const { return m_0c; }
    int m_64;
};
class Class_0053b360 {
public:
    char m_00[4];
    int m_04;
    char m_08[4];
    const char *m_0c;
    char m_10[4];
    Desc_0053b360 *m_14;
    Rec80_0053b360 *m_18;
    int Id() const { return m_04; }
    Rec80_0053b360 *Data() const { return m_18; }
    void FUN_0053b360(char *buf);
};
struct View_006fa87c {
    char m_00[0x30];
    void *m_30;
    int m_34;
};
class Class_004ac160 {
public:
    void FUN_004ac150();
    int FUN_004ac160(int a);
    void Count(int type)
    {
        int k = FUN_004ac160(type);
        int n;
        if (!m_150.FUN_004c1980(k, &n))
            n = 0;
        m_150.FUN_004c10d0(k, n + 1);
    }
    int Made(unsigned key) { int k = FUN_004ac160(key); int v; return m_140.FUN_004c1980(k, &v) ? v : 0; }
    int Bought(unsigned key) { int k = FUN_004ac160(key); int v; return m_150.FUN_004c1980(k, &v) ? v : 0; }
#if VERSION >= V1_0_0_26
    char m_00[0x58];
#else
    char m_00[0x140];
#endif
    IdMap_004c1700 m_140;
    IdMap_004c1700 m_150;
};
class Class_004295a0 {
public:
    int FUN_0042dba0();
};
class Graves_00480900 {
public:
    int FUN_00481ba0(int x);
};
class Player_006fa87c {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
#if VERSION >= V1_0_0_26
    virtual void v26_05();
#endif
    virtual void V5(int a, int b);
    virtual void V6(int a, int b);
    virtual int V7(int a);
    class Class_004295a0 *FUN_004295a0();
    int FUN_004295b0();
    char m_04[0xd0];
#if EXPANSION
    char v107_30[0x14];
#endif
#if VERSION >= V1_0_0_26
    char v26_d4[VERSION > 8 ? 0x40 : 8];
#endif
#if VERSION >= V1_1_0_7
    Class_004ac160 &Goods() { return m_d4; }
#endif
    Class_004ac160 m_d4;
};
class Iter_00540cc0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11();
    virtual void V12(int (*cb)(GenUnit *u), int a, int b);
};
class Class_00538cf0 {
public:
    int FUN_00538cf0(int id);
};
class Class_00539060 {
public:
    typedef std::list<class Class_00538970 *>::iterator Iter;
    Iter FUN_00539010(int id, Iter *start);
    Class_00538cf0 *FUN_00539060(int a, int b);
};
class Class_004b0450 {
public:
    int FUN_004b0450(int a);
    void FUN_004b0480(int a, int b);
    int FUN_004b04c0();
};
class Quest_004b7a90 {
public:
    GSUnit *FUN_004b7840(unsigned id, int a);
    CYString FUN_004b7a90(unsigned id);
    void FUN_004b7480(unsigned id, GenUnit *u, bool f);
    void FUN_004b7730(unsigned id, GenUnit *a, GenUnit *b);
    void FUN_004b75d0(unsigned id, GenUnit *u);
    char FUN_004b7b40(GenUnit *u, int *out);
    char FUN_004b7ad0(unsigned id, GenUnit *u);
    int FUN_004b79e0(unsigned id);
};
class Sub_006fa87c {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5();
    virtual Player_006fa87c *V6(int id);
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
    virtual GSUnit *V25(int a, int b, int c, int d, Point2 p, int e, int f);
    virtual GSUnit *V26(int a, int type, int b, int c, struct Point3 p, int owner, int d);
    virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(GenUnit *u, int a);
    class Graves_00480900 *FUN_00480900();
    MapInfo_00548bc0 *m_88v() { return (MapInfo_00548bc0 *)m_80; }
    GSUnit *FUN_00540ce0(int id);
    Iter_00540cc0 *FUN_00540cc0(int a);
    class Quest_004b7a90 *FUN_004808f0();
    int FUN_004805a0();
    void FUN_00480600(int a);
    void FUN_004806c0(int a);
    int FUN_004805e0();
    unsigned char FUN_0055dbe0(class GEUnitList *r);
    char m_04[VERSION > 8 ? 0x50 : 0x48];
    int m_4c;
    char m_50[0xc];
    int m_5c;
    char m_60[0x20];
    View_006fa87c *m_80;
    Class_00539060 *m_84;
    MapInfo_00548bc0 *m_88;
    char m_8c[0x64];
#if VERSION >= V1_0_0_26
    char v26_f0[VERSION > 8 ? 0x30 : 8];
#endif
    Class_004b0450 m_f0;
};
char __cdecl FUN_0055ab10(Sub_006fa87c *a, GenUnit *u);
// What a spell does: its durations and who can learn it.
struct SpellData_0041fb70 {
    char m_00[8];
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
#if VERSION >= V1_0_0_26
    char v26_20[8];
#endif
    const char *m_20;
};
class GameDescData {
public:
    int Type() const { return m_04; }
    int FUN_0042d5c0();
    void FUN_0053b360(char *buf);
    int FUN_0053b3e0(char *buf);
    int Kind() const { return m_18->m_10; }
    int m_00;
    int m_04;
    int m_08;
#if VERSION >= V1_0_0_26
    int m_0c;
    const CYString *m_10;
    int m_14;
    const CYString *Name() const { return m_10; }
#else
    char m_0c[0xc];
#endif
    SpellData_0041fb70 *m_18;
};
class Table_0053be00 : public DescTable<GameDescData> {
public:
    GameDescData *FUN_0053be00(const char *name);
    GameDescData *Find(unsigned int code) const { GameDescData *r; if (!m_08.findValue(code, r)) r = 0; return r; }
    void Name(unsigned int code, char *buf) { Rec(code)->FUN_0053b3e0(buf); }
};
extern Table_0053be00 *gG_006fa8b4;
class Class_00416750 {
public:
#if EXPANSION
    char v107_30[0x14];
#endif
    char m_00[0x38];
    int m_38;
    int m_3c;
    char m_40[0x4c];
    int m_8c;
    char m_90[0x1c];
    int m_ac;
    char m_b0[0x24];
#if VERSION >= V1_0_0_26
    char v26_d4[8];
#endif
#if VERSION >= V1_1_0_7
    Class_004ac160 &Goods() { return m_d4; }
#endif
    Class_004ac160 m_d4;
};
class Class_00415740 {
public:
    GSUnit *FUN_00417c50(int id);
    char m_00[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
    Class_00416750 *FUN_00416750();
    void FUN_00416300(int a, int b, int c, GenUnit *u);
    void FUN_00416300(int a, int b, int c, int d);
    CYText FUN_00416790(int a);
};
Class_00415740 *FUN_00415740();
struct Cell_00425710 {
    Fix m_00;
    char m_04[0x14];
};
// The level's height map.
class Terrain_00425710 {
public:
    void Clip(Rect_004250b0 &r)
    {
        if (r.l < 0)
            r.l = 0;
        if (r.r > m_38 - 1)
            r.r = m_38 - 1;
        if (r.t < 0)
            r.t = 0;
        if (r.b > m_3c - 1)
            r.b = m_3c - 1;
    }
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(int *a, Rect_004250b0 *r);
    virtual void V5();
    virtual void V6(int x, int y, Rect_004250b0 *r, int a);
    virtual void V7(); virtual void V8(); virtual void V9();
    virtual Fix V10(Rect_004250b0 *r, Fix v);
    void FUN_00425710(Cell_00421440 *p, Fix v);
    void FUN_00552ca0(int x, int y);
    Fix At(int x, int y) { return m_4c[y * m_38 + x].m_00; }
    char m_04[0x34];
    int m_38;
    int m_3c;
    char m_40[0xc];
    Cell_00425710 *m_4c;
};
// The level's unit grid.
class Grid_0055b370 {
public:
    void Clip(Rect_004250b0 &r)
    {
        if (r.l < 0)
            r.l = 0;
        if (r.r >= m_48)
            r.r = m_48;
        if (r.t < 0)
            r.t = 0;
        if (r.b >= m_4c)
            r.b = m_4c;
    }
    bool FUN_00421440(Cell_00421440 p);
    void FUN_0055b370(int x, int y, GenUnit *u, Rect_004250b0 *r);
    GenUnit **FUN_0055ab70(int x, int y);
    void FUN_0055b3c0(Point2 pt, GenUnit *u, struct Rect_004262a0 *out);
    void FUN_0055c550(Rect_004250b0 *r, RWTValOrderedVector<GenUnit *> *out);
    char m_00[0x48];
    int m_48;
    int m_4c;
};
#if VERSION > 7
class CYString;
Fix __cdecl FUN_004c8ad0(const CYString &s);
#else
Fix __cdecl FUN_004c8ad0(const RWCString &s);
#endif
void __cdecl FUN_004250b0(Sub_006fa87c *s, Fix *h, Pair2 *at, GenUnit *u, bool set);
void __cdecl FUN_004262a0(Sub_006fa87c *s, GenUnit *u, int a, int b);
void __cdecl FUN_0042a9d0(GenUnit *u, int a, Rect_004250b0 *r);
void __cdecl FUN_0042ac00(GenUnit *u, int a, int b, Rect_004250b0 *r, int c);
char __cdecl FUN_0046aa50(GenUnit *u, int a);
char __cdecl FUN_0042bf00(GenUnit *u, int a);
unsigned __cdecl FUN_00428960(unsigned key);
class Names_004b3a70 {
public:
#if VERSION >= V1_0_0_26
    const CYString *FUN_004b47a0(int a, int b);
#else
    const char *FUN_004b47a0(int a, int b);
#endif
    int FUN_004b4640(int kind);
};
Names_004b3a70 *__cdecl FUNC_004b3a70();
extern bool g_00654c54;
int g_006417bc =
#include "006417bc.h"
;
int g_006417c0 =
#include "006417c0.h"
;
#if EXPANSION
bool g_v107_006840e8 =
#include "v107_006840e8.h"
;
bool g_v107_006840e9 =
#include "v107_006840e9.h"
;
#endif
struct Point3 {
    Point3() {}
    Point3(const Point3 &o);
    int m_00;
    int m_04;
    int m_08;
};
// Calls one script function on one agent (the script that says whether a spell fits).
class Call_005c7a30 {
public:
    Call_005c7a30(const CYString &name);
    ~Call_005c7a30();
    void FUN_005c7ab0(GenUnit *u);
    void FUN_005c7ce0();
    int FUN_005c7ca0();
    char m_00[0x2c];
};
struct Int_00421620 {
    Int_00421620(const Int_00421620 &o);
    int m_00;
};
Pair2 __cdecl FUN_0054f060(char *ok, Sub_006fa87c *s, GenUnit *u, Point2 p, int a, int b, int c);
#endif

#if VERSION > 8
// A game unit as far as these functions go: virtual slot 30 (offset 0x78) tells whether it counts.

// A record of a building list: only the member used.
struct ListRec_00425e50 {
    char m_00[VERSION > 8 ? 0x6c : 0x5c];
    int m_5c;
};

class Class_00538970;

// The base of the objects kept in the level's list (15 virtual slots, 0x34 bytes).
// (as in src/engine/ObjList.cpp: the program makes the destructor here, with those of the list and the map)
inline void Ask1_v1522(RWTValMap<unsigned long, void *, std::less<unsigned long> > *m) { m->begin(); m->end(); }
struct UnitValue_00417670 {
    unsigned long m_00;
    void *m_04;
};
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FITTED: some line in front asks for the begin() of such a list; which one did: NOT KNOWN. Nothing calls this and no copy is left of it.
inline void Ask1_v902(std::list<UnitValue_00417670> *l) { l->begin(); }
#endif
class Class_004c0d80;
struct Class_Obj14;
class GSOrderStack;
class GSUnit;
struct Holder_00541680;
struct Point2;
struct Rect_0042b110;
class GSUnit;
template <class T1> class RWTPtrOrderedVector;
class ObjList {
public:
    virtual bool V0(unsigned long, void *);
    int m_04;
    int m_08;
    std::list<UnitValue_00417670> m_0c;
    RWTValMap<unsigned long, void *, std::less<unsigned long> > m_20;
    ObjList *m_30;
    virtual bool V1(unsigned long);
    virtual void V2();
};

class GEUnitList : public ObjList {
public:
    GEUnitList(int a, int b, int c);
    

    virtual bool V3(int a, ListRec_00425e50 *r);
    virtual void FUN_0055d470();
    virtual void FUN_0055d5b0();
    virtual void FUN_0055d550();
    virtual GSUnit *FUN_0055d5f0(GenUnit *);
    virtual void FUN_0055d640();
    virtual void FUN_0055d6a0(char);
    virtual void *FUN_0055d710(int);
    virtual GSUnit *FUN_0055d720(int);
    virtual bool FUN_0055d750(int (*)(GenUnit *, int, int), int, int);
    virtual RWTPtrOrderedVector<GSUnit> *FUN_0055d7a0();
    virtual void FUN_0055d4b0(int, int, char);
};

class BuildingList : public GEUnitList {
public:
    BuildingList(int a, int b, Class_00538970 *c) : GEUnitList(a, b, (int)c) {}
    static int Id(Class_00538970 *p) { return (int)p; }
    virtual bool V3(int a, ListRec_00425e50 *r);
};

#define CellToTile(v) ((v) * 16 / 32)       // (written out: the program has no copy of it)
class Class_00539060 {
public:
    typedef std::list<class Class_00538970 *>::iterator Iter;
    Iter FUN_00539010(int id, Iter *start);
    Class_00538cf0 *FUN_00539060(int a, int b);
};
typedef char Made2_v1522_00426240[sizeof(Class_00539060::Iter)];

// FUNCTION v26 0x00425bb0
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline          // (it stands behind the constructor, which is the first to need the virtual table)
#endif
void GSUnit::V120(const CYString &name)
{
    m_d8 = name;
    m_d4 &= ~1;
}
// FUNCTION 0x00425710
inline void Terrain_00425710::FUN_00425710(Cell_00421440 *p, Fix v)
{
    if (0) IsEmpty(0);       // FITTED: it waits a round for this one
    Cell_00425710 *c = CellAt_v1522(*p);
    c->m_00.v = v.v;
}
// FUNCTION v1522 0x0043c210
inline Fix Terrain_00425710::At_v1522(const Cell_00421440 &p) const
{
    if (0) ((PathGrid *)0)->FUN_00559ce0(Point2(0, 0));       // FITTED: it waits a round for this one
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return *At2_v1522(p.m_00, p.m_04);
#else
    return CellAt_v1522(p)->m_00;
#endif
}
// A cell's place in units (16 a cell). LIKELY it belongs here: the program has its copy at this place.
inline Point2 PathGrid::FUN_00559ce0(const Point2 &p) const { return Point2(p.m_00 << 4, p.m_04 << 4); }
#endif

// FUNCTION 0x00424db0
GSUnit *BuildingRec::V113()
{
    BuildingRec *c = new BuildingRec;
#if VERSION > 8
    GenUnit::V114C(c);
#else
    FUN_00541bd0(c);
#endif
    c->m_d8 = m_d8;
    return c;
}

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x00425bb0
void GSUnit::V120(const CYString &name)
{
    m_d8 = name;
    m_d4 &= ~1;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v26 0x00425be0
inline bool BuildingRec::V30()
{
    return false;
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v26 0x00425be0
#if VERSION > 8
bool BuildingRec::V30()
#else
char BuildingRec::V30()
#endif
{
#if VERSION > 8
    return !(!GSUnit::V30() && m_04.Get(0x4541) != 0);
#else
    return !(!Flag4() && m_04.Value(0x4541) != 0);
#endif
}
#endif
#endif

// FUNCTION 0x00424e40
BuildingRec::BuildingRec(int a) : GSUnit(a, 0)
{
}

// FUNCTION 0x00424e90
int BuildingRec::FUN_00424e90(Writer_00424e90 *w)
{
    Stream_004c0630 *s = w->m_18;
    w->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x44434553, 0, 1, 0);
#else
    BLKHeaderEx hdr(0x44434553, s, 1);
#endif
    if (hdr.FUN_004c03f0() == 0) {
#if VERSION >= V1_0_0_26
        m_d8.store((Class_004c0630 *)s);
#else
        s->FUN_004c06d0(m_d8);
#endif
        hdr.FUN_004c04e0();
    }
    return s->FUN_004c0630();
}

// FUNCTION 0x00424f10
int BuildingRec::FUN_00424f10(Reader_00424f10 *r)
{
#if VERSION > 8
    if (0) IsEmpty(0);       // FITTED: it waits a round for this one
    Stream_004c0d80 *s = r->Stream();
#else
    Stream_004c0d80 *s = r->m_1c;
#endif
#if VERSION >= V1_0_0_26
    m_d8.restore((Class_004c0d80 *)s);
#else
    char *p = s->FUN_004c0f50();
    m_d8 = CYString(p);
    free(p);
#endif
    return s->FUN_004c0d80();
}

// FUNCTION 0x00424f90
int BuildingRec::FUN_00424f90(Reader_00424f10 *r)
{
#if VERSION > 8
    if (0) IsEmpty(0);       // FITTED: it waits a round for this one
    Stream_004c0d80 *s = r->Stream();
#else
    Stream_004c0d80 *s = r->m_1c;
#endif
    int version = r->m_20;
#if VERSION >= V1_0_0_26
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (version == 1)
        return FUN_00424f10(r);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (version == 1) {
        m_d8.restore((Class_004c0d80 *)s);
    }
#endif
#else
    if (version == 1)
        return FUN_00424f10(r);
#endif
    return s->FUN_004c0d80();
}

#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// Takes a building's ground from the map and gives it back.
// FUNCTION 0x004250b0
static
void FUN_004250b0(Sub_006fa87c *s, Fix *h, Pair2 *at, GenUnit *u, bool set)
{
    Terrain_00425710 *map = (Terrain_00425710 *)s->m_80;
    Grid_0055b370 *grid = (Grid_0055b370 *)s->m_88;
    Cell_00421440 pt(at->m_00 / 16, at->m_04 / 16);
    if (0) {        // FITTED: the copies of these three stand in front, whoever asks for them
        map->ToUnits(0);
        map->ToTile(pt);
        ((Numbers_v1522 *)0)->At(0);
    }
    int count = 0;
    Fix sum = FUN_004c8ad0("0.0");
    Footprint_004250b0 *f = (Footprint_004250b0 *)u->FUN_00429020(0);
    Rect_004250b0 r;
    if (f) {
        pt.m_00 += f->X();
        int dy = f->Y();
        pt.m_04 += dy;
        r.l = map->ToTile(grid->ToUnits(pt.m_00));
        r.r = map->ToTile(grid->ToUnits(f->W() + pt.m_00));
        r.t = map->ToTile(grid->ToUnits(pt.m_04));
        r.b = map->ToTile(grid->ToUnits(((Rec_0042d5c0<int> *)f)->FUN_0042d5c0() + pt.m_04));
        const Footprint_004250b0 *shape = f;    // (Fitted, fits only so: a second name for f, for the order of the factors in Has() in SP4)
        for (int j = 0; j < ((Rec_0042d5c0<int> *)f)->FUN_0042d5c0(); j++) {
            for (int i = 0; i < shape->W(); i++) {
                if (f->Get(i, j)) {
                    Point2 sum1 = pt + Cell_00421440(i, j);
                    Cell_00421440 at(sum1.m_00, sum1.m_04);
                if (at.m_00 >= 0 && at.m_04 >= 0 && at.m_00 < grid->m_48 && at.m_04 < grid->m_4c) {

                    if (0) ((PathGrid *)grid)->FUN_00559ce0((const Point2 &)at);       // FITTED: asks for its copy (0043b870)
                    int cx = map->ToTile(grid->ToUnits(at.m_00));
                    int cy = map->ToTile(grid->ToUnits(at.m_04));
                    Cell_00421440 c(cx, cy);

                        if (set) {
                            map->FUN_00425710(&c, *h);
                            map->V6(c.m_00, c.m_04, &r, 0);
                        } else {
                            sum += map->At_v1522(c);
                            count++;
                        }
                    }
                }
            }
        }
    } else {
        Rect_004250b0 q;
        grid->FUN_0055b370(pt.m_00, pt.m_04, u, &q);
        r.l = map->ToTile(grid->ToUnits(q.l));
        r.r = map->ToTile(grid->ToUnits(q.r));
        r.t = map->ToTile(grid->ToUnits(q.t));
        r.b = map->ToTile(grid->ToUnits(q.b));
        for (int y = q.t; y < q.b; y++) {
            for (int x = q.l; x < q.r; x++) {
                Cell_00421440 at(x, y);
                if (at.m_00 >= 0 && at.m_04 >= 0 && at.m_00 < grid->m_48 && at.m_04 < grid->m_4c) {

                    int cx = map->ToTile(grid->ToUnits(at.m_00));
                    int cy = map->ToTile(grid->ToUnits(at.m_04));
                    Cell_00421440 c(cx, cy);

                    if (set) {
                        map->FUN_00425710(&c, *h);
                        map->V6(c.m_00, c.m_04, &r, 0);
                    } else {
                        sum += map->At_v1522(c);
                        count++;
                    }
                }
            }
        }
    }
    if (set) {
        r.l--;
        r.r++;
        r.t--;
        r.b++;
        map->Clip(r);
        Rect_004de820 g = grid->ToCells(map->ToUnits((const Rect_004de820 &)r));       // (the plain rectangle: the one with a constructor puts the two a round late)
        grid->Clip((Rect_004250b0 &)g);
        RWTValOrderedVector<GenUnit *> units;
        units.clear();
        grid->FUN_0055c550((Rect_004250b0 *)&g, &units);
        for (RWTValOrderedVector<GenUnit *>::iterator it = units.begin(); it != units.end(); it++) {
            GenUnit *o = *it;
            if (!FUN_0055ab10(s, o) && o != u) {
                Pair2 p = o->FUN_0054bf40();
                o->FUN_0054c060(&p);
            }
        }
        map->V4(&s->m_5c, &r);
        for (int y = r.t; y < r.b; y++)
            for (int x = r.l; x < r.r; x++)
                map->FUN_00552ca0(x, y);
    } else {
#if VERSION == V1_0_0_26
        Fix n;
        n.v = count << 16;
        Fix t;
        *h = map->V10(&r, *sum.FUN_00421630(&t, &n));
#else
        Fix n(count);
        *h = map->V10(&r, sum / n);
#endif
    }
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x0043dda0
static void FUN_v1522_0043dda0(Pair2 *at, Sub_006fa87c *s, GenUnit *u)
{
    Fix h;
    h.v = 0;
    FUN_004250b0(s, &h, at, u, false);
    FUN_004250b0(s, &h, at, u, true);
}
#endif
#endif

// FUNCTION 0x00424fc0
char BuildingRec::V122(int a, int b)
{
    Sub_006fa87c *s = m_84;
#if VERSION > 8
    if (m_18->V30(0xd0, 1)) {
        char ok;
        int from = (char)b & 2 ? 0 : a;
        Pair2 at = FUN_0054f060(&ok, s, this, ((const BuildingRec *)this)->FUN_0054bf40(), from, 0x1000, 0);
        if (ok) {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            FUN_v1522_0043dda0(&at, s, this);
#endif
            FUN_0054c060(&at);
            GSUnit::V122(a, b);
            s->V30(this, g_006417bc);
        }
        return ok;
    }
    FUN_004bb6a0("Could not initialize unit %s, incorrect image reference.\r\n", m_80 ? *(const char *const *)m_80->m_0c : "Unknown");
    return 0;
#else
    m_18->V30(0xd0, 1);
    char ok;
#if VERSION >= V1_0_0_26
    int from = b & 2 ? 0 : a;
#else
    int from = b & 1 ? 0 : a;
#endif
    Pair2 at = FUN_0054f060(&ok, s, this, ((const BuildingRec *)this)->FUN_0054bf40(), from, 0x1000, 0);
    if (ok) {
        Fix h;
        h.v = 0;
        FUN_004250b0(s, &h, &at, this, false);
        FUN_004250b0(s, &h, &at, this, true);
        FUN_0054c060(&at);
#if VERSION >= V1_0_0_26
        GSUnit::V122(a, b);
#else
        FUN_004262a0(s, this, 0, 0);
        FUN_004262a0(s, this, a, 1);
#endif
        s->V30(this, g_006417bc);
    }
    return ok;
#endif
}

// A distance in grid cells (16 units each) as map tiles (32 units each).
#if VERSION <= 8
inline int CellToTile(int v) { int n = v * 16 / 32; return n; }
#endif
inline Cell_00421440 Coarse(const Cell_00421440 &p)
{
    int x = CellToTile(p.m_00);
    int y = CellToTile(p.m_04);
    return Cell_00421440(x, y);
}

#if VERSION > 8       // (written out: the program has no copy of it)
#define Flag4() ((m_64 >> 4 & 1) != 0)
#endif
#if VERSION > 8       // (written out: the program has no copy of it)
#define SetProp(code, v) m_04.FUN_004c10d0(code, v)
#endif
#if VERSION > 8       // (written out: the program has no copy of it)
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Missing(code) Has(code) == 0
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#define Missing(code) Seek(code) == m_04.End()
#endif
#endif
#if VERSION > 8
#endif
#if VERSION <= 8
// FUNCTION 0x00425710
inline void Terrain_00425710::FUN_00425710(Cell_00421440 *p, Fix v)
{
    m_4c[p->m_04 * m_38 + p->m_00].m_00.v = v.v;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004250b0
void FUN_004250b0(Sub_006fa87c *s, Fix *h, Pair2 *at, GenUnit *u, bool set)
{
    Terrain_00425710 *map = (Terrain_00425710 *)s->m_80;
    Grid_0055b370 *grid = (Grid_0055b370 *)s->m_88;
    Cell_00421440 pt(at->m_00 / 16, at->m_04 / 16);
    int count = 0;
    Fix sum = FUN_004c8ad0("0.0");
    Footprint_004250b0 *f = (Footprint_004250b0 *)u->FUN_00429020(0);
    Rect_004250b0 r;
    if (f) {
        pt.m_00 += f->X();
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        int dy = f->Y();
        pt.m_04 += dy;
#else
        pt.m_04 += f->Y();
#endif
        r.l = CellToTile(pt.m_00);
        r.r = CellToTile(f->W() + pt.m_00);
        r.t = CellToTile(pt.m_04);
        r.b = CellToTile(f->H() + pt.m_04);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        const Footprint_004250b0 *shape = f;    // (Fitted, fits only so: a second name for f, for the order of the factors in Has() in SP4)
#endif
        for (int j = 0; j < f->H(); j++) {
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
            for (int i = 0; i < shape->W(); i++) {
#else
            for (int i = 0; i < f->W(); i++) {
#endif
                if (f->Has(i, j)) {
                    Cell_00421440 at(pt.m_00 + i, pt.m_04 + j);
                if (grid->FUN_00421440(at)) {

                    Cell_00421440 c = Coarse(at);

                        if (set) {
                            map->FUN_00425710(&c, *h);
                            map->V6(c.m_00, c.m_04, &r, 0);
                        } else {
                            sum += map->At(c.m_00, c.m_04);
                            count++;
                        }
                    }
                }
            }
        }
    } else {
        Rect_004250b0 q;
        grid->FUN_0055b370(pt.m_00, pt.m_04, u, &q);
        r.l = CellToTile(q.l);
        r.r = CellToTile(q.r);
        r.t = CellToTile(q.t);
        r.b = CellToTile(q.b);
        for (int y = q.t; y < q.b; y++) {
            for (int x = q.l; x < q.r; x++) {
                Cell_00421440 at(x, y);
                if (grid->FUN_00421440(at)) {

                    Cell_00421440 c = Coarse(at);

                    if (set) {
                        map->FUN_00425710(&c, *h);
                        map->V6(c.m_00, c.m_04, &r, 0);
                    } else {
                        sum += map->At(c.m_00, c.m_04);
                        count++;
                    }
                }
            }
        }
    }
    if (set) {
        r.l--;
        r.r++;
        r.t--;
        r.b++;
        map->Clip(r);
        Rect_004250b0 g = r * 32 / 16;
        grid->Clip(g);
        RWTValOrderedVector<GenUnit *> units;
        units.clear();
        grid->FUN_0055c550(&g, &units);
        for (RWTValOrderedVector<GenUnit *>::iterator it = units.begin(); it != units.end(); ++it) {
            GenUnit *o = *it;
            if (!FUN_0055ab10(s, o) && o != u) {
                Pair2 p = o->FUN_0054bf40();
                o->FUN_0054c060(&p);
            }
        }
        map->V4(&s->m_5c, &r);
        for (int y = r.t; y < r.b; y++)
            for (int x = r.l; x < r.r; x++)
                map->FUN_00552ca0(x, y);
    } else {
#if VERSION == V1_0_0_26
        Fix n;
        n.v = count << 16;
        Fix t;
        *h = map->V10(&r, *sum.FUN_00421630(&t, &n));
#else
        Fix n(count);
        *h = map->V10(&r, sum / n);
#endif
    }
}
#endif

// FUNCTION 0x00425770
bool BuildingRec::V51(Rect_004250b0 *r)
{
    GSUnit::V51(r);
#if VERSION > 8
    return !::IsEmpty((const Rect_004de820 *)r);
#else
    return !r->IsEmpty();
#endif
}

// FUNCTION 0x004257b0
void BuildingRec::V42(int a, int code)
{
#if VERSION > 8
    if (OnMap() && FUN_00558130() < 3)
#else
    if ((~(m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) && FUN_00558130() < 3)
#endif
        FUN_0042b270(a, code);
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x004257e0
void BuildingRec::V50(int a)
{
    FUN_0042a9d0(this, a, Bounds_v1522());
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x004257e0
void BuildingRec::V50(int a)
{
    Rect_004250b0 *r = 0;
    if (g_00654c54 && FUN_00558130() < 3)
#if VERSION > 8
        r = Bounds_v1522();
#else
        r = m_80->m_14->Bounds();
#endif
    FUN_0042a9d0(this, a, r);
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x00425830
void BuildingRec::V43(int a, int b)
{
    if (b == -1 || b == -2)
        FUN_0042ac00(this, a, b, Bounds_v1522(), 0);
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00425830
void BuildingRec::V43(int a, int b)
{
    if (b == -1 || b == -2) {
        Rect_004250b0 *r = 0;
        if (g_00654c54 && FUN_00558130() < 3)
#if VERSION > 8
            r = Bounds_v1522();
#else
            r = m_80->m_14->Bounds();
#endif
        FUN_0042ac00(this, a, b, r, 0);
    }
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The editor tells nobody.
// FUNCTION 0x004258a0
void FUN_004258a0(GenUnit *a, GenUnit *b, int c)
{
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x004258a0
void FUN_004258a0(GenUnit *a, GenUnit *b, int c)
{
    int kind;
    if (c == 1)
        kind = 0x5435358;
    else
        kind = 0x6435358;
    FUN_00415740()->FUN_00416300(a->m_60, 1, kind, b->m_60);
}
#endif

#if VERSION > 8
// What an upgrade sets back; its own function in 2018.
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x0043ae90
static void Reset_v1522_0043ae90(BuildingRec *u)
{
    u->FUN_0042ccc0(u->m_80->m_18->m_0c, true);
    u->V96(1, 5);
    u->V72A(0x2425041, 0);
    u->V72A(0x555041, u->FUN_00541860(0x555041, 0));
    u->V72A(0x17425041, !FUN_0046aa50(u, 0));
}
#endif
#endif


#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x004258e0
void BuildingRec::FUN_004258e0()
{
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x004258e0
void BuildingRec::FUN_004258e0()
{
#if VERSION > 8
    Reset_v1522_0043ae90(this);
#else
    FUN_0042ccc0(m_80->m_18->First(), true);
    V96(1, 5);
    V72A(0x2425041, 0);
    V72A(0x555041, FUN_00541860(0x555041, 0));
    V72A(0x17425041, !FUN_0046aa50(this, 0));
#endif
    Class_00415740 *g = FUN_00415740();
    g->FUN_00416300(m_70, 0, 0x2435358, 0);
    FUN_0042bf00(this, 0);
    if (m_04.Get(0x4541) != 0) {
        Call_005c7a30 call("building_upgraded");
        call.FUN_005c7ab0(this);
        call.FUN_005c7ce0();
    }
}
#endif

// FUNCTION 0x00425a50
bool BuildingRec::V3()
{
    Rec80_0053b360 *d = m_80->m_18;
    SetProp(0x1555041, d->m_20);
    SetProp(0x3555041, d->m_28);
    SetProp(0x425041, d->m_24);
    SetProp(0x9555041, d->Flags() & 4);
    SetProp(0xa555041, d->Flags() & 0x10);
    if (d->m_18 == 2)
        SetProp(0x3425041, d->m_1c);
    if (m_04.Missing(0x2555041))
        SetProp(0x2555041, d->Start());
#if EXPANSION
    if (m_80->m_04 == 0x31654241) {
        if (m_04.Missing(0x14425041))
            SetProp(0x14425041, g_006417c0 & 0xff);
        if (m_04.Missing(0x10425041))
            SetProp(0x10425041, g_v107_006840e9);
    } else {
        if (m_04.Missing(0x14425041))
            SetProp(0x14425041, 1);
        if (m_04.Missing(0x10425041))
            SetProp(0x10425041, g_v107_006840e8);
    }
#else
    if (m_04.Missing(0x14425041))
        SetProp(0x14425041, 1);
    if (m_04.Missing(0x10425041))
        SetProp(0x10425041, g_006417c0 & 0xff);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (!FUN_0046aa50(this, 0))
#if VERSION > V1_1_0_11 && EXPANSION
        m_04.FUN_004c10d0(0x17425041, 1);      // (one inline call fewer: the last look-up of the end is expanded)
#else
        SetProp(0x17425041, 1);
#endif
    int seed;
    char named = m_04.FUN_004c1980(0x1005041, &seed);
#if VERSION >= V1_0_0_26
    if (IsBlank(m_d8) && !named) {
#else
    if (m_d8.length() == 0 && !named) {
#endif
#if VERSION > V1_0_0_26
        if (m_80->m_18->m_34)
            SetProp(0x1005041, FUNC_004b3a70()->FUN_004b4640(m_80->m_18->m_34));
#else
        if (m_80->m_18->Names())
            SetProp(0x1005041, FUNC_004b3a70()->FUN_004b4640(m_80->m_18->Names()));
#endif
        else
            V11();
    }
#endif
    return true;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x00425c10
void BuildingRec::V11()
{
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00425c10
void BuildingRec::V11()
{
#if VERSION > 8
    if (0) m_04.Has(0);       // FITTED: asks for its copy
#endif
    if (m_80->m_18->m_38 & 0x40) {
        Player_006fa87c *pl = m_84->V6(m_70);
#if VERSION < V1_0_0_26
        CYString text("");
        CYString fmt(FUN_00415740()->FUN_00416790(TEXT_ID(0xb7)));
#endif
        unsigned type = m_80->m_04;
        unsigned key = FUN_00428960(type);
#if VERSION >= V1_0_0_26
        GameDescData *rec = gG_006fa8b4->Rec(key);
#else
        char buf[256];
        gG_006fa8b4->Name(key, buf);
        CYString name(buf);
#endif
#if VERSION >= V1_1_0_7
#if VERSION > 8
        int n = GOODS(pl).Count140(key);
        n += GOODS(pl).Count150(key);
#else
        int n = pl->Goods().Made(key);
        n += pl->Goods().Bought(key);
#endif
#else
        int n = pl->m_d4.Made(key);
        n += pl->m_d4.Bought(key);
#endif
#if VERSION >= V1_0_0_26
        CYString text;
        FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(TEXT_ID(0xb7)), rec->Name()->print(), n);
#else
        sprintf(buf, fmt, (const char *)name, n);
        text = buf;
#endif
        V120(text);
    }
}
#endif

#if VERSION <= 8
// A game unit as far as these functions go: virtual slot 30 (offset 0x78) tells whether it counts.
#include "cglib/CYString.h"

// A record of a building list: only the member used.
struct ListRec_00425e50 {
    char m_00[VERSION > 8 ? 0x6c : 0x5c];
    int m_5c;
};

class Class_00538970;

// The base of the objects kept in the level's list (15 virtual slots, 0x34 bytes).
class ObjList {
public:
    virtual void V0();
};

class GEUnitList : public ObjList {
public:
    GEUnitList(int a, int b, int c);
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual bool V3(int a, ListRec_00425e50 *r);
    virtual void FUN_0055d470();
    virtual void FUN_0055d5b0();
    virtual void FUN_0055d550();
    virtual void FUN_0055d5f0();
    virtual void FUN_0055d640();
    virtual void FUN_0055d6a0();
    virtual void FUN_0055d710();
    virtual void FUN_0055d720();
    virtual void FUN_0055d750();
    virtual void FUN_0055d7a0();
    virtual void FUN_0055d4b0();
    int m_04;
    char m_pad_08[VERSION > 8 ? 0x44 : 0x2c];
};

class BuildingList : public GEUnitList {
public:
    BuildingList(int a, int b, Class_00538970 *const &c) : GEUnitList(a, b, Id(c)) {}
    static int Id(Class_00538970 *p) { return (int)p; }
    virtual bool V3(int a, ListRec_00425e50 *r);
};
#endif

int gF_006548f8;
char __cdecl FUN_0042f1d0(int kind);

char __cdecl FUN_004260f0(GenUnit *u, unsigned id, int flag);

// FUNCTION 0x00425df0
BuildingRec *FUN_00425df0(int a)
{
    return new BuildingRec(a);
}

// FUNCTION 0x00425e50
bool BuildingList::V3(int a, ListRec_00425e50 *r)
{
    return r->m_5c == 0;
}

// FUNCTION 0x00425e70
int FUN_00425e70(Sub_006fa87c *lv)
{
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
    BuildingList *p = new BuildingList(0, 1, *lv->m_84->FUN_00539010(3, 0));
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    BuildingList *p = new BuildingList(0, 1, *lv->Units()->FUN_00539010(3, 0));
#endif
#else
    BuildingList *p = new BuildingList(0, 1, *lv->m_84->FUN_00539010(3, 0));
#endif
    if (p)
        return lv->FUN_0055dbe0(p);
    return 0;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x00425f20
CYString BuildingRec::V119()
{
    return m_d8;
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00425f20
#if VERSION > 8
CYString BuildingRec::V119()
#else
CYString BuildingRec::FUN_00425f20()
#endif
{
    int key;
#if VERSION >= V1_0_0_26
    if (IsBlank(m_d8)) {
        char named = m_04.FUN_004c1980(0x1005041, &key);
        if (named) {
#else
    if (m_d8.length() == 0) {
        if (m_04.FUN_004c1980(0x1005041, &key)) {
#endif
            int v = FUN_00541860(0x4555041, m_80->m_18->m_34);
            if (v != 0)
                m_d8 = FUNC_004b3a70()->FUN_004b47a0(key, v);
        }
    }
    return m_d8;
}
#endif

// FUNCTION 0x00425fb0
GenUnit *BuildingRec::FUN_00425fb0()
{
    GenUnit *best = 0;
    if ((m_80->m_18->m_38 & 2) && m_94.m_00 != 0) {
        Holder_0054d8d0 *h = m_94.FUN_0054d8d0(100);
        if (h != 0) {
#if VERSION > 8
            int a = 0;
            int b = 0;
            for (Holder_0054d8d0::Iter it = h->First(); it != h->Last(); ++it) {
                GenUnit *u = (*it).m_00;
                if (u->V30()) {
                    int x = u->FUN_00541860(0xb565041, 0);
                    int y = u->FUN_00541860(0x10565041, 0);
                    bool better = false;
                    if ((a == 0 && b == 0) || x < b)
                        better = true;
                    if ((x == b && y < a) || better) {
                        b = x;
                        a = y;
                        best = u;
                    }
                }
            }
#else
            Item_0054d8d0 *it = h->m_0c;
            int a = 0;
            int b = 0;
            if (it != h->m_10) {
                do {
                    GenUnit *u = it->m_00;
                    if (u->V30()) {
                        int x = u->FUN_00541860(0xb565041, 0);
                        int y = u->FUN_00541860(0x10565041, 0);
                        bool better = false;
                        if ((a == 0 && b == 0) || x < b)
                            better = true;
                        if ((x == b && y < a) || better) {
                            b = x;
                            a = y;
                            best = u;
                        }
                    }
                    it++;
                } while (it != h->m_10);
            }
#endif
        }
    }
    return best;
}

// FUNCTION 0x00426090
int BuildingRec::FUN_00426090(unsigned id)
{
    int result = 0;
#if VERSION > 8
    if (m_80->m_18->m_38 & 2) {
    if (m_94.m_00 != 0) {
#else
    if ((m_80->m_18->m_38 & 2) && m_94.m_00 != 0) {
#endif
#if VERSION > 8
        Holders_0054d8a0::iterator n = m_94.FUN_0054d8a0(100);
        if (n != m_94.End()) {
#else
        Holder_0054d8d0 **n = m_94.FUN_0054d8a0(100);
        if (n != m_94.m_00->m_08) {
#endif
            gF_006548f8 = result;
#if VERSION > 8
            ((Holder_0054d8d0 *)*n)->FUN_0054ce40(FUN_004260f0, id, 0x10);
#else
            (*n)->FUN_0054ce40(FUN_004260f0, id, 0x10);
#endif
            result = gF_006548f8;
        }
    }
#if VERSION > 8
    }
    return result;
#else
    return result;
#endif
}

// FUNCTION 0x004260f0
char __cdecl FUN_004260f0(GenUnit *u, unsigned id, int flag)
{
#if EXPANSION
    if ((u->m_6c == id || id == 0) && !FUN_004afda0(u)) {
#else
    if (u->m_6c == id || id == 0) {
#endif
        if (flag == 0x10) {
            if (u->V30())
                gF_006548f8++;
        } else {
            if (flag == -0x11) {
                if (u->V30())
                    return 0;
            }
            gF_006548f8++;
        }
    }
    return 0;
}

// FUNCTION 0x00426140
int BuildingRec::FUN_00426140(unsigned id)
{
    int result = 0;
#if VERSION > 8
    if (m_80->m_18->m_38 & 2) {
    if (m_94.m_00 != 0) {
#else
    if ((m_80->m_18->m_38 & 2) && m_94.m_00 != 0) {
#endif
#if VERSION > 8
        Holders_0054d8a0::iterator n = m_94.FUN_0054d8a0(100);
        if (n != m_94.End()) {
#else
        Holder_0054d8d0 **n = m_94.FUN_0054d8a0(100);
        if (n != m_94.m_00->m_08) {
#endif
            gF_006548f8 = result;
#if VERSION > 8
            ((Holder_0054d8d0 *)*n)->FUN_0054ce40(FUN_004260f0, id, -0x11);
#else
            (*n)->FUN_0054ce40(FUN_004260f0, id, -0x11);
#endif
            result = gF_006548f8;
        }
    }
#if VERSION > 8
    }
    return result;
#else
    return result;
#endif
}

// FUNCTION 0x004261a0
int BuildingRec::FUN_004261a0()
{
    int r = 0;
    if (m_80->m_18->m_38 & 2)
        r = FUN_00541860(0x425041, 0);
    return r;
}

// FUNCTION 0x004261c0
int BuildingRec::FUN_004261c0()
{
    int r = 0;
    if (m_80->m_18->m_38 & 2) {
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
        int have = FUN_00426140(0);
        int need = FUN_004261a0();
        r = have >= need;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        int need = FUN_00541860(0x425041, 0);
        r = FUN_00426140(0) >= need;
#endif
#else
        int have = FUN_00426140(0);
        int need = FUN_004261a0();
        r = have >= need;
#endif
    }
    return r;
}

#if VERSION >= V1_0_0_26
// Whether the building has room for one more.
// FUNCTION v26 0x00427010
bool BuildingRec::FUN_v26_00427010()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) {        // FITTED: their copies stand in front, whoever asks for them
        Point2 q(*(Point2 *)0);
        BLKHeaderEx *h = 0;
        h->Out(); h->In(); h->SetLength(0); h->Set(0, 0); h->Version(); h->AddRecord(); h->SetVersion(0, 0);
        ((Blank_v902 *)0)->Is(); ((Small_v902_00437ed0 *)0)->f(); ((Small_v902_00437fa0 *)0)->f();
        Table(); ((const Obj_004abe60 *)this)->GetType(); OnMap(); View(); Near(); ((const GE_Level *)m_84)->Units(); ((Sub_006fa87c::Cells_v902 *)0)->At(0);
        ((Grid_0055b370 *)0)->Clip(*(Rect_004250b0 *)0);
        ((Footprint_004250b0 *)0)->H(); ((Footprint_004250b0 *)0)->W(); ((Footprint_004250b0 *)0)->X(); ((Footprint_004250b0 *)0)->Y(); ((Footprint_004250b0 *)0)->Get(0, 0);
        Table().Has(0); m_d8 = m_d8;
    }
#endif
    bool r = false;
    if (m_80->m_18->m_38 & 2)
        r = (FUN_00426140(0) < FUN_004261a0() && !FUN_00541860(0xd425041, 0)) || FUN_00426140(0) < FUN_004261a0() - 1;
    return r;
}

#if VERSION <= 8
// FUNCTION 0x00426540
void FUN_00426540(Sub_006fa87c *a, GenUnit *b, int c)
{
    FUN_004262a0(a, b, 0, 0);
    FUN_004262a0(a, b, c, 1);
}
#endif


bool FUN_005c70a0(unsigned mask);
#endif





#if VERSION > 8
// Whether a change beside it says something to this one.
// FUNCTION v1522 0x0043b010
static bool FUN_v1522_0043b010(GenUnit *o, GenUnit *self, int mode)
{
    bool r = false;
    if (o != self) {
        switch (mode) {
        case 0:
#if VERSION > 8 && PROGRAM_OF_9 == 2
            if (o->V31(0) && o->V30())
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            if (o->V31(0) && o->V30() && !FUN_005c70a0(0x40))
#endif
                r = true;
            else if (FUN_0042f1d0(o->m_6c))
                r = true;
            break;
        case 1:
            if (o->V33())
                r = true;
            break;
        default:
            r = false;
        }
    }
    return r;
}

#define NotifyCell(cell_, self_, mode_) \
    for (int i = 0; i < 8; i++) { \
        GenUnit *o = (cell_)[i]; \
        if (!o) \
            break; \
        if (FUN_v1522_0043b010(o, self_, mode_)) \
            o->V29(); \
    }
#else
inline bool Affected(GenUnit *o, int mode)
{
    bool r = false;
    switch (mode) {
    case 0:
#if VERSION >= V1_0_0_26
        if ((o->V31(0) && o->V30() && !FUN_005c70a0(0x40)) || FUN_0042f1d0(o->m_6c))
#else
        if ((o->V31(0) && o->V30()) || FUN_0042f1d0(o->m_6c))
#endif
            r = true;
        break;
    case 1:
        if (o->V33())
            r = true;
        break;
    }
    return r;
}

inline void NotifyCell(GenUnit **cell, GenUnit *self, int mode)
{
    for (int i = 0; i < 8; i++) {
        GenUnit *o = cell[i];
        if (!o)
            break;
        if (o != self) {
            if (Affected(o, mode))
                o->V29();
        }
    }
}
#endif

// A rectangle without functions of its own.
struct Rect_004262a0 {
    int l, t, r, b;
};

// FUNCTION 0x004262a0
#if VERSION > 8
static
#endif
void __cdecl FUN_004262a0(Sub_006fa87c *level, GenUnit *u, int range, int mode)
{
#if VERSION > 8
    if (0) IsEmpty(0);       // FITTED: it waits a round for this one
#endif
    Grid_0055b370 *map = (Grid_0055b370 *)level->m_88;
#if VERSION >= V1_0_0_26
    Point2 pt = u->FUN_0054c6d0();
#else
    Point2 pt;
    pt = Point2(u->m_54, u->m_58);
#endif
    Footprint_004250b0 *mask = (Footprint_004250b0 *)u->FUN_00429020(range);
    if (mask) {
        pt.m_00 += mask->m_0c;
        pt.m_04 += mask->m_10;
        for (int row = 0; row < mask->m_04; row++) {
            for (int col = 0; col < mask->m_00; col++) {
                if (mask->m_14[row * mask->m_08 + col / 8] & (1 << col % 8)) {
                    GenUnit **cell = map->FUN_0055ab70(pt.m_00 + col, pt.m_04 + row);
                    if (cell)
                        NotifyCell(cell, u, mode);
                }
            }
        }
    } else {
        Rect_004262a0 r;
        map->FUN_0055b3c0(pt, u, &r);
        r.t -= range;
        r.b += range;
        r.l -= range;
        r.r += range;
        if (r.l < 0)
            r.l = 0;
        if (r.r >= map->m_48)
            r.r = map->m_48;
        if (r.t < 0)
            r.t = 0;
        if (r.b >= map->m_4c)
            r.b = map->m_4c;
        for (int y = r.t; y < r.b; y++) {
            for (int x = r.l; x < r.r; x++) {
                GenUnit **cell = map->FUN_0055ab70(x, y);
                if (cell)
                    NotifyCell(cell, u, mode);
            }
        }
    }
}

#if VERSION < V1_0_0_26 || VERSION > 8
// FUNCTION 0x00426540
void FUN_00426540(Sub_006fa87c *a, GenUnit *b, int c)
{
#if VERSION > 8
    if (0) IsEmpty(0);       // FITTED: it waits a round for this one
#endif
    FUN_004262a0(a, b, 0, 0);
    FUN_004262a0(a, b, c, 1);
}
#endif

#if VERSION <= 8
// An 8-byte pair passed by value.
struct Pair_00426570 {
    int m_00, m_04;
};
struct Size_00426570 {
    Size_00426570(const Size_00426570 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00, m_04;
};

// The sound or view object that is switched around a call (slots 30 and 31).
class Switch_00426570 {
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
    
#if VERSION < V1_0_0_26
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
#endif
    virtual void V30(int what, int x);
    virtual int V31(int x);
};

class Class_00426570 {
public:
    void FUN_00426570(Pair_00426570 a, Size_00426570 b);
    void FUN_005553c0(Pair_00426570 a, Size_00426570 b);
    char m_00[VERSION > 8 ? 0x28 : 0x18];
    Switch_00426570 *m_18;
};
#endif
#if VERSION > 8
// FUNCTION 0x00426570
void BuildingRec::FUN_005553c0(int a, Class_005554d0 *b, Point2 at)
{
#if PROGRAM_OF_9 != 2
    if (0) IsEmpty(0);       // FITTED: it waits a round for this one
    Listener_00424fc0 *s = m_18;
    int old = s->V31(0);
    s->V30(0x10, 0);
    GSUnit::FUN_005553c0(a, b, at);
    s->V30(old, 0);
#endif
}
#else
// FUNCTION 0x00426570
void Class_00426570::FUN_00426570(Pair_00426570 a, Size_00426570 b)
{
    Switch_00426570 *s = m_18;
    int old = s->V31(0);
    s->V30(0x10, 0);
    FUN_005553c0(a, b);
    s->V30(old, 0);
}
#endif

#if VERSION >= V1_0_0_26
// A building's turn: some kinds mend by one.
// FUNCTION v26 0x00427460
void BuildingRec::v26_77_1(int turn, int every, int slow)
{
    Rec80_0053b360 *data = (Rec80_0053b360 *)V125();
    if (data) {
        int health = FUN_00541860(0x555041, 0);
        if (health > 0 && (data->m_38 & 0x200)) {
#if EXPANSION     // (no division by zero any more)
            int turns = FUN_00541860(0x21565041, 0) + slow;
            if (turns <= 0 || turn % turns == 0) {
#else
            if (turn % (FUN_00541860(0x21565041, 0) + slow) == 0) {
#endif
                int n = 1;
                int most = FUN_00541860(0x1555041, 0);
                if (health + 1 > most)
                    n = most - health;
                if (n)
                    V72A(0x555041, health + n);
            }
        }
    }
}
#endif

#if VERSION > 8
// INLINE v1522 0x0043b770 ?V30@GSUnit@@UAE_NXZ
// INLINE v1522 0x0043b780 ?Bounds_v1522@GSUnit@@QAEPAURect_004250b0@@XZ
#endif

#if VERSION > 8
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d6b58 _kRadiansPerDegree
