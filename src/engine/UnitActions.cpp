// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj359 of the link (config/1.0.0.4/sources.tsv): GSUnit (part).
// AT 0x006548f0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1PAU_Node@12@A
// AT 0x006fa898 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1IA
// AT v1522 0x0040bf20 ?Find@Class_Mgr_006fa8a8@@QAEPAVGameDescData@@I@Z
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <map>

class Class_00541860;

// An action of the action list (src/engine/GE_ActionDescList.cpp).
class GameDescData {
public:
    int FUN_0053e6f0();
};

// The action list (src/engine/GE_ActionDescList.cpp): its actions by id at 8.
class Class_Mgr_006fa8a8 {
public:
    virtual ~Class_Mgr_006fa8a8();
    int m_04;
#if VERSION < V1_0_0_26
    std::map<unsigned, GameDescData *> m_08;
#else
    struct Node {
        Node *m_00, *m_04, *m_08;
        unsigned m_0c;
        GameDescData *m_10;
    };
    struct Iter {
        Iter() {}
        Iter(const Iter &o) : m_00(o.m_00) {}
        Node *m_00;
    };
    struct Map {
        Iter FUN_004290e0(const unsigned &key);
        int m_00;
        Node *m_04;
    };
    Map m_08;
#endif
#if VERSION > 8
    GameDescData *Find(unsigned id);
#endif
};
extern Class_Mgr_006fa8a8 *gG_006fa8a8;

// The thing a unit is told about (not identified yet).
struct Thing_005417c0 {
    char m_pad[0x10];
    int m_10;
#if VERSION >= V1_0_0_26
    char m_pad2[0x5c - 0x14];
#else
    char m_pad2[0xac - 0x14];
#endif
    unsigned m_ac;
};

struct Holder_00541680;

struct Rec_005416f0 {
    int m_00;
#if VERSION >= V1_0_0_26
    class Class_004cc9c0 *v26_04;
#endif
    int m_04;
};

struct Stats_005416f0 {
#if VERSION >= V1_0_0_26
    char m_pad[0x10];
#else
    char m_pad[0x14];
#endif
    struct Stat2_005416f0 *m_14;
};

struct Stat2_005416f0 {
    char m_pad[8];
    int m_08;
};

class Class_004cc9c0 {
public:
    Stats_005416f0 *FUN_004cc9c0(int a);
};

class Class_004c1980 {
public:
    bool FUN_004c1980(int a, int *out);
    int m_00;
};

#if VERSION >= V1_0_0_26
struct Seq_v26_0055ae30 {
    char m_00[0x24];
    short m_24;
};
#endif

class Class_Owner18 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
#if VERSION >= V1_0_0_26
    virtual Seq_v26_0055ae30 *V7(int a, int b);
#else
    virtual void V7();
    virtual void V8();
    virtual void V9();
#endif
    virtual Rec_005416f0 *V10(int a);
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
#if VERSION >= V1_0_0_26
    virtual void V29(int a, int b);
    virtual void V30(int a, int b);
#else
    virtual void V24();
    virtual void V25();
#endif
    virtual void V26();
    virtual void V27();
    virtual void V28();
#if VERSION >= V1_0_0_26
    virtual void v26_1b();
    virtual int v26_1c();               // how far the one that plays has come
#else
    virtual void V29(int a, int b);
    virtual void V30(int a, int b);
#endif
    char m_pad[0x0c - 4];
    Class_004cc9c0 *m_0c;
};
struct Entry_00541570 {
    int m_00;
    int m_04;
    Holder_00541680 *m_08;
};

struct Detail_00541570 {
    char m_pad[0x08];
    int m_08;
    char m_pad2[0x28 - 0x0c];
    int m_28;
#if VERSION >= V1_0_0_26
    char m_pad3[VERSION > 8 ? 0xa8 : 0x8c];
#else
    char m_pad3[0xe0 - 0x2c];
#endif
    Entry_00541570 m_e0[10];
};

struct Holder_00541570 {
    char m_pad[8];
    int m_08;
    char m_pad2[0x14 - 0x0c];
    Detail_00541570 *m_14;
};

