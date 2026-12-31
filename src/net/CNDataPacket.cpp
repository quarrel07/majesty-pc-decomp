// CL_FLAGS: /O2 /GX /YX+
// AT 0x005279d0 ?Set_04@Class_0052a4b0@@UAEXPAV?$Counted@VClass_0052d710@@@@@Z
// AT 0x00527a20 ?Get_04@Class_0052a4b0@@UAEPAV?$Counted@VClass_0052d710@@@@XZ
// AT 0x00527a30 ?Set_14@Class_0052a4b0@@UAEXPAV?$Counted@VClass_0052ce90@@@@@Z
// AT 0x00527ac0 ?Get_14@Class_0052a4b0@@UAEPAV?$Counted@VClass_0052ce90@@@@XZ
// AT 0x00527ad0 ?Set_0c@Class_0052a4b0@@UAEXPAV?$Counted@VClass_0052d710@@@@@Z
// AT 0x00527b20 ?Get_0c@Class_0052a4b0@@UAEPAV?$Counted@VClass_0052d710@@@@XZ
// AT 0x00527b30 ?Set_1c@Class_0052a4b0@@UAEXPAV?$Counted@VClass_0052ce90@@@@@Z
// AT 0x00527bc0 ?Get_1c@Class_0052a4b0@@UAEPAV?$Counted@VClass_0052ce90@@@@XZ
// AT 0x00527bd0 ?V15@Class_0052aa40@@UAEXH@Z
// AT 0x00527be0 ?V16@Class_0052aa40@@UAEHXZ
// AT 0x0052ce80 ??1Class_0052ce80@@UAE@XZ
// AT 0x0052ce90 ??1Class_0052ce90@@UAE@XZ
// AT 0x0052d6e0 ??1Class_0052d6e0@@UAE@XZ
// AT 0x0052d6f0 ??1Class_0052d6f0@@UAE@XZ
// AT 0x0052d700 ??1Class_0052d700@@UAE@XZ
// AT 0x0052d710 ??1Class_0052d710@@UAE@XZ
// Object obj344c of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"
#include <math.h>      // (only for the order of the functions: fitted, not evidence)
#if VERSION > 8
#define NETLIB_NO_COPY     // see there
#endif
#include "common/netlib.h"
#pragma hdrstop
#include <string.h>
#if VERSION == V1_0_0_28          // for the order of the functions (FITTED)
#include <tchar.h>
#include <shlobj.h>
#include <ddraw.h>
#endif

// The inline functions of netlib.h that this object is the first to need.
// INLINE 0x0052a950 ??1Class_0052a910@@UAE@XZ
// INLINE 0x0052ae80 ??1Class_0052ad60@@UAE@XZ
// INLINE 0x0052b070 ??1Class_0052b030@@UAE@XZ
// INLINE 0x0052b1c0 ?V9@Class_0052a910@@UAEHXZ
// INLINE 0x0052b1d0 ?V9@Class_0052aa40@@UAEHXZ
// INLINE 0x0052b1e0 ?V9@Class_0052ad60@@UAEHXZ
// INLINE 0x0052b1f0 ?V13@Class_0052ad60@@UAEXH@Z
// INLINE 0x0052b200 ?V14@Class_0052ad60@@UAEHXZ
// INLINE 0x0052b210 ?V15@Class_0052ad60@@UAEXPAV?$Counted@VClass_0052d710@@@@@Z
// INLINE 0x0052b260 ?V16@Class_0052ad60@@UAEPAV?$Counted@VClass_0052d710@@@@XZ
// INLINE 0x0052b270 ?V17@Class_0052ad60@@UAEXPAV?$Counted@VClass_0052ce90@@@@@Z
// INLINE 0x0052b300 ?V18@Class_0052ad60@@UAEPAV?$Counted@VClass_0052ce90@@@@XZ
// INLINE 0x0052b310 ?V9@Class_0052b030@@UAEHXZ

// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x00698a5c ?_Nil@?$_Tree@IU?$pair@$$CBIP6APAVClass_0052a4b0@@XZ@std@@U_Kfn@?$map@IP6APAVClass_0052a4b0@@XZU?$less@I@std@@V?$allocator@P6APAVClass_0052a4b0@@XZ@3@@2@U?$less@I@2@V?$allocator@P6APAVClass_0052a4b0@@XZ@2@@std@@1PAU_Node@12@A
// AT 0x00698a58 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIP6APAVClass_0052a4b0@@XZ@std@@U_Kfn@?$map@IP6APAVClass_0052a4b0@@XZU?$less@I@std@@V?$allocator@P6APAVClass_0052a4b0@@XZ@3@@2@U?$less@I@2@V?$allocator@P6APAVClass_0052a4b0@@XZ@2@@std@@1IA
// AT 0x00417640 ??1?$Counted@VClass_0052ce90@@@@QAE@XZ
// AT 0x00442bc0 ??1?$Counted@VClass_0052d700@@@@QAE@XZ
// AT 0x00442bf0 ??1?$Counted@VClass_0052d710@@@@QAE@XZ
// AT 0x00442c70 ??1?$Counted@VClass_0052d6f0@@@@QAE@XZ
// AT 0x00458c20 ??1Handle_004a4240@@QAE@XZ
// AT 0x00458c00 ??0Handle_004a4240@@QAE@ABV0@@Z
// AT 0x00458ca0 ??0?$Counted@VClass_0052d6f0@@@@QAE@ABV0@@Z
// AT 0x00654d6c ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00654d68 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1IA
// AT 0x00698a40 ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d710@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d710@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d710@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d710@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00698a3c ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d710@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d710@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d710@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d710@@@@@2@@std@@1IA
// AT 0x00654d70 ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d700@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d700@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d700@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d700@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00655164 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d700@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d700@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d700@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d700@@@@@2@@std@@1IA
// AT 0x00655214 ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d6f0@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d6f0@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00655210 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d6f0@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d6f0@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@2@@std@@1IA
// AT 0x0065521c ?_Nil@?$_Tree@KU?$pair@$$CBKVHandle_004a4240@@@std@@U_Kfn@?$map@KVHandle_004a4240@@U?$less@K@std@@V?$allocator@VHandle_004a4240@@@3@@2@U?$less@K@2@V?$allocator@VHandle_004a4240@@@2@@std@@1PAU_Node@12@A
// AT 0x00655218 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKVHandle_004a4240@@@std@@U_Kfn@?$map@KVHandle_004a4240@@U?$less@K@std@@V?$allocator@VHandle_004a4240@@@3@@2@U?$less@K@2@V?$allocator@VHandle_004a4240@@@2@@std@@1IA

std::map<unsigned int, Factory_0052a380> g_00698a48;

Class_0052a4b0 *FUN_0052a9e0();
Class_0052a4b0 *FUN_0052ad00();
Class_0052a4b0 *FUN_0052b0e0();

void *FUN_0052a820(Class_0052a4b0 *obj, int *outSize);

// FUNCTION 0x0052a4b0
Class_0052a4b0::Class_0052a4b0()
{
}

// FUNCTION 0x0052a590
Class_0052a4b0::~Class_0052a4b0()
{
}

// FUNCTION 0x0052a680
short FUN_0052a680(unsigned int id, Factory_0052a380 f)
{
#if VERSION > 8
    std::pair<std::map<unsigned int, Factory_0052a380>::iterator, bool> r(g_00698a48.insert(std::map<unsigned int, Factory_0052a380>::value_type(id, f)));
#else
    std::pair<std::map<unsigned int, Factory_0052a380>::iterator, bool> r =
        g_00698a48.insert(std::map<unsigned int, Factory_0052a380>::value_type(id, f));
#endif
    if (r.second)
        return 0;
    return -9;
}

// FUNCTION 0x0052a7c0
short FUN_0052a7c0(unsigned int id, Factory_0052a380 *out)
{
#if VERSION > 8
    std::map<unsigned int, Factory_0052a380>::iterator it;
    it = g_00698a48.find(id);
#else
    std::map<unsigned int, Factory_0052a380>::iterator it = g_00698a48.find(id);
#endif
    if (it == g_00698a48.end())
        return (short)0xfff6;
    *out = (*it).second;
    return 0;
}

