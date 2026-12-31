// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj529 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005e1c27 ??1Init@ios_base@std@@QAE@XZ
// AT 0x005e2e84 ??1_Winit@std@@QAE@XZ
// AT 0x006ffa0c __Wios_init
// AT 0x0070193e ??_B?1???id@?$ctype@G@std@@$D@@9@51
// AT 0x005cf540 ??0List_005cf540@@QAE@XZ
// AT 0x005cf640 ??0List_005cf540@@QAE@ABV0@@Z
// AT 0x005cf770 ??1List_005cf540@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x006145c0 ??_7GplType@@6B@
// AT 0x005c48e0 ??0GplAgentRef@@QAE@H@Z
// AT 0x00654540 ?_Nil@?$_Tree@IU?$pair@$$CBIH@std@@U_Kfn@?$map@IHU?$less@I@std@@V?$allocator@H@2@@2@U?$less@I@2@V?$allocator@H@2@@std@@1PAU_Node@12@A
// AT 0x00656478 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIH@std@@U_Kfn@?$map@IHU?$less@I@std@@V?$allocator@H@2@@2@U?$less@I@2@V?$allocator@H@2@@std@@1IA
#if VERSION > 7
#include "rw/bintree.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <stddef.h>
#include <list>
#include <map>
#include "rw/cstring.h"
#include "cglib/CYString.h"

#if VERSION <= 7
class Arg_0057c800;              // (the precompiled part ends here in the older ones)
#endif
#include "gpl/GplDispatcherHandle.h"

class Class_005d1de0 {
public:
#if VERSION > 8
    CYString m_00;      // the name
#endif
    void FUN_005d1de0(List_005cf540 *l);
    void FUN_005d1e00(GplType **out);
};

class Table_005cb2f0 {
public:
    Class_005d1de0 *FUN_005cb2f0(const CYString &name);
#if VERSION > 8
    bool FUN_005cb4b0(const CYString &name);
#endif
};

class Class_005c24d0 {
public:
    char m_00[8];
    Table_005cb2f0 *m_08;
};

Class_005c24d0 *FUN_005c29d0();
#if VERSION > 8
void Trace_005c7260(const char *fmt, ...);

// The scripts that are running, the first call first (names made up).
class GplFunction : public GplType {
public:
    GplFunction();
    GplFunction(const CYString &name);
    virtual ~GplFunction();
    GplFunction &operator=(const GplFunction &o);
#if VERSION > 8
    virtual void v1(void *ctx, int op);
#line 70
#endif
    virtual CYString v3();
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    char m_v1522_08[0x50];
};
typedef std::vector<GplFunction>::iterator Call_v1522;
Call_v1522 FUN_v1522_0040f5a0();
Call_v1522 FUN_v1522_0040f5d0();
void FUN_v1522_005692c0(GplFunction *f);
#if BUILD_OF_9 == 1
extern std::vector<GplFunction *> g_v1522_007e26c0;      // the functions that run, innermost last
inline int Depth_v1522_0040e240() { return g_v1522_007e26c0.size(); }
#else
int Depth_v1522_0040e240();
#endif
void Pop_v1522_00429700();
extern int g_v1522_007e2674;    // the line that runs
// (under the name that src/game/debug/GplDebugView_LineDebugger.cpp has for it: one name, one place)
enum Key_v1522_00426410 { Key_v1522_00426410_0 };

// The arguments of a list.
class GplArgs {
public:
    GplType **operator[](int i);
};
#endif

// A reference to a script by name.
class GplExpressionHandle {
public:
    GplExpressionHandle();
    GplExpressionHandle(const GplExpressionHandle &o);
    GplExpressionHandle(const CYString &name);
    virtual ~GplExpressionHandle();
    int FUN_005c7d70();
    Class_005d1de0 *m_04;
};

