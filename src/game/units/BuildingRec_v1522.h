// The classes of src/game/units/BuildingRec.cpp in 1.5.2.28: a header of their own, inside the precompiled part (LIKELY: the order of the functions; the file name is ours).
class GenUnit;
#ifndef OBJ_00426240_V1522_H
#define OBJ_00426240_V1522_H
#include "common/version.h"
#include "game/units/places_v1522.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct IdLess_v1522 { __declspec(dllimport) __forceinline bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };     // a structure of its own (its temporary is cleared: 004203f0); its name is ours
// FITTED: a header in front of the units' lists asks for these of the table's map; which one did: NOT KNOWN. Nothing calls this and no copy is left of it.
inline void Ask2_v902(std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > *m, const RWTValMap<unsigned long, long, IdLess_v1522> *c)
{
    c->std();
    m->erase(m->begin());
}
#endif
class PathGrid {
public:
    Point2 FUN_00559ce0(const Point2 &p) const;
};
// The game object an agent stands for (the object's own virtual table).
struct Item_0054d8d0;
struct Holder_0054d8d0;
struct Entry_0054d8a0 {
    int m_00;
    int m_04;
    Holder_0054d8d0 **m_08;
};
class Class_0054c790;       // (the holder under the name that the finished files give its lists)
class GSUnit;
struct Item_0054d8d0 {
    GenUnit *m_00;
    int m_04;
};
struct Obj_0054d8d0 {
    typedef std::vector<Item_0054d8d0>::iterator Iter;
    Iter First() { return m_08.begin(); }
    Iter Last() { return m_08.end(); }
    int m_00[2];
    RWTValOrderedVector<Item_0054d8d0> m_08;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
template <> __declspec(dllimport) __forceinline std::vector<Class_0054c790 *> &RW_VBase<std::vector<Class_0054c790 *>, RWTValOrderedVector<Class_0054c790 *> >::std() { return *(std::vector<Class_0054c790 *> *)this; }          // (FITTED: the games have no copy of it at or in front of this file; as in UnitContainer_v1522.h)
#endif
class Holders_0054d8a0 : public RWTValOrderedVector<Class_0054c790 *> {     // (the editor holds the copies of Rogue Wave's vector)
};
class GSUnit;
class Class_0053b360;
class Class_Mgr_0054d3e0 {
public:
    Holders_0054d8a0::iterator End() { return m_00->end(); }
    Holders_0054d8a0 *m_00;
};
class Handle_0054d8a0 : public Class_Mgr_0054d3e0 {
public:
    Holders_0054d8a0::iterator FUN_0054d8a0(int key);
    Holder_0054d8d0 *FUN_0054d8d0(int key);
    void FUN_0054db30(GenUnit *u, int key);
    void FUN_0054d960(GenUnit *a, GenUnit *b, int c);
};
struct Vec3_00548bc0 {
    int m_00;
    int m_04;
    int m_08;
};
// A map cell.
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
struct Rect_004250b0 {
    Rect_004250b0();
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
struct Rect_004de820 { int l, t, r, b; };
#if VERSION > 8 && PROGRAM_OF_9 == 2
char IsEmpty(const Rect_004de820 *r);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline char IsEmpty(const Rect_004de820 *r) { if (r->l >= r->r || r->t >= r->b) return 1; return 0; }
#endif
// The cells a building covers: size, bytes a row, the offset of the corner and the bits.
class BitGrid {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned char *m_14;
    bool Get(int x, int y);
};
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (whose this is and whose Small_v902_00437ed0 below: NOT KNOWN; the names are ours)
struct Blank_v902 {
    int Is() const { return m_08 == 0 || m_00 == 0; }
    const char *m_00;
    int m_04;
    int m_08;
};
#endif
// (one of its members by a name that finished files have for its place here; whose it is: NOT KNOWN)
template <class T> struct Rec_0042d5c0;
template <> struct Rec_0042d5c0<int> {
    int FUN_0042d5c0() { return m_04; }
    int m_00;
    int m_04;
};
class Class_004abf90 {
public:
    int Count140(unsigned key);
    int Count150(unsigned key);
    unsigned FUN_004ac160(unsigned a);
    char m_00[0xc];
    int m_0c;
    char m_10[0x48];
};
struct Footprint_004250b0 : BitGrid {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int H() const;                      // (the editor holds copies, 00437ee0 to 00437f10, behind the chunk headers' members)
    int W() const;
    int X() const;
    int Y() const;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int W() const { return m_00; }
    int X() const { return m_0c; }
    int Y() const { return m_10; }
#endif
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline bool BitGrid::Get(int x, int y)
{
        unsigned char *p = m_14 + (y * m_08 + x / 8);
        return (*p & (1 << (x % 8))) != 0;
}
#endif
// The streams saved games go through, and the chunk header.
#define Stream_004c0630 Class_Stream_004c0dc0
class Stream_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c06d0(const char *s);
};
struct Writer_00424e90 {
    char m_00[0x18];
    Stream_004c0630 *m_18;
    char m_1c[8];
    int m_24;
};
class BLKHeader {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Stream_004c0630 *Out() { return m_18; }
    Stream_004c0630 *In() { return (Stream_004c0630 *)m_1c; }
    void SetLength(int n) { m_0c = n; }
    void Set(unsigned tag, unsigned size) { m_04 = tag; m_08 = size; SetLength(8); m_14 = 0; }
#endif
    BLKHeader(Stream_004c0630 *s, unsigned tag, int size);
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
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline BLKHeader::BLKHeader(Stream_004c0630 *s, unsigned tag, int size) : m_18(s)
{
    m_1c = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
    if (0) IsEmpty(0);       // FITTED: it waits a round for this one
}
#endif
class BLKHeaderEx : public BLKHeader {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    int Version() { return m_20; }
    void AddRecord() { m_24++; }
    void SetVersion(int version, int count) { m_20 = version; m_24 = count; SetLength(0x10); }
#endif
    BLKHeaderEx(Stream_004c0630 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
    int FUN_004c03f0();
    void FUN_004c04e0();
    int m_20;
    int m_24;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline BLKHeader::BLKHeader(Stream_004c0630 *s, unsigned tag, int size) : m_18(s)
{
    m_1c = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline char IsEmpty(const Rect_004de820 *r) { if (r->l >= r->r || r->t >= r->b) return 1; return 0; }
struct Small_v902_00437ed0 {
    int f() const { return m_0c; }
    int m_00[3];
    int m_0c;
};
inline int Footprint_004250b0::H() const { return m_04; }
inline int Footprint_004250b0::W() const { return m_00; }
inline int Footprint_004250b0::X() const { return m_0c; }
inline int Footprint_004250b0::Y() const { return m_10; }
inline bool BitGrid::Get(int x, int y)
{
        unsigned char *p = m_14 + (y * m_08 + x / 8);
        return (*p & (1 << (x % 8))) != 0;
}
#endif
class Sub_006fa87c;
// Whether a name has not been given yet.
__declspec(dllimport) __forceinline bool IsBlank(const CYString &s)
{
    return s.length() == 0 || s.data() == 0;
}
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct IdLess_v1522 { __declspec(dllimport) __forceinline bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };     // a structure of its own (its temporary is cleared: 004203f0); its name is ours
inline void Ask2_v1522(std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > *m, unsigned long k) { typedef std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > M; M::const_iterator i(0, 0); M::iterator j(0, 0); }
#endif
class IdMap_004c1700 : public RWTValMap<unsigned long, long, IdLess_v1522> {
public:
    IdMap_004c1700() {}
    IdMap_004c1700(const IdMap_004c1700 &o);
    void Set(int code, int value) { FUN_004c10d0(code, value); }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    __declspec(dllimport) __forceinline iterator Seek(unsigned long code) const { const_iterator i = std().find(code); return (iterator &)i; }     // (the const find(): 0042df70; the other one is 005e7c30)
#endif
    const_iterator End() const { const_iterator i = end(); return i; }
#if VERSION > 8 && PROGRAM_OF_9 == 2         // (RGSeditor has the copy of the class's own std(), 004387b0, in front of the iterator's; the game has no free place for it)
    const_iterator Find(unsigned long code) const { return std().find(code); }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    const_iterator Find(unsigned long code) const { return ((const RW_VBase<container_type, this_type> *)this)->std().find(code); }
#endif
    bool Has(unsigned long k) { const_iterator e = End(); const_iterator it = Find(k); return it != e; }       // (0043ceb0)
    int Get(unsigned long code) { const_iterator i; i = Find(code); return i != End() ? (*i).second : 0; }
    int ValueNow(unsigned long code) { const_iterator i = Find(code); if (Valid(i)) return (*i).second; return 0; }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    bool Missing(unsigned long code) const { return Seek(code) == End(); }
#endif
 bool Valid(const const_iterator &i) const { return i != end(); }
    int Value(unsigned long code) const { const_iterator i = ((IdMap_004c1700 *)this)->Find(code); if (Valid(i)) return (*i).second; return 0; }
    void FUN_004c10d0(int code, int value);
    bool FUN_004c1980(int code, int *out);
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
    
    virtual bool V30(int a, int b);
    virtual int V31(int x);
};
class Class_0041e5e0;
class Class_004c0d80;
class Class_00541d00_Item;
class Class_005554d0;
struct Class_00555e50_Arg;
class Class_00581b40;
struct Class_Obj14;
class GSOrderStack;
struct Holder_00541680;
struct Point2;
struct Point3;
struct Rect_00555740;
class List_0054eb20 {
public:
    void FUN_0054eb20(GenUnit *u);
};
struct Rect_0042c8a0;
struct Sprite_0055d050 {
    bool Flag2() { return (m_3c >> 2) & 1; }
    void FUN_0055d050();
    int m_00;
    Rect_004250b0 m_04;
    char m_14[0x28];
    unsigned m_3c;
};
struct Class_0042c590_Sub : Sprite_0055d050 {
    Rect_0042c8a0 &Box()
    {
        if (!Flag2())
            FUN_0055d050();
        return *(Rect_0042c8a0 *)&m_04;
    }
};
struct Desc_0053b360 : Class_0042c590_Sub {
    bool Flag(int n) const { return (m_3c >> n) & 1; }
    char m_40[0x34];
    List_0054eb20 m_74;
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
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct Small_v902_00437fa0 {
    int f() const { return m_00 == 0; }
    int m_00;
};
#endif
class Class_004c0d80;
struct Class_Obj14;
class GSOrderStack;
class GSUnit;
struct Holder_00541680;
struct Point2;
struct Rect_0042b110;
class GenUnit {
public:
    virtual ~GenUnit();
    virtual bool V1(unsigned long);
    virtual bool V2(bool);
    virtual bool V3();
    virtual bool V4(bool);
    virtual bool V5();
    virtual bool V6B();
    virtual int V7();
    virtual void V8(int);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V9();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V9();
#endif
    virtual void V10(int);
    virtual void V11();
    virtual void V12();
    virtual int V13();
    virtual void FUN_00558070();
    virtual Holder_00541680 *V15(int);
    virtual Holder_00541680 *V16(int, int *);
    virtual int V17(int);
    virtual bool V18(int);
    virtual int V19(unsigned int, int);
    virtual bool FUN_00557c10(unsigned int *);
    virtual void FUN_00557c20(const unsigned int *);
    virtual void FUN_00557c30();
    virtual void V23(char, char);
    virtual void V24();
    virtual int V25(int);
    virtual void V26(int);
    virtual void V27(int);
    virtual void V28(char);
    virtual void V29();
    virtual bool V30();
    virtual bool V31(int);
    virtual bool FUN_005580a0();
    virtual char V33();
    virtual bool V34(GSUnit *);
    virtual int v26_23();
    virtual int FUN_00558130();
    virtual void V36();
    virtual void V37();
    virtual void V38(Point2 *);
    virtual int FUN_005580f0(int);
    virtual int FUN_00558110(int);
    virtual void V41(int, int);
    virtual void V42(int, int);
    virtual void V43(int, int);
    virtual void FUN_00557cc0(int, int);
    virtual void V45();
    virtual bool V46();
    virtual int FUN_00429020(int);
    virtual void V48(int);
    virtual void V49();
    virtual void V50(int);
    virtual bool V51(Rect_004250b0 *);
    virtual Point3 V52(int, int, int);
    virtual void V53(int, Rect_00555740 *, int);
    virtual bool V54(int, Point3 *);
    virtual bool V55(int, int *);
    virtual bool V56(int *);
    virtual bool V57(int *);
    virtual void V58(int, int, int);
    virtual void V59(int, int);
    virtual void V60(int, int, int, Class_0041e5e0, int);
    virtual void FUN_0042c1b0(int);
    virtual void V62(int, int);
    virtual bool V63(Class_Obj14 *, int *);
    virtual int V64(int, int);
    virtual int V65(int, int);
    virtual int V66(Class_Obj14 *);
    virtual void V67(int, int);
    virtual void V68(int, Class_0041e5e0, int, int);
    virtual void V69(int, int, int, int, int);
    virtual void V70(int, int, int, int, int);
    virtual void V71(IdMap_004c1700);
    virtual void V72A(unsigned int, int);
    virtual void V73(int, int);
    virtual GenUnit *V74(int, int, int, int, int, int);
    virtual GenUnit *V75(int, int, int, int, int, int, int);
    virtual void FUN_005564e0(int);
    virtual bool V77(int);
    virtual void FUN_00556650();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V79(int);
#else
    virtual void V79(int);
#endif
    virtual void FUN_005553c0(int, Class_005554d0 *, Point2);
    virtual Point3 V81(Class_00555e50_Arg *);
    virtual bool V82(Class_00555e50_Arg *, Point3 *);
    virtual bool FUN_00555370(Point3 *, int);
    virtual int V84(int, int);
    virtual int V85();
    virtual int V86();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has none of these 19)
    virtual GSOrderStack *V87(int);
    virtual void V88(int);
    virtual int V89(int);
    virtual Class_00581b40 *V90(int);
    virtual void V91();
    virtual void V92(int);
    virtual void V93(int, int, int);
    virtual void V94(int, int);
    virtual int V95(int, int);
    virtual void V96(int, int);
    virtual Class_00541d00_Item *FUN_v26_0056c3c0(int);
    virtual Class_00541d00_Item *V97(int, Class_00541d00_Item *);
    virtual bool V98(int);
    virtual bool V99();
    virtual void V100(int);
    virtual void V101();
    virtual int V102(int, int, int, int);
    virtual void FUN_v26_0056c390();
    virtual void FUN_v26_0056bb60(int);
#endif
    virtual int V103(Class_004c0d80 *);
    virtual int V104(Class_004c0d80 *);
    virtual bool V105();
    virtual bool V106();
    virtual bool FUN_00553fb0(int, unsigned int, float);
    virtual char V108(unsigned int);
    virtual void V109();
    virtual bool V110(unsigned int, unsigned int);
    virtual void V111(Class_004c0d80 *);
    virtual void V112(Class_004c0d80 *);
    virtual GenUnit *V113();
    virtual bool V114C(GenUnit *);
    virtual void V115();
    virtual void V116();
    struct Point2 FUN_0054c6d0();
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
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int OnMap() const;
    Listener_00424fc0 *View() const;
    Handle_0054d8a0 *Near();
#endif
    int GetValue(unsigned long code) const { return m_04.Value(code); }
    int Owner() const { return m_70; }
    int LairId() const { return m_60; }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int OnMap() const { return ~(m_64 >> 1) & 1; }
#endif
    Rect_004250b0 *Bounds_v1522();
    bool Flag4() const { return (m_64 >> 4 & 1) != 0; }
    int PosX() { return FUN_0054bf40().m_00; }
    void SetProp(int code, int v) { m_04.FUN_004c10d0(code, v); }
    bool FindProp(unsigned long code, unsigned long &v) const { if (m_04.findValue(code, (long &)v)) return true; v = 0; return false; }
    int GetProp(unsigned long code) const { long v; if (!m_04.findValue(code, v)) v = 0; return v; }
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
    virtual void V48(int);
    virtual Point3 V52(int, int, int);
    virtual void V53(int, Rect_00555740 *, int);
    virtual bool V54(int, Point3 *);
    virtual bool V55(int, int *);
    virtual Point3 V81(Class_00555e50_Arg *);
    virtual bool V82(Class_00555e50_Arg *, Point3 *);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#endif
};
class GSUnit : public IsoGenUnit {
public:
    GSUnit(int a, int b);
    virtual ~GSUnit();
    virtual bool V2(bool);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V9();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V9();
#endif
    virtual void V10(int);
    virtual void V12();
    virtual void V27(int);
    virtual bool V31(int a);
    virtual char V33();
    virtual bool V34(GSUnit *);
    virtual int v26_23();
    virtual void V41(int, int);
    virtual int FUN_00429020(int a);
    virtual bool V51(Rect_004250b0 *r);
    virtual void FUN_0042c1b0(int);
    virtual bool V63(Class_Obj14 *, int *);
    virtual int V66(Class_Obj14 *);
    virtual void V72A(unsigned int id, int v);
    virtual void V73(int, int);
    virtual int V84(int, int);
    virtual int V85();
    virtual int V86();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual GSOrderStack *V87(int);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int v902_102(int);
#endif
    virtual bool V117();
    virtual bool V118();
    virtual bool v26_77_0();
    virtual void v26_77_1(int turn, int every, int slow);
    virtual CYString V119();
    virtual void V120(const CYString &s);
    virtual bool V121();
    virtual char V122(int a, int b);
    virtual void V1ec();
    virtual void V124(int *, int);
    virtual int V125();
    virtual int V126();
    virtual void V127();
    virtual void V128(Rect_0042b110 *, Rect_0042b110 *);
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
inline bool GenUnit::V30() { return (m_64 >> 4) & 1; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the names game_unit.cpp and others have for the copy at 00437fc0)
class Name_0053b3e0;
class Obj_004abe60 {
public:
    Name_0053b3e0 *GetType() const { return m_90; }
    char m_00[0x90];
    Name_0053b3e0 *m_90;
};
inline int GenUnit::OnMap() const { return ~(m_64 >> 1) & 1; }
inline Listener_00424fc0 *GenUnit::View() const { return m_18; }
inline Handle_0054d8a0 *GenUnit::Near() { return &m_94; }
#endif
inline Rect_004250b0 *GenUnit::Bounds_v1522() { return (Rect_004250b0 *)&m_80->m_14->Box(); }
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
    virtual void v26_77_1(int turn, int every, int slow);
    virtual char V122(int a, int b);
    virtual bool V30();
    virtual void FUN_005553c0(int, Class_005554d0 *, Point2);
    virtual CYString V119();
    int FUN_00424e90(Writer_00424e90 *w);
    int FUN_00424f10(Reader_00424f10 *r);
    int FUN_00424f90(Reader_00424f10 *r);
    void FUN_004258e0();
    GenUnit *FUN_00425fb0();
    int FUN_00426090(unsigned id);
    int FUN_00426140(unsigned id);
    int FUN_004261a0();
    int FUN_004261c0();
    bool FUN_v26_00427010();
    char v26_end[8];
};
typedef char (__cdecl *UnitFn)(GenUnit *u, unsigned id, int flag);

struct Holder_0054d8d0 : Obj_0054d8d0 {
    void FUN_0054ce40(UnitFn fn, unsigned id, int flag);      // calls FN for each unit
};
struct View_006fa87c {
    char m_00[0x30];
    void *m_30;
    int m_34;
};
class Class_004ac160 : public Class_004abf90 {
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
    IdMap_004c1700 m_140;
    IdMap_004c1700 m_150;
};
inline int Class_004abf90::Count140(unsigned key) { int k = FUN_004ac160(key); int v; if (((Class_004ac160 *)this)->m_140.FUN_004c1980(k, &v)) return v; return 0; }
inline int Class_004abf90::Count150(unsigned key) { int k = FUN_004ac160(key); int v; if (((Class_004ac160 *)this)->m_150.FUN_004c1980(k, &v)) return v; return 0; }
class Class_004295a0 {
public:
    int FUN_0042dba0();
};
class Graves_00480900 {
public:
    int FUN_00481ba0(int x);
};
#define GOODS(p) (*(Class_004ac160 *)((Player_v1522 *)(p))->Goods())       // (FITTED: a finished name with the bytes of a Goods() of its own)
struct Player_v1522 { int m_00[74]; int *Goods() { return &m_00[74]; } };
class Player_006fa87c {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void v26_05();
    virtual void V5(int a, int b);
    virtual void V6(int a, int b);
    virtual int V7(int a);
    class Class_004295a0 *FUN_004295a0();
    int FUN_004295b0();
    char m_04[0xd0];
#if EXPANSION
    char v107_30[0x14];
#endif
    char v26_d4[VERSION > 8 ? 0x40 : 8];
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
class Class_00539060;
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
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the names vehicles.cpp and others have for the copy at 00438030)
class Class_00539060_obj;
class GE_Level {
public:
    Class_00539060_obj *Units() const { return m_8c; }
    char m_00[0x8c];
    Class_00539060_obj *m_8c;
};
#endif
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
#if VERSION > 8 && PROGRAM_OF_9 == 2
    struct Cells_v902 { int At(int i) const { return m_00[i]; } int m_00[1]; };      // (whose it is: NOT KNOWN)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    __declspec(dllimport) __forceinline Class_00539060 *Units() { return m_84; }
#endif
    char m_04[VERSION > 8 ? 0x50 : 0x48];
    int m_4c;
    char m_50[0xc];
    int m_5c;
    char m_60[0x20];
    View_006fa87c *m_80;
    Class_00539060 *m_84;
    MapInfo_00548bc0 *m_88;
    char m_8c[0x64];
    char v26_f0[VERSION > 8 ? 0x30 : 8];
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
    char v26_20[8];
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
    int m_0c;
    const CYString *m_10;
    int m_14;
    const CYString *Name() const { return m_10; }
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
    char v26_d4[8];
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
#if VERSION > 8 && PROGRAM_OF_9 == 2
// The level's height map.
class Terrain_00425710 {
public:
    __declspec(dllimport) __forceinline void Clip(Rect_004250b0 &r)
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
    __declspec(dllimport) __forceinline Cell_00425710 *CellAt_v1522(const Cell_00421440 &p) const { return &m_4c[p.m_04 * m_38 + p.m_00]; }
    void FUN_00552ca0(int x, int y);
    Fix At(int x, int y) { return m_4c[y * m_38 + x].m_00; }
    Fix At_v1522(const Cell_00421440 &p) const;
    __declspec(dllimport) __forceinline const Fix *At2_v1522(int x, int y) const { return At1_v1522(x, y); }
 const Fix *At1_v1522(int x, int y) const { return &m_4c[y * m_38 + x].m_00; }
    char m_04[0x3c];
    int m_38;
    int m_3c;
    char m_40[0xc];
    Cell_00425710 *m_4c;
};
// The level's unit grid.
class Grid_0055b370 {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void Clip(Rect_004250b0 &r)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    __declspec(dllimport) __forceinline void Clip(Rect_004250b0 &r)
#endif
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
#if VERSION <= 8 || PROGRAM_OF_9 != 2
class Terrain_00425710;
class Grid_0055b370;
#endif
class CYString;
Fix __cdecl FUN_004c8ad0(const CYString &s);
static
void __cdecl FUN_004250b0(Sub_006fa87c *s, Fix *h, Pair2 *at, GenUnit *u, bool set);
static
void __cdecl FUN_004262a0(Sub_006fa87c *s, GenUnit *u, int a, int b);
void __cdecl FUN_0042a9d0(GenUnit *u, int a, Rect_004250b0 *r);
void __cdecl FUN_0042ac00(GenUnit *u, int a, int b, Rect_004250b0 *r, int c);
char __cdecl FUN_0046aa50(GenUnit *u, int a);
extern "C" void __cdecl FUN_004bb6a0(const char *format, ...);
char __cdecl FUN_0042bf00(GenUnit *u, int a);
unsigned __cdecl FUN_00428960(unsigned key);
class Names_004b3a70 {
public:
    const CYString *FUN_004b47a0(int a, int b);
    int FUN_004b4640(int kind);
};
Names_004b3a70 *__cdecl FUNC_004b3a70();
extern bool g_00654c54;
int g_006417bc =
#include "006417bc.h"
;
unsigned char g_006417c0 =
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
    int m_00[15];
};
struct Int_00421620 {
    Int_00421620(const Int_00421620 &o);
    int m_00;
};
Pair2 __cdecl FUN_0054f060(char *ok, Sub_006fa87c *s, GenUnit *u, Point2 p, int a, int b, int c);

inline Rect_004250b0::Rect_004250b0() {}
typedef char Made_v1522_00426240[sizeof(RWTValOrderedVector<GenUnit *>)];       // FITTED: this list is made in front of the ones of the units' lists
#endif
