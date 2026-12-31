// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj186 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x004c1a40 ??0IdMap_004c1700@@QAE@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z

// AT v26 0x004c9bc0 ??0CYString@@QAE@PBV0@@Z
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <map>
#include <stdio.h>
#include "rw/tvslist.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include "rw/tvmap.h"
#endif

// A saved-state stream the game writes and reads (not identified yet).
class Stream_004c0630 {
public:
    void FUN_004c0630();
    void FUN_004c07a0(int v);
    void FUN_004c08f0(char *p, int n);
    void FUN_004c0d80();
    void FUN_004c0dc0(char *p, int n);
    void FUN_004c0e50(int *p);
};

// A table of counters kept per key; its functions are in another object.
#if VERSION <= 8
#define IDMAP_NO_REMOVE
#endif
#include "common/proptable.h"

unsigned FUN_00428960(unsigned key);
char *FUN_004d2ab0(char *dst, const char *src, int n);

class GE_Level;
class Obj_004abe60;

// The object whose statistics are shown (type information not identified).
class Owner_004ac190 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
#if VERSION >= V1_0_0_26
    virtual void v26_07();
#endif
    virtual int V7(int a);
    int m_04;
    int m_08;
    int m_0c;
#if VERSION > 8
    int Id() const;
#else
    int Id() const { return m_0c; }
#endif
};

// The game's string table (not identified yet); the entry text is looked up by number.
class Strings_00416790 {
public:
    CYText FUN_00416790(int id);
};

// The smaller record that FUN_004abbd0 fills in.
struct Record_004abbd0 {
#if VERSION > 8
    int Get00() const;
#else
    int Get00() const { return m_00; }
#endif
#if VERSION > 8
    int Get04() const;
#else
    int Get04() const { return m_04; }
#endif
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION >= V1_0_0_26
    CYString m_14;
    CYString m_20;
    int m_2c;
    Record_004abbd0()
    {
        m_00 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_2c = 0;
    }
#else
#if VERSION >= V1_0_0_26
    char m_14[0xc];
#else
    char m_14[0x80];
#endif
    char m_94[0x80];
    int m_114;
    Record_004abbd0() : m_00(0), m_04(0), m_08(0), m_0c(0), m_10(0)
    {
        m_14[0] = 0;
        m_94[0] = 0;
        m_114 = 0;
    }
#endif
};

#if VERSION > 8
// (the finished files' name for the same function)
struct Item_0042d9a0 { int Y() const { return m_0c; } char m_00[0xc]; int m_0c; };
#endif
// A player's score record; only the members these functions use.
class Class_004abf90 {
public:
#if VERSION > 8
    int FUN_004abe60(GE_Level *level, int id);
#endif
#if VERSION > 8
    int Get08() const;
#else
    int Get08() const { return m_08; }
#endif
    int Get0c() const { return m_0c; }
#if VERSION > 8
    int Get11c() const;
#else
    int Get11c() const { return m_11c; }
#endif
#if VERSION > 8
    int Get118() const;
#else
    int Get118() const { return m_118; }
#endif
#if VERSION > 8
    int Get138() const;
#else
    int Get138() const { return m_138; }
#endif
#if VERSION > 8
    int Get124() const;
#else
    int Get124() const { return m_124; }
#endif
#if VERSION > 8
    int Get128() const;
#else
    int Get128() const { return m_128; }
#endif
#if VERSION > 8
    int Get12c() const;
#else
    int Get12c() const { return m_12c; }
#endif
#if VERSION > 8
    int Get130() const;
#else
    int Get130() const { return m_130; }
#endif
#if VERSION > 8
    int Get134() const;
#else
    int Get134() const { return m_134; }
#endif
    int Get00() const { return m_00; }
#if VERSION > 8
    __declspec(dllimport) __forceinline int Get04() const { return m_04; }       // (FITTED: no copy)
#else
    int Get04() const { return m_04; }
#endif
    Class_004abf90();
    ~Class_004abf90();
    Class_004abf90(const Class_004abf90 &o);
    void FUN_004ab7b0(Stream_004c0630 *s);
    void FUN_004ab8d0(Stream_004c0630 *s);
    Class_004abf90 *FUN_004abb00(const Class_004abf90 *o);
    void FUN_004abbd0(Record_004abbd0 *r);
    void FUN_004abc20(GE_Level *level, int id, Record_004abbd0 *r);
    int FUN_004abee0();
    void FUN_004abf10(int n, unsigned key);
    void FUN_004abf90(int n);
    void FUN_004abfb0(int n);
    void FUN_004abfd0();
    void FUN_004abfe0(int n);
    void FUN_004ac000(int n, unsigned key);
    void FUN_004ac080(unsigned key);
#if VERSION > 8
    void FUN_v1522_005066a0(unsigned key);
#endif
    void FUN_004ac0f0();
    void FUN_004ac100(int n);
    void FUN_004ac120(int a, int n);
    void FUN_004ac140();
    void FUN_004ac150();
#if VERSION >= V1_0_0_26
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    CYString m_18;
    CYString m_98;
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
    IdMap_004c1700 m_140;
    IdMap_004c1700 m_150;
#else
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    char m_18[0x80];
    char m_98[0x80];
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
    IdMap_004c1700 m_140;
    IdMap_004c1700 m_150;
#endif
};