#if VERSION > 8
// AT v1522 0x00578520 ??D?$_Const_iterator@$00@?$list@PAVUnit_005c7b30@@V?$allocator@PAVUnit_005c7b30@@@std@@@std@@QBEABQAVUnit_005c7b30@@XZ
// AT v1522 0x00578560 ??E?$_Const_iterator@$00@?$list@PAVUnit_005c7b30@@V?$allocator@PAVUnit_005c7b30@@@std@@@std@@QAE?AV012@H@Z
// AT v1522 0x005786d0 ?begin@?$list@PAVUnit_005c7b30@@V?$allocator@PAVUnit_005c7b30@@@std@@@std@@QBE?AV?$_Const_iterator@$00@12@XZ
// AT v1522 0x005786f0 ?end@?$list@PAVUnit_005c7b30@@V?$allocator@PAVUnit_005c7b30@@@std@@@std@@QBE?AV?$_Const_iterator@$00@12@XZ
// AT v1522 0x00578190 ?Clear@?$ListAt_v1522@VList_005cf540@@@@QAEXXZ
template <> __declspec(dllimport) __forceinline std::list<Unit_005c7b30 *>::_Nodepref std::list<Unit_005c7b30 *>::_Nextnode(std::list<Unit_005c7b30 *>::_Nodeptr p) { return (_Nodepref)(*p)._Next; }
template <> template <> inline std::list<Unit_005c7b30 *>::_Const_iterator<true>::reference std::list<Unit_005c7b30 *>::_Const_iterator<true>::operator*() const;
// (FITTED: the same)
template <> template <> __declspec(dllimport) __forceinline std::list<Unit_005c7b30 *>::_Const_iterator<true>::_Const_iterator(std::list<Unit_005c7b30 *>::_Nodeptr p, const std::list<Unit_005c7b30 *> *l) : _Ptr(p) { _SCL_SECURE_VALIDATE(l != 0); this->_Set_container(l); }          // (FITTED: no copy)
template <> inline std::list<Unit_005c7b30 *>::const_iterator std::list<Unit_005c7b30 *>::begin() const { if (0) std::list<GplType *>::const_iterator(0, 0); return const_iterator(_Nextnode(_Myhead), this); }
template <> inline std::list<Unit_005c7b30 *>::const_iterator std::list<Unit_005c7b30 *>::end() const { if (0) std::list<GplType *>::const_iterator(0, 0); return const_iterator(_Myhead, this); }
template <class L> class ListAt_v1522 : public L {       // FITTED: the function stands among those of the templates
public:
    void Clear()
    {
        m_00.FUN_005d12a0();
        FUN_005d0010(0);
        m_14.FUN_005d1a40(m_00);
    }
};
template <class T> struct Of_v1522 { typedef List_005cf540 L; };
template <class T> struct AskLess_v1522 { static int Line(); static __forceinline void Ask1() { if (0) ((ListAt_v1522<typename Of_v1522<T>::L> *)0)->Clear(); } };
template <> inline int AskLess_v1522<Key_v1522_00426410>::Line() { return g_v1522_007e2674; }
#endif
class GplDispatcherHandle {
public:
    GplDispatcherHandle();
    GplDispatcherHandle(const GplDispatcherHandle &o);
    GplDispatcherHandle(const CYString &name);
    virtual ~GplDispatcherHandle();
    int FUN_005c7aa0();
#if VERSION <= 8
    bool FUN_005c7cd0();
#endif
    void FUN_005c7ce0();
    void FUN_005c7ab0(int a);
    void FUN_005c7b30(std::list<Unit_005c7b30 *> *units);
#if VERSION > 8
    void FUN_v1522_005780c0(const CYString &s);
#else
    void AddValue(GplType *v) { m_08.FUN_005d0790(v); }
#endif
    void FUN_005c7ac0(int a);
    void FUN_005c7ad0(int a);
    void FUN_005c7ae0(Iter_005d00f0 a);
    void FUN_005c7b00(int a);
    void FUN_005c7b10(int a, int b);
    void FUN_005c7c90();
    int FUN_005c7ca0();
    void FUN_005c7cc0();
#if VERSION > 8
    bool FUN_v1522_005780e0();
#endif
    Class_005d1de0 *m_04;
    List_005cf540 m_08;
};

