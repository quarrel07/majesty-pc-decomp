// What stands in front of the end of the precompiled part of 1.5.2.28 (by the order of the functions); the older versions read the same lines in the .cpp file.
extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);


class GplException {
public:
    GplException(int code, const CYString &what, const char *msg, ...);
    GplException(const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

class Packet;
class Class_0057c7b0;

class Message {
public:
    int m_04;
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

// A place on the board, in pixels or in cells. It comes back by value, as in the original.
struct Point2 {
    Point2() {}
    Point2(int a, int b) : m_00(a), m_04(b) {}      // (expanded in 1.0.0.28 alone, like the copy of Cell2)
    Point2(const Point2 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};
// The same as an argument by value of the move and path functions (the name of src/game/app/gplvalues.h).
#if VERSION > 8
typedef Point2 Pair_423930;      // (one type in 2018: the path function takes this one, PathFinding.cpp)
#else
struct Pair_423930 {
    Pair_423930(int a, int b) : m_00(a), m_04(b) {}
    Pair_423930(const Pair_423930 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};
#endif

struct Pair2 {
    int m_00;
    int m_04;
};

// A cell of the board; its copy is expanded in 1.0.0.28 alone.
struct Cell2 {
#if VERSION > 8
    __declspec(dllimport) __forceinline Cell2() {}       // (FITTED: no copy)
#else
    Cell2() {}
#endif
    Cell2(const Cell2 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};

// The result of the number conversion (a four-byte value handed back through a hidden pointer).
struct GplNum_005cf0c0 {
    GplNum_005cf0c0() {}
    int Get() const { return m_00; }
    int m_00;
};

class GplCoord;
class GplAgentRef;
class GplFunction;
class GplList;

// The script values' common base.
class Str_005c83e0 {
public:
    char *FUN_005c83e0();
    char m_pad[8];
    char *m_08;
};

class GplInteger;
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
    GplType &operator=(const GplType &o);
    virtual void v1();
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4();
    virtual void v5();
    virtual GplType *v6(GplType *o);
    virtual void v7(const CYString *name);
    virtual int v1512_20(void *a);
    virtual void v8();
    virtual int *v9();
    virtual char *v10();
    virtual CYString *v11();
#if VERSION > 8
    virtual RWTValDlist<GplType *> *v12();
#else
    virtual RWTPtrDlist<GplType> *v12();
#endif
    virtual int *v13();
    virtual Point2 *v14();
    virtual GplInteger &v15();
    virtual GplType *v16();
    virtual Str_005c83e0 *v17();
    virtual GplList *v18();
    virtual void v19();
    virtual GplFunction *v20();
    virtual GplCoord *v21();
    virtual GplAgentRef *v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual GplNum_005cf0c0 v26();
    int m_04;
    __declspec(dllimport) __forceinline int Type() { return m_04; }          // (FITTED: no copy)
};

// The script value that holds a coordinate pair.
class GplCoord : public GplType {
public:
    GplCoord(int a, int b);
    virtual ~GplCoord() {}
    int m_08;
    int m_0c;
};


// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::list<GplType *> &RWTValDlist<GplType *>::std() { return *(std::list<GplType *> *)this; }          // (FITTED: the same)
// Called, not inline, in the 2018 program (0042ec20). The class's name is made up.
class GplArgs : public std::vector<GplType **> {
public:
    GplType **operator[](int i) { return *(begin() + i); }
};

// The arguments of a call as text.
class ArgList_005d1300 : public GplArgs {
public:
    CYString FUN_005d1300();
};
#define Arg(a, i) Val((a)[(i)])       // (the program has no copy of Arg)
#define Arg2(a, i) (*(a)[(i)])
__declspec(dllimport) __forceinline GplType *Val(GplType **p) { return *p; }          // (FITTED: no copy)
#define AgentArg(a, i) ((*(a)[(i)])->v22())

// The script list value.
class GplList {
public:
    void FUN_005d35d0();
};

struct Schedule_005d2760 {
    unsigned m_00;
    unsigned m_04;
    unsigned m_08;
    unsigned m_0c;
    int Fn_Due(unsigned now)
    {
        return m_04 > now ? m_00 - now + m_04 : m_00 - now + m_04;
    }
};

// The pending-argument list of a function value.
#include "common/gpllist_v1512.h"
