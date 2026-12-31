// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj524 of the link (config/1.0.0.4/sources.tsv).
#if VERSION > 8
// AT 0x00424bc0 ??1GplString@@UAE@XZ
#endif
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005c75f0 ??0GplException@@QAA@HABVRWCString@@PBDZZ
// AT 0x005c7510 ??0GplException@@QAA@PBDZZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@
// AT 0x005c70c0 ??0Class_005c70c0@@QAE@XZ
// AT 0x005c70d0 ??1Class_005c70c0@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c86 ?compareTo@RWCString@@QBEHABV1@H@Z
// AT 0x005c7e30 ??0GplString@@QAE@PBD@Z
// AT 0x00614900 ??_7GplString@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x006fe604 ?_Nil@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@W4TypeCode_005c2f70@@@std@@U_Kfn@?$map@VRWCString@@W4TypeCode_005c2f70@@U?$less@VRWCString@@@std@@V?$allocator@W4TypeCode_005c2f70@@@4@@3@U?$less@VRWCString@@@3@V?$allocator@W4TypeCode_005c2f70@@@3@@std@@1PAU_Node@12@A
// AT 0x006fe608 ?_Nilrefs@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@W4TypeCode_005c2f70@@@std@@U_Kfn@?$map@VRWCString@@W4TypeCode_005c2f70@@U?$less@VRWCString@@@std@@V?$allocator@W4TypeCode_005c2f70@@@4@@3@U?$less@VRWCString@@@3@V?$allocator@W4TypeCode_005c2f70@@@3@@std@@1IA
// AT 0x006fe5fd __Wios_init
// AT 0x005e878c _atexit
// AT 0x006fe5fc _?$S3@?1??FUN_005c4170@@YAPAVClass_005c70c0@@XZ@4EA
// AT 0x006fe600 _?gLYY_006fe600@?1??FUN_005c4170@@YAPAVClass_005c70c0@@XZ@4V2@A
#if VERSION > 8
#include "common/stdhead_v1522.h"
#endif
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <set>
#include "common/angle.h"
#include <stddef.h>
#include <map>
#include <functional>
#if VERSION <= 8
#include "cglib/CYString.h"
#endif
#include "rw/regexp.h"     // for the numbers of the guards (FITTED)
#include "gpl/GplType.h"
#pragma hdrstop
#include <math.h>
#include <windows.h>
#if VERSION > 8
#include "cglib/CYString.h"
#include "common/nameless_v1522.h"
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

class GplValue_005c7fa0;
class Arg_0057c800;
class GplType;
class GplInteger;
class GplBoolean;
class GplString;
class GplList;
class GplFloat;
class GplFunction;
class GplCoord;
class GplAgentRef;

// A list value's members.
class GplTypeList {
public:
    GplTypeList();
    GplType *m_00;
    GplType *m_04;
};

// A coordinate value.
struct Coord_005cf0c0 {
    int m_00;
    int m_04;
};

// The script values' common base (its own type information has no name beyond this).
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
    bool operator==(const GplType &o) const;
    GplType &operator=(const GplType &o);
    virtual void v1(void *ctx, int op) = 0;
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4() = 0;
    virtual bool v5(GplValue_005c7fa0 *o) = 0;
    virtual GplType *v6(GplValue_005c7fa0 *o) = 0;
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(class Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *a);
#else
    virtual void v8(Arg_0057c800 *a);
#endif
    virtual int &v9();
    virtual bool &v10();
    virtual CYString &v11();
    virtual GplTypeList &v12();
    virtual float &v13();
    virtual Coord_005cf0c0 &v14();
    virtual GplInteger &v15();
    virtual GplBoolean &v16();
    virtual GplString &v17();
    virtual GplList &v18();
    virtual GplFloat &v19();
    virtual GplFunction &v20();
    virtual GplCoord &v21();
    virtual GplAgentRef &v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual float v26();
    int FUN_005c41c0();
    int m_04;
};

class GplInteger : public GplType {
public:
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplValue_005c7fa0 *o);
    virtual GplType *v6(GplValue_005c7fa0 *o);
    GplInteger();
    int m_08;
};

class GplBoolean : public GplType {
public:
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplValue_005c7fa0 *o);
    virtual GplType *v6(GplValue_005c7fa0 *o);
    GplBoolean();
    bool m_08;
};