// Bytes for a message or a name: an array's new in 2008. The older versions keep the plain call, since `new char[n]` changes the order of 1.0.0.28's functions.
#if VERSION > 8
#define NEW_BYTES(n) new char[n]
#else
#define NEW_BYTES(n) operator new(n)
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
// FUNCTION v1524 0x00585530
void *FUN_0052a820(Class_0052a4b0 *obj, int *outSize)
{
    if (obj == 0)
        return 0;
    int size;
    char *data = (char *)obj->V10(&size);
    if (data == 0)
        return 0;
    int *buf = (int *)NEW_BYTES(size + 4);
    if (buf == 0) {
        obj->V11();
        return 0;
    }
    *buf = obj->V9();
    memcpy(buf + 1, data, size);
    obj->V11();
    *outSize = size + 4;
    return buf;
}
#else
// The object's data with BEFORE free bytes in front of it and AFTER behind.
// FUNCTION v1522 0x0059b3f0
void *FUN_0052a820(Class_0052a4b0 *obj, int *outSize, int before, int after)
{
    if (obj == 0)
        return 0;
    int size;
    char *data = (char *)obj->V10(&size);
    if (data == 0)
        return 0;
    int total = size + before + after + 4;
    char *buf = (char *)NEW_BYTES(total);
    if (buf == 0) {
        obj->V11();
        return 0;
    }
    memset(buf, 0, total);
    *(int *)(buf + before) = obj->V9();
    memcpy(buf + before + 4, data, size);
    obj->V11();
    *outSize = total;
    return buf;
}
#endif
#else
// FUNCTION 0x0052a820
void *FUN_0052a820(Class_0052a4b0 *obj, int *outSize)
{
    if (obj == 0)
        return 0;
    int size;
    char *data = (char *)obj->V10(&size);
    if (data == 0)
        return 0;
    int *buf = (int *)NEW_BYTES(size + 4);
    if (buf == 0) {
        obj->V11();
        return 0;
    }
    *buf = obj->V9();
    memcpy(buf + 1, data, size);
    obj->V11();
    *outSize = size + 4;
    return buf;
}
#endif

// FUNCTION 0x0052a8b0
Class_0052a4b0 *FUN_0052a8b0(char *buf, int size)
{
#if VERSION > 8
    if (buf == 0 || size == 0)
        return 0;
    Factory_0052a380 f;
    if (FUN_0052a7c0(*(unsigned int *)buf, &f) != 0)
        return 0;
    Class_0052a4b0 *o = f();
    short r = o->V12(buf + 4, size - 4);
    if (r != 0) {
        delete o;
        return 0;
    }
    return o;
#else
    if (buf != 0 && size != 0) {
        Factory_0052a380 f;
        if (FUN_0052a7c0(*(unsigned int *)buf, &f) == 0) {
            Class_0052a4b0 *o = f();
            short r = o->V12(buf + 4, size - 4);
            if (r != 0)
                delete o;
            else
                return o;
        }
    }
    return 0;
#endif
}

// FUNCTION 0x0052a910
Class_0052a910::Class_0052a910() : m_24(true)
{
}

// FUNCTION 0x0052a960
Class_0052a910::Class_0052a910(bool v) : m_24(v)
{
}

// FUNCTION 0x0052a980
void *Class_0052a910::V10(int *size)
{
    m_25 = m_24 != 0;
    *size = 1;
    return &m_25;
}

// FUNCTION 0x0052a9a0
void Class_0052a910::V11()
{
}

// FUNCTION 0x0052a9b0
short Class_0052a910::V12(char *data, int size)
{
    if (size != 1)
        return (short)0xfff8;
#if VERSION > 8
    m_24 = *data != 0;
    return 0;
#else
    if (*data == 0) {
        m_24 = false;
        return 0;
    }
    m_24 = true;
    return 0;
#endif
}

// FUNCTION 0x0052a9e0
Class_0052a4b0 *FUN_0052a9e0()
{
    return new Class_0052a910;
}

// FUNCTION 0x0052aa40
Class_0052aa40::Class_0052aa40()
{
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    InitializeCriticalSection(&m_30);
}

// FUNCTION 0x0052aa90
Class_0052aa40::Class_0052aa40(int a, const void *data, unsigned size)
{
    m_2c = a;
    m_24 = (char *)NEW_BYTES(size + 4);
    if (m_24)
        memcpy(m_24 + 4, data, size);
    m_28 = size;
    InitializeCriticalSection(&m_30);
}

