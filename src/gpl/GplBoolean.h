// The classes of src/gpl/GplBoolean.cpp.
#ifndef OBJ_005DF530_H
#define OBJ_005DF530_H
#include "common/version.h"

extern "C" int __cdecl _strcmpi(const char *a, const char *b);
extern char g_0064d5b0[];
#if VERSION >= V1_0_0_26
extern char g_v26_0067709c[];       // "false"
#endif

class RWCString {
public:
    RWCString(const char *s);
    RWCString(const RWCString &o);
    ~RWCString();
    char *m_00;
};

// The script values' common base.
struct Frame_005df260;
class Writer_0057c780;
struct Coord_005cf0c0;
class GplAgentRef;
class GplCoord;
class GplFloat;
class GplFunction;
class GplInteger;
class GplList;
class GplString;
class GplTypeList;
class GplType {
public:
    virtual ~GplType() {}
#if VERSION > 8
    virtual void V1(Frame_005df260 *f, int op) = 0;
#else
    virtual void V1(Frame_005df260 *f, int op);
#endif
    virtual CYString V2();
    virtual CYString V3();
#if VERSION > 8
    virtual void V4() = 0;
    virtual bool V5(GplType *o) = 0;
    virtual GplType *V6(GplType *o) = 0;
#else
    virtual void V4();
    virtual bool V5(GplType *o);
    virtual GplType *V6(GplType *o);
#endif
    virtual void V7(char **s);
#if VERSION > 7
    virtual int v1512_20(Writer_0057c780 *w);
    virtual int V8(Writer_0057c780 *w);
#else
    virtual void V8(Writer_0057c780 *w);
#endif
    virtual int &v9();
    virtual char *V10();
    virtual CYString &v11();
    virtual GplTypeList &v12();
    virtual float &v13();
    virtual Coord_005cf0c0 &v14();
    virtual GplInteger &v15();
    virtual GplType *V16();
    virtual GplString &v17();
    virtual GplList &v18();
    virtual GplFloat &v19();
    virtual GplFunction &v20();
    virtual GplCoord &v21();
    virtual GplAgentRef &v22();
    virtual int v23();
    virtual char V24();
    virtual CYString v25();
    virtual float v26();
    int m_04;
};

// The operands of a script operation.
struct Frame_005df260 {
    char m_00[0x10];
    GplType **m_10;
    int m_14;
    GplType **m_18;
};

class GplException {
public:
    GplException(int code, const CYString &what, const char *msg, ...);
#if VERSION >= V1_0_0_26
    GplException(const char *msg, ...);
#endif
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

class Writer_0057c780 {
public:
#if VERSION > 7
    int FUN_v1512_004eef00(bool v);
    int FUN_v1512_004ef9d0(bool *p);
#endif
    void FUN_0057c780(char *p);
};

// A value of the type boolean.
class GplBoolean : public GplType {
public:
    GplBoolean();
    GplBoolean(int v);
    virtual ~GplBoolean() {}
    virtual void V1(Frame_005df260 *f, int op);
    virtual CYString V2();
    virtual CYString V3();
    virtual void V4();
    virtual bool V5(GplType *o);
    virtual GplType *V6(GplType *o);
    virtual void V7(char **s);
#if VERSION > 7
    virtual int v1512_20(Writer_0057c780 *w);
    virtual int V8(Writer_0057c780 *w);
#else
    virtual void V8(Writer_0057c780 *w);
#endif
    bool FUN_005df240();
    bool FUN_005df250();
    virtual char *V10() { return &m_08; }
    virtual char V24() { return m_08; }
    virtual GplType *V16() { return this; }
    char m_08;
};

#endif
