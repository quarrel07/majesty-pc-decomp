// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Reading the parts of an object's description in files of XML's form: numbers, names, colors, times and lists. New in
// 1.5.2.28-gog. The functions this object has from the older versions stand in other files. The class names are made up.
#include "common/version.h"
#if VERSION > 8
#define CYCHAR_OF_BYTE          // (src/cglib/CYString.h)
#if PROGRAM_OF_9 == 2
#define CYSTRING_TOINT_BELOW
#endif
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"

NumberNames g_v1522_007e4280;           // the sets of images (of this file: LIKELY; its constructor is called, not written out)

// FUNCTION v1522 0x005c4b20
bool FUN_v1522_005c4b20(const CyXml::Element *e, const char *name, IdNames *t, unsigned *out)
{
    const CyXml::Attribute *a = e->Attr(name);
    if (!a->IsNull()) {
        *out = t->FUN_v1522_00678ca0(a->Value());
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c4b70
bool FUN_v1522_005c4b70(const CyXml::Element *e, const char *name, const NumberNames *t, unsigned *out)
{
    bool found = false;
    const CyXml::Attribute *a = e->Attr(name);
    if (!a->IsNull()) {
        const CYString &value = a->Value();
        if (t->FUN_v1522_005c9cb0(value, out))
            found = true;
    }
    return found;
}

// FUNCTION v1522 0x005c4bc0
NumberNames &FUN_v1522_005c4bc0()
{
    return g_v1522_007e4280;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004af0b0 {
    int Get() const;
    int m_00;
};
// FUNCTION v902 0x004af0b0
int Part_v902_004af0b0::Get() const
{
    return m_00;
}
#endif

// FUNCTION v1522 0x005c4bd0
inline int operator<=(const CYChar &a, const CYChar &b)
{
    return a.wide <= b.wide;
}

// FUNCTION v1522 0x005c4bf0
inline int operator>=(const CYChar &a, const CYChar &b)
{
    return a.wide >= b.wide;
}

#if PROGRAM_OF_9 == 2
// (FITTED: its copy stands here)
inline int CYString::toInt() const { return isWide() ? _wtoi((const wchar_t *)wide_) : atoi((const char *)narrow_); }
#endif

class Sub_00500700 {                    // (the class of src/cglib/CYDialog.cpp; ScriptRef's three fields: LIKELY the same class)
public:
    // AT v1522 0x005c4c10 ?Set@Sub_00500700@@QAEXI@Z
    void Set(unsigned flags) { m_04 = flags; }
    const char *m_00;
    unsigned m_04;
    unsigned m_08;
};

// FUNCTION v1522 0x005c4c20
static CYString FUN_v1522_005c4c20(const CyXml::Element *e)
{
    CYString s(const_cast<CyXml::Element *>(e)->m_10.FUN_00533ff0());       // (Text(), written out: the program has no copy of it)
    if (s.length() == 0)
        s = e->Attr("value")->Value();
    return s;
}

// FUNCTION v1522 0x005c4cb0
bool FUN_v1522_005c4cb0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        *out = t->FUN_v1522_00678ca0(FUN_v1522_005c4c20(e));
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c4d60
bool FUN_v1522_005c4d60(const CyXml::Element *in, const char *tag, int *out)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        CYString s = FUN_v1522_005c4c20(e);
        *out = s.toInt();
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c4e20
bool FUN_v1522_005c4e20(const CyXml::Element *in, const char *tag, unsigned *out)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        CYString s = FUN_v1522_005c4c20(e);
        *out = s.toInt();
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c4ee0
bool FUN_v1522_005c4ee0(const CyXml::Element *in, const char *tag, int *a, int *b)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        const CyXml::Attribute *x = e->Attr("min");
        const CyXml::Attribute *y = e->Attr("max");
        if (!x->IsNull() && !y->IsNull()) {
            *a = x->Value().toInt();
            *b = y->Value().toInt();
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x005c4fb0
bool FUN_v1522_005c4fb0(const CyXml::Element *in, const char *tag, int *a, int *b)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        const CyXml::Attribute *x = e->Attr("up");
        const CyXml::Attribute *y = e->Attr("down");
        if (!x->IsNull() && !y->IsNull()) {
            *a = x->Value().toInt();
            *b = y->Value().toInt();
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x005c5080
bool FUN_v1522_005c5080(const CyXml::Element *in, const char *tag, int *a, int *b)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        const CyXml::Attribute *x = e->Attr("left");
        const CyXml::Attribute *y = e->Attr("right");
        if (!x->IsNull() && !y->IsNull()) {
            *a = x->Value().toInt();
            *b = y->Value().toInt();
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x005c5150
bool FUN_v1522_005c5150(const CYString &s, float *v)
{
    Class_005018f0 t(s, 0);
    if (t.V2(0, 0, 0, 0, 0, 0)) {
        v[0] = atof(*t.FUN_v26_004f4e50());
        if (t.V2(0, 0, 0, 0, 0, 0)) {
            v[1] = atof(*t.FUN_v26_004f4e50());
            if (t.V2(0, 0, 0, 0, 0, 0))
                v[2] = atof(*t.FUN_v26_004f4e50());
            else
                v[2] = 0;
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x005c5280
bool FUN_v1522_005c5280(const CYString &s, float *v)
{
    Class_005018f0 t(s, 0);
    if (t.V2(0, 0, 0, 0, 0, 0)) {
        v[0] = atof(*t.FUN_v26_004f4e50());
        if (t.V2(0, 0, 0, 0, 0, 0)) {
            v[1] = atof(*t.FUN_v26_004f4e50());
            if (t.V2(0, 0, 0, 0, 0, 0)) {
                v[2] = atof(*t.FUN_v26_004f4e50());
                if (t.V2(0, 0, 0, 0, 0, 0))
                    v[3] = atof(*t.FUN_v26_004f4e50());
                else
                    v[3] = 0;
                return true;
            }
        }
    }
    return false;
}

// FUNCTION v1522 0x005c53e0
bool FUN_v1522_005c53e0(const CyXml::Element *in, const char *tag, float *v)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        Class_00533ed0 &text = const_cast<CyXml::Element *>(e)->m_10;
        if (text.FUN_00533ff0().length() > 0)
            return FUN_v1522_005c5150(text.FUN_00533ff0(), v);
        const CyXml::Attribute *a = e->Attr("value");
        if (!a->IsNull() && a->Value().length() > 0)
            return FUN_v1522_005c5150(a->Value(), v);
        const CyXml::Attribute *x = e->Attr("x");
        const CyXml::Attribute *y = e->Attr("y");
        const CyXml::Attribute *z = e->Attr("z");
        if (!x->IsNull() && !y->IsNull()) {
            v[0] = atof(x->Value());
            v[1] = atof(y->Value());
            if (!z->IsNull())
                v[2] = atof(z->Value());
            return true;
        }
        const CyXml::Attribute *r = e->Attr("r");
        const CyXml::Attribute *g = e->Attr("g");
        const CyXml::Attribute *b = e->Attr("b");
        if (!r->IsNull() && !g->IsNull() && !b->IsNull()) {
            v[0] = atof(r->Value());
            v[1] = atof(g->Value());
            v[2] = atof(b->Value());
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x005c55e0
bool FUN_v1522_005c55e0(const CyXml::Element *in, const char *tag, float *v)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        Class_00533ed0 &text = const_cast<CyXml::Element *>(e)->m_10;
        if (text.FUN_00533ff0().length() > 0)
            return FUN_v1522_005c5280(text.FUN_00533ff0(), v);
        const CyXml::Attribute *a = e->Attr("value");
        if (!a->IsNull() && a->Value().length() > 0)
            return FUN_v1522_005c5280(a->Value(), v);
        const CyXml::Attribute *x = e->Attr("x");
        const CyXml::Attribute *y = e->Attr("y");
        const CyXml::Attribute *z = e->Attr("z");
        const CyXml::Attribute *w = e->Attr("w");
        if (!x->IsNull() && !y->IsNull() && !z->IsNull()) {
        v[0] = atof(x->Value());
        v[1] = atof(y->Value());
        v[2] = atof(z->Value());
        if (!w->IsNull())
            v[3] = atof(w->Value());
        return true;
        } else {
            w = e->Attr("a");
            x = e->Attr("r");
            y = e->Attr("g");
            z = e->Attr("b");
            if (!x->IsNull() && !y->IsNull() && !z->IsNull()) {
        v[0] = atof(x->Value());
        v[1] = atof(y->Value());
        v[2] = atof(z->Value());
        if (!w->IsNull())
            v[3] = atof(w->Value());
        return true;
            }
        }
    }
    return false;
}

// FUNCTION v1522 0x005c57e0
bool FUN_v1522_005c57e0(const CyXml::Element *in, const char *tag, float *lo, float *hi)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        const CyXml::Attribute *x = e->Attr("min");
        const CyXml::Attribute *y = e->Attr("max");
        if (!x->IsNull() && !y->IsNull()) {
            FUN_v1522_005c5150(x->Value(), lo);
            FUN_v1522_005c5150(x->Value(), hi);        // (the largest is read from "min" too)
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x005c5880
bool FUN_v1522_005c5880(const CyXml::Element *in, const char *tag, float *a, float *b)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        const CyXml::Attribute *x = e->Attr("in");
        const CyXml::Attribute *y = e->Attr("out");
        if (!x->IsNull() && !y->IsNull()) {
            *a = atof(x->Value());
            if (*a > 1.0f)
                *a = 1.0f;
            else if (*a < 0.0f)
                *a = 0.0f;
            *b = atof(y->Value());
            if (*b < 0.0f)
                *b = 0.0f;
            if (*b > 1.0f - *a)
                *b = 1.0f - *a;
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x005c5990
bool FUN_v1522_005c5990(const CyXml::Element *in, const char *tag, float *out)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        CYString s = FUN_v1522_005c4c20(e);
        *out = atof(s);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c5a40
bool FUN_v1522_005c5a40(const CyXml::Element *in, const char *tag, CYString *out)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        *out = FUN_v1522_005c4c20(e);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c5ae0
bool FUN_v1522_005c5ae0(const CyXml::Element *in, const char *tag, const NumberNames *t, unsigned *out)
{
    bool any = false;
    int i = 0;
    *out = 0;
    const CyXml::Element *e = in->Child(tag, i);
    while (!e->IsNull()) {
        {
            CYString s = FUN_v1522_005c4c20(e);
            if (s.at(0) >= CYChar((unsigned char)'0') && s.at(0) <= CYChar((unsigned char)'9')) {
                *out |= s.toInt();
                any = true;
            } else if (t->FUN_v1522_005c9cb0(s, out))
                any = true;
        }
        e = in->Child(tag, ++i);
    }
    return any;
}

// FUNCTION v1522 0x005c5c10
bool FUN_v1522_005c5c10(const CyXml::Element *in, const char *tag, ScriptRef *out)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        const CyXml::Attribute *type = e->Attr("type");
        const CyXml::Attribute *proc = e->Attr("cProc");
        const CyXml::Attribute *gpl = e->Attr("GPLFunction");
        type->IsNull();
        ((Sub_00500700 *)out)->Set(0);
        proc->IsNull();
        out->m_08 = 0;
        if (!gpl->IsNull())
            out->FUN_v1522_005d9d50(gpl->Value());
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c5cc0
bool FUN_v1522_005c5cc0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        CYString s = FUN_v1522_005c4c20(e);
        unsigned n = 0;
        if (g_v1522_007e4280.FUN_v1522_005c9cb0(s, &n)) {
            *out = n;
            return true;
        }
        *out = t->FUN_v1522_00678ca0(s);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c5da0
bool FUN_v1522_005c5da0(const CYString &s, IdNames *t, NameTable *r, unsigned *out)
{
    if (s.length() != 0) {
        if (r) {
            NameRec *rec = r->FUN_v1522_005c23f0(s);
            if (rec) {
                *out = rec->m_04;
                return true;
            }
        }
        *out = t->FUN_v1522_00678ca0(s);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c5df0
bool FUN_v1522_005c5df0(const CYString &s, IdNames *t, NameTable *r, unsigned *out)
{
    if (s.length() != 0) {
        if (r) {
            NameRec *rec = r->FUN_v1522_005c23f0(s);
            if (rec) {
                *out = rec->m_04;
                return true;
            }
        }
        *out = t->FUN_v1522_00678ca0(s);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c5e40
bool FUN_v1522_005c5e40(const CYString &s, IdNames *t, unsigned *out)
{
    if (s.length() != 0) {
        *out = t->FUN_v1522_00678ca0(s);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c5e60
bool FUN_v1522_005c5e60(const CyXml::Element *in, const char *tag, IdNames *t, NameTable *r, unsigned *out)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        if (r) {
            CYString s = FUN_v1522_005c4c20(e);
            NameRec *rec = r->FUN_v1522_005c23f0(s);
            if (rec) {
                *out = rec->m_04;
                return true;
            }
            if (s.compareTo("default", CYString::ignoreCase) == 0) {
                *out = 0;
                return true;
            }
        }
        *out = t->FUN_v1522_00678ca0(FUN_v1522_005c4c20(e));
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c5f70
bool FUN_v1522_005c5f70(const CyXml::Element *in, const char *tag, IdNames *t, NameTable *r, IdSet *out)
{
    bool any = false;
    int i = 0;
    unsigned id;
    const CyXml::Element *e = in->Child(tag, i);
    while (!e->IsNull()) {
        const CyXml::Attribute *a = e->Attr("ID");
        if (!a->IsNull()) {
            FUN_v1522_005c5da0(a->Value(), t, r, &id);
            out->FUN_v1522_00677840(id);
            any = true;
        }
        e = in->Child(tag, ++i);
    }
    return any;
}

// FUNCTION v1522 0x005c6040
bool FUN_v1522_005c6040(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out)
{
    return FUN_v1522_005c5e60(in, tag, t, g_v1522_007e43b0, out);
}

// FUNCTION v1522 0x005c6070
bool FUN_v1522_005c6070(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out)
{
    return FUN_v1522_005c5e60(in, tag, t, g_v1522_007e443c, out);
}

// FUNCTION v1522 0x005c60a0
bool FUN_v1522_005c60a0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out)
{
    return FUN_v1522_005c5e60(in, tag, t, g_v1522_007e4438, out);
}

// FUNCTION v1522 0x005c60d0
bool FUN_v1522_005c60d0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out)
{
    return FUN_v1522_005c4cb0(in, tag, t, out);
}

// FUNCTION v1522 0x005c60e0
bool FUN_v1522_005c60e0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out)
{
    return FUN_v1522_005c5e60(in, tag, t, g_v1522_007e4124, out);
}

// FUNCTION v1522 0x005c6110
bool FUN_v1522_005c6110(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out)
{
    return FUN_v1522_005c5e60(in, tag, t, g_v1522_007e4124, out);
}

// FUNCTION v1522 0x005c6140
bool FUN_v1522_005c6140(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out)
{
    return FUN_v1522_005c5e60(in, tag, t, g_v1522_007e4124, out);
}

// FUNCTION v1522 0x005c6170
bool FUN_v1522_005c6170(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out)
{
    return FUN_v1522_005c5e60(in, tag, t, g_v1522_007e4124, out);
}

// FUNCTION v1522 0x005c61a0
bool FUN_v1522_005c61a0(const CyXml::Element *in, const char *tag, IdNames *t, IdSet *out)
{
    return FUN_v1522_005c5f70(in, tag, t, g_v1522_007e4124, out);
}

// FUNCTION v1522 0x005c61d0
bool FUN_v1522_005c61d0(const CyXml::Element *e, const char *name, IdNames *t, NameTable *r, unsigned *out)
{
    const CyXml::Attribute *a = e->Attr(name);
    if (!a->IsNull())
        return FUN_v1522_005c5da0(a->Value(), t, r, out);
    return false;
}

// FUNCTION v1522 0x005c6240
bool FUN_v1522_005c6240(const CyXml::Element *e, const char *name, int *out)
{
    const CyXml::Attribute *a = e->Attr(name);
    if (!a->IsNull()) {
        *out = a->Value().toInt();
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c62a0
bool FUN_v1522_005c62a0(const CyXml::Element *e, const char *name, float *out)
{
    const CyXml::Attribute *a = e->Attr(name);
    if (!a->IsNull()) {
        *out = atof(a->Value());
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c62f0
bool FUN_v1522_005c62f0(const CyXml::Element *e, const char *name, CYString *out)
{
    const CyXml::Attribute *a = e->Attr(name);
    if (!a->IsNull()) {
        *out = a->Value();
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c6330
bool FUN_v1522_005c6330(const CyXml::Element *in, const char *tag, IdNames *t, IdPairs *out)
{
    bool any = false;
    int i = 0;
    unsigned type, id;
    const CyXml::Element *e = in->Child(tag, i);
    while (!e->IsNull()) {
        const CyXml::Attribute *a = e->Attr("type");
        const CyXml::Attribute *b = e->Attr("ID");
        if (!a->IsNull() && !b->IsNull()) {
            FUN_v1522_005c5da0(a->Value(), t, g_v1522_007e427c, &type);
            FUN_v1522_005c5da0(b->Value(), t, g_v1522_007e43b0, &id);
            out->FUN_v1522_00678320(type, id);
            any = true;
        }
        e = in->Child(tag, ++i);
    }
    return any;
}

// FUNCTION v1522 0x005c6480
bool FUN_v1522_005c6480(const CyXml::Element *in, const char *tag, IdNames *t, IdPairs *out)
{
    bool any = false;
    int i = 0;
    unsigned id;
    const CyXml::Element *e = in->Child(tag, i);
    while (!e->IsNull()) {
        const CyXml::Attribute *a = e->Attr("ID");
        const CyXml::Attribute *b = e->Attr("Value");
        if (!b->IsNull() && !a->IsNull()) {
            FUN_v1522_005c5e40(a->Value(), t, &id);
            out->FUN_v1522_00678320(id, b->Value().toInt());
            any = true;
        }
        e = in->Child(tag, ++i);
    }
    return any;
}

// FUNCTION v1522 0x005c6590
bool FUN_v1522_005c6590(const CYString &path)
{
    CyXml::ElementTag root("Root");
    if (FUN_v1522_006a2a60(path, &root) == 0) {
    CyXml::Element *in = root.Child("Majesty", 0);
    int i = 0;
    CyXml::Element *t = in->Child("NameToIDTable", i);
    while (!t->IsNull()) {
        const CYString &table = t->Attr("tableName")->Value();
        if (table.compareTo("ImageSet", CYString::exact) == 0) {
            int k = 0;
            CyXml::Element *e = t->Child("Entry", k);
            while (!e->IsNull()) {
                const CYString &name = e->Attr("name")->Value();
                const CYString &id = e->Attr("ID")->Value();
                if (name.length() != 0 && id.length() != 0)
                    g_v1522_007e4280.FUN_v1522_005c9f80(name, id.toInt());
                e = t->Child("Entry", ++k);
            }
        }
        i += 2;
        t = in->Child("NameToIDTable", i);
    }
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c67c0
bool FUN_v1522_005c67c0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *a, unsigned *b, unsigned *c)
{
    const CyXml::Element *e = in->Child(tag, 0);
    if (!e->IsNull()) {
        const CyXml::Attribute *x = e->Attr("begin");
        const CyXml::Attribute *y = e->Attr("peak");
        const CyXml::Attribute *z = e->Attr("end");
        FUN_v1522_005c5da0(x->Value(), t, g_v1522_007e443c, a);
        FUN_v1522_005c5da0(y->Value(), t, g_v1522_007e443c, b);
        FUN_v1522_005c5da0(z->Value(), t, g_v1522_007e443c, c);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c6900
bool FUN_v1522_005c6900(const CyXml::Element *e, const char *name, IdNames *t, unsigned *out)
{
    return FUN_v1522_005c61d0(e, name, t, g_v1522_007e443c, out);
}
#endif
