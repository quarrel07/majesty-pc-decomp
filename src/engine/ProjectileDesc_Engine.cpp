// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x004c0230 ?V0@BLKHeader@@UAEHXZ
// AT 0x004c0290 ?V1@BLKHeader@@UAEHXZ
// AT 0x004c02f0 ?V2@BLKHeader@@UAEHXZ
// AT 0x004c0320 ?V3@BLKHeader@@UAEHXZ
// AT 0x004c03f0 ?V0@BLKHeaderEx@@UAEHXZ
// AT 0x004c0480 ?V1@BLKHeaderEx@@UAEHXZ
// AT 0x004c04e0 ?V2@BLKHeaderEx@@UAEHXZ
// AT 0x004c0510 ?V3@BLKHeaderEx@@UAEHXZ
// AT 0x0061d7bc ??_7ProjectileDesc_Engine@@6B@
// AT 0x00615ad0 ??_7BLKHeader@@6B@
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x00430070 ?Set@BLKHeader@@QAEXII@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0055cc60 ??0CommonUnitDesc_Engine@@QAE@XZ
// AT 0x0055cd90 ??0CommonUnitDesc_Engine@@QAE@ABV0@@Z
#include "common/version.h"
#if VERSION > 8
#define FUN_004c0e50 FUN_v1522_0066b230     // (this kind of number has a function of its own)
#endif

#include <iostream>
#include "common/angle.h"

// The binary data stream (another object file); the members used here.
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0750(int v);
#if VERSION > 8
    int FUN_004c07a0(unsigned long v);
#else
    int FUN_004c07a0(unsigned v);
#endif
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c0e00(int *v);
#if VERSION > 8
    int FUN_004c0e50(unsigned *v);
#endif
};

// Reader or writer context of a load or save (another object file).
class Class_Writer_00412790 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
    int m_24;
};

// The header of a block of the file: to write one, or to read one.
#if VERSION > 8
#include "common/blkheader_v1522.h"
#else
class BLKHeader {
public:
    BLKHeader(unsigned tag, unsigned size, Class_Stream_004c0dc0 *out) : m_18(out)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
    }
    BLKHeader(Class_Stream_004c0dc0 *in) : m_1c(in)
    {
        m_18 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    // As in GameDescList.cpp: the setter called out of line.
    BLKHeader(Class_Stream_004c0dc0 *in, int, int) : m_1c(in)
    {
        m_18 = 0;
        Set(0, 0);
    }
    void Set(unsigned tag, unsigned size);
    unsigned m_04;
    unsigned m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
    BLKHeaderEx(unsigned tag, int version, Class_Stream_004c0dc0 *out) : BLKHeader(tag, 0, out)
    {
        m_20 = version;
        m_24 = 0;
        m_0c = 0x10;
    }
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *out, unsigned tag, unsigned size, int version, int count);
#endif
    BLKHeaderEx(Class_Stream_004c0dc0 *in, int, int) : BLKHeader(in, 0, 0)
    {
        m_20 = 0;
        m_24 = 0;
        m_0c = 0x10;
    }
    BLKHeaderEx(Class_Stream_004c0dc0 *in) : BLKHeader(in)
    {
        m_20 = 0;
        m_24 = 0;
        m_0c = 0x10;
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    int m_20;
    int m_24;
};
#endif

#if VERSION > 8
#include "rw/tvmap.h"
#include "common/proptable.h"
#else
class IdMap_004c1700 {        // (with proptable.h the order of the file's functions is another)
public:
    int FUN_004c1700(Class_Stream_004c0dc0 *s);
    int FUN_004c17c0(Class_Stream_004c0dc0 *s);
    char m_00[0x10];
};
#endif

struct Name_0054e910 {
#if VERSION >= V1_0_0_26
    int FUN_0054e910(class Class_Stream_004c0dc0 *s);
    int FUN_0054e990(class Class_Stream_004c0dc0 *s);
    char m_00[0x10];
#else
    char m_00[0x38];
#endif
};
#if VERSION >= V1_0_0_26
inline int FUN_0054e910(class Class_Stream_004c0dc0 *s, Name_0054e910 *r) { return r->FUN_0054e910(s); }
#else
int __cdecl FUN_0054e910(Class_Stream_004c0dc0 *s, Name_0054e910 *r);
#endif
#if VERSION >= V1_0_0_26
inline int FUN_0054e990(class Class_Stream_004c0dc0 *s, Name_0054e910 *r) { return ((Name_0054e910 *)r)->FUN_0054e990(s); }
#else
int __cdecl FUN_0054e990(Class_Stream_004c0dc0 *s, Name_0054e910 *r);
#endif

