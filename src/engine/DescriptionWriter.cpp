// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Writing the parts of an object's description in files of XML's form: numbers, names, colors, times and lists. New in
// 1.5.2.28-gog. The functions this object has from the older versions stand in other files. The class names are made up.
#include "common/version.h"
#if VERSION > 8
#define CYCHAR_OF_BYTE          // (src/cglib/CYString.h)
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
#include "rw/tvmap.h"
#include "rw/tvset.h"
#include "common/desctable.h"
#include "engine/DescriptionWriter.h"
#include <stddef.h>               // (all of it in the precompiled part: by the order of the functions)

#if VERSION > 8
class GameDescData;
#endif
typedef IdMap_v1522<long> Pairs;
typedef IdSet_004c2950 Ids;
typedef RecTable_v1522<GameDescData *> Recs;

bool g_v1522_007d7f1c =                  // a value is an attribute, not the text of its node; only this file reads it
#include "v1522_007d7f1c.h"
;
#if PROGRAM_OF_9 != 2          // (the program has nothing there)
int g_v1522_007e42a4;       // (nothing refers to it: FITTED, something of 4 bytes stands there; it can be a neighbor's as well)
#endif

// FUNCTION v1522 0x005c6c50
bool FUN_v1522_005c6c50(CyXml::Element *in, const char *tag, CyXml::Element **out)
{
    if (tag && *tag) {
        CyXml::Element *e = new CyXml::ElementTag(tag);
        in->Add(e);
        if (out)
            *out = e;
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c6d30
bool FUN_v1522_005c6d30(CyXml::Element *e, const char *name, const char *value)
{
    if (value) {
        CYString s;
        FUN_v26_004d3a90(&s, "%s", value);
        e->SetAttr(name, s);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c6df0
bool FUN_v1522_005c6df0(CyXml::Element *e, const char *name, const CYString *value)
{
    if (value) {
        e->SetAttr(name, *value);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c6e80
bool FUN_v1522_005c6e80(CyXml::Element *e, const char *name, const CYString &value)
{
    e->SetAttr(name, value);
    return true;
}

// FUNCTION v1522 0x005c6f00
bool FUN_v1522_005c6f00(CyXml::Element *e, const char *name, int v)
{
    CYString s;
    FUN_v26_004d3a90(&s, "%d", v);
    e->SetAttr(name, s);
    return true;
}

// FUNCTION v1522 0x005c6fb0
bool FUN_v1522_005c6fb0(CyXml::Element *e, const char *name, unsigned v)
{
    CYString s;
    FUN_v26_004d3a90(&s, "%u", v);
    e->SetAttr(name, s);
    return true;
}

// FUNCTION v1522 0x005c7060
bool FUN_v1522_005c7060(CyXml::Element *e, const char *name, unsigned id)
{
    CYString s;
    s.setTag(id);
    e->SetAttr(name, s);
    return true;
}

// FUNCTION v1522 0x005c7100
bool FUN_v1522_005c7100(CyXml::Element *in, const char *tag, int a, int b)
{
    CyXml::Element *e;
    if ((a || b) && FUN_v1522_005c6c50(in, tag, &e)) {
        FUN_v1522_005c6f00(e, "up", a);
        FUN_v1522_005c6f00(e, "down", b);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c7160
bool FUN_v1522_005c7160(CyXml::Element *in, const char *tag, int a, int b)
{
    CyXml::Element *e;
    if ((a || b) && FUN_v1522_005c6c50(in, tag, &e)) {
        FUN_v1522_005c6f00(e, "left", a);
        FUN_v1522_005c6f00(e, "right", b);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c7210
#if VERSION > 8
static          // (no caller outside this file: the compiler takes its own way with it)
#endif
CYString FUN_v1522_005c7210(float v)
{
    CYString s;
    FUN_v26_004d3a90(&s, "%.5f", v);
    int at = s.index(".", 0, 1);
    if (at >= 0) {
        int n = s.length() - 1;
        while (n > at + 1) {
            if (s.at(n) != CYChar((unsigned char)'0'))
                break;
            --n;
        }
        s.resize(n + 1);
    }
    return s;
}

// FUNCTION v1522 0x005c72e0
bool FUN_v1522_005c72e0(CyXml::Element *in, const char *tag, const CYString &v, CyXml::Element **out)
{
    CyXml::Element *e;
    if (FUN_v1522_005c6c50(in, tag, &e)) {
        if (g_v1522_007d7f1c)
            e->SetAttr("value", v);
        else
            e->Text(v);
        if (out)
            *out = e;
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c73b0
bool FUN_v1522_005c73b0(CyXml::Element *in, const char *tag, IdNames *t, unsigned id)
{
    const CYString &name = t->FUN_v1522_006787f0(id);
    if (name.length() != 0)
        return FUN_v1522_005c72e0(in, tag, name, 0);
    CYString s;
    s.setTag(id);
    return FUN_v1522_005c72e0(in, tag, s, 0);
}

// FUNCTION v1522 0x005c7470
bool FUN_v1522_005c7470(CyXml::Element *in, const char *tag, const NumberNames *t, int n)
{
    const CYString &name = t->FUN_v1522_005c9860(n);
    if (name.length() != 0)
        return FUN_v1522_005c72e0(in, tag, name, 0);
    CYString s;
    FUN_v26_004d3a90(&s, "%d", n);
    return FUN_v1522_005c72e0(in, tag, s, 0);
}

// FUNCTION v1522 0x005c7540
bool FUN_v1522_005c7540(CyXml::Element *in, const char *tag, const NumberNames *t, unsigned n)
{
    const CYString &name = t->FUN_v1522_005c9860(n);
    if (name.length() != 0)
        return FUN_v1522_005c72e0(in, tag, name, 0);
    CYString s;
    FUN_v26_004d3a90(&s, "%u", n);
    return FUN_v1522_005c72e0(in, tag, s, 0);
}

// FUNCTION v1522 0x005c7610
bool FUN_v1522_005c7610(CyXml::Element *in, const char *tag, int v, CyXml::Element **out)
{
    CyXml::Element *e;
    if (FUN_v1522_005c6c50(in, tag, &e)) {
        CYString s;
        FUN_v26_004d3a90(&s, "%d", v);
        if (g_v1522_007d7f1c)
            e->SetAttr("value", s);
        else
            e->Text(s);
        if (out)
            *out = e;
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c7710
bool FUN_v1522_005c7710(CyXml::Element *in, const char *tag, unsigned v, CyXml::Element **out)
{
    CyXml::Element *e;
    if (FUN_v1522_005c6c50(in, tag, &e)) {
        CYString s;
        FUN_v26_004d3a90(&s, "%u", v);
        if (g_v1522_007d7f1c)
            e->SetAttr("value", s);
        else
            e->Text(s);
        if (out)
            *out = e;
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c7810
bool FUN_v1522_005c7810(CyXml::Element *in, const char *tag, float v, CyXml::Element **out)
{
    CyXml::Element *e;
    if (FUN_v1522_005c6c50(in, tag, &e)) {
        CYString s = FUN_v1522_005c7210(v);
        if (g_v1522_007d7f1c)
            e->SetAttr("value", s);
        else
            e->Text(s);
        if (out)
            *out = e;
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c7910
bool FUN_v1522_005c7910(CyXml::Element *in, const char *tag, const float *v, CyXml::Element **out)
{
    CyXml::Element *e;
    if (FUN_v1522_005c6c50(in, tag, &e)) {
        CYString s;
        FUN_v26_004d3a90(&s, "%s, %s, %s", (const char *)FUN_v1522_005c7210(v[0]), (const char *)FUN_v1522_005c7210(v[1]), (const char *)FUN_v1522_005c7210(v[2]));
        if (g_v1522_007d7f1c)
            e->SetAttr("value", s);
        else
            e->Text(s);
        if (out)
            *out = e;
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c7aa0
bool FUN_v1522_005c7aa0(CyXml::Element *in, const char *tag, const float *v, CyXml::Element **out)
{
    CyXml::Element *e;
    if (FUN_v1522_005c6c50(in, tag, &e)) {
        CYString s;
        FUN_v26_004d3a90(&s, "%s, %s, %s, %s", (const char *)FUN_v1522_005c7210(v[0]), (const char *)FUN_v1522_005c7210(v[1]), (const char *)FUN_v1522_005c7210(v[2]), (const char *)FUN_v1522_005c7210(v[3]));
        if (g_v1522_007d7f1c)
            e->SetAttr("value", s);
        else
            e->Text(s);
        if (out)
            *out = e;
        return true;
    }
    return false;
}

// FITTED: the first number is read through a getter of the headers, so that this one waits a round (the program has it behind 005c7aa0)
// FUNCTION v1522 0x005c7c50
bool FUN_v1522_005c7c50(CyXml::Element *in, const char *tag, int lo, int hi)
{
    CyXml::Element *e;
    if ((((const Pair_0043f3e0 &)lo).First() || hi) && FUN_v1522_005c6c50(in, tag, &e)) {
        FUN_v1522_005c6f00(e, "min", lo);
        FUN_v1522_005c6f00(e, "max", hi);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c7cb0
bool FUN_v1522_005c7cb0(CyXml::Element *e, const char *name, const NumberNames *t, int n)
{
    CYString s(t->FUN_v1522_005c9860(n));
    if (s.length() == 0)
        FUN_v26_004d3a90(&s, "%d", n);
    e->SetAttr(name, s);
    return true;
}

// FUNCTION v1522 0x005c7d70
bool FUN_v1522_005c7d70(CyXml::Element *e, const char *name, IdNames *t, unsigned id)
{
    const CYString &s = t->FUN_v1522_006787f0(id);
    if (s.length() != 0)
        return FUN_v1522_005c6d30(e, name, s);
    return FUN_v1522_005c7060(e, name, id);
}

// FUNCTION v1522 0x005c7dc0
bool FUN_v1522_005c7dc0(CyXml::Element *e, const char *name, float v)
{
    CYString s = FUN_v1522_005c7210(v);
    e->SetAttr(name, s);
    return true;
}

// FUNCTION v1522 0x005c7e60
bool FUN_v1522_005c7e60(CyXml::Element *e, const char *name, const float *v)
{
    CYString s;
    FUN_v26_004d3a90(&s, "%s, %s, %s", (const char *)FUN_v1522_005c7210(v[0]), (const char *)FUN_v1522_005c7210(v[1]), (const char *)FUN_v1522_005c7210(v[2]));
    e->SetAttr(name, s);
    return true;
}

// FUNCTION v1522 0x005c7f90
bool FUN_v1522_005c7f90(CyXml::Element *e, const float *v)
{
    FUN_v1522_005c7dc0(e, "x", v[0]);
    FUN_v1522_005c7dc0(e, "y", v[1]);
    FUN_v1522_005c7dc0(e, "z", v[2]);
    return true;
}

// FUNCTION v1522 0x005c7fe0
bool FUN_v1522_005c7fe0(CyXml::Element *e, const float *v)
{
    FUN_v1522_005c7dc0(e, "r", v[0]);
    FUN_v1522_005c7dc0(e, "g", v[1]);
    FUN_v1522_005c7dc0(e, "b", v[2]);
    return true;
}

// FUNCTION v1522 0x005c8030
bool FUN_v1522_005c8030(CyXml::Element *in, const char *tag, const ScriptRef *r)
{
    CyXml::Element *e;
    if ((((const RunRef_v1522 *)r)->Kind() || r->m_08 || (r->m_00 && *r->m_00)) && FUN_v1522_005c6c50(in, tag, &e)) {
        FUN_v1522_005c6fb0(e, "type", r->m_04);
        FUN_v1522_005c7060(e, "cProc", r->m_08);
        if (r->m_00 && *r->m_00)
            FUN_v1522_005c6d30(e, "GPLFunction", r->m_00);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c80b0
bool FUN_v1522_005c80b0(CyXml::Element *in, const char *tag, const NumberNames *t, unsigned bits)
{
    bool any = false;
    unsigned rest = 0;
    unsigned bit = 1;
    for (int i = 0; i < 32; ++i) {
        if (bits & bit) {
            const CYString &s = t->FUN_v1522_005c9860(bit);
            if (s.length() != 0)
                any |= FUN_v1522_005c72e0(in, tag, s, 0);
            else
                rest |= bit;
        }
        bit = _rotl(bit, 1);
    }
    if (rest)
        any |= FUN_v1522_005c7710(in, tag, rest, 0);
    return any;
}

// FUNCTION v1522 0x005c8130
bool FUN_v1522_005c8130(CyXml::Element *in, const char *tag, IdNames *t, unsigned id)
{
    const CYString &s = FUN_v1522_005c4bc0().FUN_v1522_005c9860(id);
    if (s.length() != 0)
        return FUN_v1522_005c72e0(in, tag, s, 0);
    return FUN_v1522_005c73b0(in, tag, t, id);
}

// FUNCTION v1522 0x005c8180
bool FUN_v1522_005c8180(CyXml::Element *in, const char *tag, IdNames *t, unsigned id)
{
    return FUN_v1522_005c73b0(in, tag, t, id);
}

// FUNCTION v1522 0x005c8190
bool FUN_v1522_005c8190(CyXml::Element *in, const char *tag, float a, float b)
{
    CyXml::Element *e;
    if ((a != 0 || b != 0) && FUN_v1522_005c6c50(in, tag, &e)) {
        FUN_v1522_005c7dc0(e, "in", a);
        FUN_v1522_005c7dc0(e, "out", b);
        return true;
    }
    return false;
}


// FUNCTION v1522 0x005c8200
bool FUN_v1522_005c8200(CyXml::Element *in, const char *tag, const float *lo, const float *hi)
{
#if PROGRAM_OF_9 == 2
    if (0) **(const std::set<unsigned long, IdLess_v1522, std::allocator<unsigned long> >::const_iterator *)0;      // (FITTED: the function stands behind the set's `*`, 004b26a0)
#endif
    CyXml::Element *e;
    if ((lo[0] != 0 || lo[1] != 0 || lo[2] != 0 || hi[0] != 0 || hi[1] != 0 || hi[2] != 0) && FUN_v1522_005c6c50(in, tag, &e)) {
        FUN_v1522_005c7e60(e, "min", lo);
        FUN_v1522_005c7e60(e, "max", hi);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c8480
bool FUN_v1522_005c8480(CyXml::Element *in, const char *tag, IdNames *t, const std::map<unsigned long, unsigned long> *p)
{
    const Pairs *m = (const Pairs *)p;
    if ((int)m->entries() > 0) {
        for (Pairs::const_iterator i = m->begin(); i != m->end(); ++i) {
            CyXml::Element *e;
            FUN_v1522_005c6c50(in, tag, &e);
            FUN_v1522_005c7d70(e, "ID", t, (*i).first);
            FUN_v1522_005c7d70(e, "Value", t, (*i).second);
        }
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c8630
bool FUN_v1522_005c8630(CyXml::Element *e, const char *name, IdNames *t, NameTable *r, unsigned id)
{
    NameRec *rec = (NameRec *)((const Recs *)r)->Rec(id);
    if (rec && rec->m_0c && rec->m_0c->length() > 0)
        return FUN_v1522_005c6d30(e, name, *rec->m_0c);
    return FUN_v1522_005c7d70(e, name, t, id);
}

// FUNCTION v1522 0x005c86b0
bool FUN_v1522_005c86b0(CyXml::Element *e, const char *name, NameTable *r, unsigned id)
{
    NameRec *rec = (NameRec *)((const Recs *)r)->Rec(id);
    if (rec) {
        if (rec->m_0c && rec->m_0c->length() > 0)
            return FUN_v1522_005c6d30(e, name, *rec->m_0c);
        return FUN_v1522_005c7060(e, name, id);
    }
    return false;
}

// FUNCTION v1522 0x005c8700
bool FUN_v1522_005c8700(CyXml::Element *in, const char *tag, IdNames *t, unsigned a, unsigned b, unsigned c)
{
    CyXml::Element *e;
    if ((a || b || c) && FUN_v1522_005c6c50(in, tag, &e)) {
        FUN_v1522_005c86b0(e, "begin", g_v1522_007e443c, a);
        FUN_v1522_005c86b0(e, "peak", g_v1522_007e443c, b);
        FUN_v1522_005c86b0(e, "end", g_v1522_007e443c, c);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c8790
bool FUN_v1522_005c8790(CyXml::Element *e, const char *name, IdNames *t, unsigned id)
{
    return FUN_v1522_005c8630(e, name, t, g_v1522_007e443c, id);
}

// FUNCTION v1522 0x005c87c0
bool FUN_v1522_005c87c0(CyXml::Element *in, const char *tag, IdNames *t, const std::map<unsigned long, unsigned long> *p)
{
    const Pairs *m = (const Pairs *)p;
    bool any = false;
    for (Pairs::const_iterator i = m->begin(); i != m->end(); ++i) {
        CyXml::Element *e;
        if (FUN_v1522_005c6c50(in, tag, &e)) {
            any = true;
            FUN_v1522_005c86b0(e, "type", g_v1522_007e427c, (*i).first);
            FUN_v1522_005c86b0(e, "ID", g_v1522_007e43b0, (*i).second);
        }
    }
    return any;
}

// FUNCTION v1522 0x005c8900
bool FUN_v1522_005c8900(CyXml::Element *in, const char *tag, IdNames *t, NameTable *r, const std::map<unsigned long, unsigned long> *p)
{
    const Pairs *m = (const Pairs *)p;
    if ((int)m->entries() > 0) {
        for (Pairs::const_iterator i = m->begin(); i != m->end(); ++i) {
            CyXml::Element *e;
            FUN_v1522_005c6c50(in, tag, &e);
            FUN_v1522_005c7d70(e, "ID", t, (*i).first);
#if VERSION > 8
            unsigned long second = (*i).second;
            NameRec *rec = (NameRec *)((const Recs *)r)->Rec(second);
#else
            NameRec *rec = (NameRec *)((const Recs *)r)->Rec((*i).second);
#endif
            if (rec && rec->m_0c && rec->m_0c->length() > 0)
                FUN_v1522_005c6e80(e, "Value", *rec->m_0c);
            else
                FUN_v1522_005c7d70(e, "Value", t, (*i).second);
        }
        return true;
    }
    return false;
}

#if PROGRAM_OF_9 != 2       // (the editor has the copy, 004b26a0)
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::set<unsigned long, IdLess_v1522, std::allocator<unsigned long> >::const_iterator::reference std::set<unsigned long, IdLess_v1522, std::allocator<unsigned long> >::const_iterator::operator*() const
{
    if (!this->_Has_container()) _invalid_parameter_noinfo();       // (the checks of the 2008 library)
    if (_Ptr == ((_Myt *)this->_Getmycont())->_Myhead) _invalid_parameter_noinfo();
    return _Myval(_Ptr);
}
#endif
// FUNCTION v1522 0x005c8a60
bool FUN_v1522_005c8a60(CyXml::Element *in, const char *tag, NameTable *r, const std::set<unsigned long> *p)
{
    const Ids *s = (const Ids *)p;
    if (s->std().size() > 0) {
        for (Ids::const_iterator i = s->begin(); i != s->end(); ++i) {
            CyXml::Element *e;
            FUN_v1522_005c6c50(in, tag, &e);
            FUN_v1522_005c86b0(e, "ID", r, *i);
        }
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c8b40
bool FUN_v1522_005c8b40(CyXml::Element *in, const char *tag, IdNames *t, NameTable *r, unsigned id)
{
    NameRec *rec = (NameRec *)((DescTable<GameDescData> *)r)->Rec(id);
    if (rec && rec->m_0c && rec->m_0c->length() > 0)
        return FUN_v1522_005c72e0(in, tag, (const char *)*rec->m_0c, 0);
    return FUN_v1522_005c73b0(in, tag, t, id);
}

// FUNCTION v1522 0x005c8c10
bool FUN_v1522_005c8c10(CyXml::Element *in, const char *tag, IdNames *t, unsigned id)
{
    return FUN_v1522_005c8b40(in, tag, t, g_v1522_007e43b0, id);
}

// FUNCTION v1522 0x005c8c40
bool FUN_v1522_005c8c40(CyXml::Element *in, const char *tag, IdNames *t, unsigned id)
{
    return FUN_v1522_005c8b40(in, tag, t, g_v1522_007e443c, id);
}

// FUNCTION v1522 0x005c8c70
bool FUN_v1522_005c8c70(CyXml::Element *in, const char *tag, IdNames *t, unsigned id)
{
    return FUN_v1522_005c8b40(in, tag, t, g_v1522_007e4438, id);
}

// FUNCTION v1522 0x005c8ca0
bool FUN_v1522_005c8ca0(CyXml::Element *in, const char *tag, IdNames *t, unsigned id)
{
    return FUN_v1522_005c8b40(in, tag, t, g_v1522_007e4124, id);
}

// FUNCTION v1522 0x005c8cd0
bool FUN_v1522_005c8cd0(CyXml::Element *in, const char *tag, IdNames *t, unsigned id)
{
    return FUN_v1522_005c8b40(in, tag, t, g_v1522_007e4124, id);
}

// FUNCTION v1522 0x005c8d00
bool FUN_v1522_005c8d00(CyXml::Element *in, const char *tag, IdNames *t, unsigned id)
{
    return FUN_v1522_005c8b40(in, tag, t, g_v1522_007e4124, id);
}

// FUNCTION v1522 0x005c8d30
bool FUN_v1522_005c8d30(CyXml::Element *in, const char *tag, IdNames *t, unsigned id)
{
    return FUN_v1522_005c8b40(in, tag, t, g_v1522_007e4124, id);
}

// FUNCTION v1522 0x005c8d60
bool FUN_v1522_005c8d60(CyXml::Element *in, const char *tag, IdNames *t, const std::set<unsigned long> *s)
{
    return FUN_v1522_005c8a60(in, tag, g_v1522_007e4124, s);
}
#endif

// This file calls the copy at:
// AT v1522 0x0063ca50 ?copyTo@CYString@@QBE_NPAV1@@Z