unsigned __stdcall FUN_004ac160(unsigned key);

// A game object of the unit list (type information not identified); only the members these functions use.
class Name_0053b3e0 {
public:
    void FUN_0053b3e0(char *buf);
    char m_pad[0x10];
    const CYString *m_10;
    const CYString *GetName() const { return m_10; }
};

class Obj_004abe60 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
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
    int FUN_00541860(int key, int arg);
    char m_pad[VERSION > 8 ? 0x7c : 0x70 - 4];
    int m_70;
    char m_pad2[0x0c];
    Name_0053b3e0 *m_80;
    Name_0053b3e0 *GetType() const { return m_80; }
};

// One entry of the unit list, with its number.
struct UnitValue_00417670 {
    int m_00;
    Obj_004abe60 *m_04;
};
typedef RWTValSlist<UnitValue_00417670> UnitList_004abe60;
#if VERSION >= V1_0_0_26 && VERSION != V1_0_0_28 && VERSION <= V1_1_0_11
// 1.0.0.26 holds the container base's begin twice (00417e50, 004af550), so the entries' type has another name there.
struct Entry_00438910 {
    int m_00;
    Obj_004abe60 *m_04;
};
typedef RWTValSlist<Entry_00438910> EntryList_004abe60;
#else
typedef RWTValSlist<UnitValue_00417670> EntryList_004abe60;
#endif

class List_004abe60 {
public:
#if VERSION <= 8
    UnitList_004abe60 &Units() { return m_0c; }
    UnitList_004abe60::iterator First() { return Units().begin(); }
    UnitList_004abe60::iterator Last() { return Units().end(); }
#endif
    char m_00[0xc];
    UnitList_004abe60 m_0c;
};

// The same list as the manager gives it for all units.
class AllList_004abe60 {
public:
#if VERSION <= 8
    EntryList_004abe60 &Units() { return m_0c; }
    EntryList_004abe60::iterator First() { return Units().begin(); }
    EntryList_004abe60::iterator Last() { return Units().end(); }
#endif
#if VERSION <= 8
    EntryList_004abe60::iterator First2() { return First(); }
    EntryList_004abe60::iterator Last2() { return Last(); }
#endif
    char m_00[0xc];
    EntryList_004abe60 m_0c;
};

class Mgr_00539060 {
public:
    List_004abe60 *FUN_00539060(int a, int b);
};

// The level object (type information name GE_Level); only the member these functions use.
class GE_Level {
public:
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Mgr_00539060 *m_84;
};

bool __cdecl FUN_004afd80(Obj_004abe60 *u);
CYString __cdecl FUN_00428a40(Obj_004abe60 *u, int a);

// FUNCTION 0x004ab300
Class_004abf90::Class_004abf90()
    : m_00(0), m_04(0), m_08(0), m_0c(0), m_10(0), m_14(0),
      m_118(0), m_11c(0), m_120(0), m_124(0), m_128(0), m_12c(0),
      m_130(0), m_134(0), m_138(0), m_13c(0)
{
#if VERSION < V1_0_0_26
    for (int i = 0; i < 0x80; i++) {
        m_18[i] = 0;
        m_98[i] = 0;
    }
#endif
}