class GplString : public GplType {
public:
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplValue_005c7fa0 *o);
    virtual GplType *v6(GplValue_005c7fa0 *o);
    GplString(const char *s = "");
    virtual ~GplString() {}
    const char *FUN_005c83e0() const;
    CYString m_08;
};

class GplList : public GplType {
public:
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplValue_005c7fa0 *o);
    virtual GplType *v6(GplValue_005c7fa0 *o);
    GplList();
    GplTypeList m_08;
};

class GplFloat : public GplType {
public:
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplValue_005c7fa0 *o);
    virtual GplType *v6(GplValue_005c7fa0 *o);
    GplFloat();
    float m_08;
};

class GplFunction : public GplType {
public:
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplValue_005c7fa0 *o);
    virtual GplType *v6(GplValue_005c7fa0 *o);
    GplFunction();
    char m_08[0x40];
};

class GplCoord : public GplType {
public:
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplValue_005c7fa0 *o);
    virtual GplType *v6(GplValue_005c7fa0 *o);
    GplCoord();
    Coord_005cf0c0 m_08;
};

class GplAgentRef : public GplType {
public:
    virtual void v1(void *ctx, int op);
    virtual void v4();
    virtual bool v5(GplValue_005c7fa0 *o);
    virtual GplType *v6(GplValue_005c7fa0 *o);
    GplAgentRef();
    int m_08;
    void *m_0c;
};

// The codes of the script language's types.
enum TypeCode_005c2f70 {
    TYPE_NULL = 0,
    TYPE_INTEGER = 1,
    TYPE_FLOAT = 2,
    TYPE_STRING = 3,
    TYPE_LIST = 4,
    TYPE_AGENTREF = 5,
    TYPE_BOOLEAN = 6,
    TYPE_COORD = 7,
    TYPE_FUNCTION = 8,
    TYPE_UNKNOWN = 10
};

// The type codes by name: the short names the scripts use and the names the program's type information gives.
typedef std::map<CYString, TypeCode_005c2f70, std::less<CYString> > TypeCodes;
extern "C" {
}

TypeCodes *gF_006fe5f8;

#if VERSION <= 8
// FUNCTION 0x005c2f70
void FUN_005c2f70(const GplString &name, TypeCode_005c2f70 code)
{
    gF_006fe5f8->insert(TypeCodes::value_type(name.FUN_005c83e0(), code));
}
#else
void FUN_005c2f70(const GplString &name, TypeCode_005c2f70 code);
template <class T> struct AskLess_v1522 { static void Ask1(); };
enum Key_v1522_00426410;
template <> inline void AskLess_v1522<Key_v1522_00426410>::Ask1();
// FUNCTION 0x005c3d20
GplTypeList &GplType::v12()
{
#if VERSION > 8
    if (0) AskLess_v1522<Key_v1522_00426410>::Ask1();        // FITTED: no code; only for its place, a round later
#endif
    throw GplException(-1, CYString(""), "bad conversion to list&");
    return *new GplTypeList;
}
// FITTED: no code of its own (LINK takes the copy of an earlier object); v12 calls it to come two rounds later.
template <> inline void AskLess_v1522<Key_v1522_00426410>::Ask1()
{
    if (0) FUN_005c2f70(*(GplString *)0, TYPE_NULL);
}
// FUNCTION 0x005c2f70
void FUN_005c2f70(const GplString &name, TypeCode_005c2f70 code)
{
    gF_006fe5f8->insert(TypeCodes::value_type(name.FUN_005c83e0(), code));
}
#endif

#if VERSION <= 8
// FUNCTION 0x005c3120
int FUN_005c3120(const GplString &name)
{
    if (gF_006fe5f8 == NULL) {
        gF_006fe5f8 = new TypeCodes;
        FUN_005c2f70("UNKNOWTYPE", TYPE_UNKNOWN);
        FUN_005c2f70("INTEGER", TYPE_INTEGER);
        FUN_005c2f70("FLOAT", TYPE_FLOAT);
        FUN_005c2f70("STRING", TYPE_STRING);
        FUN_005c2f70("LIST", TYPE_LIST);
        FUN_005c2f70("AGENTREF", TYPE_AGENTREF);
        FUN_005c2f70("BOOLEAN", TYPE_BOOLEAN);
        FUN_005c2f70("COORD", TYPE_COORD);
        FUN_005c2f70("FUNCTION", TYPE_FUNCTION);
        FUN_005c2f70("NULLTYPE", TYPE_NULL);
        FUN_005c2f70("class GplInteger", TYPE_INTEGER);
        FUN_005c2f70("class GplFloat", TYPE_FLOAT);
        FUN_005c2f70("class GplString", TYPE_STRING);
        FUN_005c2f70("class GplList", TYPE_LIST);
        FUN_005c2f70("class GplAgentRef", TYPE_AGENTREF);
        FUN_005c2f70("class GplBoolean", TYPE_BOOLEAN);
        FUN_005c2f70("class GplCoord", TYPE_COORD);
        FUN_005c2f70("class GplFunction", TYPE_FUNCTION);
        FUN_005c2f70("class GplNull", TYPE_NULL);
    }
    TypeCodes::iterator it;
    it = gF_006fe5f8->find(name.FUN_005c83e0());
    if (it != gF_006fe5f8->end())
        return (*it).second;
    return 0;
}
#else
int FUN_005c3120(const GplString &name);
#endif

