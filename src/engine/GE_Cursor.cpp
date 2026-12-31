// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj405 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"
#if VERSION > 7
#include <limits>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#include <map>
#include "rw/tvmap.h"
#if VERSION > 8
#include <stddef.h>      // (FITTED: the precompiled part ends here)
#endif
#include "engine/GE_Cursor.h"
// AT 0x006faaf8 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVRecord_00570d10@@@std@@U_Kfn@?$map@IPAVRecord_00570d10@@U?$less@I@std@@V?$allocator@PAVRecord_00570d10@@@3@@2@U?$less@I@2@V?$allocator@PAVRecord_00570d10@@@2@@std@@1PAU_Node@12@A
// AT 0x006faaf4 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVRecord_00570d10@@@std@@U_Kfn@?$map@IPAVRecord_00570d10@@U?$less@I@std@@V?$allocator@PAVRecord_00570d10@@@3@@2@U?$less@I@2@V?$allocator@PAVRecord_00570d10@@@2@@std@@1IA
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0061d114 ??_7GE_Cursor@@6B@
// AT 0x005712d0 ??0?$pair@Viterator@?$_Tree@IU?$pair@$$CBIPAVRecord_00570d10@@@std@@U_Kfn@?$map@IPAVRecord_00570d10@@U?$less@I@std@@V?$allocator@PAVRecord_00570d10@@@3@@2@U?$less@I@2@V?$allocator@PAVRecord_00570d10@@@2@@std@@_N@std@@QAE@ABViterator@?$_Tree@IU?$pair@$$CBIPAVRecord_00570d10@@@std@@U_Kfn@?$map@IPAVRecord_00570d10@@U?$less@I@std@@V?$allocator@PAVRecord_00570d10@@@3@@2@U?$less@I@2@V?$allocator@PAVRecord_00570d10@@@2@@1@AB_N@Z
// AT 0x005715b0 ?_Dec@const_iterator@?$_Tree@IU?$pair@$$CBIPAVRecord_00570d10@@@std@@U_Kfn@?$map@IPAVRecord_00570d10@@U?$less@I@std@@V?$allocator@PAVRecord_00570d10@@@3@@2@U?$less@I@2@V?$allocator@PAVRecord_00570d10@@@2@@std@@QAEXXZ
// AT 0x005712f0 ?_Insert@?$_Tree@IU?$pair@$$CBIPAVRecord_00570d10@@@std@@U_Kfn@?$map@IPAVRecord_00570d10@@U?$less@I@std@@V?$allocator@PAVRecord_00570d10@@@3@@2@U?$less@I@2@V?$allocator@PAVRecord_00570d10@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@$$CBIPAVRecord_00570d10@@@2@@Z
// AT 0x00570e10 ?begin@?$_Tree@IU?$pair@$$CBIPAVRecord_00570d10@@@std@@U_Kfn@?$map@IPAVRecord_00570d10@@U?$less@I@std@@V?$allocator@PAVRecord_00570d10@@@3@@2@U?$less@I@2@V?$allocator@PAVRecord_00570d10@@@2@@std@@QAE?AViterator@12@XZ

GE_Cursor *g_006faaf0;

#if VERSION >= V1_0_0_26
// A map's entry for a number. FITTED for the order of the functions: as a class template's member it is what first asks for the map's
// operator[], whose _Insert and _Dec then stand behind _Lbound and _Inc.
template <class M, class K, class V>
class MapAt_v26 {
public:
    static V &At(M &m, const K &k) { return m[k]; }
};
#if VERSION > 8
typedef MapAt_v26<RWTValMap<unsigned, Record_00570d10 *, std::less<unsigned> >, unsigned, Record_00570d10 *> Kept_005709f0;
#else
typedef MapAt_v26<std::map<unsigned, Record_00570d10 *>, unsigned, Record_00570d10 *> Kept_005709f0;
#endif
#endif

// FUNCTION 0x00570210
GE_Cursor::GE_Cursor() : m_04(1), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0), m_2c(0x454e4f4e), m_30(0), m_34(0)
#if VERSION > 8
    , m_v1522_38(0x31525543), m_v1522_3c(0)
#endif
{
#if VERSION > 7
    FUN_v1512_005145e0();
#else
    FUN_004da850();
#endif
}

#if VERSION > 8
// FUNCTION 0x005703f0
GE_Cursor::~GE_Cursor()
{
    while (m_08.entries() != 0) {
        RWTValMap<unsigned, Record_00570d10 *, std::less<unsigned> >::iterator it = m_08.begin();
        V26((*it).first);
    }
    if (m_v1522_3c != 0)
        m_v1522_3c->FUN_004cbc80(1);
    m_v1522_3c = 0;
    V3();
    FUN_004da820(0);
}
#endif

