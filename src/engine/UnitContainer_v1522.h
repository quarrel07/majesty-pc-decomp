// The classes of src/engine/UnitContainer.cpp in 1.5.2.28: a header of their own, inside the precompiled part (LIKELY: the order of the functions, as src/gpl/GplTapeStoreContainer_v1522.h; the file name is ours).
#ifndef OBJ_0054E250_V1522_H
#define OBJ_0054E250_V1522_H
#include "common/version.h"
#include "rw/tvordvec.h"
// The entries have the name that the other files give the type (LIKELY one type: none of the 17 copies the earlier objects make of its vector has a second place in this one's part).
#define Entry_0054c790 Item_0054d8d0

// A class that holds a two-int value at +0x54 (identified only by this getter).
struct Point_0054c6d0 {
    int x, y;
    Point_0054c6d0(const Point_0054c6d0 &o) { x = o.x; y = o.y; }
};

class Class_0054c6d0;

class Units_0054c6d0 {
public:
    Class_0054c6d0 *FUN_00540ce0(int id);
};

class Class_0054c6d0 {
public:
    Point_0054c6d0 FUN_0054c6d0() const;
    char m_00[0x54];
    Point_0054c6d0 m_54;
    char m_5c[8];
    int m_64;
    char m_68[0xc];
    int m_74;
    char m_78[0xc];
    Units_0054c6d0 *m_84;
};

// Binary archives over the old iostream classes; FUN_004c0d80 and FUN_004c0630 are their error checks.
class Class_InArchive {
public:
    int FUN_004c0e00(int *v);
    int FUN_004c0e50(int *v);
    int FUN_v26_004cdd00(unsigned *v);
    int FUN_004c0d80();
    void Read(void *p, int n)
    {
        istream *s = m_00;
        s->read((char *)p, n);
    }
    istream *m_00;
    int m_04;
};

class Class_OutArchive {
public:
    int FUN_004c0750(int v);
    int FUN_004c07a0(int v);
    int FUN_v26_004cd470(unsigned v);
    int FUN_004c0630();
    void Write(const void *p, int n)
    {
        ostream *s = m_00;
        s->write((const char *)p, n);
    }
    ostream *m_00;
    int m_04;
};

// A pair of ints.
class Class_IntPair_0054c6f0 {
public:
    Class_IntPair_0054c6f0();
    Class_IntPair_0054c6f0(int a, int b);
    void Read_0054c730(Class_InArchive *a);
    void Write_0054c760(Class_OutArchive *a);
    int m_00;
    int m_04;
};

// What a saved list starts with: a version and a count.
struct Header_0054d210 {
    __declspec(dllimport) __forceinline Header_0054d210() {}          // (FITTED: no copy)
    Header_0054d210(int v) : m_00(v) {}
    int m_00;
    int m_04;
};

// Table of tagged entries: each is a pointer plus a flag word.
class Class_0054c790;

class Obj_0054ca40;
class Registry_0054d160;
// (Before the list of tables: the entries' vector has its members in front of the tables' vector.)
struct Entry_0054c790 {
    Obj_0054ca40 *m_00;
    unsigned m_04;
    Entry_0054c790() {}
    __declspec(dllimport) __forceinline Entry_0054c790(int id, unsigned f) :       // (FITTED: leaves no copy, it has no place)
        m_00((Obj_0054ca40 *)id), m_04(f) {}
    Entry_0054c790(const Entry_0054c790 &o) : m_00(o.m_00), m_04(o.m_04) {}
    ~Entry_0054c790();
};

// The table as the other files know it: its end has this name there.
struct Obj_0054d8d0 {
    RWTValOrderedVector<Entry_0054c790>::iterator Last() { return m_08.end(); }
    int m_00;
    int m_04;
    RWTValOrderedVector<Entry_0054c790> m_08;
};
#define END_0054c790(p) ((Obj_0054d8d0 *)(p))->Last()

class Class_0054c790 {
public:
    Class_0054c790();
    Class_0054c790(int a, int b);
    __declspec(dllimport) __forceinline int GetType() const { return m_04; }       // (FITTED: no copy)