// FUNCTION 0x005c39f0
CYString GplType::v2()
{
    return CYString("type??");
}

// FUNCTION 0x005c3a20
CYString GplType::v3()
{
    return CYString("value??");
}

#if VERSION > 7
// FUNCTION v1512 0x00624690
int GplType::v1512_20(Arg_0057c800 *a)
{
    return -1;
}

// FUNCTION v1512 0x006246a0
int GplType::v8(Arg_0057c800 *a)
{
    return -1;
}
#else
// FUNCTION 0x005c3a50
void GplType::v8(Arg_0057c800 *a)
{
}
#endif

// FUNCTION 0x005c3a60
bool GplType::operator==(const GplType &o) const
{
    return false;
}

// FUNCTION 0x005c3a70
GplType &GplType::operator=(const GplType &o)
{
    return *this;
}

// FUNCTION 0x005c3a80
int GplType::v23()
{
    throw GplException(-1, CYString(""), "bad conversion to int");
}

#if VERSION <= 8
// FUNCTION 0x005c3ae0
float GplType::v26()
{
    throw GplException(-1, CYString(""), "bad conversion to float");
}
#endif

// FUNCTION 0x005c3b40
bool GplType::v24()
{
    throw GplException(-1, CYString(""), "bad conversion to bool");
}

// FUNCTION 0x005c3ba0
CYString GplType::v25()
{
    throw GplException(-1, CYString(""), "bad conversion to string");
    return CYString("");
}

// FUNCTION 0x005c3c00
int &GplType::v9()
{
    throw GplException(-1, CYString(""), "bad conversion to int&");
}

// FUNCTION 0x005c3c60
bool &GplType::v10()
{
    throw GplException(-1, CYString(""), "bad conversion to bool&");
}

// FUNCTION 0x005c3cc0
CYString &GplType::v11()
{
    throw GplException(-1, CYString(""), "bad conversion to string&");
    return *new CYString;
}

#if VERSION <= 8
// FUNCTION 0x005c3d20
GplTypeList &GplType::v12()
{
    throw GplException(-1, CYString(""), "bad conversion to list&");
    return *new GplTypeList;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005c3d80
float &GplType::v13()
{
    throw GplException(-1, CYString(""), "bad conversion to float&");
}
#endif

// FUNCTION 0x005c3de0
Coord_005cf0c0 &GplType::v14()
{
    throw GplException(-1, CYString(""), "bad conversion to coord&");
}

// FUNCTION 0x005c3e40
GplInteger &GplType::v15()
{
    throw GplException(-1, CYString(""), "bad conversion to gplinteger&");
    return *new GplInteger;
}

// FUNCTION 0x005c3ea0
GplBoolean &GplType::v16()
{
    throw GplException(-1, CYString(""), "bad conversion to gplboolean&");
    return *new GplBoolean;
}

// FUNCTION 0x005c3f00
GplString &GplType::v17()
{
    throw GplException(-1, CYString(""), "bad conversion to gplstring&");
    return *new GplString;
}

// FUNCTION 0x005c3f60
GplList &GplType::v18()
{
    throw GplException(-1, CYString(""), "bad conversion to gpllist&");
    return *new GplList;
}

// FUNCTION 0x005c3fc0
GplFloat &GplType::v19()
{
    throw GplException(-1, CYString(""), "bad conversion to gplfloat&");
    return *new GplFloat;
}

// FUNCTION 0x005c4020
GplFunction &GplType::v20()
{
    throw GplException(-1, CYString(""), "bad conversion to gplfunction&");
    return *new GplFunction;
}

// FUNCTION 0x005c4080
GplCoord &GplType::v21()
{
    throw GplException(-1, CYString(""), "bad conversion to gplcoord&");
    return *new GplCoord;
}

// FUNCTION 0x005c40e0
GplAgentRef &GplType::v22()
{
    throw GplException(-1, CYString(""), "bad conversion to gplagent&");
    return *new GplAgentRef;
}

#if VERSION > 8
// FUNCTION 0x005c42a0
void GplType::v7(const CYString &s)
{
}
#endif

#if VERSION > 8
// FUNCTION 0x005c3d80
float &GplType::v13()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    throw GplException(-1, CYString(""), "bad conversion to float&");
}
#endif

