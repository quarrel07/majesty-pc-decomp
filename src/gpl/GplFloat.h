// The classes of src/gpl/GplFloat.cpp.
#ifndef OBJ_005DFCD0_H
#define OBJ_005DFCD0_H
#include "common/version.h"

class RWCString {
public:
    RWCString(const char *s);
    RWCString(const RWCString &s);
    ~RWCString();
    operator const char *() const { return m_00; }
    char *m_00;
};

int __stdcall FUN_004e3ce0(int a, int b);
int __stdcall FUN_004e3cf9(int a, int b);
char *__cdecl FUN_005ea668(double v, int digits, char *buf);
#if VERSION <= 8
extern "C" char *__cdecl _gcvt(double v, int digits, char *buf);        // (the runtime's; 1.0.0.4 to 1.5.1.2 take it by this name: LINK takes its object where this one asks)
#endif

// A 22.10 fixed point number (FixedLP.cpp).
struct Fixed_004e3cf9 {
#if VERSION > 8
    Fixed_004e3cf9();                   // (its members stand behind the file's functions)
    Fixed_004e3cf9(const Fixed_004e3cf9 &o);
#else
    Fixed_004e3cf9() {}
    Fixed_004e3cf9(int x) : v(x) {}
    Fixed_004e3cf9(const Fixed_004e3cf9 &o) : v(o.v) {}
#endif
    int Int() const { return v >> 10; }
#if VERSION > 8
    Fixed_004e3cf9 &operator=(const Fixed_004e3cf9 &o);
    explicit Fixed_004e3cf9(const CYString &s);
    bool operator==(const Fixed_004e3cf9 &o);
    bool operator!=(const Fixed_004e3cf9 &o);
    bool operator<(const Fixed_004e3cf9 &o);
    bool operator<=(const Fixed_004e3cf9 &o);
    bool operator>(const Fixed_004e3cf9 &o);
    bool operator>=(const Fixed_004e3cf9 &o);
    Fixed_004e3cf9 operator-();
    Fixed_004e3cf9 &FUN_v1522_005993c0(const CYString &s);             // = of a text
    Fixed_004e3cf9 operator+(const Fixed_004e3cf9 &o);
    Fixed_004e3cf9 &operator+=(const Fixed_004e3cf9 &o);
    Fixed_004e3cf9 &operator-=(const Fixed_004e3cf9 &o);
    Fixed_004e3cf9 &operator*=(const Fixed_004e3cf9 &o);
    Fixed_004e3cf9 &operator/=(const Fixed_004e3cf9 &o);
    Fixed_004e3cf9 operator*(const Fixed_004e3cf9 &o) const;
    Fixed_004e3cf9 operator/(const Fixed_004e3cf9 &o) const;
#endif
#if VERSION > 8
    unsigned int Raw() const;
    void Raw(unsigned int x);
#elif VERSION > 7
    unsigned int Raw() const { return v; }
#endif
    int v;
};
#if VERSION > 7
Fixed_004e3cf9 FUN_004e3d30(const CYString &s);
#elif VERSION >= V1_0_0_26
Fixed_004e3cf9 FUN_004e3d30(const RWCString &s);
#else
Fixed_004e3cf9 FUN_004e3d30(const CYString &s);
#endif