// FUNCTION 0x004ab4b0
#if VERSION >= V1_0_0_26
Class_004abf90::Class_004abf90(const Class_004abf90 &o)
    : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c), m_10(o.m_10), m_14(o.m_14), m_18(o.m_18), m_98(o.m_98),
      m_118(o.m_118), m_11c(o.m_11c), m_120(o.m_120), m_124(o.m_124), m_128(o.m_128), m_12c(o.m_12c),
      m_130(o.m_130), m_134(o.m_134), m_138(o.m_138), m_13c(o.m_13c), m_140(o.m_140), m_150(o.m_140)
{
}
#else
Class_004abf90::Class_004abf90(const Class_004abf90 &o)
    : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c), m_10(o.m_10), m_14(o.m_14),
      m_118(o.m_118), m_11c(o.m_11c), m_120(o.m_120), m_124(o.m_124), m_128(o.m_128), m_12c(o.m_12c),
      m_130(o.m_130), m_134(o.m_134), m_138(o.m_138), m_13c(o.m_13c), m_140(o.m_140), m_150(o.m_140)
{
#if VERSION < V1_0_0_26
    FUN_004d2ab0(m_18, o.m_18, 0x80);
    FUN_004d2ab0(m_98, o.m_98, 0x80);
#endif
}
#endif

// FUNCTION 0x004ab5e0
Class_004abf90::~Class_004abf90()
{
}

// FUNCTION 0x004ab7b0
#if VERSION >= V1_0_0_26
void Class_004abf90::FUN_004ab7b0(Stream_004c0630 *s)
{
    s->FUN_004c07a0(3);
    s->FUN_004c07a0(m_00);
    s->FUN_004c07a0(m_04);
    s->FUN_004c07a0(m_08);
    s->FUN_004c07a0(m_0c);
    s->FUN_004c07a0(m_10);
    s->FUN_004c07a0(m_14);
    m_18.store((Class_004c0630 *)s);
    m_98.store((Class_004c0630 *)s);
    s->FUN_004c07a0(m_118);
    s->FUN_004c07a0(m_11c);
    s->FUN_004c07a0(m_120);
    s->FUN_004c07a0(m_124);
    s->FUN_004c07a0(m_128);
    s->FUN_004c07a0(m_12c);
    s->FUN_004c07a0(m_130);
    s->FUN_004c07a0(m_134);
    s->FUN_004c07a0(m_138);
    m_140.FUN_004c1700((Class_Stream_004c0dc0 *)s);
    m_150.FUN_004c1700((Class_Stream_004c0dc0 *)s);
    s->FUN_004c0630();
}
#else
void Class_004abf90::FUN_004ab7b0(Stream_004c0630 *s)
{
    s->FUN_004c07a0(2);
    s->FUN_004c07a0(m_00);
    s->FUN_004c07a0(m_04);
    s->FUN_004c07a0(m_08);
    s->FUN_004c07a0(m_0c);
    s->FUN_004c07a0(m_10);
    s->FUN_004c07a0(m_14);
    s->FUN_004c08f0((char *)&m_18, 0x80);
    s->FUN_004c08f0((char *)&m_98, 0x80);
    s->FUN_004c07a0(m_118);
    s->FUN_004c07a0(m_11c);
    s->FUN_004c07a0(m_120);
    s->FUN_004c07a0(m_124);
    s->FUN_004c07a0(m_128);
    s->FUN_004c07a0(m_12c);
    s->FUN_004c07a0(m_130);
    s->FUN_004c07a0(m_134);
    s->FUN_004c07a0(m_138);
    m_140.FUN_004c1700((Class_Stream_004c0dc0 *)s);
    m_150.FUN_004c1700((Class_Stream_004c0dc0 *)s);
    s->FUN_004c0630();
}
#endif

