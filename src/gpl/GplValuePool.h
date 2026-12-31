// The script values of src/gpl/GplValuePool.cpp. They are read in the precompiled part: their small members stand behind the
// locale guard, at the end of obj531.
#ifndef OBJ_005C9F70_H
#define OBJ_005C9F70_H
#include "common/version.h"

class Arg_0057c800;
class GplAgentRef;
// The script values' common base (its own type information has no name beyond this).
#if VERSION > 8
#include "common/through.h"
class Class_Stream_004c0dc0;
#endif
struct Coord_005cf0c0;
class GplAgentRef;
class GplBoolean;
class GplCoord;
class GplFloat;
class GplInteger;
class GplList;
class GplTypeList;
class GplType {
public:
#if VERSION > 8
// FUNCTION v1522 0x0056b7d0
    void FUN_v1522_0056b7d0(int type) { m_04 = type; }
#endif
    GplType() {}
    virtual ~GplType() {}
#if VERSION > 8
    virtual void v1(void *ctx, int op) = 0;      // (its slot in 0074e64c is _purecall)
#else
    virtual void v1(void *ctx, int op);
#endif
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4() = 0;
    virtual bool v5(GplType *o) = 0;
    virtual GplType *v6(GplType *o) = 0;
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(class Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *a);
#else
    virtual void v8(Arg_0057c800 *a);
#endif
    virtual int &v9();
    virtual bool &v10();
    virtual CYString *v11();
    virtual GplTypeList &v12();
    virtual float &v13();
    virtual Coord_005cf0c0 &v14();
    virtual GplInteger &v15();
    virtual GplBoolean &v16();
    virtual void *v17();
    virtual GplList &v18();
    virtual GplFloat &v19();
    virtual void *v20();
    virtual GplCoord &v21();
    virtual GplAgentRef &v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual float v26();
    int m_04;
};

// Value of type 0 (its vtable is 0x0061e268).
class GplNull : public GplType {
public:
    GplNull();
    virtual ~GplNull();
    virtual void v1(void *ctx, int op);
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
};

class GplInteger : public GplType {
public:
    GplInteger();
    virtual ~GplInteger();
#if VERSION > 8
    virtual void v1(void *ctx, int op);
#endif
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    int m_08;
};

class GplFloat : public GplType {
public:
    GplFloat();
    virtual ~GplFloat();
#if VERSION > 8
    virtual void v1(void *ctx, int op);
#endif
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    int m_08;
};

class GplString : public GplType {
public:
    GplString(const char *s = "");
#if VERSION > 8
    virtual ~GplString() {}
    virtual void v1(void *ctx, int op);
    virtual CYString v2();
    virtual CYString v3();
#else
    virtual ~GplString();
#endif
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
#if VERSION > 8
    virtual void v7(const CYString &s);
    virtual int v1512_20(class Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *a);
    virtual CYString *v11();
    virtual void *v17();
    virtual CYString v25();
#endif
    CYString m_08;
};

class GplList : public GplType {
public:
    GplList();
    virtual ~GplList();
#if VERSION > 8
    virtual void v1(void *ctx, int op);
#endif
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    char m_08[VERSION > 8 ? 0x1c : 0xc];
};

class GplAgentRef : public GplType {
public:
    GplAgentRef();
#if VERSION > 8
    virtual ~GplAgentRef() {}
#else
    virtual ~GplAgentRef();
#endif
#if VERSION > 8
    virtual void v1(void *ctx, int op);
#endif
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    int m_08;
    void *m_0c;
};

class GplBoolean : public GplType {
public:
    GplBoolean();
#if VERSION >= V1_0_0_26
    GplBoolean(int v);
#endif
    virtual ~GplBoolean();
#if VERSION > 8
    virtual void v1(void *ctx, int op);
#endif
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    int m_08;
};

class GplCoord : public GplType {
public:
    GplCoord();
    virtual ~GplCoord();
#if VERSION > 8
    virtual void v1(void *ctx, int op);
#endif
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    int m_08;
    int m_0c;
};

