// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj356 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x00423c60 ??1?$map@VCYString@@IVstring_less_ci@@V?$allocator@U?$pair@$$CBVCYString@@I@std@@@std@@@std@@QAE@XZ
// AT 0x004c0230 ?V0@BLKHeader@@UAEHXZ
// AT 0x004c0290 ?V1@BLKHeader@@UAEHXZ
// AT 0x004c02f0 ?V2@BLKHeader@@UAEHXZ
// AT 0x004c0320 ?V3@BLKHeader@@UAEHXZ
// AT 0x004c03f0 ?V0@BLKHeaderEx@@UAEHXZ
// AT 0x004c0480 ?V1@BLKHeaderEx@@UAEHXZ
// AT 0x004c04e0 ?V2@BLKHeaderEx@@UAEHXZ
// AT 0x004c0510 ?V3@BLKHeaderEx@@UAEHXZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0055cc60 ??0CommonUnitDesc_Engine@@QAE@XZ
// AT 0x0055cd90 ??0CommonUnitDesc_Engine@@QAE@ABV0@@Z
// AT 0x00589590 ??0ProjectileDesc_Engine@@QAE@XZ
// AT 0x00589130 ??0OverlayDesc_Engine@@QAE@XZ
// AT 0x00588510 ??0ParticleSystemDesc_Engine@@QAE@XZ
// AT 0x00587c40 ??0CommandUnitDesc@@QAE@XZ
// AT 0x0055cee0 ??1CommonUnitDesc_Engine@@UAE@XZ
// AT 0x0053b600 ??0GameDescList@@QAE@XZ
// AT 0x0053b6c0 ??1GameDescList@@UAE@XZ
// AT 0x00615ad0 ??_7BLKHeader@@6B@
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include "common/chunks.h"
#if VERSION > 8
#include "common/modfiles_v1522.h"
#define LESS_CI_IS_CLASS        // (src/common/descfiles_v1522.h)
#include "common/descfiles_v1522.h"
#include "common/gameparts_v1522.h"
#include "common/through.h"
#include "engine/GE_UnitDescList.h"
#include <string.h>
#endif

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);
extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

class Class_Stream_004c0dc0;

#if VERSION > 8
#include "rw/tvmap.h"
#include "common/proptable.h"
#else
class IdMap_004c1700 {        // (with proptable.h the order of the file's functions is another)
public:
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
#if VERSION > 8         // (the program has no copy of it)
#define FUN_0054e910(s, r) (((Name_0054e910 *)(r))->FUN_0054e910((s)))
#else
inline int FUN_0054e910(class Class_Stream_004c0dc0 *s, Name_0054e910 *r) { return r->FUN_0054e910(s); }
#endif
#else
int __cdecl FUN_0054e910(Class_Stream_004c0dc0 *s, Name_0054e910 *r);
#endif

// A reference to a description: its two numbers and the description found.
struct Ref_0053c020 {
    int m_00;
    int m_04;
    void *m_08;
};
int __cdecl FUN_0053ca60(Class_Stream_004c0dc0 *s, Ref_0053c020 *id);

// The base of the first class here (another object file); its vtable has four slots.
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

class UnitDesc_Engine : public CommonUnitDesc_Engine {
public:
    UnitDesc_Engine();
    UnitDesc_Engine(const UnitDesc_Engine &o);
    virtual CommonUnitDesc_Engine *Clone();
    virtual int V2(int a);