#if VERSION <= 8
inline bool operator==(const Fixed_004e3cf9 &a, const Fixed_004e3cf9 &b) { return a.v == b.v; }
inline bool operator!=(const Fixed_004e3cf9 &a, const Fixed_004e3cf9 &b) { return a.v != b.v; }
inline bool operator<(const Fixed_004e3cf9 &a, const Fixed_004e3cf9 &b) { return a.v < b.v; }
inline bool operator>(const Fixed_004e3cf9 &a, const Fixed_004e3cf9 &b) { return a.v > b.v; }
inline bool operator<=(const Fixed_004e3cf9 &a, const Fixed_004e3cf9 &b) { return a.v <= b.v; }
inline bool operator>=(const Fixed_004e3cf9 &a, const Fixed_004e3cf9 &b) { return a.v >= b.v; }
inline Fixed_004e3cf9 operator+(const Fixed_004e3cf9 &a, const Fixed_004e3cf9 &b) { return Fixed_004e3cf9(a.v + b.v); }
inline Fixed_004e3cf9 operator-(const Fixed_004e3cf9 &a, const Fixed_004e3cf9 &b) { return Fixed_004e3cf9(a.v - b.v); }
#endif
#if VERSION > 8
inline Fixed_004e3cf9 Fixed_004e3cf9::operator*(const Fixed_004e3cf9 &o) const { Fixed_004e3cf9 r; r.v = FUN_004e3ce0(v, o.v); return r; }
#else
inline Fixed_004e3cf9 operator*(const Fixed_004e3cf9 &a, const Fixed_004e3cf9 &b) { return Fixed_004e3cf9(FUN_004e3ce0(a.v, b.v)); }
#endif
#if VERSION > 8
inline Fixed_004e3cf9 Fixed_004e3cf9::operator/(const Fixed_004e3cf9 &o) const { Fixed_004e3cf9 r; r.v = FUN_004e3cf9(v, o.v); return r; }
#else
inline Fixed_004e3cf9 operator/(const Fixed_004e3cf9 &a, const Fixed_004e3cf9 &b) { return Fixed_004e3cf9(FUN_004e3cf9(a.v, b.v)); }
#endif

class GplException {
public:
    GplException(int code, const CYString &what, const char *msg, ...);
    GplException(const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

// The stream of the network code (MemSerialBlockFront.cpp).
class Arg_0057c800 {
public:
#if VERSION > 7
    // the writer's and the reader's: two functions for one from 2011 on
    int FUN_004c07a0(unsigned long v);
    int FUN_v26_004cd470(unsigned int v);
    int FUN_v1512_004eef00(bool v);
    int FUN_004c0630();
    int FUN_004c0e50(void *p);
    int FUN_v26_004cdd00(void *p);
    int FUN_v1512_004ef9d0(bool *p);
    int FUN_004c0d80();
#endif
    void FUN_0057c720(int *p);
};

// The script values' common base (its own type information has no name beyond this).
struct Coord_005cf0c0;
class GplAgentRef;
class GplBoolean;
class GplCoord;
class GplFunction;
class GplInteger;
class GplList;
class GplString;
class GplTypeList;
class GplType {
public:
    virtual ~GplType() {}
    virtual void v1(void *ctx, int op) = 0;
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4() = 0;
    virtual bool v5(GplType *o) = 0;
    virtual GplType *v6(GplType *o) = 0;
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(class Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *s);
#else
    virtual void v8(Arg_0057c800 *s);
#endif
    virtual int &v9();
    virtual bool *v10();
    virtual CYString &v11();
    virtual GplTypeList &v12();
    virtual Fixed_004e3cf9 *v13();
    virtual Coord_005cf0c0 &v14();
    virtual GplInteger &v15();
    virtual GplBoolean &v16();
    virtual GplString &v17();
    virtual GplList &v18();
    virtual GplType *v19();
    virtual GplFunction &v20();
    virtual GplCoord &v21();
    virtual GplAgentRef &v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual Fixed_004e3cf9 v26();
    int m_04;
};

// The interpreter's operand frame: where a script operation finds its result and argument values.
struct GplFrame_005c8040 {
    char m_00[0x10];
    GplType **m_10;
    int m_14;
    GplType **m_18;
};

// A fixed point number (its name in the script language is "float").
class GplFloat : public GplType {
public:
    GplFloat();
    GplFloat(const int *p);
    GplFloat(const GplFloat &o);
    virtual ~GplFloat() {}
    virtual void v1(void *ctx, int op);
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(Arg_0057c800 *s);
    virtual int v8(Arg_0057c800 *s);
#else
    virtual void v8(Arg_0057c800 *s);
#endif
    virtual Fixed_004e3cf9 *v13() { return &m_08; }
    virtual int v23() { return m_08.Int(); }
    virtual Fixed_004e3cf9 v26() { return m_08; }
    virtual GplType *v19() { return this; }
    Fixed_004e3cf9 m_08;
};

#endif