#if VERSION >= V1_0_0_26
#if VERSION > 8
inline GplType *FUN_005c9d10(int type)
{
    Class_v26_005def10 *g = (Class_v26_005def10 *)FUN_005c29d0();
    return g->m_20->FUN_v26_005e5f90(type);
}
#else
inline GplType *FUN_005c9d10(int type) { return ((Class_v26_005def10 *)FUN_005c29d0())->m_20->FUN_v26_005e5f90(type); }
#endif
#endif

// FUNCTION 0x005c79c0
GplDispatcherHandle::GplDispatcherHandle()
{
}

// FUNCTION 0x005c7a00
GplDispatcherHandle::GplDispatcherHandle(const GplDispatcherHandle &o) : m_04(o.m_04), m_08(o.m_08)
{
}

// FUNCTION 0x005c7a30
GplDispatcherHandle::GplDispatcherHandle(const CYString &name)
{
#if VERSION > 8
    Class_005c24d0 *g = FUN_005c29d0();
    if (g->m_08->FUN_005cb4b0(name)) {
        g = FUN_005c29d0();
        m_04 = g->m_08->FUN_005cb2f0(name);
    } else {
        char text[0x400];
        sprintf_s(text, sizeof(text), "GplDispatcherHandle error: script $%s() doesn't exist", name.data());
        Trace_005c7260(text);
        m_04 = 0;
    }
#else
    m_04 = FUN_005c29d0()->m_08->FUN_005cb2f0(name);
#endif
}

#if VERSION <= 8
// FUNCTION 0x005c7a90
GplDispatcherHandle::~GplDispatcherHandle()
{
}
#endif

// FUNCTION 0x005c7aa0
int GplDispatcherHandle::FUN_005c7aa0()
{
#if VERSION > 8
    if (0) ((GplExpressionHandle *)0)->GplExpressionHandle::~GplExpressionHandle();       // FITTED: a use without code, compiled a round later
#endif
    return (int)m_04;
}

// FUNCTION 0x005c7ab0
void GplDispatcherHandle::FUN_005c7ab0(int a)
{
    m_08.FUN_005cfe10(a);
}

// FUNCTION 0x005c7ac0
void GplDispatcherHandle::FUN_005c7ac0(int a)
{
    m_08.FUN_005cff30(a);
}

// FUNCTION 0x005c7ad0
void GplDispatcherHandle::FUN_005c7ad0(int a)
{
    m_08.FUN_005d0010(a);
}

// FUNCTION 0x005c7ae0
void GplDispatcherHandle::FUN_005c7ae0(Iter_005d00f0 a)
{
#if VERSION > 8
    if (0) *(std::list<Unit_005c7b30 *>::const_iterator *)0 != *(std::list<Unit_005c7b30 *>::const_iterator *)0;       // FITTED: a use without code, compiled a round later
#endif
    m_08.FUN_005d00f0(a);
}

// FUNCTION 0x005c7b00
void GplDispatcherHandle::FUN_005c7b00(int a)
{
    m_08.FUN_005d01d0(a);
}

// FUNCTION 0x005c7b10
void GplDispatcherHandle::FUN_005c7b10(int a, int b)
{
    m_08.FUN_005d04b0(a, b);
}