struct Info_00541680 {
    char m_pad[4];
    int m_04;
    char m_pad2[4];
    int m_0c;
};

struct Holder_00541680 {
    char m_pad[0x14];
    Info_00541680 *m_14;
};

struct Class_Obj14 {
    char m_pad[0x14];
    Detail_00541570 *m_14;
};

class GenUnit {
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
    virtual Holder_00541680 *V15(int key);
    virtual Holder_00541680 *V16(int idx, int *out);
    virtual int V17(int key);
    virtual bool V18(int a);
    virtual int V19(unsigned key, int mode);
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
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61(Thing_005417c0 *t);
    virtual void V62(int a, int b);
    virtual bool FUN_00541740(Class_Obj14 *o, int *out);
    virtual int V64(int a, int b);
    virtual int V65(int a, int b);
    virtual int FUN_00541730(Class_Obj14 *o);
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual int FUN_005416f0(int a, int b);
    virtual int FUN_00541680();
    virtual int FUN_00541690();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93(int a, int b, int c);
    virtual void V94();
    virtual void V95();
    virtual void V96();
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
    virtual void V117();
    virtual void V118();
    virtual void V119();
    virtual void V120();
    virtual void V121();
    virtual void V122();
    virtual void V123();
    virtual void V124();
    virtual void V125();
    virtual void V126();
    virtual void V127();
    virtual void V128();
    Class_004c1980 m_04;
    char m_pad[VERSION > 8 ? 0x20 : 0x18 - 8];
    Class_Owner18 *m_18;
    char m_pad0[0x44 - 0x1c];
    Holder_00541680 *m_44;
    char m_pad1[0x78 - 0x48];
    int m_78;
    char m_pad2[0x80 - 0x7c];
    Holder_00541570 *m_80;
    int FUN_00541860(int a, int b);
};