#if VERSION >= V1_0_0_26
// AT v26 0x00587ea0 ??Eiterator@?$_Tree@IU?$pair@$$CBIPAVRecord_00570d10@@@std@@U_Kfn@?$map@IPAVRecord_00570d10@@U?$less@I@std@@V?$allocator@PAVRecord_00570d10@@@3@@2@U?$less@I@2@V?$allocator@PAVRecord_00570d10@@@2@@std@@QAE?AV012@H@Z
#if VERSION <= 8
// Lets go of every cursor kept.
inline void Clear_005703f0(GE_Cursor *c)
{
#if VERSION > 8
    while (c->m_08.entries() != 0) {
        RWTValMap<unsigned, Record_00570d10 *, std::less<unsigned> >::iterator it;
#else
    while (c->m_08.size() != 0) {
        std::map<unsigned, Record_00570d10 *>::iterator it;
#endif
        it = c->m_08.begin();
        c->GE_Cursor::V26((*it).first);
    }
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x005703f0
GE_Cursor::~GE_Cursor()
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    while (m_08.entries() != 0) {
        RWTValMap<unsigned, Record_00570d10 *, std::less<unsigned> >::iterator it;
        it = m_08.begin();
        V26((*it).first);
    }
    if (m_v1522_3c != 0)
        m_v1522_3c->FUN_004cbc80(1);
    m_v1522_3c = 0;
#else
    Clear_005703f0(this);
#endif
#else
    while (m_08.entries() != 0)
        V26((*m_08.std().begin()).first);
#endif
    V3();
    FUN_004da820(0);
}
#endif

// FUNCTION 0x00570550
void GE_Cursor::V4()
{
    if (gH_00696e70 != 0) {
#if VERSION > 7
        if (!FUN_004d9a70() && !FUN_v1512_005145e0()->V60()) {
#else
        if (!FUN_004d9a70()) {
#endif
            FUN_004da390();
            gH_00696e70->v2();
        }
    }
}

// FUNCTION 0x00570580
void GE_Cursor::V5()
{
    if (gH_00696e70 != 0) {
#if VERSION > 7
        if (!FUN_004d9a70() && !FUN_v1512_005145e0()->V60()) {
#else
        if (!FUN_004d9a70()) {
#endif
            gH_00696e70->v18(1, 0);
        }
    }
}

// FUNCTION 0x005705b0
GE_Cursor *FUN_005705b0(void)
{
    if (g_006faaf0 == 0)
        g_006faaf0 = new GE_Cursor;
    return g_006faaf0;
}

// FUNCTION 0x005706c0
void FUN_005706c0(GE_Cursor *p)
{
#if VERSION > 7
    if (g_006faaf0 != 0)
        delete g_006faaf0;
#else
    if (g_006faaf0 != 0) {
        delete g_006faaf0;
        g_006faaf0 = p;
        return;
    }
#endif
    g_006faaf0 = p;
}

// FUNCTION 0x005706f0
void FUN_005706f0(void)
{
    if (g_006faaf0 != 0)
        delete g_006faaf0;
    g_006faaf0 = 0;
}

// FUNCTION 0x00570710
void GE_Cursor::V2()
{
    if (gH_00696e70 != 0) {
        if (!FUN_004da7b0()) {
            gH_00696e70->v19(gG_00698d8c, m_04);
#if VERSION >= V1_0_0_26
        }
#endif
#if VERSION > 8
            if (m_v1522_3c == 0)
                m_v1522_3c = FUN_004cd2c0(m_v1522_38);
            if (m_v1522_3c != 0)
                gH_00696e70->v12((int)m_v1522_3c);
#else
            gH_00696e70->v12(gE_00698c74);
#endif
            if (!FUN_004da7c0()) {
                gH_00696e70->v17(1);
            }
#if VERSION < V1_0_0_26
        }
#endif
    }
}

#if VERSION > 8
#endif

// FUNCTION 0x00570770
void GE_Cursor::V3()
{
#if VERSION >= V1_0_0_26
    if (gH_00696e70 != 0 && FUN_004da7b0()) {
#else
    if (gH_00696e70 != 0) {
#endif
        gH_00696e70->v20();
        FUN_004c51e0();
    }
}

// FUNCTION 0x00570790
void GE_Cursor::V6(int a)
{
    gH_00696e70->v12(a);
}

// FUNCTION 0x005707b0
#if VERSION > 8
int GE_Cursor::V7(int a, int b)
{
    return gH_00696e70->v13(a, b);
}
#else
void GE_Cursor::V7(int a, int b)
{
    gH_00696e70->v13(a, b);
}
#endif

// FUNCTION 0x005707d0
int GE_Cursor::V8(int a)
{
    return gH_00696e70->v14();
}

// FUNCTION 0x005707e0
void GE_Cursor::V16()
{
    V7(1000, 0);
}

// FUNCTION 0x005707f0
void GE_Cursor::V17()
{
    V7(1001, 0);
}

// FUNCTION 0x00570800
#if VERSION > 8
int GE_Cursor::V18(int a, int b)
{
    return V7(a + 1000, b);
}
#else
void GE_Cursor::V18(int a, int b)
{
    V7(a + 1000, b);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00570820
void GE_Cursor::V20(int a, char b)
{
    if (a == m_2c && !b) {
        V22(0);
        return;
    }
    if (m_20)
        m_20(this);
    int *p = (int *)V24(a);
    if (p[0] != 0x454e4f4e) {
        m_2c = p[0];
        m_30 = 0;
        m_28 = 0;
        V18(p[1], 0);
        m_18 = (int (__cdecl *)(GE_Cursor *))p[4];
        m_1c = (char (__cdecl *)(GE_Cursor *, int))p[5];
        m_20 = (void (__cdecl *)(GE_Cursor *))p[6];
        void (__cdecl *f)(GE_Cursor *) = (void (__cdecl *)(GE_Cursor *))p[7];
        m_24 = f;
        if (f)
            f(this);
        V22(b);
    }
}
#endif

#if VERSION > 8
#endif

// FUNCTION 0x005708c0
char GE_Cursor::V21(int a)
{
    if (m_1c)
        return m_1c(this, a);
    return 0;
}

// FUNCTION 0x005708e0
bool GE_Cursor::V22(char a)
{
    int r = 0;
    if (m_18)
        r = m_18(this);
    if (r == m_30 && !a)
        return false;
    m_30 = r;
    V18(V19(), r);
    return true;
}

// FUNCTION 0x00570920
int GE_Cursor::V11()
{
    return m_2c;
}

// FUNCTION 0x00570930
int GE_Cursor::V12()
{
    return m_2c;
}

// FUNCTION 0x00570940
int GE_Cursor::V13()
{
    return m_30;
}

// FUNCTION 0x00570950
int GE_Cursor::V14()
{
    return m_34;
}

// FUNCTION 0x00570960
void GE_Cursor::V15(int a)
{
    m_34 = a;
}

// FUNCTION 0x00570970
int GE_Cursor::V19()
{
    return V8(0) - 1000;
}

// FUNCTION 0x00570980
void GE_Cursor::V23(int a, int b, int c)
{
    gH_00696e70->v15(a, b, c, 0);
}

// FUNCTION 0x005709a0
void GE_Cursor::V9(int a)
{
    gH_00696e70->v17(a);
}

// FUNCTION 0x005709c0
void GE_Cursor::V10()
{
    FUN_004da7c0();
}

// FUNCTION 0x005709d0
int GE_Cursor::V0()
{
    return m_28;
}

// FUNCTION 0x005709e0
void GE_Cursor::V1(int a)
{
    m_28 = a;
}

#if VERSION > 8
// FUNCTION v1522 0x005b1440
void GE_Cursor::FUN_v1522_005b1440()
{
    gH_00696e70->v12(0);
    if (m_v1522_3c != 0)
        m_v1522_3c->FUN_004cbc80(1);
    m_v1522_3c = 0;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x005b1470
void GE_Cursor::FUN_v1522_005b1470()
{
    if (m_v1522_3c == 0)
        m_v1522_3c = FUN_004cd2c0(m_v1522_38);
    if (m_v1522_3c != 0)
        gH_00696e70->v12((int)m_v1522_3c);
    V16();
}
#endif

#if VERSION > 8
// FUNCTION 0x00570d80
int __cdecl FUN_00570d80(GE_Cursor *)
{
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x00570d90
char __cdecl FUN_00570d90(GE_Cursor *, int)
{
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x00570da0
void __cdecl FUN_00570da0(GE_Cursor *)
{
}
#endif

#if VERSION > 8
// FUNCTION 0x00570d10
Record_00570d10::Record_00570d10(int a, int b, int c, char d, int (__cdecl *e)(GE_Cursor *),
                                 char (__cdecl *f)(GE_Cursor *, int), void (__cdecl *g)(GE_Cursor *),
                                 void (__cdecl *h)(GE_Cursor *))
{
    m_00 = a;
    m_04 = b;
    m_08 = c;
    m_0c = d;
    m_10 = e;
    m_14 = f;
    m_18 = g;
    m_1c = h;
}
#endif


int __cdecl FUN_00570d80(GE_Cursor *);
char __cdecl FUN_00570d90(GE_Cursor *, int);
void __cdecl FUN_00570da0(GE_Cursor *);

// FUNCTION 0x005709f0
Record_00570d10 *GE_Cursor::V24(unsigned a)
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    return m_08[a];
#else
    return Kept_005709f0::At(m_08, a);
#endif
#else
    return m_08[a];
#endif
}

// FUNCTION 0x00570b40
void GE_Cursor::V25(Record_00570d10 *a)
{
    unsigned k = a->m_00;
    V26(k);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    m_08[k] = a;
#else
    Kept_005709f0::At(m_08, k) = a;
#endif
#else
    m_08[k] = a;
#endif
}

#if VERSION > 8
// FUNCTION 0x00570d50
Record_00570d10::Record_00570d10()
{
    m_00 = 0x454e4f4e;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = FUN_00570d80;
    m_14 = FUN_00570d90;
    m_18 = FUN_00570da0;
    m_1c = 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x00570820
void GE_Cursor::V20(int a, char b)
{
    if (0) m_08.std();        // FITTED: no code; only for its place, a round later
    if (a == m_2c && !b) {
        V22(0);
        return;
    }
    if (m_20)
        m_20(this);
    int *p = (int *)V24(a);
    if (p[0] != 0x454e4f4e) {
        m_2c = p[0];
        m_30 = 0;
        m_28 = 0;
        V18(p[1], 0);
        m_18 = (int (__cdecl *)(GE_Cursor *))p[4];
        m_1c = (char (__cdecl *)(GE_Cursor *, int))p[5];
        m_20 = (void (__cdecl *)(GE_Cursor *))p[6];
        void (__cdecl *f)(GE_Cursor *) = (void (__cdecl *)(GE_Cursor *))p[7];
        m_24 = f;
        if (f)
            f(this);
        V22(b);
    }
}
#endif

// FUNCTION 0x00570ca0
void GE_Cursor::V26(unsigned a)
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    RWTValMap<unsigned, Record_00570d10 *, std::less<unsigned> >::iterator it = m_08.std().find(a);
#else
    std::map<unsigned, Record_00570d10 *>::iterator it = m_08.find(a);
#endif
    if (it != m_08.end()) {
        Record_00570d10 *r = (*it).second;
#if VERSION > 8
        m_08.std().erase(it);
#else
        m_08.erase(it);
#endif
        delete r;
    }
#else
    std::map<unsigned, Record_00570d10 *>::iterator it = m_08.std().find(a);
    if (it != m_08.end()) {
        Record_00570d10 *r = (*it).second;
        m_08.std().erase(it);
        delete r;
    }
#endif
}

#if VERSION <= 8
// FUNCTION 0x00570d10
Record_00570d10::Record_00570d10(int a, int b, int c, char d, int (__cdecl *e)(GE_Cursor *),
                                 char (__cdecl *f)(GE_Cursor *, int), void (__cdecl *g)(GE_Cursor *),
                                 void (__cdecl *h)(GE_Cursor *))
{
    m_00 = a;
    m_04 = b;
    m_08 = c;
    m_0c = d;
    m_10 = e;
    m_14 = f;
    m_18 = g;
    m_1c = h;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00570d50
Record_00570d10::Record_00570d10()
{
    m_00 = 0x454e4f4e;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = FUN_00570d80;
    m_14 = FUN_00570d90;
    m_18 = FUN_00570da0;
    m_1c = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00570d80
int __cdecl FUN_00570d80(GE_Cursor *)
{
    return 0;
}
#else
int __cdecl FUN_00570d80(GE_Cursor *);
#endif

#if VERSION <= 8
// FUNCTION 0x00570d90
char __cdecl FUN_00570d90(GE_Cursor *, int)
{
    return 0;
}
#else
char __cdecl FUN_00570d90(GE_Cursor *, int);
#endif

#if VERSION <= 8
// FUNCTION 0x00570da0
void __cdecl FUN_00570da0(GE_Cursor *)
{
}
#else
void __cdecl FUN_00570da0(GE_Cursor *);
#endif
// AT v1522 0x005b1b30 ??8const_iterator@?$_Tree@V?$_Tmap_traits@IPAVRecord_00570d10@@U?$less@I@std@@V?$allocator@PAVRecord_00570d10@@@3@$0A@@std@@@std@@QBE_NABV012@@Z
// AT v1522 0x0075fc94 ??_7GE_Cursor@@6B@
