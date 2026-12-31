// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj526 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0061e218 ??_7SerUnserializeContainerABT@@6B@
// AT 0x0061e20c ??_7SerUnserialize_AttributeMap@@6B@
// AT 0x006fe614 __Wios_init
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x006541b0 ?_Nil@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@PAVGplType@@@std@@U_Kfn@?$map@VRWCString@@PAVGplType@@Vstring_less_ci@@V?$allocator@PAVGplType@@@std@@@3@Vstring_less_ci@@V?$allocator@PAVGplType@@@3@@std@@1PAU_Node@12@A
// AT 0x006fe610 ?_Nilrefs@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@PAVGplType@@@std@@U_Kfn@?$map@VRWCString@@PAVGplType@@Vstring_less_ci@@V?$allocator@PAVGplType@@@std@@@3@Vstring_less_ci@@V?$allocator@PAVGplType@@@3@@std@@1IA
#include <iostream>
#include <vector>
#if VERSION > 8
#define CYSTRING_DATA_FIRST     // (compareTo is compiled in the first round there)
#endif
#include "rw/cstring.h"
#include "common/angle.h"
#include "rw/tvdlist.h"
#include <map>
#include "cglib/CYString.h"
#include "common/nameless.h"
#include "common/version.h"


#include "gpl/GplAgent.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 7
#pragma hdrstop
#include <iostream.h>         // The forms below are FITTED: puts the two templates' deleting destructors behind the initializers
#endif

#if VERSION > 8
#elif VERSION > 7
class Serialize_AttributeMap;       // named first: their type information stands in front of their bases'
class Unserialize_AttributeMap;
// Writes a whole map, and reads one (a class template each); how one entry is written and read is the derived class's.
template <class Map>
class SerializeContainerABT {
public:
    SerializeContainerABT() {}
    virtual ~SerializeContainerABT() {}
    virtual void Save(Class_004c0630 *a, typename Map::iterator &it) = 0;

    int Serialize(Class_004c0630 *a, Map &m)
    {
        Block_v1512_00665df0 block(0);
        block.FUN_v1512_00665e20(a);
        a->FUN_004c07a0(m.size());
        typename Map::iterator it;
        for (it = m.begin(); it != m.end(); ++it)
            Save(a, it);
        return block.FUN_v1512_00665e60(a);
    }
};
template <class Map>
class UnserializeContainerABT {
public:
    UnserializeContainerABT() {}
    virtual ~UnserializeContainerABT() {}
    virtual void Load(Class_004c0d80 *a, typename Map::key_type &name, typename Map::referent_type &s) = 0;

    int Unserialize(Class_004c0d80 *a, Map &m)
    {
        Block_v1512_00665df0 block(0);
        block.FUN_v1512_00665ed0(a);
        int n;
        a->FUN_004c0e50(&n);
        for (int i = 0; i < n; i++) {
            typename Map::key_type name;
            typename Map::referent_type s;
            Load(a, name, s);
            m.insert(m.end(), Map::value_type(name, s));
        }
        return block.FUN_v1512_00665f10(a);
    }
};

class Serialize_AttributeMap : public SerializeContainerABT<ScriptMap_005c5230> {
public:
    virtual ~Serialize_AttributeMap() {}

    // FUNCTION 0x005c5d60
    virtual void Save(Class_004c0630 *a, ScriptMap_005c5230::iterator &it)
    {
        CYString name = (*it).first;
        int type = (*it).second->Type();
#if VERSION > 8
        name.FUN_v1512_004e6730(a);
#else
        a->Text(name);
#endif
        a->FUN_004c0750(type);
        (*it).second->Save(a);
    }
};
class Unserialize_AttributeMap : public UnserializeContainerABT<ScriptMap_005c5230> {
public:
    virtual ~Unserialize_AttributeMap() {}

    // FUNCTION 0x005c5df0
    virtual void Load(Class_004c0d80 *a, CYString &name, GplType *&s)
    {
        name.FUN_v1512_004e6e30(a);
        int type;
        a->FUN_004c0e50(&type);
        s = FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type);
        s->Load(a);
    }
};
#else
// Writes or reads a whole map; how one entry is written and read is the derived class's. A class template: its deleting
// destructor stands with the template members.
template <class Map>
class SerUnserializeContainerABT {
public:
    SerUnserializeContainerABT() {}
    virtual ~SerUnserializeContainerABT() {}
    virtual void Save(Archive_0057c620 *ar, typename Map::iterator &it) = 0;
    virtual void Load(Archive_0057c620 *ar, typename Map::key_type &name, typename Map::referent_type &s) = 0;