// FUNCTION 0x005c7b30
void GplDispatcherHandle::FUN_005c7b30(std::list<Unit_005c7b30 *> *units)
{
#if VERSION > 8         // (the program has no copy of FUN_005c9d10)
    Class_v26_005def10 *g1 = (Class_v26_005def10 *)FUN_005c29d0();
    GplType *list = g1->m_20->FUN_v26_005e5f90(4);
#else
    GplType *list = FUN_005c9d10(4);
#endif
    list->v12();
#if VERSION > 8
    if (0) AskLess_v1522<Key_v1522_00426410>::Ask1();       // FITTED
    if (0) GTMArgumentVector();       // FITTED: a use without code, compiled a round later
    const std::list<Unit_005c7b30 *> *all = units;
    for (std::list<Unit_005c7b30 *>::const_iterator it = all->begin(); it != all->end(); it++) {
#else
    for (std::list<Unit_005c7b30 *>::iterator it = units->begin(); it != units->end(); ++it) {
#endif
#if VERSION > 8         // (the program has no copy of FUN_005c9d10)
        Class_v26_005def10 *g2 = (Class_v26_005def10 *)FUN_005c29d0();
        GplType *v = g2->m_20->FUN_v26_005e5f90(5);
#else
        GplType *v = FUN_005c9d10(5);
#endif
#if VERSION >= V1_0_0_26
        Unit_005c7b30 *u = *it;
#if VERSION > 8
        v->v6(&GplAgentRef(u->m_04.Get(0x4541)));
#else
        v->v6(&GplAgentRef(u->GetValue(0x4541)));
#endif
#else
        v->v6(&GplAgentRef((*it)->GetValue(0x4541)));
#endif
#if VERSION > 8
        std::list<GplType *> *l = list->v12();
        l->insert(l->end(), v);
#else
        list->v12()->push_back(v);
#endif
    }
#if VERSION > 8
    m_08.FUN_005d0790(list);
#else
    AddValue(list);
#endif
}

// FUNCTION 0x005c7c90
void GplDispatcherHandle::FUN_005c7c90()
{
#if VERSION > 8
    if (0) FUN_005c7cc0();       // FITTED: a use without code, compiled a round later
    List_005cf540 *l = &m_08;
    l->m_00.FUN_005d12a0();
    l->FUN_005d0010(0);
    l->m_14.FUN_005d1a40(l->m_00);
#else
    m_08.FUN_005cfb10();
#endif
}

// FUNCTION 0x005c7ca0
int GplDispatcherHandle::FUN_005c7ca0()
{
#if VERSION > 8
    if (0) RWTValOrderedVector<GplType *>();       // FITTED: a use without code, compiled a round later
#endif
#if VERSION > 8
    return *(*(*(GplArgs *)((char *)&m_08 + 0x1c))[0])->v9();
#elif VERSION > 7
    return *(**m_08.FUN_005cf960().begin())->v9();
#else
    return *m_08.FUN_005cf960()->Value()->v9();
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x005780c0
void GplDispatcherHandle::FUN_v1522_005780c0(const CYString &s)
{
    m_08.FUN_005d02b0(s);
}
#endif

// FUNCTION 0x005c7cc0
void GplDispatcherHandle::FUN_005c7cc0()
{
    m_08.FUN_005cfd00();
}

#if VERSION > 8
// FUNCTION v1522 0x005780e0
bool GplDispatcherHandle::FUN_v1522_005780e0()
{
    return m_04 ? true : false;
}

#else
// FUNCTION 0x005c7cd0
bool GplDispatcherHandle::FUN_005c7cd0()
{
    return m_04 != 0;
}
#endif

// FUNCTION 0x005c7ce0
void GplDispatcherHandle::FUN_005c7ce0()
{
#if VERSION > 8
    if (0) ((GplDispatcherHandle *)0)->GplDispatcherHandle::~GplDispatcherHandle();       // FITTED: a use without code, compiled a round later
#endif
#if VERSION > 8
    if (m_04 == 0) {
        Trace_005c7260("GplDispatcherHandle was not initialized with a valid script name.");
        return;
    }
    unsigned saved = g_006fe480;
    GplFunction f;
    const CYString &name = m_04->m_00;
    try {
        f = GplFunction(name);
        FUN_v1522_005692c0(&f);
        m_04->FUN_005d1de0(&m_08);
        Pop_v1522_00429700();
    } catch (GplException &e) {
        char line[0x400];
        CYString text;
        text += "GplDispatcherHandle script error:\n Call Sequence was:";
        Call_v1522 it = FUN_v1522_0040f5a0();
        int depth = 0;
        for (; it != FUN_v1522_0040f5d0(); it++, depth++) {
            text += "\r\n";
            for (int i = depth; i != 0;) {
                i--;
                text += "    ";
            }
            text += (*it).v3();
        }
        sprintf_s(line, sizeof(line), " - line %d : %s", AskLess_v1522<Key_v1522_00426410>::Line(), e.FUN_005c7860().FUN_005c83e0());
        text += line;
        Trace_005c7260("%s", text.data());
        while (Depth_v1522_0040e240() > 0)
            Pop_v1522_00429700();
    }
    g_006fe480 = saved;
#else
    unsigned saved = g_006fe480;
    m_04->FUN_005d1de0(&m_08);
    g_006fe480 = saved;
#endif
}

#if VERSION > 8
// FUNCTION 0x005c7a90
GplDispatcherHandle::~GplDispatcherHandle()
{
}
#endif

// FUNCTION 0x005c7d00
GplExpressionHandle::GplExpressionHandle()
{
}

// FUNCTION 0x005c7d30
GplExpressionHandle::GplExpressionHandle(const GplExpressionHandle &o)
{
}

// FUNCTION 0x005c7d40
GplExpressionHandle::GplExpressionHandle(const CYString &name)
{
#if VERSION > 8
    if (0) ((GplExpressionHandle *)0)->GplExpressionHandle::~GplExpressionHandle();       // FITTED: a use without code, compiled a round later
#endif
#if VERSION > 8
    try {
        m_04 = FUN_005c29d0()->m_08->FUN_005cb2f0(name);
    } catch (GplException &e) {
        char text[0x400];
        sprintf_s(text, sizeof(text), "$%s() error: \n%s", name.data(), e.FUN_005c7860().FUN_005c83e0());
        Trace_005c7260(text);
    }
    if (m_04 == 0)
        Trace_005c7260("No GPL implementation.  Bytecode failed to load?");
#else
    m_04 = FUN_005c29d0()->m_08->FUN_005cb2f0(name);
#endif
}

// FUNCTION 0x005c7d70
int GplExpressionHandle::FUN_005c7d70()
{
#if VERSION > 8
    if (0) ((GplExpressionHandle *)0)->GplExpressionHandle::~GplExpressionHandle();       // FITTED: a use without code, compiled a round later
#endif
#if VERSION > 8
    if (m_04 == 0)
        return 0;
    GplType *p = 0;
    try {
        m_04->FUN_005d1e00(&p);
    } catch (GplException &e) {
        char text[0x400];
        sprintf_s(text, sizeof(text), "$%s() error: \n%s", m_04->m_00.data(), e.FUN_005c7860().FUN_005c83e0());
        Trace_005c7260(text);
    }
#else
    GplType *p = 0;
    m_04->FUN_005d1e00(&p);
#endif
    return *p->v9();
}
#if VERSION > 8
// (FITTED: the program has no free place for a copy of the list's _Myval)
template <> template <> inline std::list<Unit_005c7b30 *>::_Const_iterator<true>::reference std::list<Unit_005c7b30 *>::_Const_iterator<true>::operator*() const { _SCL_SECURE_VALIDATE(this->_Has_container()); _SCL_SECURE_VALIDATE_RANGE(_Ptr != ((_Myt *)(this->_Getmycont()))->_Myhead); if (0) *(std::list<GplType *>::const_iterator *)0 == *(std::list<GplType *>::const_iterator *)0; return (_Ptr->_Myval); }
#endif

// FUNCTION 0x005c7da0
GplExpressionHandle::~GplExpressionHandle()
{
}
// AT v1522 0x007e266c _g_006fe480
// AT v1522 0x0055f590 ??4GplFunction@@QAEAAV0@ABV0@@Z