class List_005cf540 {
public:
    ~List_005cf540();
    char m_00[0x20];
};

class GplFunction : public GplType {
public:
    GplFunction();
    virtual ~GplFunction();
    virtual void v1(void *ctx, int op);
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *a);
#else
    virtual void v8(Arg_0057c800 *a);
#endif
    virtual void *v20();
    int m_08;
    int m_0c;
    List_005cf540 m_10;
    char m_30[VERSION > 8 ? 0x28 : 0x18];
};


// The values' small members, inline.
#if VERSION < V1_0_0_26
// FUNCTION 0x005caeb0
inline GplNull::GplNull()
{
    m_04 = 0;
}
#endif

// FUNCTION 0x005caec0
inline void GplNull::v1(void *ctx, int op)
{
}

// FUNCTION 0x005caed0
inline void GplNull::v4()
{
}

// FUNCTION 0x005caee0
inline CYString GplNull::v2()
{
    return CYString("null");
}

// FUNCTION 0x005caf10
inline CYString GplNull::v3()
{
    return CYString("()");
}

#if VERSION >= V1_0_0_26             // (behind the others: ??_G stands here)
inline GplNull::GplNull()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later; the virtual functions follow it by themselves
#endif
    m_04 = 0;
}
#endif

// FUNCTION 0x005caf40
inline GplNull::~GplNull()
{
}

// FUNCTION 0x005caf50
inline GplInteger::~GplInteger()
{
}

// FUNCTION 0x005caf60
inline GplBoolean::~GplBoolean()
{
}

// FUNCTION 0x005caf70
inline GplFloat::~GplFloat()
{
}
#if VERSION > 8

inline GplCoord::~GplCoord()
{
}
#endif

// The list a function value holds its arguments in (src/gpl/GTMArgumentVector.cpp), read between the values. Its inline constructor needs
// the implicit destructor of the vector it is derived from, and that is why 005caf80 stands here, between the values' destructors.
class GTMArgumentVector : public RWTValOrderedVector<GplType *> {
public:
    virtual ~GTMArgumentVector();
    void FUN_005d1580();
    GTMArgumentVector() {}
};

#if VERSION < V1_0_0_26             // (from 1.0.0.26 on in GplAIImplementation.cpp)
// FUNCTION 0x005cafb0
inline GplFunction::~GplFunction()
{
}

// FUNCTION 0x005cb000
inline void *GplFunction::v20()
{
    return this;
}
#endif

#if VERSION > 8
int FUN_005c8ae0(int type);

// The pool of script values: finished values wait in one list per type until they are handed out again.
class Class_005c84e0 {
public:
    Class_005c84e0();
    ~Class_005c84e0();
    GplType *FUN_005c8820(int bucket);
    GplType *FUN_005c89d0(int type);
    void FUN_005c8b60(GplType *p);
    int FUN_005c8d20();
    void FUN_005c8d60(int bucket, int count);
    void FUN_v26_005e5f40(int bucket, int count);
    void FUN_v26_005e5f60(int count);
    int FUN_v26_005e5f80(int bucket);

    // no set of values in use any more; each list has its own block size
    RWTValOrderedVector<GplType *> m_04;
    RWTValOrderedVector<GplType *> m_14[9];
    int v26_a0;                 // set while the pool is being destroyed
    int v26_a4[9];
};

// FITTED: nothing calls these and nothing of them is in the program. They ask for the library's allocate() one step before the vector's own _Buy() does, so
// that it stands in front of max_size(), as the program has it. Two steps deep: with one it comes too early, with three too late (tried).
template <class T> struct Room_005c9f70 {
    static T *Get() { return Make(); }
    static T *Make() { return ((std::allocator<T> *)0)->allocate(0); }
};
inline GplType **AskRoom_005c9f70() { return Room_005c9f70<GplType *>::Get(); }

inline GplFunction::~GplFunction()
{
    if (0) ((Class_005c84e0 *)0)->FUN_005c8b60(this);       // FITTED: behind that function in the order
}
#endif

#endif