    int m_ac;
    Ref_0053c020 m_b0[4];
    Ref_0053c020 m_e0[8];
    Ref_0053c020 m_140[2];
};

// The base of the second class here (another object file).
#if VERSION <= 8
class GameDescList {
public:
    GameDescList();
    virtual ~GameDescList();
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
};
#endif

class Class_0053ecc0 {
public:
    void FUN_0053ecc0(const char *s);
    void FUN_0053eeb0(const char *s, int n);
#if VERSION > 8
    void FUN_v1522_005cd710(const char *list, int n, void *read);
    void FUN_v1522_005cd7d0(const char *list, int n, void *write);
#endif
};
Class_0053ecc0 **FUN_0053ccf0();
extern ChunkEntry g_0064e030[3];
extern ChunkListEntry g_0064e060[2];

class GE_UnitDescList : public GameDescList {
public:
    GE_UnitDescList();
    virtual ~GE_UnitDescList();
    virtual void V8();
    virtual void V11();
    int FUN_0053c9a0(int a);
    void FUN_0053bab0();
#if VERSION <= 8
    int m_04;
    char m_08[0x11];
    char m_19;
    char m_1a[2];
#endif
};
GE_UnitDescList *gG_006fa8b4;

char FUN_00587b70();
char FUN_005870d0();
char FUN_005875a0();
char FUN_00585be0();
void FUN_00587ba0();
void FUN_005875d0();
void FUN_00587100();

// FUNCTION 0x0053f250
UnitDesc_Engine::UnitDesc_Engine()
{
    m_ac = 0;
    FUN_004d2e70(m_b0, 0x30, 0);
    FUN_004d2e70(m_e0, 0x60, 0);
    FUN_004d2e70(m_140, 0x18, 0);
}

// FUNCTION 0x0053f2d0
UnitDesc_Engine::UnitDesc_Engine(const UnitDesc_Engine &o) : CommonUnitDesc_Engine(o)
{
    m_ac = o.m_ac;
    FUN_004d2eeb(o.m_b0, m_b0, 0x30);
    FUN_004d2eeb(o.m_e0, m_e0, 0x60);
    FUN_004d2eeb(o.m_140, m_140, 0x18);
}

// FUNCTION 0x0053f340
CommonUnitDesc_Engine *UnitDesc_Engine::Clone()
{
    return new UnitDesc_Engine(*this);
}

// FUNCTION 0x0053f3f0
int UnitDesc_Engine::V2(int a)
{
    return a;
}

// A chunk of a data file being read (BLK); only the members used here.
class Class_Chunk {
public:
    char m_00[8];
    int m_08;
    int m_0c;
    int m_10;
    char *m_14;
    void *m_14v() { return m_14; }
};

class Class_Table_0053c020 {
public:
    void FUN_0053c020(void *e);
};
extern Class_Table_0053c020 *g_006fac7c;
extern Class_Table_0053c020 *g_006fac74;
extern Class_Table_0053c020 *g_006fac84;

extern int FUN_0053f400(int a, Class_Chunk *c);
extern int FUN_00589710(int a, Class_Chunk *c);
extern int FUN_00589250(int a, Class_Chunk *c);
extern int FUN_00588860(int a, Class_Chunk *c);
extern int FUN_00587ce0(int a, Class_Chunk *c);
extern int FUN_0053f730(int a, Class_Chunk *c);
extern int FUN_00589970(int a, Class_Chunk *c);
extern int FUN_005893d0(int a, Class_Chunk *c);
extern int FUN_00588ee0(int a, Class_Chunk *c);
extern int FUN_00587cd0(int a, Class_Chunk *c);

class Class_Stream_004c0dc0 {
public:
    int FUN_004c0750(int v);
    int FUN_004c07a0(int v);
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c0e00(int *v);
#if VERSION > 8
    int FUN_004c0e50(unsigned *v);   // the number without a sign
#endif
};
#if VERSION >= V1_0_0_26
#if VERSION > 8         // (the program has no copy of it)
#define FUN_0054e990(s, r) (((Name_0054e910 *)((void *)(r)))->FUN_0054e990((s)))
#else
inline int FUN_0054e990(class Class_Stream_004c0dc0 *s, void *r) { return ((Name_0054e910 *)r)->FUN_0054e990(s); }
#endif
#else
extern "C" int __cdecl FUN_0054e990(Class_Stream_004c0dc0 *s, void *m);
#endif
class Class_Obj_004c1700 {
public:
    int FUN_004c1700(Class_Stream_004c0dc0 *s);
};
extern "C" int __cdecl FUN_0053c9d0(Class_Stream_004c0dc0 *s, void *p, unsigned tag, int n);

// The header of a block of the file, to read one (as in ProjectileDesc_Engine.cpp).
#if VERSION > 8
#include "common/blkheader_v1522.h"
#include "common/blkheader_v1522_inl.h"
#else
class BLKHeader {
public:
#if VERSION <= 8
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
#endif
#if VERSION <= 8
    BLKHeader(Class_Stream_004c0dc0 *in) : m_1c(in)
    {
        m_18 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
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
#if VERSION <= 8
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int mode) : BLKHeader(tag, s)
    {
        m_20 = mode;
        m_24 = 0;
        m_0c = 0x10;
    }
#endif
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *out, unsigned tag, unsigned size, int version, int count);
#endif
#if VERSION <= 8
    BLKHeaderEx(Class_Stream_004c0dc0 *in) : BLKHeader(in)
    {
        m_20 = 0;
        m_24 = 0;
        m_0c = 0x10;
    }
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    int m_20;
    int m_24;
};
#endif

// Offsets behind the record of the script name, which is 0x28 bytes smaller in 1.0.0.26.
#if VERSION > 8
#if VERSION >= V1_0_0_26
#define AFTER_NAME(n) ((n) - 0xc)
#else
#define AFTER_NAME(n) (n)
#endif