// FUNCTION 0x0052ab20
Class_0052aa40::~Class_0052aa40()
{
    if (m_24)
        delete[] m_24;
    DeleteCriticalSection(&m_30);
}

// FUNCTION 0x0052ab50
short Class_0052aa40::V13(const void *data, unsigned size)
{
    EnterCriticalSection(&m_30);
    if (m_24)
        delete[] m_24;
    m_24 = (char *)NEW_BYTES(size + 4);
    if (m_24 == 0) {
        LeaveCriticalSection(&m_30);
        return (short)0xfff9;
    }
    memcpy(m_24 + 4, data, size);
    m_28 = size;
    LeaveCriticalSection(&m_30);
    return 0;
}

// FUNCTION 0x0052abd0
void *Class_0052aa40::V14(int *size)
{
    EnterCriticalSection(&m_30);
    *size = m_28;
    char *p = m_24 + 4;
    LeaveCriticalSection(&m_30);
    return p;
}

// FUNCTION 0x0052ac00
void *Class_0052aa40::V10(int *size)
{
    EnterCriticalSection(&m_30);
    *(int *)m_24 = m_2c;
    *size = m_28 + 4;
    LeaveCriticalSection(&m_30);
    return m_24;
}

// FUNCTION 0x0052ac40
void Class_0052aa40::V11()
{
}

// FUNCTION 0x0052ac50
short Class_0052aa40::V12(char *data, int size)
{
    CRITICAL_SECTION *cs = &m_30;
    EnterCriticalSection(cs);
    if (data == 0 || size == 0) {
        LeaveCriticalSection(cs);
        return (short)0xfff8;
    }
    if (m_24)
        delete[] m_24;
    m_24 = (char *)NEW_BYTES(size);
    if (m_24 == 0) {
        LeaveCriticalSection(cs);
        return (short)0xfff9;
    }
    memcpy(m_24, data, size);
    m_2c = *(int *)m_24;
    m_28 = size - 4;
    LeaveCriticalSection(cs);
    return 0;
}

// FUNCTION 0x0052ad00
Class_0052a4b0 *FUN_0052ad00()
{
    return new Class_0052aa40;
}

// FUNCTION 0x0052ad60
Class_0052ad60::Class_0052ad60()
{
    m_24 = 0;
#if VERSION > 8
#if BUILD_OF_9 == 1
    m_28 = PlayerHandle(0);
#else
    m_28 = PlayerHandle();
#endif
#else
    m_28 = PlayerHandle();
#endif
}

// FUNCTION 0x0052af20
Class_0052ad60::Class_0052ad60(int a, PlayerHandle *h)
{
    m_24 = a;
    m_28 = *h;
}

// FUNCTION 0x0052b000
void *Class_0052ad60::V10(int *size)
{
    return 0;
}

// FUNCTION 0x0052b010
void Class_0052ad60::V11()
{
}

// FUNCTION 0x0052b020
short Class_0052ad60::V12(char *data, int size)
{
    return (short)0xfff8;
}

// FUNCTION 0x0052b030
Class_0052b030::Class_0052b030() : m_24(0)
{
}

// FUNCTION 0x0052b080
Class_0052b030::Class_0052b030(int v) : m_24(v)
{
}

// FUNCTION 0x0052b0a0
void *Class_0052b030::V10(int *size)
{
    *size = 4;
    return &m_24;
}

// FUNCTION 0x0052b0b0
void Class_0052b030::V11()
{
}

// FUNCTION 0x0052b0c0
short Class_0052b030::V12(char *data, int size)
{
    if (size != 4)
        return (short)0xfff8;
    m_24 = *(int *)data;
    return 0;
}

// FUNCTION 0x0052b0e0
Class_0052a4b0 *FUN_0052b0e0()
{
    return new Class_0052b030;
}

#if VERSION <= 8
#if VERSION > 7
// LIKELY: an ordinary function at the end of the file. It stands right behind the last one, in front of the templates.
int Class_0052a910::V9()
{
    return 1;
}
#endif
#endif