extern "C" void __cdecl FUN_0054b870(GenUnit *u, int a, int b, int c, int d, int e);

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005ce230 {
    int f();
    char pad0[0x5c];
    int m;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005ce230
int Small_v1522_005ce230::f()
{
    return m;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x00541570
Holder_00541680 *GenUnit::V15(int key)
{
    int t = m_80->m_08;
    if (t == 1 || t == 2 || t == 3) {
        Entry_00541570 *e = m_80->m_14->m_e0;
        for (int i = 0; i < 8; i++, e++) {
            if (e->m_00 == key)
                return e->m_08;
        }
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005415b0
Holder_00541680 *GenUnit::V16(int idx, int *out)
{
    int t = m_80->m_08;
    if (t == 1 || t == 2 || t == 3) {
        Entry_00541570 *e = m_80->m_14->m_e0;
        if (idx < 8) {
            if (out)
                *out = e[idx].m_00;
            return e[idx].m_08;
        }
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541600
int GenUnit::V17(int key)
{
    Entry_00541570 *e;
    int t = m_80->m_08;
    if (t == 1)
        e = m_80->m_14->m_e0;
    else if (t == 2 || t == 3)
        e = m_80->m_14->m_e0;
    for (int i = 0; i < 8; i++, e++) {
        if (e->m_00 == key)
            return i + 1;
    }
    return 0;
}
#endif

// FUNCTION 0x00541650
bool GenUnit::V18(int a)
{
    Holder_00541680 *r = V15(a);
    if (r != 0) {
        m_78 = a;
        m_44 = r;
        return true;
    }
    return false;
}

#if VERSION <= 8
// FUNCTION 0x00541680
int GenUnit::FUN_00541680()
{
    return m_44->m_14->m_0c;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541690
int GenUnit::FUN_00541690()
{
    return m_44->m_14->m_04;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005416a0
int GenUnit::V19(unsigned key, int mode)
{
    int t = m_80->m_08;
    Entry_00541570 *e;
    if (t == 2 || t == 3)
        e = &m_80->m_14->m_e0[8];
    if (mode == 1) {
        for (int i = 0; i < 2; i++, e++) {
            if (e->m_00 == key)
                return (int)e->m_08;
        }
    } else if (key < 2) {
        return (int)e->m_08;
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005416f0
int GenUnit::FUN_005416f0(int a, int b)
{
    Class_Owner18 *o = m_18;
    if (o) {
        Rec_005416f0 *r = o->V10(a);
        if (r) {
            int k = r->m_04;
#if VERSION >= V1_0_0_26
            Stats_005416f0 *s = r->v26_04->FUN_004cc9c0(k);
#else
            Stats_005416f0 *s = o->m_0c->FUN_004cc9c0(k);
#endif
            if (s && s->m_14 && s->m_14->m_08)
                return s->m_14->m_08;
        }
    }
    return 100;
}
#endif

// FUNCTION 0x00541730
int GenUnit::FUN_00541730(Class_Obj14 *o)
{
    return o->m_14->m_28;
}

// FUNCTION 0x00541740
bool GenUnit::FUN_00541740(Class_Obj14 *o, int *out)
{
    *out = o->m_14->m_08;
    return true;
}

#if VERSION <= 8
// FUNCTION 0x00541760
void GenUnit::V62(int a, int b)
{
#if VERSION >= V1_0_0_26
    if (FUN_00541740((Class_Obj14 *)a, &a) && a != 0) {
        int before = 0, after = 0;
        if (b == 0)
            before = m_18->v26_1c();
        m_18->V30(a, 0);
        if (b == 0)
            after = m_18->v26_1c();
        if ((before & after) == 0) {
            m_18->V29(b, 0);
        } else {
            int at = m_18->V7(b, 0)->m_24;
            m_18->V29(b, at);
        }
    }
#else
    if (FUN_00541740((Class_Obj14 *)a, &a)) {
        m_18->V30(a, 0);
        m_18->V29(b, 0);
    }
#endif
}
#endif

// FUNCTION 0x005417a0
int GenUnit::V65(int a, int b)
{
    return 2;
}

// FUNCTION 0x005417b0
int GenUnit::V64(int a, int b)
{
    return 2;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x005417c0
void GenUnit::V61(Thing_005417c0 *t)
{
    // (nothing in the editor)
}
#endif
#if VERSION <= 8
// FUNCTION 0x005417c0
void GenUnit::V61(Thing_005417c0 *t)
{
    V93(0, -1, 1);
    if (t != 0 && t->m_10 == 0xb) {
#if VERSION >= V1_0_0_26
        Class_Mgr_006fa8a8 *m = gG_006fa8a8;
        unsigned key = t->m_ac;
        Class_Mgr_006fa8a8::Iter it = m->m_08.FUN_004290e0(key);
        if (it.m_00 != m->m_08.m_04 && it.m_00->m_10 != 0) {
            int r = it.m_00->m_10->FUN_0053e6f0();
#else
        unsigned key = t->m_ac;
        Class_Mgr_006fa8a8 *m = gG_006fa8a8;
        std::map<unsigned, GameDescData *>::iterator it = m->m_08.find(key);
        if (it != m->m_08.end() && it->second != 0) {
            int r = it->second->FUN_0053e6f0();
#endif
            if (r != 0)
#if VERSION >= V1_0_0_26
            {
                m_18->V21();
                FUN_0054b870(this, r, 0, 0, 0, -1);
            }
#else
                FUN_0054b870(this, r, 0, 0, 0, 0);
#endif
        }
    }
}
#endif

// FUNCTION 0x00541860
int GenUnit::FUN_00541860(int a, int b)
{
    if (!m_04.FUN_004c1980(a, &a))
        return b;
    return a;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049e570 {
    int Get() const;
    char m_00[0x10];
    int m_10;
};
// FUNCTION v902 0x0049e570
int Part_v902_0049e570::Get() const
{
    return m_10;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
class Class_004cc970 {
public:
    class Class_004e7d30 *FUN_004cc9c0(int n);
};
struct Small_v1522_005ce2f0 {
    class Class_004e7d30 *f();
    int m_00;
    Class_004cc970 *m_04;
    int m_08;
};

// FUNCTION v1522 0x005ce2f0
class Class_004e7d30 *Small_v1522_005ce2f0::f()
{
    return m_04->FUN_004cc9c0(m_08);
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

struct Kind_v902_0049e590 { char m_00[0x24]; short m_24; };
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049e590 {
    int Width(int v);
    Kind_v902_0049e590 *(__thiscall **m_00)(void *, int, int);
};
// FUNCTION v902 0x0049e590
int Part_v902_0049e590::Width(int v)
{
    return m_00[7](this, v, 0)->m_24;
}
#endif

#if VERSION > 8
// FUNCTION 0x00541570
Holder_00541680 *GenUnit::V15(int key)
{
    int t = m_80->m_08;
    if (t == 1 || t == 2 || t == 3) {
        Entry_00541570 *e = m_80->m_14->m_e0;
        for (int i = 0; i < 8; i++, e++) {
            if (e->m_00 == key)
                return e->m_08;
        }
    }
    return 0;
}

// FUNCTION 0x005415b0
Holder_00541680 *GenUnit::V16(int idx, int *out)
{
    int t = m_80->m_08;
    if (t == 1 || t == 2 || t == 3) {
        Entry_00541570 *e = m_80->m_14->m_e0;
        if (idx < 8) {
            if (out)
                *out = e[idx].m_00;
            return e[idx].m_08;
        }
    }
    return 0;
}

// FUNCTION 0x00541600
int GenUnit::V17(int key)
{
    Entry_00541570 *e;
    int t = m_80->m_08;
    if (t == 1)
        e = m_80->m_14->m_e0;
    else if (t == 2 || t == 3)
        e = m_80->m_14->m_e0;
    for (int i = 0; i < 8; i++, e++) {
        if (e->m_00 == key)
            return i + 1;
    }
    return 0;
}

// FUNCTION 0x00541680
int GenUnit::FUN_00541680()
{
    return m_44->m_14->m_0c;
}

// FUNCTION 0x00541690
int GenUnit::FUN_00541690()
{
    return m_44->m_14->m_04;
}

// FUNCTION 0x005416a0
int GenUnit::V19(unsigned key, int mode)
{
    int t = m_80->m_08;
    Entry_00541570 *e;
    if (t == 2 || t == 3)
        e = &m_80->m_14->m_e0[8];
    if (mode == 1) {
        for (int i = 0; i < 2; i++, e++) {
            if (e->m_00 == key)
                return (int)e->m_08;
        }
    } else if (key < 2) {
        return (int)e->m_08;
    }
    return 0;
}

// FUNCTION 0x005416f0
int GenUnit::FUN_005416f0(int a, int b)
{
    Class_Owner18 *o = m_18;
    if (o) {
        Rec_005416f0 *r = o->V10(a);
        if (r) {
            int k = r->m_04;
            Stats_005416f0 *s = r->v26_04->FUN_004cc9c0(k);
            if (s && s->m_14 && s->m_14->m_08)
                return s->m_14->m_08;
        }
    }
    return 100;
}

// FUNCTION 0x00541760
void GenUnit::V62(int a, int b)
{
    if (FUN_00541740((Class_Obj14 *)a, &a) && a != 0) {
        int before = 0, after = 0;
        if (b == 0)
            before = m_18->v26_1c();
        m_18->V30(a, 0);
        if (b == 0)
            after = m_18->v26_1c();
        if ((before & after) == 0) {
            m_18->V29(b, 0);
        } else {
            Class_Owner18 *o = m_18;
            int at = o->V7(b, 0)->m_24;
            o->V29(b, at);
        }
    }
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x005417c0
void GenUnit::V61(Thing_005417c0 *t)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    V93(0, -1, 1);
    if (t != 0 && t->m_10 == 0xb) {
        unsigned ac = t->m_ac;
        GameDescData *d = gG_006fa8a8->Find(ac);
        if (d) {
            int r = d->FUN_0053e6f0();
            if (r != 0)
            {
                m_18->V21();
                FUN_0054b870(this, r, 0, 0, 0, -1);
            }
        }
    }
#endif
}
#endif
#endif