// FUNCTION 0x004ab8d0
#if VERSION >= V1_0_0_26
void Class_004abf90::FUN_004ab8d0(Stream_004c0630 *s)
{
#if VERSION > 8
    if (0) Get08();         // (FITTED: no code; the order of the functions)
#endif
    int version = 0;
    s->FUN_004c0e50(&version);
    char text[0x80];
    switch (version) {
    case 1:
        s->FUN_004c0e50(&m_00);
        s->FUN_004c0e50(&m_04);
        s->FUN_004c0e50(&m_08);
        s->FUN_004c0e50(&m_0c);
        s->FUN_004c0e50(&m_10);
        s->FUN_004c0e50(&m_14);
        s->FUN_004c0dc0(text, sizeof(text));
        m_18 = text;
        s->FUN_004c0dc0(text, sizeof(text));
        m_98 = text;
        s->FUN_004c0e50(&m_118);
        s->FUN_004c0e50(&m_11c);
        s->FUN_004c0e50(&m_120);
        s->FUN_004c0e50(&m_124);
        s->FUN_004c0e50(&m_128);
        s->FUN_004c0e50(&m_12c);
        s->FUN_004c0e50(&m_130);
        s->FUN_004c0e50(&m_134);
        s->FUN_004c0e50(&m_138);
        break;
    case 2:
        s->FUN_004c0e50(&m_00);
        s->FUN_004c0e50(&m_04);
        s->FUN_004c0e50(&m_08);
        s->FUN_004c0e50(&m_0c);
        s->FUN_004c0e50(&m_10);
        s->FUN_004c0e50(&m_14);
        s->FUN_004c0dc0(text, sizeof(text));
        m_18 = text;
        s->FUN_004c0dc0(text, sizeof(text));
        m_98 = text;
        s->FUN_004c0e50(&m_118);
        s->FUN_004c0e50(&m_11c);
        s->FUN_004c0e50(&m_120);
        s->FUN_004c0e50(&m_124);
        s->FUN_004c0e50(&m_128);
        s->FUN_004c0e50(&m_12c);
        s->FUN_004c0e50(&m_130);
        s->FUN_004c0e50(&m_134);
        s->FUN_004c0e50(&m_138);
        m_140.FUN_004c17c0((Class_Stream_004c0dc0 *)s);
        m_150.FUN_004c17c0((Class_Stream_004c0dc0 *)s);
        break;
    case 3:
        s->FUN_004c0e50(&m_00);
        s->FUN_004c0e50(&m_04);
        s->FUN_004c0e50(&m_08);
        s->FUN_004c0e50(&m_0c);
        s->FUN_004c0e50(&m_10);
        s->FUN_004c0e50(&m_14);
        m_18.restore((Class_004c0d80 *)s);
        m_98.restore((Class_004c0d80 *)s);
        s->FUN_004c0e50(&m_118);
        s->FUN_004c0e50(&m_11c);
        s->FUN_004c0e50(&m_120);
        s->FUN_004c0e50(&m_124);
        s->FUN_004c0e50(&m_128);
        s->FUN_004c0e50(&m_12c);
        s->FUN_004c0e50(&m_130);
        s->FUN_004c0e50(&m_134);
        s->FUN_004c0e50(&m_138);
        m_140.FUN_004c17c0((Class_Stream_004c0dc0 *)s);
        m_150.FUN_004c17c0((Class_Stream_004c0dc0 *)s);
        break;
    }
    s->FUN_004c0d80();
}
#else
void Class_004abf90::FUN_004ab8d0(Stream_004c0630 *s)
{
    int version = 0;
    s->FUN_004c0e50(&version);
    switch (version) {
    case 1:
        s->FUN_004c0e50(&m_00);
        s->FUN_004c0e50(&m_04);
        s->FUN_004c0e50(&m_08);
        s->FUN_004c0e50(&m_0c);
        s->FUN_004c0e50(&m_10);
        s->FUN_004c0e50(&m_14);
        s->FUN_004c0dc0((char *)&m_18, 0x80);
        s->FUN_004c0dc0((char *)&m_98, 0x80);
        s->FUN_004c0e50(&m_118);
        s->FUN_004c0e50(&m_11c);
        s->FUN_004c0e50(&m_120);
        s->FUN_004c0e50(&m_124);
        s->FUN_004c0e50(&m_128);
        s->FUN_004c0e50(&m_12c);
        s->FUN_004c0e50(&m_130);
        s->FUN_004c0e50(&m_134);
        s->FUN_004c0e50(&m_138);
        break;
    case 2:
        s->FUN_004c0e50(&m_00);
        s->FUN_004c0e50(&m_04);
        s->FUN_004c0e50(&m_08);
        s->FUN_004c0e50(&m_0c);
        s->FUN_004c0e50(&m_10);
        s->FUN_004c0e50(&m_14);
        s->FUN_004c0dc0((char *)&m_18, 0x80);
        s->FUN_004c0dc0((char *)&m_98, 0x80);
        s->FUN_004c0e50(&m_118);
        s->FUN_004c0e50(&m_11c);
        s->FUN_004c0e50(&m_120);
        s->FUN_004c0e50(&m_124);
        s->FUN_004c0e50(&m_128);
        s->FUN_004c0e50(&m_12c);
        s->FUN_004c0e50(&m_130);
        s->FUN_004c0e50(&m_134);
        s->FUN_004c0e50(&m_138);
        m_140.FUN_004c17c0((Class_Stream_004c0dc0 *)s);
        m_150.FUN_004c17c0((Class_Stream_004c0dc0 *)s);
        break;
    }
    s->FUN_004c0d80();
}
#endif