// A reference to a description: its two numbers and the description found.
struct Ref_0053c020 {
    int m_00;
    int m_04;
    void *m_08;
};
int __cdecl FUN_0053ca60(Class_Stream_004c0dc0 *s, Ref_0053c020 *id);
extern "C" int __cdecl FUN_0053c9d0(Class_Stream_004c0dc0 *s, void *p, unsigned tag, int n);

// A description list.
class GameDescList {
public:
    bool FUN_0053c020(Ref_0053c020 *r);
};
extern GameDescList *g_006fac74;
extern GameDescList *g_006fac7c;

// The base (GE_UnitDescList.cpp); its flags are at +0x64.
class CommonUnitDesc_Engine;
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual CommonUnitDesc_Engine *Clone() = 0;
    virtual int V2(int a);
    virtual void V3();
};

class CommonUnitDesc_Engine : public GameDescSubPart {
public:
    CommonUnitDesc_Engine();
    CommonUnitDesc_Engine(const CommonUnitDesc_Engine &o);
    virtual ~CommonUnitDesc_Engine();
    virtual CommonUnitDesc_Engine *Clone() = 0;
    virtual int V2(int a);
    char m_04[0x3c];
    int m_40;
    int m_44;
    int m_48;
#if VERSION > 8
    char m_v1522_4c[0xc];
#endif
    int m_4c;
    IdMap_004c1700 m_50;
    int m_60;
    unsigned m_64;
    unsigned m_68;
    unsigned m_6c;
    unsigned m_70;
    Name_0054e910 m_74;
};

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);
extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned size);

class ProjectileDesc_Engine : public CommonUnitDesc_Engine {
public:
    ProjectileDesc_Engine();
    ProjectileDesc_Engine(const ProjectileDesc_Engine &o);
    virtual CommonUnitDesc_Engine *Clone();
    virtual int V2(int a);
    int m_ac;
    Ref_0053c020 m_b0[4];
    Ref_0053c020 m_e0[8];
};

// A list entry: the record at +0x14.
struct Entry_00589710 {
    int m_00, m_04, m_08, m_0c, m_10;
    ProjectileDesc_Engine *m_14;
};

// What the file holds of a record.
struct Data_00589710 {
    unsigned m_64, m_68, m_6c, m_70;
    int m_4c, m_ac;
};

// FUNCTION 0x00589590
ProjectileDesc_Engine::ProjectileDesc_Engine()
{
    m_64 |= 0x10000;
    m_ac = 0;
    FUN_004d2e70(m_b0, 0x30, 0);
    FUN_004d2e70(m_e0, 0x60, 0);
}

// FUNCTION 0x00589610
ProjectileDesc_Engine::ProjectileDesc_Engine(const ProjectileDesc_Engine &o) : CommonUnitDesc_Engine(o)
{
    m_ac = o.m_ac;
    FUN_004d2eeb(o.m_b0, m_b0, 0x30);
    FUN_004d2eeb(o.m_e0, m_e0, 0x60);
}

// FUNCTION 0x00589670
CommonUnitDesc_Engine *ProjectileDesc_Engine::Clone()
{
    return new ProjectileDesc_Engine(*this);
}

// FUNCTION 0x00589700
int ProjectileDesc_Engine::V2(int a)
{
    return a;
}

#if VERSION > 8
// The descriptions in files of XML's form. New in 1.5.2.28-gog.
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
#include "engine/descentry_v1522.h"
extern NumberNames g_v1522_007e4148, g_v1522_007e41a8, g_v1522_007e41c8, g_v1522_007e4188, g_v1522_007e4168, g_v1522_007e4128;

bool FUN_v1522_005b34e0(CyXml::Element *in, IdNames *t, const Ref_0053c020 *r, int n);
bool FUN_v1522_005b3580(CyXml::Element *in, IdNames *t, const Ref_0053c020 *r, int n);
bool FUN_v1522_005b3aa0(const CyXml::Element *in, IdNames *t, Ref_0053c020 *r, int n);
bool FUN_v1522_005b3c10(const CyXml::Element *in, IdNames *t, Ref_0053c020 *r, int n);

