// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj531 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005c7e30 ??0GplString@@QAE@PBD@Z
// AT 0x005dfdb0 ??0GplInteger@@QAE@XZ
// AT 0x005df600 ??0GplFloat@@QAE@XZ
// AT 0x005d3340 ??0GplList@@QAE@XZ
// AT 0x005c48c0 ??0GplAgentRef@@QAE@XZ
// AT 0x005df220 ??0GplBoolean@@QAE@H@Z
// AT 0x005df200 ??0GplBoolean@@QAE@XZ
// AT 0x005cf0c0 ??0GplCoord@@QAE@XZ
// AT v26 0x005de370 ??1GplFunction@@UAE@XZ
// AT 0x005d2760 ??0GplFunction@@QAE@XZ
// AT 0x005cf770 ??1List_005cf540@@QAE@XZ
// AT 0x0061e268 ??_7GplNull@@6B@
// AT 0x006ffa80 __Wios_init
// AT 0x006ffa7c ?_Nil@?$_Tree@PAVGplType@@PAV1@U_Kfn@?$set@PAVGplType@@U?$less@PAVGplType@@@std@@V?$allocator@PAVGplType@@@3@@std@@U?$less@PAVGplType@@@4@V?$allocator@PAVGplType@@@4@@std@@1PAU_Node@12@A
// AT 0x006ffa78 ?_Nilrefs@?$_Tree@PAVGplType@@PAV1@U_Kfn@?$set@PAVGplType@@U?$less@PAVGplType@@@std@@V?$allocator@PAVGplType@@@3@@std@@U?$less@PAVGplType@@@4@V?$allocator@PAVGplType@@@4@@std@@1IA
// AT 0x00424bc0 ??1GplString@@UAE@XZ
// AT 0x005d34e0 ??1GplList@@UAE@XZ
// AT 0x00406120 ??1GplAgentRef@@UAE@XZ
// AT 0x005477d0 ??1GplCoord@@UAE@XZ
// AT v1522 0x0056d120 ?append@?$RW_VSeq@V?$vector@PAVGplType@@V?$allocator@PAVGplType@@@std@@@std@@V?$RWTValOrderedVector@PAVGplType@@@@@@QAEXABQAVGplType@@@Z
// AT v1522 0x0056c0d0 ??_GGplNull@@UAEPAXI@Z
// AT v1522 0x0056c0c0 ??1GplNull@@UAE@XZ
// AT v1522 0x0056c030 ??0GplNull@@QAE@XZ
// AT v1522 0x0056b5e0 ??_FGplString@@QAEXXZ
// AT v1522 0x0075e80c ??_7GplNull@@6B@
#if VERSION > 8
#include "common/stdhead_v1522.h"
#endif
#if VERSION > 7
#include <limits>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <stddef.h>
#include "rw/cstring.h"
#include "rw/tvset.h"
#include "rw/tvordvec.h"
#include <vector>
#include <set>
#include "cglib/CYString.h"
#include "gpl/GplValuePool.h"
#if VERSION > 8
#include <stddef.h>          // the values and the pool stand inside the precompiled part: by the order of the functions
#endif

#if VERSION > 8
// Inline in 2018: they stand behind the templates, with the values of the header. The uses behind `if (0)` are FITTED (the order).
inline CYString FUN_005c99d0(int type);
inline GplType *FUN_005c9c70(const int &type);
inline GplType *__cdecl FUN_005c9d10(const int &type);
#else
GplType *__cdecl FUN_005c9d10(const int &type);
int FUN_005c8ae0(int type);
#endif

#if VERSION <= 8        // (after it: in the header, inside the precompiled part)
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
#if VERSION >= V1_0_0_26
    void FUN_v26_005e5f40(int bucket, int count);
    void FUN_v26_005e5f60(int count);
    int FUN_v26_005e5f80(int bucket);

    // no set of values in use any more; each list has its own block size
    RWTValOrderedVector<GplType *> m_04;
    RWTValOrderedVector<GplType *> m_14[9];
    int v26_a0;                 // set while the pool is being destroyed
    int v26_a4[9];
#else
    int m_00;
    RWTValOrderedVector<GplType *> m_04;
    RWTValOrderedVector<GplType *> m_14[9];
    RWTValSet<GplType *, std::less<GplType *> > m_a4;
#endif
};
#endif

#if VERSION >= V1_0_0_26
// The values that are the same for everyone.
GplType *gC_v26_006c79ec = new GplNull;
GplType *gF_v26_006c79e4 = new GplBoolean(1);
GplType *gB_v26_006c79f4 = new GplBoolean(0);
GplType *gA_v26_006c79f0 = new GplFunction;
#endif
#if VERSION > 8
#endif

// FUNCTION 0x005c84e0
Class_005c84e0::Class_005c84e0()
{
#if VERSION >= V1_0_0_26
    v26_a0 = 0;
    for (int i = 0; i < 9; i++)
        v26_a4[i] = 150;
#else
    m_00 = 150;
#endif
}