struct Class_Rec_0053f730 {
    char m_00[0x40];
    int m_40;
    int m_44;
    char m_48[4];
    char m_v1522_4c[0xc];
    int m_4c;
    char m_50[0x20];
#else
#if VERSION >= V1_0_0_26
#define AFTER_NAME(n) ((n) - 0x28)
#else
#define AFTER_NAME(n) (n)
#endif

struct Class_Rec_0053f730 {
    char m_00[0x40];
    int m_40;
    int m_44;
    char m_48[4];
    int m_4c;
    char m_50[0x10];
#endif
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    char m_74[0x3c];
    int m_b0_pad;
};

class Class_Writer_0053f730 {
public:
    char m_00[0x14];
    Class_Rec_0053f730 *m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
    int m_24;
};

// A list entry: the record at +0x14.
struct Entry_0053f400 {
    int m_00, m_04, m_08, m_0c, m_10;
    UnitDesc_Engine *m_14;
};

// What the file holds of a record.
struct Data_0053f400 {
    unsigned m_64, m_68, m_6c, m_70;
    int m_4c, m_ac;
};

#if VERSION > 8
// The two numbers of a record's name as one value, copied together; the structure's name is ours.
struct Id_0053f400 { int m_00, m_04; };

// A record without a kind gets it from the first letter of its tag (LIKELY an inline function: the pointer is asked for although it cannot be null).
// (a macro: Visual C++ 2008 gives a function that is compiled a round later a body for every helper it takes in line, and the program has none)
#define COUNT(h) ((h).Count())
#define ADD_COUNT(h, n) (((BLKHeaderEx &)(h)).AddCount(n))
#endif
#if VERSION <= 8        // (2018 has these four at the end of the file)
// FUNCTION 0x0053f400
int __cdecl FUN_0053f400(Class_Writer_0053f730 *w, Entry_0053f400 *e)
{
    Class_Stream_004c0dc0 *s = w->m_1c;
    int r = 0;
    if (w->m_20 == 1 || w->m_20 == 2 || w->m_20 == 3 || w->m_20 == 4) {
        Data_0053f400 data;
        if (s->FUN_004c0dc0(&data, sizeof(data)) == 0) {
            UnitDesc_Engine *p = e->m_14;
            p->m_64 = data.m_64;
            if (w->m_20 == 1)
                p->m_64 = data.m_64 | 0x30;
            p->m_68 = data.m_68;
            p->m_6c = data.m_6c;
            p->m_70 = data.m_70;
            p->m_4c = data.m_4c;
            p->m_ac = data.m_ac;
            r = FUN_0054e910(s, &p->m_74);
            if (r == 0) {
                BLKHeaderEx list(s);
                r = list.V3();
                int i = 0;
                if (r == 0) {
                    for (; r == 0 && i < list.m_24; i++) {
                        BLKHeaderEx hdr(s);
                        r = hdr.V3();
                        for (int j = 0; r == 0 && j < hdr.m_24; j++) {
                                Ref_0053c020 id;
                                FUN_0053ca60(s, &id);
                                switch (hdr.m_04) {
                                case 0x45564f4d:
                                    if (j < 8) {
                                        p->m_e0[j].m_00 = id.m_00;
                                        p->m_e0[j].m_04 = id.m_04;
                                        g_006fac74->FUN_0053c020(&p->m_e0[j]);
                                    }
                                    break;
                                case 0x4c505845:
                                    if (j < 4) {
                                        p->m_b0[j].m_00 = id.m_00;
                                        p->m_b0[j].m_04 = id.m_04;
                                        g_006fac7c->FUN_0053c020(&p->m_b0[j]);
                                    }
                                    break;
                                case 0x50414557:
                                    if (j < 2) {
                                        p->m_140[j].m_00 = id.m_00;
                                        p->m_140[j].m_04 = id.m_04;
                                        g_006fac84->FUN_0053c020(&p->m_140[j]);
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
                                r = s->FUN_004c0e00(&p->m_40);
                                if (r == 0) {
                                    r = s->FUN_004c0e00(&p->m_44);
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

// FUNCTION 0x0053f6b0
int FUN_0053f6b0(int a, Class_Chunk *c)
{
    switch (c->m_08) {
    case 0:
    case 2:
    case 3:
        return FUN_0053f400(a, c);
    case 1:
        return FUN_00589710(a, c);
    case 4:
        return FUN_00589250(a, c);
    case 5:
        return FUN_00588860(a, c);
    case 6:
        return FUN_00587ce0(a, c);
    default:
        return 1;
    }
}

// FUNCTION 0x0053f730
int FUN_0053f730(Class_Writer_0053f730 *w, Class_Writer_0053f730 *src)
{
    Class_Stream_004c0dc0 *st = w->m_18;
    w->m_24++;
    BLKHeaderEx hdr(0x4d495250, st, 4);
    int r = hdr.V0();
    if (r != 0)
        return r;
    Class_Rec_0053f730 *p = src->m_14;
    if ((r = st->FUN_004c07a0(p->m_64)) == 0 && (r = st->FUN_004c07a0(p->m_68)) == 0 &&
        (r = st->FUN_004c07a0(p->m_6c)) == 0 && (r = st->FUN_004c07a0(p->m_70)) == 0 &&
        (r = st->FUN_004c0750(p->m_4c)) == 0 && (r = st->FUN_004c0750(*(int *)((char *)p + AFTER_NAME(0xac)))) == 0) {
        if ((r = FUN_0054e990(st, (char *)p + 0x74)) != 0)
            return r;
        BLKHeaderEx h2(0x48435441, st, 0);
        if ((r = h2.V0()) != 0)
            return r;
        if ((r = FUN_0053c9d0(st, (char *)p + AFTER_NAME(0xb0), 0x4c505845, 4)) != 0)
            return r;
        if ((r = FUN_0053c9d0(st, (char *)p + AFTER_NAME(0xe0), 0x45564f4d, 8)) != 0)
            return r;
        if ((r = FUN_0053c9d0(st, (char *)p + AFTER_NAME(0x140), 0x50414557, 2)) != 0)
            return r;
        h2.m_24 += 3;
        if ((r = h2.V2()) != 0)
            return r;
        if ((r = ((Class_Obj_004c1700 *)((char *)p + 0x50))->FUN_004c1700(st)) != 0)
            return r;
        if ((r = st->FUN_004c0750(p->m_60)) != 0)
            return r;
        if ((r = st->FUN_004c0750(p->m_40)) != 0)
            return r;
        if ((r = st->FUN_004c0750(p->m_44)) != 0)
            return r;
    }
    return hdr.V2();
}

// FUNCTION 0x0053f920
int FUN_0053f920(int a, Class_Chunk *c)
{
    switch (c->m_08) {
    case 0:
    case 2:
    case 3:
        return FUN_0053f730(a, c);
    case 1:
        return FUN_00589970(a, c);
    case 4:
        return FUN_005893d0(a, c);
    case 5:
        return FUN_00588ee0(a, c);
    case 6:
        return FUN_00587cd0(a, c);
    default:
        return 1;
    }
}
#else
int FUN_0053f6b0(int a, Class_Chunk *c);
int FUN_0053f920(int a, Class_Chunk *c);
#endif

class ProjectileDesc_Engine { public: ProjectileDesc_Engine(); char m_00[AFTER_NAME(0x140)]; };
class OverlayDesc_Engine { public: OverlayDesc_Engine(); char m_00[AFTER_NAME(0xb4)]; };
class ParticleSystemDesc_Engine { public: ParticleSystemDesc_Engine(); char m_00[AFTER_NAME(0x1f4)]; };
class CommandUnitDesc { public: CommandUnitDesc(); char m_00[4]; };

#if VERSION > 8
// The descriptions in files of XML's form. New in 1.5.2.28-gog.
// (one definition each: with several names in one the destructors at the exit come in another order)
IdTable_v1522 g_v1522_007e4128;
NumberNames g_v1522_007e4148;
NumberNames g_v1522_007e4168;
NumberNames g_v1522_007e4188;
NumberNames g_v1522_007e41a8;
NumberNames g_v1522_007e41c8;
IdTable_v1522 g_v1522_007e41e8;
IdTable_v1522 g_v1522_007e4208;
IdTable_v1522 g_v1522_007e4228;
IdTable_v1522 g_v1522_007e4248;

// A list entry: its kind at 8 and the record at 14.
struct UnitEntry_v1522 {
    int m_00, m_04, m_08, m_0c, m_10;
    UnitDesc_Engine *m_14;
};

// FUNCTION v1522 0x005b34e0
bool FUN_v1522_005b34e0(CyXml::Element *in, IdNames *t, const Ref_0053c020 *r, int n)
{
    bool any = false;
    for (int i = 0; i < n; i++, r++) {
        if (r->m_04 == 0 || r->m_00 == 0)
            break;
        CyXml::Element *e;
        if (FUN_v1522_005c6c50(in, "Attachment", &e)) {
            any = true;
            FUN_v1522_005c6d30(e, "kind", "Explosion");
            FUN_v1522_005c7d70(e, "type", (IdNames *)&g_v1522_007e41e8, r->m_00);
            FUN_v1522_005c86b0(e, "ID", (NameTable *)g_006fac7c, r->m_04);
        }
    }
    return any;
}

// FUNCTION v1522 0x005b3580
bool FUN_v1522_005b3580(CyXml::Element *in, IdNames *t, const Ref_0053c020 *r, int n)
{
    bool any = false;
    for (int i = 0; i < n; i++, r++) {
        if (r->m_04 == 0 || r->m_00 == 0)
            break;
        CyXml::Element *e;
        if (FUN_v1522_005c6c50(in, "Attachment", &e)) {
            any = true;
            FUN_v1522_005c6d30(e, "kind", "Movement");
            FUN_v1522_005c7d70(e, "type", (IdNames *)&g_v1522_007e4208, r->m_00);
            FUN_v1522_005c86b0(e, "ID", (NameTable *)g_006fac74, r->m_04);
        }
    }
    return any;
}

// FUNCTION v1522 0x005b3620
bool FUN_v1522_005b3620(CyXml::Element *in, IdNames *t, const Ref_0053c020 *r, int n)
{
    bool any = false;
    for (int i = 0; i < n; i++, r++) {
        if (r->m_04 == 0 || r->m_00 == 0)
            break;
        CyXml::Element *e;
        if (FUN_v1522_005c6c50(in, "Attachment", &e)) {
            any = true;
            FUN_v1522_005c6d30(e, "kind", "Weapon");
            FUN_v1522_005c7d70(e, "type", (IdNames *)&g_v1522_007e4228, r->m_00);
            FUN_v1522_005c86b0(e, "ID", (NameTable *)g_006fac84, r->m_04);
        }
    }
    return any;
}

// FUNCTION v1522 0x005b3aa0
bool FUN_v1522_005b3aa0(const CyXml::Element *in, IdNames *t, Ref_0053c020 *r, int n)
{
    if (0)
        Through((Class_Stream_004c0dc0 *)0);     // FITTED: only for the order: it calls something that is compiled late
    bool any = false;
    int i = 0;
    int found = 0;
    const CyXml::Element *e = in->Child("Attachment", i);
    while (!e->IsNull()) {
        const CyXml::Attribute *kind = e->Attr("kind");
        const CyXml::Attribute *type = e->Attr("type");
        const CyXml::Attribute *id = e->Attr("ID");
        if (!kind->IsNull() && !type->IsNull() && !id->IsNull()) {
            const CYString &name = kind->Value();
            if (name.compareTo("Explosion", CYString::exact) == 0 && found < n &&
                g_v1522_007e41e8.FUN_v1522_006789c0(type->Value(), (unsigned *)&r->m_00) &&
                FUN_v1522_005c5df0(id->Value(), t, (NameTable *)g_006fac7c, (unsigned *)&r->m_04)) {
                g_006fac7c->FUN_0053c020((char *)r);
                found++;
                r++;
                any = true;
            }
        }
        e = in->Child("Attachment", ++i);
    }
    return any;
}

// FUNCTION v1522 0x005b3c10
bool FUN_v1522_005b3c10(const CyXml::Element *in, IdNames *t, Ref_0053c020 *r, int n)
{
    if (0)
        Through((Class_Stream_004c0dc0 *)0);     // FITTED: only for the order: it calls something that is compiled late
    bool any = false;
    int i = 0;
    int found = 0;
    const CyXml::Element *e = in->Child("Attachment", i);
    while (!e->IsNull()) {
        const CyXml::Attribute *kind = e->Attr("kind");
        const CyXml::Attribute *type = e->Attr("type");
        const CyXml::Attribute *id = e->Attr("ID");
        if (!kind->IsNull() && !type->IsNull() && !id->IsNull()) {
            const CYString &name = kind->Value();
            if (name.compareTo("Movement", CYString::exact) == 0 && found < n &&
                g_v1522_007e4208.FUN_v1522_006789c0(type->Value(), (unsigned *)&r->m_00) &&
                FUN_v1522_005c5df0(id->Value(), t, (NameTable *)g_006fac74, (unsigned *)&r->m_04)) {
                g_006fac74->FUN_0053c020((char *)r);
                found++;
                r++;
                any = true;
            }
        }
        e = in->Child("Attachment", ++i);
    }
    return any;
}

// FUNCTION v1522 0x005b3d80
bool FUN_v1522_005b3d80(const CyXml::Element *in, IdNames *t, Ref_0053c020 *r, int n)
{
    if (0)
        Through((Class_Stream_004c0dc0 *)0);     // FITTED: only for the order: it calls something that is compiled late
    bool any = false;
    int i = 0;
    int found = 0;
    const CyXml::Element *e = in->Child("Attachment", i);
    while (!e->IsNull()) {
        const CyXml::Attribute *kind = e->Attr("kind");
        const CyXml::Attribute *type = e->Attr("type");
        const CyXml::Attribute *id = e->Attr("ID");
        if (!kind->IsNull() && !type->IsNull() && !id->IsNull()) {
            const CYString &name = kind->Value();
            if (name.compareTo("Weapon", CYString::exact) == 0 && found < n &&
                g_v1522_007e4228.FUN_v1522_006789c0(type->Value(), (unsigned *)&r->m_00) &&
                FUN_v1522_005c5df0(id->Value(), t, (NameTable *)g_006fac84, (unsigned *)&r->m_04)) {
                g_006fac84->FUN_0053c020((char *)r);
                found++;
                r++;
                any = true;
            }
        }
        e = in->Child("Attachment", ++i);
    }
    return any;
}

// FUNCTION v1522 0x005b3ef0
int FUN_v1522_005b3ef0(const CyXml::Element *in, UnitEntry_v1522 *r)
{
    if (!in->IsNull()) {
        IdNames *t = GAME_NAMES();
        const CyXml::Element *e = in->Child("Engine", 0);
        if (!e->IsNull()) {
            int version = 0;
            FUN_v1522_005c6240(e, "version", &version);
            UnitDesc_Engine *p = r->m_14;
            FUN_v1522_005c5ae0(e, "Info", &g_v1522_007e4148, &p->m_64);
            FUN_v1522_005c5ae0(e, "Category", &g_v1522_007e41a8, &p->m_68);
            FUN_v1522_005c5ae0(e, "CanUse", &g_v1522_007e41c8, &p->m_6c);
            FUN_v1522_005c4d60(e, "Menu", (int *)&p->m_70);
            FUN_v1522_005c4cb0(e, "ImageIDBase", t, (unsigned *)&p->m_4c);
            FUN_v1522_005c6170(e, "AssociatedUnit", t, (unsigned *)&p->m_ac);
            FUN_v1522_005c5c10(e, "Script", (ScriptRef *)&p->m_74);
            FUN_v1522_005b3aa0(e, t, p->m_b0, 4);
            FUN_v1522_005b3c10(e, t, p->m_e0, 8);
            FUN_v1522_005b3d80(e, t, p->m_140, 2);
            FUN_v1522_005c6330(e, "SoundOverride", t, (IdPairs *)&p->m_50);
            FUN_v1522_005c6040(e, "DefaultSound", t, (unsigned *)&p->m_60);
            FUN_v1522_005c5ae0(e, "ShadowType", &g_v1522_007e4188, (unsigned *)&p->m_40);
            FUN_v1522_005c5ae0(e, "ShadowOptions", &g_v1522_007e4168, (unsigned *)&p->m_44);
            FUN_v1522_005c5a40(e, "GPLType", (CYString *)&p->m_v1522_4c);
        }
    }
    return 0;
}

int FUN_v1522_0061eac0(const CyXml::Element *in, UnitEntry_v1522 *r);
int FUN_v1522_0061e3f0(const CyXml::Element *in, UnitEntry_v1522 *r);
int FUN_v1522_0061ce00(const CyXml::Element *in, UnitEntry_v1522 *r);
int FUN_v1522_0061ec50(CyXml::Element *in, const UnitEntry_v1522 *r);
int FUN_v1522_0061e570(CyXml::Element *in, const UnitEntry_v1522 *r);
int FUN_v1522_0061d250(CyXml::Element *in, const UnitEntry_v1522 *r);

// FUNCTION v1522 0x005b4090
int FUN_v1522_005b4090(const CyXml::Element *in, UnitEntry_v1522 *r)
{
    if (!in->IsNull()) {
        FUN_v1522_005c6ba0();
        const CYString &name = in->Attr("subType")->Value();
        unsigned kind = 0;
        if (g_v1522_007e4128.FUN_v1522_00678950(name, &kind)) {
            r->m_08 = kind;
            switch (kind) {
            case 0:
            case 2:
            case 3:
                return FUN_v1522_005b3ef0(in, r);
            case 1:
                return FUN_v1522_0061eac0(in, r);
            case 4:
                return FUN_v1522_0061e3f0(in, r);
            case 5:
                return FUN_v1522_0061ce00(in, r);
            }
        }
    }
    return 0;
}

// FUNCTION v1522 0x005b4140
int FUN_v1522_005b4140(CyXml::Element *in, const UnitEntry_v1522 *r)
{
    IdNames *t = GAME_NAMES();
    CyXml::Element *e;
    FUN_v1522_005c7d70(in, "subType", (IdNames *)&g_v1522_007e4128, r->m_08);
    FUN_v1522_005c6c50(in, "Engine", &e);
    FUN_v1522_005c6f00(e, "version", 1);
    const UnitDesc_Engine *p = r->m_14;
    FUN_v1522_005c80b0(e, "Info", &g_v1522_007e4148, p->m_64);
    FUN_v1522_005c80b0(e, "Category", &g_v1522_007e41a8, p->m_68);
    FUN_v1522_005c80b0(e, "CanUse", &g_v1522_007e41c8, p->m_6c);
    FUN_v1522_005c7610(e, "Menu", p->m_70, 0);
    FUN_v1522_005c73b0(e, "ImageIDBase", t, p->m_4c);
    if (p->m_ac) {
        FUN_v1522_005c8d30(e, "AssociatedUnit", t, p->m_ac);
    }
    FUN_v1522_005c8030(e, "Script", (const ScriptRef *)&p->m_74);
    FUN_v1522_005b34e0(e, t, p->m_b0, 4);
    FUN_v1522_005b3580(e, t, p->m_e0, 8);
    FUN_v1522_005b3620(e, t, p->m_140, 2);
    FUN_v1522_005c87c0(e, "SoundOverride", t, (const std::map<unsigned long, unsigned long> *)&p->m_50);
    FUN_v1522_005c8c10(e, "DefaultSound", t, p->m_60);
    FUN_v1522_005c80b0(e, "ShadowType", &g_v1522_007e4188, p->m_40);
    FUN_v1522_005c80b0(e, "ShadowOptions", &g_v1522_007e4168, p->m_44);
    FUN_v1522_005c72e0(e, "GPLType", *(CYString*)&p->m_v1522_4c, 0);
    return 0;
}

// FUNCTION v1522 0x005b4300
int FUN_v1522_005b4300(CyXml::Element *in, const UnitEntry_v1522 *r)
{
    switch (r->m_08) {
    case 0:
    case 2:
    case 3:
        return FUN_v1522_005b4140(in, r);
    case 1:
        return FUN_v1522_0061ec50(in, r);
    case 4:
        return FUN_v1522_0061e570(in, r);
    case 5:
        return FUN_v1522_0061d250(in, r);
    default:
        return 1;
    }
}

void FUN_v1522_0061c5a0();

// FUNCTION v1522 0x005b4360
GE_UnitDescList::GE_UnitDescList()
{
    m_04 = 0x544e5544;
    m_08 = "Unit";
    GAME_FILES(Class_0053ecc0)->FUN_0053ecc0((char *)g_0064e030);
    GAME_FILES(Class_0053ecc0)->FUN_0053eeb0((char *)g_0064e060, -1);
    GAME_FILES(Class_0053ecc0)->FUN_v1522_005cd710(m_08, 0, (void *)FUN_v1522_005b4090);
    GAME_FILES(Class_0053ecc0)->FUN_v1522_005cd7d0(m_08, 0, (void *)FUN_v1522_005b4300);
    Kinds().FUN_v1522_005c9f80("Generic", 0);
    Kinds().FUN_v1522_005c9f80("Projectile", 1);
    Kinds().FUN_v1522_005c9f80("Building", 2);
    Kinds().FUN_v1522_005c9f80("Vehicle", 3);
    Kinds().FUN_v1522_005c9f80("Character", 3);
    Kinds().FUN_v1522_005c9f80("Overlay", 4);
    Kinds().FUN_v1522_005c9f80("ParticleSystem", 5);
    Kinds().FUN_v1522_005c9f80("Command", 6);
    FUN_v1522_0061c5a0();
    g_v1522_007e4128.FUN_v1522_00678ec0("General", 0);
    g_v1522_007e4128.FUN_v1522_00678ec0("Building", 2);
    g_v1522_007e4128.FUN_v1522_00678ec0("Vehicle", 3);
    g_v1522_007e4128.FUN_v1522_00678ec0("Character", 3);
    g_v1522_007e4128.FUN_v1522_00678ec0("Projectile", 1);
    g_v1522_007e4128.FUN_v1522_00678ec0("Overlay", 4);
    g_v1522_007e4128.FUN_v1522_00678ec0("ParticleSystem", 5);
    g_v1522_007e4128.FUN_v1522_00678ec0("Command", 6);
    g_v1522_007e4148.FUN_v1522_005c9f80("Static", 1);
    g_v1522_007e4148.FUN_v1522_005c9f80("TerrainDependent", 2);
    g_v1522_007e4148.FUN_v1522_005c9f80("Directionless", 4);
    g_v1522_007e4148.FUN_v1522_005c9f80("DontBlock", 8);
    g_v1522_007e4148.FUN_v1522_005c9f80("BlockGround", 16);
    g_v1522_007e4148.FUN_v1522_005c9f80("BlockFlying", 32);
    g_v1522_007e4148.FUN_v1522_005c9f80("VisibilityIgnoresTeam", 64);
    g_v1522_007e4148.FUN_v1522_005c9f80("BoundingBoxSelectOnly", 128);
    g_v1522_007e4148.FUN_v1522_005c9f80("ModifyTerrainTextureOnPlacement", 256);
    g_v1522_007e4148.FUN_v1522_005c9f80("ModifyTerrainHeightOnPlacement", 512);
    g_v1522_007e4148.FUN_v1522_005c9f80("IgnorePlayerColors", 1024);
    g_v1522_007e4148.FUN_v1522_005c9f80("AllocateLocalID", 2048);
    g_v1522_007e4148.FUN_v1522_005c9f80("NotVisibleInISOView", 4096);
    g_v1522_007e4148.FUN_v1522_005c9f80("NotVisibleInOverheadView", 8192);
    g_v1522_007e4148.FUN_v1522_005c9f80("NotVisibleIn3DView", 16384);
    g_v1522_007e4148.FUN_v1522_005c9f80("NotVisibleToOpponent", 32768);
    g_v1522_007e4148.FUN_v1522_005c9f80("NoGPLAgent", 65536);
    g_v1522_007e4148.FUN_v1522_005c9f80("RevealTerrainIfExposed", 131072);
    g_v1522_007e4148.FUN_v1522_005c9f80("NoRandomTargetOnDestination", 262144);
    g_v1522_007e4168.FUN_v1522_005c9f80("Least", 0);
    g_v1522_007e4168.FUN_v1522_005c9f80("Max", 255);
    g_v1522_007e4188.FUN_v1522_005c9f80("None", 0);
    g_v1522_007e4188.FUN_v1522_005c9f80("Static", 1);
    g_v1522_007e4188.FUN_v1522_005c9f80("Dynamic", 2);
    g_v1522_007e41a8.FUN_v1522_005c9f80("None", 0);
    g_v1522_007e41c8.FUN_v1522_005c9f80("HumanPlayer", 1);
    g_v1522_007e41c8.FUN_v1522_005c9f80("Monster", 2);
    g_v1522_007e41c8.FUN_v1522_005c9f80("AIPlayer", 4);
    g_v1522_007e41e8.FUN_v1522_00678ec0("None", 0);
    g_v1522_007e4208.FUN_v1522_00678ec0("None", 0);
    g_v1522_007e4208.FUN_v1522_00678ec0("Walk", 1);
    g_v1522_007e4208.FUN_v1522_00678ec0("Crawl", 2);
    g_v1522_007e4208.FUN_v1522_00678ec0("Run", 3);
    g_v1522_007e4208.FUN_v1522_00678ec0("Fly", 4);
    g_v1522_007e4228.FUN_v1522_00678ec0("None", 0);
    g_v1522_007e4248.FUN_v1522_00678ec0("Temples", 0);
    g_v1522_007e4248.FUN_v1522_00678ec0("Guilds", 1);
    g_v1522_007e4248.FUN_v1522_00678ec0("Buildings", 2);
    g_v1522_007e4248.FUN_v1522_00678ec0("Auto Buildings", 3);
    g_v1522_007e4248.FUN_v1522_00678ec0("Unique", 4);
    g_v1522_007e4248.FUN_v1522_00678ec0("Common", 5);
    g_v1522_007e4248.FUN_v1522_00678ec0("Heroes", 6);
    g_v1522_007e4248.FUN_v1522_00678ec0("Henchmen", 7);
    g_v1522_007e4248.FUN_v1522_00678ec0("Resources", 8);
    g_v1522_007e4248.FUN_v1522_00678ec0("Terrain Objects", 9);
    g_v1522_007e4248.FUN_v1522_00678ec0("Projectiles", 10);
    g_v1522_007e4248.FUN_v1522_00678ec0("Overlays", 11);
    g_v1522_007e4248.FUN_v1522_00678ec0("Misc1", 12);
    g_v1522_007e4248.FUN_v1522_00678ec0("Misc2", 13);
    g_v1522_007e4248.FUN_v1522_00678ec0("Misc3", 14);
}
#endif

// FUNCTION 0x0053f9a0
int __stdcall FUN_0053f9a0(Class_Chunk *c)
{
    switch (c->m_08) {
    case 0:
    case 2:
    case 3:
        c->m_14 = (char *)new UnitDesc_Engine;
#if VERSION > 8
        return 0;
    case 1:
        c->m_14 = (char *)new ProjectileDesc_Engine;
        return 0;
    case 4:
        c->m_14 = (char *)new OverlayDesc_Engine;
        return 0;
    case 5:
        c->m_14 = (char *)new ParticleSystemDesc_Engine;
        return 0;
    case 6:
        c->m_14 = (char *)new CommandUnitDesc;
        return 0;
#else
        break;
    case 1:
        c->m_14 = (char *)new ProjectileDesc_Engine;
        break;
    case 4:
        c->m_14 = (char *)new OverlayDesc_Engine;
        break;
    case 5:
        c->m_14 = (char *)new ParticleSystemDesc_Engine;
        break;
    case 6:
        c->m_14 = (char *)new CommandUnitDesc;
        break;
#endif
    default:
        return 0xc000000e;
    }
    return 0;
}

// FUNCTION 0x0053fbb0
int __stdcall FUN_0053fbb0(Class_Chunk *c)
{
    char *r = c->m_14;
    int i;
    if (r) {
        switch (c->m_08) {
        case 0:
        case 2:
        case 3: {
            char *p = r + AFTER_NAME(0xb0);
            for (i = 4; i != 0; i--) {
                g_006fac7c->FUN_0053c020(p);
                p += 0xc;
            }
            p = r + AFTER_NAME(0xe0);
            for (i = 8; i != 0; i--) {
                g_006fac74->FUN_0053c020(p);
                p += 0xc;
            }
            p = r + AFTER_NAME(0x140);
            for (i = 2; i != 0; i--) {
                g_006fac84->FUN_0053c020(p);
                p += 0xc;
            }
#if VERSION > 8
            break;
#else
            return 0;
#endif
        }
        case 1: {
            char *p = r + AFTER_NAME(0xb0);
            for (i = 4; i != 0; i--) {
                g_006fac7c->FUN_0053c020(p);
                p += 0xc;
            }
            p = r + AFTER_NAME(0xe0);
            for (i = 8; i != 0; i--) {
                g_006fac74->FUN_0053c020(p);
                p += 0xc;
            }
        }
        }
    }
    return 0;
}

#if VERSION <= 8
// FUNCTION 0x0053fc90
GE_UnitDescList::GE_UnitDescList()
{
    m_04 = 0x544e5544;
    Class_0053ecc0 *o = *FUN_0053ccf0();
    o->FUN_0053ecc0((char *)g_0064e030);
    o = *FUN_0053ccf0();
    o->FUN_0053eeb0((char *)g_0064e060, -1);
}
#endif

// FUNCTION 0x0053fd30
GE_UnitDescList::~GE_UnitDescList()
{
    FUN_0053bab0();
}

// FUNCTION 0x0053fd80
char FUN_0053fd80()
{
    if (gG_006fa8b4 == 0)
        gG_006fa8b4 = new GE_UnitDescList;
    return 1;
}

// FUNCTION 0x0053fe50
void FUN_0053fe50()
{
    FUN_00587ba0();
    FUN_005875d0();
    FUN_00587100();
    if (gG_006fa8b4)
        delete gG_006fa8b4;
    gG_006fa8b4 = 0;
}

int __cdecl FUN_0053c4f0(class Loader_00564d60 *);
int __cdecl FUN_0053cb60(class Class_0053cb60 *, class GameDescData *);

ChunkEntry g_0064e030[3] = {
#include "0064e030.h"
};

ChunkListEntry g_0064e060[2] = {
#include "0064e060.h"
};

// FUNCTION 0x0053fe80
char FUN_0053fe80()
{
    if (FUN_00587b70() && FUN_005870d0() && FUN_005875a0() && FUN_00585be0()) {
#if VERSION > 8
        if (!gG_006fa8b4->Loaded()) {
#else
        if (!gG_006fa8b4->m_19) {
#endif
            gG_006fa8b4->FUN_0053c9a0(0x54494e55);
            if (gG_006fa8b4->FUN_0053c9a0(0))
                return 0;
        }
        return 1;
    }
    return 0;
}

#if VERSION > 8
// FUNCTION 0x0053f400
int __cdecl FUN_0053f400(Class_Writer_0053f730 *w, Entry_0053f400 *e)
{
    Class_Stream_004c0dc0 *s = w->m_1c;
    int r = 0;
    if (w->m_20 == 1 || w->m_20 == 2 || w->m_20 == 3 || w->m_20 == 4) {
        Data_0053f400 data;
        if (s->FUN_004c0dc0(&data, sizeof(data)) == 0) {
            UnitDesc_Engine *p = e->m_14;
            p->m_64 = data.m_64;
            if (w->m_20 == 1)
                p->m_64 = data.m_64 | 0x30;
            p->m_68 = data.m_68;
            p->m_6c = data.m_6c;
            p->m_70 = data.m_70;
            p->m_4c = data.m_4c;
            p->m_ac = data.m_ac;
            SetKind_v1522(e->m_04, &p->m_6c);
            r = FUN_0054e910(s, &p->m_74);
            if (r == 0) {
                BLKHeaderEx list((Class_004c0d80 *)s, 0, 0, 0, 0);
                r = list.V3();
                int i = 0;
                if (r == 0) {
                    for (; r == 0 && i < COUNT(list); i++) {
                        BLKHeaderEx hdr((Class_004c0d80 *)s, 0, 0, 0, 0);
                        r = hdr.V3();
                        for (int j = 0; r == 0 && j < COUNT(hdr); j++) {
                                Ref_0053c020 id;
                                FUN_0053ca60(s, &id);
                                switch (hdr.Tag()) {
                                case 0x45564f4d:
                                    if (j < 8) {
                                        p->m_e0[j].m_00 = id.m_00;
                                        p->m_e0[j].m_04 = id.m_04;
                                        g_006fac74->FUN_0053c020(&p->m_e0[j]);
                                    }
                                    break;
                                case 0x4c505845:
                                    if (j < 4) {
                                        p->m_b0[j].m_00 = id.m_00;
                                        p->m_b0[j].m_04 = id.m_04;
                                        g_006fac7c->FUN_0053c020(&p->m_b0[j]);
                                    }
                                    break;
                                case 0x50414557:
                                    if (j < 2) {
                                        p->m_140[j].m_00 = id.m_00;
                                        p->m_140[j].m_04 = id.m_04;
                                        g_006fac84->FUN_0053c020(&p->m_140[j]);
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
                                r = s->FUN_004c0e50((unsigned *)&p->m_40);
                                if (r == 0) {
                                    r = s->FUN_004c0e50((unsigned *)&p->m_44);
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

// FUNCTION 0x0053f6b0
int FUN_0053f6b0(int a, Class_Chunk *c)
{
    switch (c->m_08) {
    case 0:
    case 2:
    case 3:
        return FUN_0053f400((Class_Writer_0053f730 *)a, (Entry_0053f400 *)c);
    case 1:
        return FUN_00589710(a, c);
    case 4:
        return FUN_00589250(a, c);
    case 5:
        return FUN_00588860(a, c);
    case 6:
        return FUN_00587ce0(a, c);
    default:
        return 1;
    }
}

// FUNCTION 0x0053f730
int FUN_0053f730(Class_Writer_0053f730 *w, Class_Writer_0053f730 *src)
{
    Class_Stream_004c0dc0 *st = w->m_18;
    ADD_COUNT(*w, 1);
    BLKHeaderEx hdr(st, 0x4d495250, 0, 4, 0);
    int r = hdr.V0();
    if (r != 0)
        return r;
    Class_Rec_0053f730 *p = src->m_14;
    if ((r = st->FUN_004c07a0(p->m_64)) == 0 && (r = st->FUN_004c07a0(p->m_68)) == 0 &&
        (r = st->FUN_004c07a0(p->m_6c)) == 0 && (r = st->FUN_004c07a0(p->m_70)) == 0 &&
        (r = st->FUN_004c0750(p->m_4c)) == 0 && (r = st->FUN_004c0750(*(int *)((char *)p + AFTER_NAME(0xac)))) == 0) {
        if ((r = FUN_0054e990(st, (char *)p + 0x90)) != 0)
            return r;
        BLKHeaderEx h2(st, 0x48435441, 0, 0, 0);
        if ((r = h2.V0()) != 0)
            return r;
        if ((r = FUN_0053c9d0(st, (char *)p + AFTER_NAME(0xb0), 0x4c505845, 4)) != 0)
            return r;
        if ((r = FUN_0053c9d0(st, (char *)p + AFTER_NAME(0xe0), 0x45564f4d, 8)) != 0)
            return r;
        if ((r = FUN_0053c9d0(st, (char *)p + AFTER_NAME(0x140), 0x50414557, 2)) != 0)
            return r;
        ADD_COUNT(h2, 3);
        if ((r = h2.V2()) != 0)
            return r;
        if ((r = ((Class_Obj_004c1700 *)((char *)p + 0x5c))->FUN_004c1700(st)) != 0)
            return r;
        if ((r = st->FUN_004c0750(p->m_60)) != 0)
            return r;
        if ((r = st->FUN_004c0750(p->m_40)) != 0)
            return r;
        if ((r = st->FUN_004c0750(p->m_44)) != 0)
            return r;
    }
    return hdr.V2();
}

// FUNCTION 0x0053f920
int FUN_0053f920(int a, Class_Chunk *c)
{
    switch (c->m_08) {
    case 0:
    case 2:
    case 3:
        return FUN_0053f730((Class_Writer_0053f730 *)a, (Class_Writer_0053f730 *)c);
    case 1:
        return FUN_00589970(a, c);
    case 4:
        return FUN_005893d0(a, c);
    case 5:
        return FUN_00588ee0(a, c);
    case 6:
        return FUN_00587cd0(a, c);
    default:
        return 1;
    }
}
#endif