// FUNCTION 0x004abb00
#if VERSION >= V1_0_0_26
Class_004abf90 *Class_004abf90::FUN_004abb00(const Class_004abf90 *o)
{
#if VERSION > 8
    if (0) Get08();         // (FITTED: no code; the order of the functions)
#endif
    if (this != o) {
        m_00 = o->m_00;
        m_04 = o->m_04;
        m_08 = o->m_08;
        m_0c = o->m_0c;
        m_10 = o->m_10;
        m_14 = o->m_14;
        m_18 = o->m_18;
        m_98 = o->m_98;
        m_118 = o->m_118;
        m_11c = o->m_11c;
        m_120 = o->m_120;
        m_124 = o->m_124;
        m_128 = o->m_128;
        m_12c = o->m_12c;
        m_130 = o->m_130;
        m_134 = o->m_134;
        m_138 = o->m_138;
        m_13c = o->m_13c;
        m_140.FUN_004c1c60(o->m_140);
        m_150.FUN_004c1c60(o->m_150);
    }
    return this;
}
#else
Class_004abf90 *Class_004abf90::FUN_004abb00(const Class_004abf90 *o)
{
    if (this != o) {
        m_00 = o->m_00;
        m_04 = o->m_04;
        m_08 = o->m_08;
        m_0c = o->m_0c;
        m_10 = o->m_10;
        m_118 = o->m_118;
        m_11c = o->m_11c;
        m_120 = o->m_120;
        m_124 = o->m_124;
        m_128 = o->m_128;
        m_134 = o->m_134;
        m_12c = o->m_12c;
        m_130 = o->m_130;
        m_138 = o->m_138;
        m_140.FUN_004c1c60(o->m_140);
        m_150.FUN_004c1c60(o->m_150);
    }
    return this;
}
#endif

// FUNCTION 0x004abbd0
void Class_004abf90::FUN_004abbd0(Record_004abbd0 *r)
{
#if VERSION > 8
    if (0) Get08();         // (FITTED: no code; the order of the functions)
#endif
    r->m_0c = m_10;
#if VERSION >= V1_0_0_26
    r->m_2c = 0;
    r->m_14 = *(CYString *)&m_18;
    r->m_20 = *(CYString *)&m_98;
#else
    r->m_114 = 0;
    FUN_004d2ab0(r->m_14, m_18, 0x80);
    FUN_004d2ab0(r->m_94, m_98, 0x80);
#endif
    r->m_10 = m_14;
}