    void Serialize(Archive_0057c620 *ar, Map &m)
    {
        ar->FUN_0057c830(0);
        if (!ar->FUN_0057c870()) {
            int n = m.size();
            ar->FUN_0057c720(n);
            typename Map::iterator it;
            for (it = m.begin(); it != m.end(); ++it)
                Save(ar, it);
        } else {
            int n;
            ar->FUN_0057c720(n);
            for (int i = 0; i < n; i++) {
                typename Map::key_type name;
                typename Map::referent_type s;
                Load(ar, name, s);
                m.insert(m.end(), Map::value_type(name, s));
            }
        }
        ar->FUN_0057c840();
    }
};
typedef SerUnserializeContainerABT<ScriptMap_005c5230> ScriptMapIO;

class SerUnserialize_AttributeMap : public ScriptMapIO {
public:
    virtual ~SerUnserialize_AttributeMap() {}

    // FUNCTION 0x005c5d60
    virtual void Save(Archive_0057c620 *ar, ScriptMap_005c5230::iterator &it)
    {
        CYString name = (*it).first;
        int type = (*it).second->Type();
        ar->FUN_0057c800(name);
        ar->FUN_0057c720(type);
        (*it).second->V08(ar);
    }

    // FUNCTION 0x005c5df0
    virtual void Load(Archive_0057c620 *ar, CYString &name, GplType *&s)
    {
        ar->FUN_0057c800(name);
        int type;
        ar->FUN_0057c720(type);
#if VERSION >= V1_0_0_26
        s = FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type);
#else
        s = FUN_005c9d10(type);
#endif
        s->V08(ar);
    }
};
#endif
#if VERSION > 8

extern Item_005cc630 *gAA_006fe40c;        // whose script runs

// FUNCTION v1522 0x005746d0
void FUN_v1522_005746d0(Item_005cc630 *v)
{
    gAA_006fe40c = v;
}
#endif

// FUNCTION 0x005c5230
Item_005cc630::Item_005cc630()
{
    if (FUN_005c70a0(0x1000) == 1)
        m_10 = -6;
    else
        m_10 = FUN_005c4170()->FUN_005c7480();
    m_00 = new std::map<CYString, GplType *, string_less_ci>;
    m_1c = 0;
    m_20 = 0;
    m_29 = 0;
    m_18 = 0;
#if VERSION > 8
    m_24 = 0;
#endif
    m_28 = 0;
#if VERSION > 7
    m_31 = 0;
#endif
}

// FUNCTION 0x005c5360
Item_005cc630::~Item_005cc630()
{
    std::map<CYString, GplType *, string_less_ci>::iterator it;
    for (it = m_00->begin(); it != m_00->end(); it++)
#if VERSION > 8
    {
        GplType *p = (*it).second;
        Class_005c29d0 *f = FUN_005c29d0();
        f->m_20->FUN_005c8b60(p);
    }
#else
        Release((*it).second);
#endif
    delete m_00;
}

// FUNCTION 0x005c54d0
void Item_005cc630::FUN_005c54d0()
{
    std::map<CYString, GplType *, string_less_ci>::iterator it;
    for (it = m_00->begin(); it != m_00->end(); it++)
#if VERSION >= V1_0_0_26
        FUN_005c29d0()->Factory()->FUN_005c8b60((*it).second);
#else
        delete (*it).second;
#endif
    m_04.clear();
    m_20 = 0;
    m_29 = 0;
    m_18 = 0;
    m_28 = 0;
#if VERSION > 7
    m_31 = 0;
#endif
}


// FUNCTION 0x005c5590
#if VERSION >= V1_0_0_26
// from 1.0.0.26 on the value arrives made, and the caller hears whether it was taken
bool Item_005cc630::FUN_005c5590(const CYString &name, GplData_005c5590 *d)
{
    if (m_00->find(name) == m_00->end()) {
        GplType *s = (GplType *)d;
        m_00->insert(std::pair<const CYString, GplType *>(name, s));
#if VERSION > 8
        if (TypeOf(s) == 8)
#else
        if (s->Type() == 8)
#endif
            m_04.append(NamePair_005c5230(name, (GplFunction *)s));
        return true;
    }
    return false;
}
#else
void Item_005cc630::FUN_005c5590(const CYString &name, GplData_005c5590 *d)
{
    if (!Has(name)) {
        int type = d->m_04;
        GplType *s = FUN_005c9d10(type);
        if (s) {
            s->V06(d);
            m_00->insert(std::pair<const CYString, GplType *>(name, s));
            if (s->m_04 == 8)
                m_04.append(NamePair_005c5230(name, (GplFunction *)s));
        }
    }
}
#endif