// FUNCTION v1522 0x0061eac0
int FUN_v1522_0061eac0(const CyXml::Element *in, Entry_00589710 *r)
{
    if (!in->IsNull()) {
        if (0) ((const DescEntry_v1522 *)r)->Kind();        // (FITTED: for the order of the functions)
        IdNames *t = &FUN_v1522_005c6ba0()->m_20;
        const CyXml::Element *e = in->Child("Engine", 0);
        if (!e->IsNull()) {
            int version = 0;
            FUN_v1522_005c6240(e, "version", &version);
            ProjectileDesc_Engine *p = r->m_14;
            FUN_v1522_005c5ae0(e, "Info", &g_v1522_007e4148, &p->m_64);
            FUN_v1522_005c5ae0(e, "Category", &g_v1522_007e41a8, &p->m_68);
            FUN_v1522_005c5ae0(e, "CanUse", &g_v1522_007e41c8, &p->m_6c);
            FUN_v1522_005c4d60(e, "Menu", (int *)&p->m_70);
            FUN_v1522_005c4cb0(e, "ImageIDBase", t, (unsigned *)&p->m_4c);
            FUN_v1522_005c6140(e, "ExplosionID", t, (unsigned *)&p->m_ac);
            FUN_v1522_005c5c10(e, "Script", (ScriptRef *)&p->m_74);
            FUN_v1522_005b3aa0(e, t, p->m_b0, 4);
            FUN_v1522_005b3c10(e, t, p->m_e0, 8);
            FUN_v1522_005c6330(e, "SoundOverride", t, (IdPairs *)&p->m_50);
            FUN_v1522_005c6040(e, "DefaultSound", t, (unsigned *)&p->m_60);
            FUN_v1522_005c5ae0(e, "ShadowType", &g_v1522_007e4188, (unsigned *)&p->m_40);
            FUN_v1522_005c5ae0(e, "ShadowOptions", &g_v1522_007e4168, (unsigned *)&p->m_44);
            FUN_v1522_005c5a40(e, "GPLType", (CYString *)&p->m_v1522_4c);
        }
    }
    return 0;
}