// FUNCTION 0x005c85d0
Class_005c84e0::~Class_005c84e0()
{
#if VERSION >= V1_0_0_26
    v26_a0 = 1;
#endif
#if VERSION > 8
    std::vector<GplType *>::iterator it;
    for (it = m_04.begin(); it != m_04.end(); it++)
#else
    for (std::vector<GplType *>::iterator it = m_04.std().begin(); it != m_04.std().end(); ++it)
#endif
        delete [] *it;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005e5f40
void Class_005c84e0::FUN_v26_005e5f40(int bucket, int count)
{
    v26_a4[bucket] = count;
}

// FUNCTION v26 0x005e5f60
void Class_005c84e0::FUN_v26_005e5f60(int count)
{
    for (int i = 0; i < 9; i++)
        v26_a4[i] = count;
}

// FUNCTION v26 0x005e5f80
int Class_005c84e0::FUN_v26_005e5f80(int bucket)
{
    return v26_a4[bucket];
}
#endif

// FUNCTION 0x005c8820
#if VERSION > 8
GplType *Class_005c84e0::FUN_005c8820(int bucket)
{
    GplType *p;
    if (bucket == 0)
        p = gC_v26_006c79ec;
    else {
#if VERSION > 8
        if (m_14[bucket].entries() == 0)
#else
        if (m_14[bucket].isEmpty())
#endif
            FUN_005c8d60(bucket, v26_a4[bucket]);
        p = m_14[bucket].last();
        m_14[bucket].removeLast();
    }
    return p;
}
#else
GplType *Class_005c84e0::FUN_005c8820(int bucket)
{
#if VERSION >= V1_0_0_26
    if (bucket == 0)
        return gC_v26_006c79ec;
#endif
    if (m_14[bucket].isEmpty())
#if VERSION >= V1_0_0_26
        FUN_005c8d60(bucket, v26_a4[bucket]);
    GplType *p = m_14[bucket].last();
#else
        FUN_005c8d60(bucket, m_00);
    GplType *p = m_14[bucket].last();
    m_a4.insert(p);
#endif
    m_14[bucket].removeLast();
    return p;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x0056d930
#else
// FUNCTION 0x005c89d0
#endif
GplType *Class_005c84e0::FUN_005c89d0(int type)
{
#if VERSION > 8
    if (0) {                // FITTED: uses without a call
        FUN_005c99d0(0);
        FUN_005c9c70(0);
    }
#endif
    return FUN_005c8820(FUN_005c8ae0(type));
}

// FUNCTION 0x005c8ae0
int FUN_005c8ae0(int type)
{
    switch (type) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    case 6: return 6;
    case 7: return 7;
    case 8: return 8;
    case 11: return 10;
    default: return 10;
    }
}

// FUNCTION 0x005c8b60
void Class_005c84e0::FUN_005c8b60(GplType *p)
{
#if VERSION >= V1_0_0_26
    // nothing goes back while the pool is being destroyed, nor a value of no type
    if (v26_a0 == 0 && p != 0 && p->m_04 != 0) {
#else
    if (p != 0) {
        m_a4.remove(p);
#endif
        p->v4();
        m_14[p->m_04].append(p);
    }
}

// FUNCTION 0x005c8d20
int Class_005c84e0::FUN_005c8d20()
{
#if VERSION >= V1_0_0_26
    return 666;
#else
    int n = 0;
    for (int i = 0; i < 8; i++)
        n += m_14[i].entries();
    return m_a4.entries() + n;
#endif
}

#if VERSION >= V1_0_0_26
#define LIST_005c8d60(n) list
#define VALUE_005c8d60(p) ((GplType *)(p))
#else
#define LIST_005c8d60(n) m_14[n]
#define VALUE_005c8d60(p) (p)
#endif

// FUNCTION 0x005c8d60
void Class_005c84e0::FUN_005c8d60(int bucket, int count)
{
    RWTValOrderedVector<GplType *> &list = m_14[bucket];
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (m_14[bucket].entries() < m_14[bucket].entries() + count)
#else
    unsigned have = m_14[bucket].entries();
    if (have < m_14[bucket].entries() + count)
#endif
        m_14[bucket].resize(m_14[bucket].entries() + count);
#else
    if (m_14[bucket].entries() < m_14[bucket].entries() + count)
        list.resize(m_14[bucket].entries() + count);
#endif
    switch (bucket) {
    case 1:
        {
            GplInteger *arr = new GplInteger[count];
            for (GplInteger *p = arr; p - arr < count; p++)
                LIST_005c8d60(1).append(VALUE_005c8d60(p));
            m_04.append(VALUE_005c8d60(arr));
        }
        break;
    case 2:
        {
            GplFloat *arr = new GplFloat[count];
            for (GplFloat *p = arr; p - arr < count; p++)
                LIST_005c8d60(2).append(VALUE_005c8d60(p));
            m_04.append(VALUE_005c8d60(arr));
        }
        break;
    case 3:
        {
            GplString *arr = new GplString[count];
            for (GplString *p = arr; p - arr < count; p++)
                LIST_005c8d60(3).append(VALUE_005c8d60(p));
            m_04.append(VALUE_005c8d60(arr));
        }
        break;
    case 4:
        {
            GplList *arr = new GplList[count];
            for (GplList *p = arr; p - arr < count; p++)
                LIST_005c8d60(4).append(VALUE_005c8d60(p));
            m_04.append(VALUE_005c8d60(arr));
        }
        break;
    case 5:
        {
            GplAgentRef *arr = new GplAgentRef[count];
            for (GplAgentRef *p = arr; p - arr < count; p++)
                LIST_005c8d60(5).append(VALUE_005c8d60(p));
            m_04.append(VALUE_005c8d60(arr));
        }
        break;
    case 6:
        {
            GplBoolean *arr = new GplBoolean[count];
            for (GplBoolean *p = arr; p - arr < count; p++)
                LIST_005c8d60(6).append(VALUE_005c8d60(p));
            m_04.append(VALUE_005c8d60(arr));
        }
        break;
    case 7:
        {
            GplCoord *arr = new GplCoord[count];
            for (GplCoord *p = arr; p - arr < count; p++)
                LIST_005c8d60(7).append(VALUE_005c8d60(p));
            m_04.append(VALUE_005c8d60(arr));
        }
        break;
    case 8:
        {
            GplFunction *arr = new GplFunction[count];
            for (GplFunction *p = arr; p - arr < count; p++)
                LIST_005c8d60(8).append(VALUE_005c8d60(p));
            m_04.append(VALUE_005c8d60(arr));
        }
        break;
#if VERSION < V1_0_0_26
    case 0:
        {
            GplNull *arr = new GplNull[count];
            for (GplNull *p = arr; p - arr < count; p++)
                m_14[0].append(p);
            m_04.append(arr);
        }
        break;
#endif
    }
}

#if VERSION > 8
// FUNCTION 0x005c99d0
inline CYString FUN_005c99d0(int type)
{
    if (0) ((GplType *)0)->FUN_v1522_0056b7d0(0);
    CYString name;
    switch (type) {
    case 0: name = CYString("null"); break;
    case 1: name = CYString("integer"); break;
    case 2: name = CYString("float"); break;
    case 3: name = CYString("string"); break;
    case 4: name = CYString("list"); break;
    case 5: name = CYString("agent"); break;
    case 6: name = CYString("boolean"); break;
    case 7: name = CYString("coord"); break;
    case 8: name = CYString("function"); break;
    case 10: name = CYString("reference"); break;
    case 11: name = CYString("undefined"); break;
    default: name = CYString("unknowntype"); break;
    }
    return name;
}

// FUNCTION 0x005c9c70
inline GplType *FUN_005c9c70(const int &type)
{
    return FUN_005c9d10(FUN_005c8ae0(type));
}

// FUNCTION 0x005c9d10
inline GplType *__cdecl FUN_005c9d10(const int &type)
{
    if (0) FUN_005c99d0(0);
    GplType *obj = 0;
    switch (type) {
    case 0: obj = new GplNull; break;
    case 1: obj = new GplInteger; break;
    case 2: obj = new GplFloat; break;
    case 3: obj = new GplString(""); break;
    case 4: obj = new GplList; break;
    case 5: obj = new GplAgentRef; break;
    case 6: obj = new GplBoolean; break;
    case 7: obj = new GplCoord; break;
    case 8: obj = new GplFunction; break;
    }
    return obj;
}
// FUNCTION 0x005c9f40
void FUN_005c9f40()
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x005c99d0
CYString FUN_005c99d0(int type)
{
    CYString name;
    switch (type) {
    case 0: name = CYString("null"); break;
    case 1: name = CYString("integer"); break;
    case 2: name = CYString("float"); break;
    case 3: name = CYString("string"); break;
    case 4: name = CYString("list"); break;
    case 5: name = CYString("agent"); break;
    case 6: name = CYString("boolean"); break;
    case 7: name = CYString("coord"); break;
    case 8: name = CYString("function"); break;
    case 10: name = CYString("reference"); break;
    case 11: name = CYString("undefined"); break;
    default: name = CYString("unknowntype"); break;
    }
    return name;
}

// FUNCTION 0x005c9c70
GplType *FUN_005c9c70(const int &type)
{
    return FUN_005c9d10(FUN_005c8ae0(type));
}

// FUNCTION 0x005c9d10
GplType *__cdecl FUN_005c9d10(const int &type)
{
    GplType *obj = 0;
    switch (type) {
    case 0: obj = new GplNull; break;
    case 1: obj = new GplInteger; break;
    case 2: obj = new GplFloat; break;
    case 3: obj = new GplString(""); break;
    case 4: obj = new GplList; break;
    case 5: obj = new GplAgentRef; break;
    case 6: obj = new GplBoolean; break;
    case 7: obj = new GplCoord; break;
    case 8: obj = new GplFunction; break;
    }
    return obj;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005c9f40
void FUN_005c9f40()
{
}
#else
void FUN_005c9f40();
#endif