// FUNCTION 0x005c56d0
int Entry_005c5230::FUN_005c56d0()
{
    if (m_1c == 0 && gE_006fa87c != 0 && 0 < m_18)
        m_1c = (int)gE_006fa87c->m_10->FUN_00540ce0(m_18);
    return m_1c;
}

#if VERSION > 8
// FUNCTION v1522 0x00574720
#else
// FUNCTION 0x005c5700
#endif
void Entry_005c5230::FUN_005c5700(int v)
{
    m_1c = v;
}

// FUNCTION 0x005c5710
int Entry_005c5230::FUN_005c5710()
{
    return m_10;
}

// FUNCTION 0x005c5720
int Entry_005c5230::FUN_005c5720()
{
#if VERSION > 8
    if (m_18 > 0) {
        Class_00540ce0 *mgr = gE_006fa87c->m_10;
        Obj_00540ce0 *u = mgr->FUN_00540ce0(m_18);
        if (u)
            return u->m_6c;
    }
    return -1;
#else
    Class_00540ce0 *mgr = gE_006fa87c->m_10;
    return mgr->FUN_00540ce0(m_18)->m_6c;
#endif
}

// FUNCTION 0x005c5740
void Entry_005c5230::FUN_005c5740(const CYString &s)
{
    #if VERSION > 8
    if (0) Through((class Class_Stream_004c0dc0 *)0);       // FITTED: one round later
#endif
    m_14 = s;
}

// FUNCTION 0x005c5750
CYString Entry_005c5230::FUN_005c5750()
{
    return m_14;
}

#if VERSION > 8
// FUNCTION v1522 0x00574790
#else
// FUNCTION 0x005c5770
#endif
void Entry_005c5230::FUN_005c5770(int v)
{
    m_18 = v;
}

// FUNCTION 0x005c5780
int Entry_005c5230::FUN_005c5780()
{
    return m_18;
}

#if VERSION > 8
#include "gpl/GplAgent_v1522.h"        // (their functions stand behind the ones above)
#endif

// FUNCTION 0x005c5790
GplType *Item_005cc630::FUN_005c5790(const CYString &key)
{
#if VERSION > 8
    if (m_20)
        throw GplException("reference to deleted agent#%d attempted", m_10);
    std::map<CYString, GplType *, string_less_ci>::iterator it;
    it = m_00->find(key);
    if (it == m_00->end())
        throw GplException(-1, CYString(""), "Tried to access non-existent attribute %s in agent#%d, (%s)", (const char *)key, m_10,
                           (const char *)m_14);
#if VERSION > 8
    return (*it).second;
#else
    return it->second;
#endif
#else
    return m_00->find(key)->second;
#endif
}

// FUNCTION 0x005c57f0
bool Item_005cc630::FUN_005c57f0(const CYString &key)
{
#if VERSION > 8
    std::map<CYString, GplType *, string_less_ci>::iterator it;
    it = m_00->find(key);
    if (it != m_00->end())
#else
    std::map<CYString, GplType *, string_less_ci>::iterator it = m_00->find(key);
    if (it != m_00->end())
#endif
        return true;
    return false;
}

// FUNCTION 0x005c5860
void Item_005cc630::FUN_005c5860()
{
    CYString text;
    std::map<CYString, GplType *, string_less_ci>::iterator it;
    for (it = m_00->begin(); it != m_00->end(); it++) {
#if VERSION >= V1_0_0_26
        text = (*it).first + CYString(": ") + (*it).second->V03() + CYString(" {") + (*it).second->V02() + CYString("} ");
#else
        text = FUN_00532cda(FUN_00532cda(FUN_00532cda(FUN_00532cda(FUN_00532cda((*it).first, CYString(": ")), (*it).second->V03()), CYString(" {")), (*it).second->V02()), CYString("} "));
#endif
        FUN_005c7230("    ");
        FUN_005c7230(text);
        FUN_005c7230(VERSION > 8 ? "\r\n" : "\n");
    }
}