// FUNCTION 0x004abc20
void Class_004abf90::FUN_004abc20(GE_Level *level, int id, Record_004abbd0 *r)
{
    r->m_00 = 0;
    r->m_04 = 0;
    r->m_08 = 0;
    r->m_0c = 0;
    r->m_10 = 0;
#if VERSION >= V1_0_0_26
    r->m_2c = 0;
#else
    r->m_14[0] = 0;
    r->m_94[0] = 0;
    r->m_114 = 0;
#endif
    FUN_004abbd0(r);
#if VERSION > 8
    List_004abe60 *list = ((Mgr_00539060 *)Through((class Class_Stream_004c0dc0 *)level->m_84))->FUN_00539060(1, 0);
#else
    List_004abe60 *list = level->m_84->FUN_00539060(1, 0);
#endif
#if VERSION > 8
    for (UnitList_004abe60::iterator it = list->m_0c.begin(); it != list->m_0c.end(); it++) {
#else
    for (UnitList_004abe60::iterator it = list->First(); it != list->Last(); it++) {
#endif
        Obj_004abe60 *o = (*it).m_04;
        if (o->m_70 == id && FUN_004afd80(o) && o->V35() < 3 && !o->FUN_00541860(0xb555041, 0)) {
            r->m_00++;
            int v = o->FUN_00541860(0xb565041, 0);
            r->m_08 += v;
            if (v != 0 && v > m_10) {
                m_10 = v;
#if VERSION >= V1_0_0_26
                m_18 = FUN_00428a40(o, 0);
                {
                    CYString named(o->GetType()->GetName());
                    m_98 = named;
                }
#else
                FUN_004d2ab0(m_18, FUN_00428a40(o, 0).data(), 0x80);
                o->m_80->FUN_0053b3e0(m_98);
#endif
                m_14 = o->V7();
#if VERSION >= V1_0_0_26
                r->m_2c = (int)o;
#else
                r->m_114 = (int)o;
#endif
                FUN_004abbd0(r);
            }
        }
    }
    if (r->m_00 != 0) {
        r->m_04 = r->m_08 / r->m_00;
        if (r->m_08 % r->m_00 != 0)
            r->m_04++;
    }
}

// FUNCTION 0x004abe60
#if VERSION > 8
int Class_004abf90::FUN_004abe60(GE_Level *level, int id)
#else
int __stdcall FUN_004abe60(GE_Level *level, int id)
#endif
{
    int n = 0;
    Mgr_00539060 *mgr = level->m_84;
    AllList_004abe60 *list = (AllList_004abe60 *)mgr->FUN_00539060(0, 0);
#if VERSION > 8
    for (EntryList_004abe60::iterator it = list->m_0c.begin(); it != list->m_0c.end(); ++it) {
#else
    for (EntryList_004abe60::iterator it = list->First(); it != list->Last(); ++it) {
#endif
        Obj_004abe60 *o = (*it).m_04;
        if (o->m_70 == id && o->V35() < 3 && o->FUN_00541860(0x1425041, 0) != 0)
            n++;
    }
    return n;
}

// FUNCTION 0x004abee0
int Class_004abf90::FUN_004abee0()
{
    return m_134 + m_130 + m_12c + m_128 + m_124;
}

// FUNCTION 0x004abf10
void Class_004abf90::FUN_004abf10(int n, unsigned key)
{
    m_128 += n;
    m_00++;
#if VERSION > 8
    FUN_v1522_005066a0(key);
#else
    unsigned k = FUN_004ac160(key);
    int v;
    if (!m_140.FUN_004c1980(k, &v))
        v = 0;
    m_140.FUN_004c10d0(k, v + 1);
#endif
}

// FUNCTION 0x004abf90
void Class_004abf90::FUN_004abf90(int n)
{
    m_128 += n;
}

// FUNCTION 0x004abfb0
void Class_004abf90::FUN_004abfb0(int n)
{
    m_130 += n;
}

// FUNCTION 0x004abfd0
void Class_004abf90::FUN_004abfd0()
{
    m_04++;
}

// FUNCTION 0x004abfe0
void Class_004abf90::FUN_004abfe0(int n)
{
    if (n > 0)
        m_120 += n;
}

// FUNCTION 0x004ac000
void Class_004abf90::FUN_004ac000(int n, unsigned key)
{
    m_12c += n;
    m_08++;
#if VERSION > 8
    FUN_v1522_005066a0(key);
#else
    unsigned k = FUN_004ac160(key);
    int v;
    if (!m_140.FUN_004c1980(k, &v))
        v = 0;
    m_140.FUN_004c10d0(k, v + 1);
#endif
}

// FUNCTION 0x004ac080
#if VERSION > 8
void Class_004abf90::FUN_004ac080(unsigned key)
{
    FUN_v1522_005066a0(key);
}
#else
void Class_004abf90::FUN_004ac080(unsigned key)
{
    unsigned k = FUN_004ac160(key);
    int v;
    if (!m_140.FUN_004c1980(k, &v))
        v = 0;
    m_140.FUN_004c10d0(k, v + 1);
}
#endif

// FUNCTION 0x004ac0f0
void Class_004abf90::FUN_004ac0f0()
{
    m_0c++;
}

// FUNCTION 0x004ac100
void Class_004abf90::FUN_004ac100(int n)
{
    m_130 += n;
}

// FUNCTION 0x004ac120
void Class_004abf90::FUN_004ac120(int a, int n)
{
    m_134 += n;
}

// FUNCTION 0x004ac140
void Class_004abf90::FUN_004ac140()
{
    m_118++;
}

// FUNCTION 0x004ac150
void Class_004abf90::FUN_004ac150()
{
    m_11c++;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00505ba0 {
    int Left() const;
    char m_00[0x38];
    int m_38;
    char m_3c[0x14];
    int m_50;
};
#endif

#if VERSION > 8
class GameDescData {
public:
    int Kind() const { return m_08; }
    int m_00;
    unsigned m_04;
    int m_08;
};
class UnitKinds {
public:
    GameDescData *Rec(unsigned id);
};
extern "C" UnitKinds *gG_006fa8b4;
#endif
#if VERSION > 8
int __cdecl FUN_004ac190(int kind, CYString *buf, Class_004abf90 *stats, Strings_00416790 *table, GE_Level *level, Owner_004ac190 *owner);
#endif
// FUNCTION 0x004ac160
unsigned __stdcall FUN_004ac160(unsigned key)
{
#if VERSION > 8
    if (0) FUN_004ac190(0, 0, 0, 0, 0, 0);         // (FITTED: the order of the functions)
#endif
    unsigned k = key;
    if (key == 0x326a5641)
        k = 0x316a5641;
#if VERSION > 8
    GameDescData *d = gG_006fa8b4->Rec(key);     // a kind of unit whose table row says that it is a building (LIKELY)
    if (d && d->Kind() == 2)
        k = FUN_00428960(key);
#else
    if ((key & 0xff00) == 0x4200)
        k = FUN_00428960(key);
#endif
    return k;
}

#if VERSION > 8
// Counts one more of this kind.
// FUNCTION v1522 0x005066a0
void Class_004abf90::FUN_v1522_005066a0(unsigned key)
{
    unsigned k = FUN_004ac160(key);
    int v;
    if (!m_140.FUN_004c1980(k, &v))
        v = 0;
    m_140.FUN_004c10d0(k, v + 1);
}
#endif


#if VERSION >= V1_0_0_26
typedef CYString *TextOut;
int __cdecl FUN_v26_004d3ae0(CYString *out, const CYString *fmt, ...);
#define PutText(out, text) (*(out) = (text))
#define PutNumber FUN_v26_004d3ae0
#define PutStat(buf, text, value) FUN_v26_004d3ae0(buf, TextPtr(text), value)
#define STAT(m) stats->Get##m()
#if VERSION > 8
#define KEPT ((const Item_0042d9a0 *)stats)->Y()
#endif
#define REC(m) rec.Get##m()
#define RECORD_ID obj->Id()
#define CountOwn FUN_004abe60
#else
typedef char *TextOut;
#define PutText sprintf
#define PutNumber sprintf
#define PutStat(buf, text, value) (v = (value), sprintf(buf, text, v))
#define STAT(m) stats->m_##m
#define REC(m) rec.m_##m
#define RECORD_ID id
#endif

#if VERSION < V1_0_0_26
// FITTED: 004ac190 holds 004abe60's loop with the list's begin and end as calls of the container base's (00438910, 00438920),
// 004abe60 itself has them inline; one text for both does not give that, so the loop stands here once more.
inline int CountOwn(GE_Level *level, int id)
{
    int n = 0;
    Mgr_00539060 *mgr = level->m_84;
    AllList_004abe60 *list = (AllList_004abe60 *)mgr->FUN_00539060(0, 0);
    for (EntryList_004abe60::iterator it = list->First2(); it != list->Last2(); ++it) {
        Obj_004abe60 *o = (*it).m_04;
        if (o->m_70 == id && o->V35() < 3 && o->FUN_00541860(0x1425041, 0) != 0)
            n++;
    }
    return n;
}
#endif

// FUNCTION 0x004ac190
int __cdecl FUN_004ac190(int kind, TextOut buf, Class_004abf90 *stats, Strings_00416790 *table, GE_Level *level,
                         Owner_004ac190 *obj)
{
    int id = obj->m_0c;
    int ret = 0;
#if VERSION < V1_0_0_26
    int v;
#endif
    switch (kind) {
    case 0:
        PutText(buf, table->FUN_00416790(TEXT_ID(0x56)));
        break;
#if VERSION > 8
    case 1: {
        ret = 0x1069;
        int v = stats->m_120 - stats->m_138;
        PutNumber(buf, TextPtr(table->FUN_00416790(TEXT_ID(0x57))), v);
        break;
    }
#else
    case 1:
        ret = 0x1069;
        PutNumber(buf, TextPtr(table->FUN_00416790(TEXT_ID(0x57))), stats->m_120 - stats->m_138);
        break;
#endif
    case 2:
        ret = 0x1086;
        PutNumber(buf, TextPtr(table->FUN_00416790(TEXT_ID(0x58))), obj->V7(0x505041));
        break;
    case 3:
        ret = 0x1087;
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x59)), STAT(138));
        break;
    case 4: {
        ret = 0x106a;
        int v = stats->m_134 + stats->m_130 + stats->m_12c + stats->m_128 + stats->m_124;
        PutNumber(buf, TextPtr(table->FUN_00416790(TEXT_ID(0x5a))), v);
        break;
    }
    case 5:
        ret = 0x2e;
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x5b)), STAT(124));
        break;
    case 6:
        ret = 0x106b;
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x5c)), STAT(128));
        break;
    case 7:
        ret = 0x106c;
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x5d)), STAT(12c));
        break;
    case 8:
        ret = 0x106d;
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x5e)), STAT(130));
        break;
    case 9:
        ret = 0x106e;
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x5f)), STAT(134));
        break;
    case 10:
        PutText(buf, table->FUN_00416790(TEXT_ID(0x6b)));
        break;
    case 11:
        PutText(buf, table->FUN_00416790(TEXT_ID(0x60)));
        break;
    case 12:
        ret = 0x106f;
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x61)), STAT(00));
        break;
    case 13:
        ret = 0x1070;
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x62)), STAT(04));
        break;
    case 14: {
        ret = 0x1071;
#if VERSION > 8
        PutNumber(buf, TextPtr(table->FUN_00416790(TEXT_ID(99))), stats->CountOwn(level, id));
#else
        PutNumber(buf, TextPtr(table->FUN_00416790(TEXT_ID(99))), CountOwn(level, id));
#endif
        break;
    }
    case 15:
        PutText(buf, table->FUN_00416790(TEXT_ID(0x6b)));
        break;
    case 16:
        PutText(buf, table->FUN_00416790(TEXT_ID(100)));
        break;
    case 17:
        ret = 0x1072;
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x65)), STAT(08));
        break;
    case 18:
        ret = 0x1073;