class Class_005c4140 {
public:
    bool FUN_005c4140(const CYString &a, const CYString &b);
};

#if VERSION < V1_0_0_26
// FUNCTION 0x005c4140
bool Class_005c4140::FUN_005c4140(const CYString &a, const CYString &b)
{
    if (a.length() == b.length())
        return FUN_005e9e30(a, b) == 0;
    return false;
}
#endif

class Class_005c70c0 {
public:
    Class_005c70c0();
    ~Class_005c70c0();
    void *m_00;
};

#if VERSION < V1_0_0_26             // (from 1.0.0.26 on in GplAI.cpp)
// FUNCTION 0x005c4170
Class_005c70c0 *FUN_005c4170()
{
    static Class_005c70c0 gLYY_006fe600;
    return &gLYY_006fe600;
}
#endif

#if VERSION > 8
// FUNCTION 0x005c3ae0
float GplType::v26()
{
#if VERSION > 8
    if (0) FUN_005c41c0();        // FITTED: no code; only for its place, a round later
#endif
    throw GplException(-1, CYString(""), "bad conversion to float");
}

#endif
// FUNCTION 0x005c41c0
int GplType::FUN_005c41c0()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    switch (m_04) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    case 6: return 6;
    case 7: return 7;
    case 8: return 8;
    case 10: return 12;
    default: return 11;
    }
}

class Class_005c4240 {
public:
    bool FUN_005c4240(GplType *p);
    Class_005c4240 *FUN_005c4260(GplType *p);
};

// FUNCTION 0x005c4240
bool Class_005c4240::FUN_005c4240(GplType *p)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
#if VERSION > 8
    return p->m_04 == 0 ? true : false;
#else
    return p->m_04 == 0;
#endif
}

// FUNCTION 0x005c4260
Class_005c4240 *Class_005c4240::FUN_005c4260(GplType *p)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    if (p->m_04 != 0)
        throw GplException("Assignment to NULL attempted.");
    return this;
}

#if VERSION > 8
// FUNCTION 0x005c3120
int FUN_005c3120(const GplString &name)
{
    if (gF_006fe5f8 == NULL) {
        gF_006fe5f8 = new TypeCodes;
        FUN_005c2f70("UNKNOWTYPE", TYPE_UNKNOWN);
        FUN_005c2f70("INTEGER", TYPE_INTEGER);
        FUN_005c2f70("FLOAT", TYPE_FLOAT);
        FUN_005c2f70("STRING", TYPE_STRING);
        FUN_005c2f70("LIST", TYPE_LIST);
        FUN_005c2f70("AGENTREF", TYPE_AGENTREF);
        FUN_005c2f70("BOOLEAN", TYPE_BOOLEAN);
        FUN_005c2f70("COORD", TYPE_COORD);
        FUN_005c2f70("FUNCTION", TYPE_FUNCTION);
        FUN_005c2f70("NULLTYPE", TYPE_NULL);
        FUN_005c2f70("class GplInteger", TYPE_INTEGER);
        FUN_005c2f70("class GplFloat", TYPE_FLOAT);
        FUN_005c2f70("class GplString", TYPE_STRING);
        FUN_005c2f70("class GplList", TYPE_LIST);
        FUN_005c2f70("class GplAgentRef", TYPE_AGENTREF);
        FUN_005c2f70("class GplBoolean", TYPE_BOOLEAN);
        FUN_005c2f70("class GplCoord", TYPE_COORD);
        FUN_005c2f70("class GplFunction", TYPE_FUNCTION);
        FUN_005c2f70("class GplNull", TYPE_NULL);
    }
    TypeCodes::iterator it;
    it = gF_006fe5f8->find(name.FUN_005c83e0());
    if (it != gF_006fe5f8->end())
        return (*it).second;
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005c42a0
void GplType::v7(const CYString &s)
{
}
#endif