// FUNCTION v1522 0x0061ec50
int FUN_v1522_0061ec50(CyXml::Element *in, const Entry_00589710 *r)
{
    IdNames *t = &FUN_v1522_005c6ba0()->m_20;
    CyXml::Element *e;
    FUN_v1522_005c7d70(in, "subType", (IdNames *)&g_v1522_007e4128, ((const DescEntry_v1522 *)r)->Kind());
    FUN_v1522_005c6c50(in, "Engine", &e);
    FUN_v1522_005c6f00(e, "version", 1);
    const ProjectileDesc_Engine *p = r->m_14;
    if (p->m_64) {
        FUN_v1522_005c80b0(e, "Info", &g_v1522_007e4148, p->m_64);
    }
    FUN_v1522_005c80b0(e, "Category", &g_v1522_007e41a8, p->m_68);
    FUN_v1522_005c80b0(e, "CanUse", &g_v1522_007e41c8, p->m_6c);
    FUN_v1522_005c7610(e, "Menu", p->m_70, 0);
    if (p->m_4c) {
        FUN_v1522_005c73b0(e, "ImageIDBase", t, p->m_4c);
    }
    if (p->m_ac) {
        FUN_v1522_005c8d00(e, "ExplosionID", t, p->m_ac);
    }
    FUN_v1522_005c8030(e, "Script", (const ScriptRef *)&p->m_74);
    FUN_v1522_005b34e0(e, t, p->m_b0, 4);
    FUN_v1522_005b3580(e, t, p->m_e0, 8);
    FUN_v1522_005c87c0(e, "SoundOverride", t, (const std::map<unsigned long, unsigned long> *)&p->m_50);
    FUN_v1522_005c8c10(e, "DefaultSound", t, p->m_60);
    FUN_v1522_005c80b0(e, "ShadowType", &g_v1522_007e4188, p->m_40);
    FUN_v1522_005c80b0(e, "ShadowOptions", &g_v1522_007e4168, p->m_44);
    FUN_v1522_005c72e0(e, "GPLType", *(CYString*)&p->m_v1522_4c, 0);
    return 0;
}
#endif
#if VERSION > 8
void __cdecl FUN_v1522_005b39c0(int name, int *kind);
#endif
// FUNCTION 0x00589710
int __cdecl FUN_00589710(Class_Writer_00412790 *w, Entry_00589710 *e)
{
    Class_Stream_004c0dc0 *s = w->m_1c;
    int r = 0;
    if (w->m_20 == 1 || w->m_20 == 2 || w->m_20 == 3 || w->m_20 == 4) {
        Data_00589710 data;
        if (s->FUN_004c0dc0(&data, sizeof(data)) == 0) {
            ProjectileDesc_Engine *p = e->m_14;
            p->m_64 = data.m_64;
            p->m_68 = data.m_68;
            p->m_6c = data.m_6c;
            p->m_70 = data.m_70;
            p->m_4c = data.m_4c;
            p->m_ac = data.m_ac;
#if VERSION > 8
            FUN_v1522_005b39c0(e->m_04, (int *)&p->m_6c);
            r = p->m_74.FUN_0054e910(s);
            if (r == 0) {
                BLKHeaderEx list((Class_004c0d80 *)s, 0, 0, 0, 0);
#else
            r = FUN_0054e910(s, &p->m_74);
            if (r == 0) {
                BLKHeaderEx list(s, 0, 0);
#endif
                r = list.V3();
                int i = 0;
                if (r == 0) {
                    for (; r == 0 && i < list.m_24; i++) {
#if VERSION > 8
                        BLKHeaderEx hdr((Class_004c0d80 *)s, 0, 0, 0, 0);
#else
                        BLKHeaderEx hdr(s);
#endif
                        r = hdr.V3();
                        for (int j = 0; r == 0 && j < hdr.m_24; j++) {
                            Ref_0053c020 id;
                            FUN_0053ca60(s, &id);
                            switch (hdr.m_04) {
                            case 0x4c505845:
                                if (j < 4) {
                                    p->m_b0[j].m_00 = id.m_00;
                                    p->m_b0[j].m_04 = id.m_04;
                                    g_006fac7c->FUN_0053c020(&p->m_b0[j]);
                                }
                                break;
                            case 0x45564f4d:
                                if (j < 8) {
                                    p->m_e0[j].m_00 = id.m_00;
                                    p->m_e0[j].m_04 = id.m_04;
                                    g_006fac74->FUN_0053c020(&p->m_e0[j]);
                                }
                                break;
                            }
                        }
                    }
                    if (r == 0 && w->m_20 >= 2) {
                        r = p->m_50.FUN_004c17c0(s);
                        if (r == 0 && w->m_20 >= 3) {
                            r = s->FUN_004c0e00(&p->m_60);
                            if (r == 0 && w->m_20 >= 4) {
#if VERSION > 8
                                r = s->FUN_004c0e50((unsigned *)&p->m_40);
                                if (r == 0) {
                                    r = s->FUN_004c0e50((unsigned *)&p->m_44);
#else
                                r = s->FUN_004c0e00(&p->m_40);
                                if (r == 0) {
                                    r = s->FUN_004c0e00(&p->m_44);
#endif
                                    if (r == 0)
                                        r = 0;  // as the original does
                                }
                            }
                        }
                    }
                }
            }
        } else
            r = 0xc000000e;
    }
    return r;
}

// FUNCTION 0x00589970
int __cdecl FUN_00589970(Class_Writer_00412790 *w, Entry_00589710 *e)
{
    Class_Stream_004c0dc0 *s = w->m_18;
    w->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x4d495250, 0, 4, 0);
#else
    BLKHeaderEx hdr(0x4d495250, 4, s);
#endif
    int r = hdr.V0();
#if VERSION > 8
    if (r != 0)
        return r;
    {
#else
    if (r == 0) {
#endif
        ProjectileDesc_Engine *p = e->m_14;
        if (s->FUN_004c07a0(p->m_64) == 0 && s->FUN_004c07a0(p->m_68) == 0 && s->FUN_004c07a0(p->m_6c) == 0 &&
            s->FUN_004c07a0(p->m_70) == 0 && s->FUN_004c0750(p->m_4c) == 0 && s->FUN_004c0750(p->m_ac) == 0) {
#if VERSION > 8
            r = p->m_74.FUN_0054e990(s);
#else
            r = FUN_0054e990(s, &p->m_74);
#endif
            if (r != 0)
                return r;
#if VERSION > 8
            BLKHeaderEx list(s, 0x48435441, 0, 0, 0);
#else
            BLKHeaderEx list(0x48435441, 0, s);
#endif
            r = list.V0();
            if (r != 0)
                return r;
            r = FUN_0053c9d0(s, p->m_b0, 0x4c505845, 4);
            if (r != 0)
                return r;
            r = FUN_0053c9d0(s, p->m_e0, 0x45564f4d, 8);
            if (r != 0)
                return r;
            list.m_24 += 2;
            r = list.V2();
            if (r != 0)
                return r;
            r = p->m_50.FUN_004c1700(s);
            if (r != 0)
                return r;
            r = s->FUN_004c0750(p->m_60);
            if (r != 0)
                return r;
            r = s->FUN_004c0750(p->m_40);
            if (r != 0)
                return r;
            r = s->FUN_004c0750(p->m_44);
            if (r != 0)
                return r;
        }
        r = hdr.V2();
    }
    return r;
}

// AT v1522 0x0041cb20 ??0BLKHeaderEx@@QAE@PAVClass_Stream_004c0dc0@@IIHH@Z
#if VERSION > 8
inline int DescEntry_v1522::Kind() const { return m_08; }
#include "common/blkheader_v1522_inl.h"
#endif
// AT v1522 0x00429f30 ?Id@GplFunction@@QBEHXZ