#if VERSION > 8
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x66)), KEPT);
#else
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x66)), STAT(0c));
#endif
        break;
    case 19: {
        ret = 0x1074;
        Record_004abbd0 rec;
        stats->FUN_004abc20(level, RECORD_ID, &rec);
        PutNumber(buf, TextPtr(table->FUN_00416790(TEXT_ID(0x67))), REC(00));
        break;
    }
    case 20: {
        ret = 0x1075;
        Record_004abbd0 rec;
        stats->FUN_004abc20(level, RECORD_ID, &rec);
        PutNumber(buf, TextPtr(table->FUN_00416790(TEXT_ID(0x68))), REC(04));
        break;
    }
    case 21:
        PutText(buf, table->FUN_00416790(TEXT_ID(0x6b)));
        break;
    case 22:
        ret = 0x1076;
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x69)), STAT(11c));
        break;
    case 23:
        PutText(buf, table->FUN_00416790(TEXT_ID(0x6b)));
        break;
    case 24:
        ret = 0x1077;
        PutStat(buf, table->FUN_00416790(TEXT_ID(0x6a)), STAT(118));
        break;
    case 25:
        PutText(buf, table->FUN_00416790(TEXT_ID(0x6b)));
        break;
    }
    return ret;
}

#if VERSION > 8
// The small functions of the classes, outside them.
inline int Record_004abbd0::Get00() const { return m_00; }
inline int Record_004abbd0::Get04() const { return m_04; }
inline int Class_004abf90::Get08() const { return m_08; }
inline int Owner_004ac190::Id() const { return m_0c; }
inline int Class_004abf90::Get118() const { return m_118; }
inline int Class_004abf90::Get11c() const { return m_11c; }
// FUNCTION v1522 0x00505ba0
int Part_v1522_00505ba0::Left() const
{
    return m_38 - m_50;
}
inline int Class_004abf90::Get124() const { return m_124; }
inline int Class_004abf90::Get128() const { return m_128; }
inline int Class_004abf90::Get12c() const { return m_12c; }
inline int Class_004abf90::Get130() const { return m_130; }
inline int Class_004abf90::Get134() const { return m_134; }
inline int Class_004abf90::Get138() const { return m_138; }
#endif