#if VERSION > 7
// FUNCTION v1512 0x00626740
int Item_005cc630::FUN_v1512_00626740(Class_004c0630 *a)
{
    Block_v1512_00665df0 block(2);
    block.FUN_v1512_00665e20(a);
    Serialize_AttributeMap io;
#if VERSION > 8
    io.Serialize(*m_00, a, 0);
    CYString name;
    a->FUN_004c07a0(m_04.entries());
#else
    io.Serialize(a, *m_00);
    CYString name;
    a->FUN_004c07a0(m_04.entries());
#endif
#if VERSION > 8
    for (RWTValDlist<NamePair_005c5230>::iterator it = FirstName(); it != LastName(); it++) {
#else
    for (RWTValDlist<NamePair_005c5230>::iterator it = m_04.begin(); it != m_04.end(); ++it) {
#endif
        NamePair_005c5230 &e = *it;
        name = e.first;
#if VERSION > 8
        name.FUN_v1512_004e6730(a);
#else
        a->Text(name);
#endif
    }
    a->FUN_004c07a0(m_10);
#if VERSION > 8
    m_14.FUN_v1512_004e6730(a);
#else
    a->Text(m_14);
#endif
    a->FUN_004c07a0(m_18);
    a->FUN_v26_004cd660(m_20);
    a->FUN_004c07a0(m_24);
    a->FUN_v26_004cd660(m_28);
    a->FUN_v26_004cd660(m_29);
    return block.FUN_v1512_00665e60(a);
}

// LIKELY: the name of this function is ours. That one stands here is what the inliner's budget asks for: with the find and
// the -> written in the reader, the map's insert (00627370) would not be the tree's own.
inline GplType *Lookup(ScriptMap_005c5230 *m, CYString &name) { return (*m->find(name)).second; }
inline void Flag(Class_004c0d80 *a, char &m) { a->FUN_v1512_004ef9d0((bool *)&m); }

// FUNCTION 0x005c5a90
int Item_005cc630::FUN_005c5a90(Class_004c0d80 *a)
{
    Block_v1512_00665df0 block(2);
    block.FUN_v1512_00665ed0(a);
    Unserialize_AttributeMap io;
#if VERSION > 8
    io.Unserialize(*m_00, a, 0);
#else
    io.Unserialize(a, *m_00);
#endif
    CYString name;
    int n;
    int v;
    a->FUN_004c0e50(&n);
    while (n--) {
        name.FUN_v1512_004e6e30(a);
#if VERSION > 8
        GplType *s = FUN_005c5790(name);
#else
        GplType *s = Lookup(m_00, name);
#endif
        m_04.append(NamePair_005c5230(name, (GplFunction *)s));
    }
    a->FUN_004c0e50(&v);
    m_10 = v;
    m_14.FUN_v1512_004e6e30(a);
    a->FUN_004c0e50(&v);
    m_18 = v;
    a->FUN_v1512_004ef9d0((bool *)&m_20);
    a->FUN_004c0e50(&m_24);
    a->FUN_v1512_004ef9d0((bool *)&m_28);
    a->FUN_v1512_004ef9d0((bool *)&m_29);
    return block.FUN_v1512_00665f10(a);
}
#else
inline void Serialize(Archive_0057c620 *ar, int &v)
{
    ar->FUN_0057c720(v);
}

inline void Serialize(Archive_0057c620 *ar, CYString &v)
{
    ar->FUN_0057c800(v);
}

inline void Serialize(Archive_0057c620 *ar, char &v)
{
    ar->FUN_0057c780(v);
}

inline void SerializeNumber(Archive_0057c620 *ar, int &v)
{
    ar->FUN_0057c740(v);
}

// FUNCTION 0x005c5a90
void Item_005cc630::FUN_005c5a90(Archive_0057c620 *ar)
{
    ar->FUN_0057c830(2);
    SerUnserialize_AttributeMap io;
    io.Serialize(ar, *m_00);
    if (!ar->FUN_0057c870()) {
        CYString name;
        int n = m_04.entries();
        ar->FUN_0057c720(n);
        for (RWTValDlist<NamePair_005c5230>::iterator it = m_04.begin(); it != m_04.end(); ++it) {
#if VERSION >= V1_0_0_26
            NamePair_005c5230 &e = *it;
            name = e.first;
#else
            name = (*it).first;
#endif
            ar->FUN_0057c800(name);
        }
    } else {
        CYString name;
        int n;
        ar->FUN_0057c720(n);
        while (n--) {
            ar->FUN_0057c800(name);
            GplType *s = (*m_00->find(name)).second;
            m_04.append(NamePair_005c5230(name, (GplFunction *)s));
        }
    }
    Serialize(ar, m_10);
    Serialize(ar, m_14);
    Serialize(ar, m_18);
    Serialize(ar, m_20);
    ar->FUN_0057c740(m_24);
    Serialize(ar, m_28);
    Serialize(ar, m_29);
    ar->FUN_0057c840();
}
#endif

#if VERSION > 8
// Takes a type out of the table and out of the types' own list.
// FUNCTION v1522 0x00576c30
void Item_005cc630::FUN_v1522_00576c30(const CYString &key)
{
    std::map<CYString, GplType *, string_less_ci>::iterator it;
    it = m_00->find(key);
    if (it != m_00->end()) {
#if VERSION > 8
        FUN_005c29d0()->Factory()->FUN_005c8b60((*it).second);
#else
        FUN_005c29d0()->Factory()->FUN_005c8b60(it->second);
#endif
        m_00->erase(it);
    }
}
#endif

// FUNCTION 0x005c5e60
#if VERSION > 8
// FUNCTION v1522 0x00576cb0
#endif
void Item_005cc630::FUN_005c5e60(const CYString &key)
{
#if VERSION > 8
    FUN_005c5790(key)->Slot20()->FUN_005d2d10();
#else
    m_00->find(key)->second->Slot20()->FUN_005d2d10();
#endif
}

#if VERSION > 7
// FUNCTION 0x005c5ec0
void Item_005cc630::FUN_005c5ec0(int a, int *over)
{
    static char gA_006fe618[100];       // not used; in some function of the file, which one is not known (its place in .bss)
    if (m_28 == 0) {
        m_31 = 0;
        gAA_006fe40c = this;
        char was = FUN_005c70a0(2);
        if (m_29)
            g_00650f40 |= 2;
        unsigned most = 0;
#if VERSION > 8
        for (RWTValDlist<NamePair_005c5230>::iterator it = FirstName(); it != LastName(); it++) {
#else
        for (RWTValDlist<NamePair_005c5230>::iterator it = m_04.begin(); it != m_04.end(); it++) {
#endif
            int n = 0;
            if ((*it).second->FUN_005d2d50(a, &n) && (unsigned)n > most)
                most = n;
        }
        if (over)
            *over = most;
        if (was)
            g_00650f40 |= 2;
        else
            g_00650f40 &= ~2;
        gAA_006fe40c = 0;
    }
}
#else
// FUNCTION 0x005c5ec0
void Item_005cc630::FUN_005c5ec0(int a)
{
    static char gA_006fe618[100];       // not used; in some function of the file, which one is not known (its place in .bss)
    if (m_28 == 0) {
        gAA_006fe40c = this;
        if (m_29)
            g_00650f40 |= 2;
        for (RWTValDlist<NamePair_005c5230>::iterator it = m_04.begin(); it != m_04.end(); it++)
            (*it).second->FUN_005d2d50(a);
        gAA_006fe40c = 0;
        g_00650f40 &= ~2;
    }
}
#endif

// FUNCTION 0x005c5f20
#if VERSION > 8
// FUNCTION v1522 0x00576cd0
#endif
void Item_005cc630::FUN_005c5f20(const CYString &key, int now)
{
#if VERSION > 8
    FUN_005c5790(key)->Slot20()->m_44.Pause(true, now);
#else
    Clock_005c5fa0 &clock = m_00->find(key)->second->Slot20()->m_34;
    int t = clock.Time();
    if (t < now)
        t += clock.Started() - now;
    else
        t -= now - clock.Started();
    clock.SetKept(t);
    clock.SetStopped();
#endif
}

// FUNCTION 0x005c5fa0
#if VERSION > 8
// FUNCTION v1522 0x00576d10
#endif
void Item_005cc630::FUN_005c5fa0(const CYString &key, int b, int now)
{
#if VERSION > 8
    FUN_005c5790(key)->Slot20()->m_44.Pause(false, now);
#else
    Clock_005c5fa0 &clock = m_00->find(key)->second->Slot20()->m_34;
    clock.SetTime(now - clock.Started());
    clock.AddTime(clock.Kept());
    clock.SetKept(0);
    clock.SetRunning();
#endif
}
// AT v1522 0x0075ea3c ??_7?$SerializeContainerABT@V?$map@VCYString@@PAVGplType@@Vstring_less_ci@@V?$allocator@U?$pair@$$CBVCYString@@PAVGplType@@@std@@@std@@@std@@@@6B@