    Class_0054c790(const Class_0054c790 &o);
    RWTValOrderedVector<Entry_0054c790>::iterator Find_0054ca10(int a);
    bool Collect_0054caa0(int key, RWTValOrderedVector<unsigned long> &out);
    void Erase_0054cb80(RWTValOrderedVector<Entry_0054c790>::iterator it);
    void Remove_0054ccc0(int a);
    void RemoveKey_0054ccf0(int a);
    void RemoveNth_0054cd30(int n);
    void RemoveRange_0054cd60(int from, int to);
    bool Add_0054d100(int id);
    void Save_0054d300(Class_OutArchive *a);
    int Load_0054d210(Class_InArchive *a);
    bool Add_0054cf20(Obj_0054ca40 *o);
    bool ForEach_0054ce40(bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b);
    void ConvertToPointers_0054d160(Registry_0054d160 *reg);
    void ConvertToIDs_0054d1c0();
    void RemoveAll_0054cde0();
    bool Call_0054ce10(RWTValOrderedVector<Entry_0054c790>::iterator it, bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b);
    RWTValOrderedVector<Entry_0054c790>::iterator Find_0054ca40(int a);
    RWTValOrderedVector<Entry_0054c790>::iterator Find_0054ca70(int a);
    bool Has_0054cb10(int a);
    bool Has_0054cb40(int a);
    int m_00;
    int m_04;
    RWTValOrderedVector<Entry_0054c790> m_08;
};

typedef RWTValOrderedVector<Class_0054c790 *> List_0054c790;   // the 2018 program destroys one class less: its handlers go from the list straight to the vector

class Obj_0054ca40;
class Registry_0054d160 {
public:
    Obj_0054ca40 *Lookup_00540ce0(int id);
};

void FUN_004f5f50(const char *msg);

class Obj_0054ca40;
class Registry_0054d160;
class Class_Mgr_0054d3e0 {
public:
    Class_Mgr_0054d3e0();
    List_0054c790::iterator Find_0054d8a0(int type);
    Class_0054c790 *Get_0054d8d0(int type);
    bool ForEachIn_0054d800(int type, bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b);
    bool FUN_0054d7e0(List_0054c790::iterator it, bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b);
    bool ForEachAny_0054d850(bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b);
    bool Create_0054d3f0(int type, Obj_0054ca40 *o);
    List_0054c790::iterator Ensure_0054d900(int type, Obj_0054ca40 *o);
    bool AddObj_0054d960(Obj_0054ca40 *o, Obj_0054ca40 *x, int type);
    bool AddId_0054d9e0(int id, int type);
    void Remove_0054d5d0(List_0054c790::iterator it);
    void RemoveType_0054d670(int type);
    void RemoveAll_0054d700();
    void RemoveEverywhere_0054da60(int a);
    void RemoveEverywhereLow_0054dac0(int a);
    void RemoveFromType_0054db30(int a, int type);
    void RemoveKey_0054db90(int key, int type);
    Obj_0054ca40 *FindId_0054de00(int id, int type);
    void ConvertAllToPointers_0054dea0(Registry_0054d160 *reg);
    void ConvertAllToIDs_0054df20();
    void Load_0054dfa0(Registry_0054d160 *reg, Class_InArchive *a);
    void Save_0054e100(Registry_0054d160 *reg, Class_OutArchive *a);
    Obj_0054ca40 *FindBy6c_0054dc50(int key, int type);
    bool CollectBy6c_0054dd00(int key, int type, RWTValOrderedVector<unsigned long> &out);
    List_0054c790::iterator Begin() { return m_00->begin(); }
    List_0054c790 *m_00;
};
template <> __declspec(dllimport) __forceinline std::vector<Entry_0054c790>::iterator::pointer std::vector<Entry_0054c790>::iterator::operator->() const { return (&**this); }          // (FITTED: no copy)
#if VERSION > 8
#if PROGRAM_OF_9 != 2       // (the editor has the copy in an object in front)
template <> __declspec(dllimport) __forceinline std::vector<Class_0054c790 *> &RW_VBase<std::vector<Class_0054c790 *>, List_0054c790>::std() { return *(std::vector<Class_0054c790 *> *)this; }          // (FITTED: no copy; here, for the order of the functions)
#endif
#endif
template <> __declspec(dllimport) __forceinline std::vector<Class_0054c790 *>::iterator RW_VBase<std::vector<Class_0054c790 *>, List_0054c790>::end() { return std().end(); }          // (FITTED: the same)

class Obj_0054ca40 {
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
    virtual void v26_23();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    void FUN_00541ed0();
    bool HasFlag(int b) const { return (m_64 & b) != 0; }
    // Sets the holder's number and tells whether it was another one.
    bool SetHolder(int v)
    {
        bool other = m_74 != v;
        m_74 = v;
        return other;
    }
    char m_04[0x70 - 4];
    unsigned long m_60;
    unsigned char m_64;
    char m_65[7];
    int m_6c;
    char m_70[4];
    int m_74;
    char m_78[0x94 - 0x78];
    Class_Mgr_0054d3e0 m_94;
};
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005b94b0 {
    void f(int v) { m = v; }
    char pad0[0x84];
    int m;
};

#endif
