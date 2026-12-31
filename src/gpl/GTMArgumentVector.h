// The classes of src/gpl/GTMArgumentVector.cpp.
#ifndef OBJ_005D2050_H
#define OBJ_005D2050_H
#include "common/version.h"

class GplCoord;

// The stream the values are saved to and loaded from (its functions are in other objects).
class Stream_0057c720 {
public:
    int FUN_0057c870();
    void FUN_0057c720(int *p);
};

#if VERSION > 7
// Writing and reading are two functions each from 2011 on: the archive that writes, and the one that reads.
class Class_004c0630 {
public:
    int FUN_004c07a0(unsigned long v);
    int FUN_004c0630();
};
class Class_004c0d80 {
public:
    int FUN_004c0e50(unsigned long *p);
    int FUN_004c0d80();
};
#endif

// A script value (class map: GplType; its functions are in other objects).
struct Coord_005cf0c0;
class GplBoolean;
class GplInteger;
class GplType {
public:
    GplType &operator=(const GplType &o);
    virtual ~GplType() {}
#if VERSION > 8
    virtual void v1(void *ctx, int op) = 0;      // (its slot in 0074e64c is _purecall, like those of v4, v5 and v6)
#else
    virtual void v1();
#endif
    virtual void v2();
    virtual CYString v3();
#if VERSION > 8
    virtual void v4() = 0;
    virtual bool v5(GplType *o) = 0;
    virtual GplType *v6(GplType *o) = 0;
#else
    virtual void v4();
    virtual void v5();
    virtual GplType *v6(GplType *o);
#endif
    virtual void v7();
#if VERSION > 7
    virtual int v1512_20(Class_004c0630 *a);
    virtual int v8(Class_004c0d80 *a);
#else
    virtual void v8(Stream_0057c720 *s);
#endif
    virtual void v9();
    virtual void v10();
    virtual CYString &v11();
    virtual void v12();
    virtual void v13();
    virtual Coord_005cf0c0 &v14();
    virtual GplInteger &v15();
    virtual GplBoolean &v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual GplCoord *v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
#if VERSION > 8
    __declspec(dllimport) __forceinline int Type() const { return m_04; }          // (FITTED: no copy)
#else
    int Type() const { return m_04; }
#endif
    int m_04;
};

// The index: a Rogue Wave Tools.h++ 7 value vector of the addresses of the list's elements.
class GTMArgumentVector;
#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::vector<GplType **> &RWTValOrderedVector<GplType **>::std() { return *(std::vector<GplType **> *)this; }
#endif
class GplIndex : public RWTValOrderedVector<GplType **> {
public:
    GplIndex() {}
    ~GplIndex() { clear(); }
    GplIndex(const GplIndex &o);
    void FUN_005d1890(const GplIndex &o);
    void FUN_005d1a40(GTMArgumentVector &o);
    void FUN_005d1260();
    void FUN_005d1860();
    void FUN_005d1e60(GplType **const &p);
    CYString FUN_005d1300();
};

#if VERSION >= V1_0_0_26
// The values are pooled: a factory held by the game makes and takes them back.
class Class_005c84e0 {
public:
    void FUN_005c8b60(GplType *p);
    GplType *FUN_v26_005e5f90(int type);
};
class Class_005c29d0 {
public:
#if VERSION > 7
    char m_00[0x1c];
    Class_005c84e0 *m_20;
#else
    char m_00[0x20];
    Class_005c84e0 *m_20;
#endif
    Class_005c84e0 *&Factory() { return m_20; }
};
extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();
#if VERSION > 8
inline GplType *FUN_005c9d10(int type) { return FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type); }
#else
inline GplType *FUN_005c9d10(int type) { return FUN_005c29d0()->m_20->FUN_v26_005e5f90(type); }
#endif
#define Take(type) FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type)
#define Release(g) FUN_005c29d0()->Factory()->FUN_005c8b60(g)
#else
GplType *__cdecl FUN_005c9d10(const int &type);
#define Take(type) FUN_005c9d10(type)
#define Release(g) delete (g)
#endif
// The value the list is given by FUN_005dfdf0's constructor (an integer value; its destructor does nothing).
class GplInteger : public GplType {
public:
    GplInteger(int v);
#if VERSION > 8
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
#endif
    int m_08;
    virtual ~GplInteger() {}
};

// A coordinate pair value (type 7; GplCoord.cpp has its functions).
class GplCoord : public GplType {
public:
    GplCoord(int a, int b);
#if VERSION > 8
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
#endif
    int m_08;
    int m_0c;
};

// The script value that refers to an agent; its constructor is in the program.
class GplAgentRef : public GplType {
public:
    GplAgentRef(int id);
#if VERSION > 8
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
#endif
    virtual CYString v3();
    int m_08;
    void *m_0c;
};

// A unit has a map at offset 4 keyed by four-letter codes.
#include "common/proptable.h"
class UnitProps_00540ce4 : public IdMap_004c1700 {
public:
    int ValueAt(unsigned long code) const { return Value(code); }
};
class Unit_00540ce0 {
public:
    int m_00;
    UnitProps_00540ce4 m_04;
    int GetProp(unsigned long code) const { return m_04.ValueAt(code); }
};

// A record that has an agent number.
class Rec_005c5710 {
public:
    int FUN_005c5710();
    int m_00[4];
    int m_10;
};

// The values of type 2 and 6 (class map: GplFloat, GplBoolean; their functions are in other objects).
class GplFloat : public GplType {
public:
    GplFloat(const int *p);
#if VERSION > 8
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
#endif
    int m_08;
    virtual ~GplFloat() {}
};

class GplBoolean : public GplType {
public:
    GplBoolean(int v);
#if VERSION > 8
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
#endif
    int m_08;
    virtual ~GplBoolean() {}
};

// A list of script values that the list owns: a Rogue Wave Tools.h++ 7 value vector of pointers; the destructor is the
// class's one virtual.
class GTMArgumentVector : public RWTValOrderedVector<GplType *> {
public:
#if VERSION > 8
    void Add(GplType *g) { append(g); }
#else
    void Add(GplType *g) { insert(g); }
#endif
    virtual ~GTMArgumentVector();
    void FUN_005d12a0();
    void FUN_005d1580();
    void DeleteAll()
    {
        while (entries() > 0)
            FUN_005d1580();
    }
#if VERSION < V1_0_0_26
    // The copy constructor's body, as an inline function of its own (the name is ours; from 1.0.0.26 on the constructor
    // uses operator=): with the text in the constructor itself the first size() of insert is expanded, not called.
    void Assign(const GTMArgumentVector &o)
    {
        DeleteAll();
        GplType *v;
        for (const_iterator p = o.begin(); p != o.end(); ++p) {
            v = FUN_005c9d10((*p)->Type());
            v->v6(*p);
            insert(v);
        }
    }
#endif
    CYString FUN_005d1440();
    GTMArgumentVector() {}
    GTMArgumentVector(const GTMArgumentVector &o);
    void operator=(const GTMArgumentVector &o);
    void FUN_005d0e20(const GplIndex &o);
#if VERSION > 7
    int FUN_v1512_00637a50(Class_004c0630 *a) const;
    int FUN_005d15d0(Class_004c0d80 *a);
#else
    void FUN_005d15d0(Stream_0057c720 *s);
#endif
};

#endif
