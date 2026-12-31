// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj432 of the link (config/1.0.0.4/sources.tsv).

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "common/chunks.h"
#include "rw/cstring.h"
#include "engine/GE_SoundDescList.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 8
#include "common/modfiles_v1522.h"
#define LESS_CI_IS_CLASS        // (the program has the copies of the class: src/common/descfiles_v1522.h)
#include "common/descfiles_v1522.h"
#endif

class Class_004c7710 {
public:
    int FUN_004c7710();
};

Class_004c7710 *__stdcall FUNC_004c77b0(int n);

// A record of 0x3c bytes that also holds an array of such records (count in m_0c, array in m_10).
class Class_00584d10 {
public:
    Class_00584d10();
    int FUN_00584da0();
    int FUN_00584dd0();
    int FUN_00584e00();
    
    Class_00584d10 &FUN_00584d40(const Class_00584d10 &o);
    Class_00584d10 *FUN_00585320(int key, int n);
    Class_00584d10 *FUN_00585010(int key);
    Class_00584d10 *FUN_00585080(int key);
    void FUN_00585180(int idx);
    void FUN_00585290(int key);
    Class_00584d10 *FUN_00585050(int i);
    int FUN_005852c0(int key);
    int FUN_005852f0(int key);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Class_00584d10 *m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    float m_38;
#if VERSION > 8         // (their bodies further down: there stand the copies)
    int Get04() const;
    int Get08() const;
    int Get0c() const;
    int Get18() const;
    int Get20() const;
    int Get24() const;
    int Get2c() const;
    int Get30() const;
    int Get34() const;
#else
    int Get00() const { return m_00; }
    int Get04() const { return m_04; }
    int Get08() const { return m_08; }
    int Get0c() const { return m_0c; }
    Class_00584d10 *Get10() const { return m_10; }
    int Get14() const { return m_14; }
    int Get18() const { return m_18; }
    int Get1c() const { return m_1c; }
    int Get20() const { return m_20; }
    int Get24() const { return m_24; }
    int Get28() const { return m_28; }
    int Get2c() const { return m_2c; }
    int Get30() const { return m_30; }
    int Get34() const { return m_34; }
    float Get38() const { return m_38; }
#endif
};

// Base classes written elsewhere; only their constructors and destructors are used here.
class SoundDesc_General_Engine;
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual SoundDesc_General_Engine *FUN_00584fa0();
    virtual int FUN_00585000(int a);
    virtual void V3();
};

class SoundDesc_General_Engine : public GameDescSubPart {
public:
    SoundDesc_General_Engine();
    SoundDesc_General_Engine(const SoundDesc_General_Engine &o);
    virtual ~SoundDesc_General_Engine();
    virtual SoundDesc_General_Engine *FUN_00584fa0();
    virtual int FUN_00585000(int a);
    int m_04;
    int m_08;
    int m_0c;
    Class_00584d10 *m_10;
};

class SoundDesc;
class Class_004c0610;
class Class_Names_0053c2d0;
class GameDescData;
#if VERSION < V1_0_0_26
class RWCString;
typedef RWCString CYString;
#endif
class GameDescData {
public:
    GameDescData();
    GameDescData(int a);
    virtual ~GameDescData();
    virtual unsigned int V1(unsigned int);
    virtual bool V2(Class_004c0610 *);
    virtual SoundDesc *FUN_005857d0();
    virtual void V4();
    virtual void V5();
#if VERSION > 8
    class SoundGroupDesc_Engine *Group();       // (the copy both this file and GE_SoundGroupDescList.cpp use; FITTED: the name)
#endif
};

class SoundDesc : public GameDescData {
public:
    SoundDesc();
    SoundDesc(int a);
    char m_04[4];
    int m_08;
    char m_0c[0x14];
};

// What g_006fac68 points to; slots 13 and 14 are used here.
class Class_006fac68 {
public:
    virtual ~Class_006fac68();
    virtual void S1();
    virtual void S2();
    virtual void S3();
    virtual void S4();
    virtual void S5();
    virtual void S6();
    virtual void S7();
    virtual void S8();
    virtual void S9();
    virtual void S10();
    virtual void S11();
    virtual void S12();
#if VERSION > 8
    virtual void v1522_34();
#endif
    virtual char S13(int a);
    virtual char S14(int a);
};
extern Class_006fac68 *g_006fac68;

class Class_00585830 {
public:
    char FUN_00585830(int key);
    char FUN_005858a0(int key);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    Class_00584d10 *m_14;
};

struct Obj_00585910 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    SoundDesc_General_Engine *m_14;
};

class Class_00585990 {
public:
    virtual ~Class_00585990();
#if VERSION > 8
    virtual void v1522_04();
#endif
    virtual void S1();
    virtual void S2();
    virtual void S3();
    virtual void S4();
    virtual void S5();
    virtual void S6();
    virtual void S7();
    virtual void S8(SoundDesc *p);
    virtual void S9();
    virtual void S10(SoundDesc *p);
    SoundDesc *FUN_00585990(int tag);
};

class GameDescList {
public:
    GameDescList();
    virtual ~GameDescList();
#if VERSION > 8
    virtual CYString FUN_v1522_005c29c0(GameDescData *);
#endif
    virtual bool V1(Class_Names_0053c2d0 *);
    virtual void V2();
    virtual unsigned int V3(unsigned int);
    virtual unsigned int V4();
    virtual void V5(GameDescData *);
    virtual void V6();
    virtual int V7(GameDescData *);
    virtual void V8();
    virtual int V9(GameDescData *);
    virtual int V10(GameDescData *);
    virtual int V11(GameDescData *);
    virtual int V12(GameDescData *);
#if VERSION > 8
    int m_04;
    CYString m_08;
    char m_14[0x21];
    char m_19;
    char m_1a[2];
    int m_v1522_38[8];
#endif
};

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
extern ChunkEntry g_0064fb48[3];
extern ChunkListEntry g_0064fb78[2];

class GE_SoundDescList : public GameDescList {
public:
    GE_SoundDescList();
    virtual ~GE_SoundDescList();
    virtual void V6();
    virtual void V8();
    int FUN_0053c9a0(int a);
    void FUN_0053bab0();
#if VERSION <= 8
    int m_04;
    char m_08[0x11];
    char m_19;
    char m_1a[2];
#endif
};
GE_SoundDescList *g_006fac48;

class Class_005857d0 {
public:
    
};

char FUN_005862c0();
char FUN_005861f0();
char FUN_005867e0();
char FUN_005868d0();

struct Pair_0064fa30 {
    int key;
    int value;
};
Pair_0064fa30 g_0064fa30[35] = {
#include "0064fa30.h"
};

// A sound record as it is stored: the first version, and the later ones (the third adds the last field).
struct Saved1_005853a0 {
    int m_00, m_04, m_08, m_10, m_1c, m_28, m_34;
};
struct Saved_005853a0 {
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c, m_30, m_34;
    float m_38;
#if VERSION <= 8
    float Get38() const { return m_38; }
#endif
};
struct Head_005853a0 {
    int m_00, m_04;
};

// The state of a load or a save.
struct Context_005853a0 {
    char m_00[0x18];
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
    int m_24;
};
extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);
extern "C" void __cdecl FUN_004f5f50(const char *fmt, ...);

// FUNCTION 0x00584d10
Class_00584d10::Class_00584d10()
{
    m_08 = 0;
    m_0c = 0;
    m_00 = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
}

// FUNCTION 0x00584d40
Class_00584d10 &Class_00584d10::FUN_00584d40(const Class_00584d10 &o)
{
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_00 = o.m_00;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    m_1c = o.m_1c;
    m_20 = o.m_20;
    m_24 = o.m_24;
    m_28 = o.m_28;
    m_2c = o.m_2c;
    m_30 = o.m_30;
    m_34 = o.m_34;
    m_38 = o.m_38;
    return *this;
}

// FUNCTION 0x00584da0
int Class_00584d10::FUN_00584da0()
{
    int n = m_20 + m_24;
    if (n > 1)
        return FUNC_004c77b0(n)->FUN_004c7710() - m_24;
    return 0;
}

// FUNCTION 0x00584dd0
int Class_00584d10::FUN_00584dd0()
{
    int n = m_14 + m_18;
    if (n > 1)
        return FUNC_004c77b0(n)->FUN_004c7710() - m_18;
    return 0;
}

// FUNCTION 0x00584e00
int Class_00584d10::FUN_00584e00()
{
    int n = m_30 + m_2c;
    if (n > 1)
        return FUNC_004c77b0(n)->FUN_004c7710() - m_2c;
    return 0;
}

// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ
// AT 0x0053b210 ??0GameDescData@@QAE@XZ
// AT 0x0053b280 ??0GameDescData@@QAE@H@Z

// AT 0x005e8250 ??2@YAPAXI@Z

// AT 0x0053b600 ??0GameDescList@@QAE@XZ
// AT 0x0053b6c0 ??1GameDescList@@UAE@XZ

// FUNCTION 0x00584e30
SoundDesc_General_Engine::SoundDesc_General_Engine()
{
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
}

// FUNCTION 0x00584e70
SoundDesc_General_Engine::SoundDesc_General_Engine(const SoundDesc_General_Engine &o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = 0;
    if (o.m_10 && m_0c) {
        m_10 = new Class_00584d10[m_0c];
        for (int i = 0; i < m_0c; i++)
            m_10[i] = o.m_10[i];
    }
}

// FUNCTION 0x00584f70
SoundDesc_General_Engine::~SoundDesc_General_Engine()
{
    if (m_10)
        delete[] m_10;
}

// FUNCTION 0x00584fa0
SoundDesc_General_Engine *SoundDesc_General_Engine::FUN_00584fa0()
{
    return new SoundDesc_General_Engine(*this);
}

// FUNCTION 0x00585000
int SoundDesc_General_Engine::FUN_00585000(int a)
{
    return a;
}

// FUNCTION 0x00585010
Class_00584d10 *Class_00584d10::FUN_00585010(int key)
{
    for (int i = 0; i < m_0c; i++) {
        if (m_10[i].m_04 == key)
            return &m_10[i];
    }
    return 0;
}

// FUNCTION 0x00585050
Class_00584d10 *Class_00584d10::FUN_00585050(int i)
{
    if (i < 0 || i >= m_0c)
        return 0;
    return &m_10[i];
}

// FUNCTION 0x00585080
Class_00584d10 *Class_00584d10::FUN_00585080(int key)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#endif
    Class_00584d10 *r = FUN_00585010(key);
    if (r == 0) {
        Class_00584d10 *p = new Class_00584d10[m_0c + 1];
        for (int i = 0; i < m_0c; i++)
            p[i] = m_10[i];
        if (m_10)
            delete[] m_10;
        m_10 = p;
        r = &m_10[m_0c];
        r->m_04 = key;
        m_0c++;
    }
    return r;
}

// FUNCTION 0x00585180
void Class_00584d10::FUN_00585180(int idx)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#endif
    if (idx < 0 || idx >= m_0c)
        return;
    if (m_0c > 1) {
        Class_00584d10 *p = new Class_00584d10[m_0c - 1];
        int j = 0;
        for (int i = 0; i < m_0c; i++) {
            if (i != idx) {
                p[j] = m_10[i];
                j++;
            }
        }
        if (m_10)
            delete[] m_10;
        m_10 = p;
        m_0c--;
    } else {
        if (m_10) {
            delete[] m_10;
            m_10 = 0;
        }
        m_0c--;
    }
}

// FUNCTION 0x00585290
void Class_00584d10::FUN_00585290(int key)
{
    int i = 0;
    for (; i < m_0c; i++) {
        if (m_10[i].m_04 == key)
            goto found;
    }
    i = -1;
found:
    FUN_00585180(i);
}

// FUNCTION 0x005852c0
int Class_00584d10::FUN_005852c0(int key)
{
    for (int i = 0; i < m_0c; i++) {
        if (m_10[i].m_04 == key)
            return i;
    }
    return -1;
}

// FUNCTION 0x005852f0
int Class_00584d10::FUN_005852f0(int key)
{
    int n = 0;
    for (int i = 0; i < m_0c; i++) {
#if VERSION > 8
        if ((m_10[i].m_04 & 0xffffff) == (key & 0xffffff))
#else
        if (((m_10[i].m_04 ^ key) & 0xffffff) == 0)
#endif
            n++;
    }
    return n;
}

// FUNCTION 0x00585320
Class_00584d10 *Class_00584d10::FUN_00585320(int key, int n)
{
    int count = 0;
    for (int i = 0; i < m_0c; i++) {
#if VERSION > 8
        if ((m_10[i].m_04 & 0xffffff) == (key & 0xffffff)) {
#else
        if (((key ^ m_10[i].m_04) & 0xffffff) == 0) {
#endif
            if (count++ == n)
                return &m_10[i];
        }
    }
    return 0;
}

// FUNCTION 0x00585370
int FUN_00585370(int key)
{
    for (int i = 0; i < 35; i++) {
        if (g_0064fa30[i].key == key)
            return g_0064fa30[i].value;
    }
    return key;
}

// AT 0x005e1930 ??3@YAXPAX@Z

// FUNCTION 0x005853a0
int __cdecl FUN_005853a0(Context_005853a0 *c, Class_00585830 *d)
{
    Class_Stream_004c0dc0 *in = c->m_1c;
    int err = 0;
    int n;
    switch (d->m_08) {
    default:
        FUN_004f5f50("Unknown Sound Subtype\r\n");
        break;
    case 1:
        if (c->m_20 == 1) {
            Head_005853a0 h;
            err = in->FUN_004c0dc0(&h, 8);
            if (err == 0) {
                Class_00584d10 *t = d->m_14;
                t->m_04 = h.m_00;
#if VERSION >= V1_0_0_26
                t->m_08 = h.m_04;
#else
                t->m_08 = h.m_00;
#endif
#if VERSION > 8
                int n;
#endif
                err = in->FUN_004c0e50(&n);
                if (err == 0) {
                    while (n--) {
                        Saved1_005853a0 v;
                        err = in->FUN_004c0dc0(&v, sizeof(v));
                        if (err == 0) {
                            Class_00584d10 *p = t->FUN_00585080(v.m_04);
                            p->m_04 = FUN_00585370(v.m_04);
                            p->m_08 = v.m_08;
                            p->m_00 = v.m_00;
                            p->m_10 = (Class_00584d10 *)v.m_10;
                            p->m_1c = v.m_1c;
                            p->m_28 = v.m_28;
                            p->m_34 = v.m_34;
                        }
                    }
                }
            }
        } else if (c->m_20 == 2 || c->m_20 == 3) {
            Head_005853a0 h;
            err = in->FUN_004c0dc0(&h, 8);
            if (err == 0) {
                Class_00584d10 *t = d->m_14;
                t->m_04 = h.m_00;
#if VERSION >= V1_0_0_26
                t->m_08 = h.m_04;
#else
                t->m_08 = h.m_00;
#endif
                err = in->FUN_004c0e50(&n);
                if (err == 0) {
                    int size = c->m_20 == 2 ? 0x38 : 0x3c;
                    while (n--) {
                        Saved_005853a0 v;
                        err = in->FUN_004c0dc0(&v, size);
                        if (err == 0) {
                            Class_00584d10 *p = t->FUN_00585080(v.m_04);
                            p->m_04 = v.m_04;
                            p->m_08 = v.m_08;
                            p->m_0c = v.m_0c;
                            p->m_00 = v.m_00;
                            p->m_10 = (Class_00584d10 *)v.m_10;
                            p->m_14 = v.m_14;
                            p->m_18 = v.m_18;
                            p->m_1c = v.m_1c;
                            p->m_20 = v.m_20;
                            p->m_24 = v.m_24;
                            p->m_28 = v.m_28;
                            p->m_2c = v.m_2c;
                            p->m_30 = v.m_30;
                            p->m_34 = v.m_34;
                            if (c->m_20 == 3)
#if VERSION > 8
                                p->m_38 = v.m_38;
#else
                                p->m_38 = v.Get38();
#endif
                        }
                    }
                }
            }
        }
        break;
    }
    return err;
}

#if VERSION > 8
// The descriptions in files of XML's form. New in 1.5.2.28-gog.
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
IdTable_v1522 g_v1522_007e43b4;
NumberNames g_v1522_007e43d4;
NumberNames g_v1522_007e43f4;
IdTable_v1522 g_v1522_007e4414;

// A list entry: its kind at 8 and the record at 14.
struct SoundEntry_v1522 {
    int m_00, m_04, m_08, m_0c, m_10;
    SoundDesc_General_Engine *m_14;
};

// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
#if PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    int First() const { return m_00; }
    int Second() const { return m_04; }
};
#define Files_v1522() ((Class_0053ecc0 *)((const Pair_0043f3e0 *)FUN_0053ccf0())->First())

// (as in the program: the "Phase" asked for is always the first one, and its ID is read from the node above it)
// FUNCTION v1522 0x00615a30
int FUN_v1522_00615a30(const CyXml::Element *in, SoundEntry_v1522 *r)
{
    if (!in->IsNull()) {
        IdNames *t = &FUN_v1522_005c6ba0()->m_20;
        const CYString &kind = in->Attr("subType")->Value();
        if (kind == "Standard") {
            SoundDesc_General_Engine *d = r->m_14;
            const CyXml::Element *e = in->Child("Engine", 0);
            if (!e->IsNull()) {
                int version = 0;
                FUN_v1522_005c6240(e, "version", &version);
                FUN_v1522_005c5ae0(e, "Info", &g_v1522_007e43d4, (unsigned *)&d->m_04);
                FUN_v1522_005c4cb0(e, "Category", (IdNames *)&g_v1522_007e4414, (unsigned *)&d->m_08);
                const CyXml::Element *part = e->Child("Phase", 0);
                while (!part->IsNull()) {
                    int id = -1;
                    FUN_v1522_005c6900(e, "ID", t, (unsigned *)&id);
                    if (id == -1)
                        FUN_v1522_005c6070(e, "ID", t, (unsigned *)&id);
                    if (id != -1) {
                        Class_00584d10 *w = ((Class_00584d10 *)d)->FUN_00585080(id);
                        w->m_04 = id;
                        FUN_v1522_005c60d0(part, "Wave", t, (unsigned *)&w->m_08);
                        FUN_v1522_005c60a0(part, "Group", t, (unsigned *)&w->m_0c);
                        FUN_v1522_005c5ae0(part, "Flags", &g_v1522_007e43f4, (unsigned *)&w->m_00);
                        int volume = -1;
                        if (FUN_v1522_005c4d60(part, "VolumeOverride", &volume)) {
                            w->m_10 = (Class_00584d10 *)volume;
                            w->m_00 |= 2;
                        }
                        FUN_v1522_005c4fb0(part, "VolumeVariation", &w->m_14, &w->m_18);
                        int frequency = -1;
                        if (FUN_v1522_005c4d60(part, "FrequencyOverride", &frequency)) {
                            w->m_1c = frequency;
                            w->m_00 |= 4;
                        }
                        FUN_v1522_005c4fb0(part, "FrequencyVariation", &w->m_20, &w->m_24);
                        int pan = -1;
                        if (FUN_v1522_005c4d60(part, "PanOverride", &pan) && pan != -1) {
                            w->m_28 = pan;
                            w->m_00 |= 8;
                        }
                        FUN_v1522_005c5080(part, "PanVariation", &w->m_30, &w->m_2c);
                        FUN_v1522_005c4d60(part, "LoopCount", &w->m_34);
                        FUN_v1522_005c5990(part, "DistanceModifier", &w->m_38);
                    }
                    part = e->Child("Phase", 0);
                }
            }
        }
    }
    return 0;
}

// FUNCTION v1522 0x00615cd0
int FUN_v1522_00615cd0(CyXml::Element *in, const SoundEntry_v1522 *r)
{
    Through((Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
    IdNames *t = &FUN_v1522_005c6ba0()->m_20;
    CyXml::Element *e;
    FUN_v1522_005c7d70(in, "subType", (IdNames *)&g_v1522_007e43b4, r->m_08);
    FUN_v1522_005c6c50(in, "Engine", &e);
    FUN_v1522_005c6f00(e, "version", 1);
    const SoundDesc_General_Engine *d = r->m_14;
    FUN_v1522_005c80b0(e, "Info", &g_v1522_007e43d4, d->m_04);
    FUN_v1522_005c73b0(e, "Category", (IdNames *)&g_v1522_007e4414, d->m_08);
    for (int i = 0; i < d->m_0c; i++) {
        const Class_00584d10 *w = i >= 0 && i < d->m_0c ? &d->m_10[i] : 0;
        CyXml::Element *part;
        FUN_v1522_005c6c50(e, "Phase", &part);
        FUN_v1522_005c8790(part, "ID", t, w->m_04);
        if (w->m_08)
            FUN_v1522_005c8180(part, "Wave", t, w->m_08);
        if (w->m_0c)
            FUN_v1522_005c8c70(part, "Group", t, w->m_0c);
        if (w->m_00)
            FUN_v1522_005c80b0(part, "Flags", &g_v1522_007e43f4, w->m_00);
        bool flag1 = ((unsigned)w->m_00 >> 1 & 1) != 0;
        if (flag1)
            FUN_v1522_005c7610(part, "VolumeOverride", (int)w->m_10, 0);
        FUN_v1522_005c7100(part, "VolumeVariation", w->m_14, w->m_18);
        bool flag2 = ((unsigned)w->m_00 >> 2 & 1) != 0;
        if (flag2)
            FUN_v1522_005c7610(part, "FrequencyOverride", w->m_1c, 0);
        FUN_v1522_005c7100(part, "FrequencyVariation", w->m_20, w->m_24);
        bool flag3 = ((unsigned)w->m_00 >> 3 & 1) != 0;
        if (flag3)
            FUN_v1522_005c7610(part, "PanOverride", w->m_28, 0);
        FUN_v1522_005c7160(part, "PanVariation", w->m_30, w->m_2c);
        if (w->m_34)
            FUN_v1522_005c7610(part, "LoopCount", w->m_34, 0);
        if (w->m_38 != 0)
            FUN_v1522_005c7810(part, "DistanceModifier", w->m_38, 0);
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005855f0
int __cdecl FUN_005855f0(Context_005853a0 *c, Class_00585830 *d)
{
    int err = 0;

    Class_Stream_004c0dc0 *out = c->m_18;
    c->m_24++;
    switch (d->m_08) {
    case 1: {
#if VERSION > 8
        BLKHeaderEx hdr(out, 0x4d495250, 0, 0, 0);
#else
        BLKHeaderEx hdr(out, 0x4d495250);
#endif
        hdr.SetVersion(3);
        hdr.SetSize(8);
        err = hdr.FUN_004c03f0();
        if (err == 0) {
            Class_00584d10 *t = d->m_14;
            Head_005853a0 h;
            FUN_004d2e70(&h, 8, 0);
            h.m_00 = t->Get04();
            h.m_04 = t->Get08();
            out->FUN_004c08f0(&h, 8);
            int n = t->Get0c();
            err = out->FUN_004c07a0(n);
            for (int i = 0; i < t->Get0c(); i++) {
                if (err != 0)
                    break;
                Saved_005853a0 v;
                FUN_004d2e70(&v, sizeof(v), 0);
                Class_00584d10 *p = t->FUN_00585050(i);
                v.m_04 = p->Get04();
                v.m_08 = p->Get08();
                v.m_0c = p->Get0c();
#if VERSION > 8
                v.m_00 = p->m_00;           // (the program has no copy of a function for it)
#else
                v.m_00 = p->Get00();
#endif
                v.m_10 = (int)p->Get10();
                v.m_14 = p->Get14();
                v.m_18 = p->Get18();
                v.m_1c = p->Get1c();
                v.m_20 = p->Get20();
                v.m_24 = p->Get24();
                v.m_28 = p->Get28();
                v.m_2c = p->Get2c();
                v.m_30 = p->Get30();
                v.m_34 = p->Get34();
                v.m_34 = p->Get34();
                v.m_38 = p->Get38();
                err = out->FUN_004c08f0(&v, sizeof(v));
            }
        }
    }
    }
    return err;
}
#else
int __cdecl FUN_005855f0(Context_005853a0 *c, Class_00585830 *d);
#endif

int FUN_0053c4f0(class Loader_00564d60 *);
int FUN_0053cb60(class Class_0053cb60 *, class GameDescData *);

ChunkEntry g_0064fb48[3] = {
#include "0064fb48.h"
};

ChunkListEntry g_0064fb78[2] = {
#include "0064fb78.h"
};

// FUNCTION 0x00585760
SoundDesc::SoundDesc()
{
}

// FUNCTION 0x005857b0
SoundDesc::SoundDesc(int a) : GameDescData(a)
{
}

// FUNCTION 0x005857d0
SoundDesc *GameDescData::FUN_005857d0()
{
    return new SoundDesc((int)this);
}

// FUNCTION 0x00585830
char Class_00585830::FUN_00585830(int key)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#endif
    switch (m_08) {
    case 1: {
        Class_00584d10 *r = m_14;
        if (key == 0)
            r = r->FUN_00585050(key);
        else
            r = r->FUN_00585010(key);
        if (r) {
            int id = r->m_0c;
            return g_006fac68->S13(id);
        }
    }
    }
    return 1;
}

#if VERSION <= 8
inline bool Bit_005858a0(unsigned v, int n) { return ((v >> n) & 1) != 0; }
#endif

// FUNCTION 0x005858a0
char Class_00585830::FUN_005858a0(int key)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#endif
    switch (m_08) {
    case 1: {
        Class_00584d10 *r = m_14;
        if (key == 0)
            r = r->FUN_00585050(key);
        else
            r = r->FUN_00585010(key);
#if VERSION > 8         // (the program has no copy of Bit_005858a0)
        if (r) {
            bool flag6 = ((unsigned)r->m_00 >> 6 & 1) != 0;
            if (!flag6) {
                int id = r->m_0c;
                return g_006fac68->S14(id);
            }
        }
#else
        if (r && !Bit_005858a0(r->m_00, 6)) {
            int id = r->m_0c;
            return g_006fac68->S14(id);
        }
#endif
    }
    }
    return 1;
}

// FUNCTION 0x00585910
int __stdcall FUN_00585910(Obj_00585910 *a)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#endif
    switch (a->m_08) {
    case 1:
        a->m_14 = new SoundDesc_General_Engine;
    }
    return 0;
}

// FUNCTION 0x00585990
SoundDesc *Class_00585990::FUN_00585990(int tag)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#endif
    SoundDesc *p = new SoundDesc;
    p->m_08 = tag;
#if VERSION > 8
    if (!((const char *)FUN_0053ccf0())[0x40]) {
        S8(p);
        S10(p);
    }
#else
    S8(p);
    S10(p);
#endif
    return p;
}

#if VERSION <= 8
// FUNCTION 0x00585a10
GE_SoundDescList::GE_SoundDescList()
{
    m_04 = 0x444e5344;
    Class_0053ecc0 *o = *FUN_0053ccf0();
    o->FUN_0053ecc0((const char *)g_0064fb48);
    o = *FUN_0053ccf0();
    o->FUN_0053eeb0((const char *)g_0064fb78, -1);
}
#else
// FUNCTION v1522 0x00616110
GE_SoundDescList::GE_SoundDescList()
{
    m_04 = 0x444e5344;
    m_08 = "Sound";
    Files_v1522()->FUN_0053ecc0((const char *)g_0064fb48);
    Files_v1522()->FUN_0053eeb0((const char *)g_0064fb78, -1);
    Files_v1522()->FUN_v1522_005cd710(m_08, 0, (void *)FUN_v1522_00615a30);
    Files_v1522()->FUN_v1522_005cd7d0(m_08, 0, (void *)FUN_v1522_00615cd0);
    g_v1522_007e43b4.FUN_v1522_00678ec0("Standard", 1);
    g_v1522_007e43f4.FUN_v1522_005c9f80("Streamed", 1);
    g_v1522_007e43f4.FUN_v1522_005c9f80("ExcludeFromVariations", 32);
    g_v1522_007e43f4.FUN_v1522_005c9f80("Looped", 16);
    g_v1522_007e43f4.FUN_v1522_005c9f80("CanQueue", 64);
}
#endif

// FUNCTION 0x00585ab0
GE_SoundDescList::~GE_SoundDescList()
{
    FUN_0053bab0();
}

// FUNCTION 0x00585b00
char FUN_00585b00()
{
    char ok = 0;
    if (FUN_005861f0() && FUN_005867e0()) {
        if (g_006fac48 == 0)
            g_006fac48 = new GE_SoundDescList;
        ok = 1;
    }
    return ok;
}

// FUNCTION 0x00585be0
char FUN_00585be0()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#endif
    if (FUN_005862c0() && FUN_005868d0() && !g_006fac48->m_19) {
        g_006fac48->FUN_0053c9a0(0x20444e53);
        if (g_006fac48->FUN_0053c9a0(0))
            return 0;
    }
    return 1;
}

// FUNCTION 0x00585c20
char FUN_00585c20()
{
    if (g_006fac48)
        delete g_006fac48;
    g_006fac48 = 0;
    return 1;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004bdee0 {
    int Get() const;
    char m_00[0x4];
    int m_04;
};
// FUNCTION v902 0x004bdee0
int Part_v902_004bdee0::Get() const
{
    return m_04;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006151b0 {
    void Set04(int v);
    char pad00[0x4];
    int m_04;
};

// FUNCTION v1522 0x006151b0
void Small_v1522_006151b0::Set04(int v)
{
    m_04 = v;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004bdf00 {
    int Get() const;
    char m_00[0x8];
    int m_08;
};
// FUNCTION v902 0x004bdf00
int Part_v902_004bdf00::Get() const
{
    return m_08;
}
#endif

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_006151c0 {
    void Set(int v);
    char m_00[0x8];
    int m;
};
// FUNCTION v1522 0x006151c0
void Part_v1522_006151c0::Set(int v)
{
    m = v;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004bdf20 {
    int Get() const;
    int m_00;
};
// FUNCTION v902 0x004bdf20
int Part_v902_004bdf20::Get() const
{
    return m_00;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006151d0 {
    void Set00(int v);
    int m_00;
};

// FUNCTION v1522 0x006151d0
void Small_v1522_006151d0::Set00(int v)
{
    m_00 = v;
}
#endif

#if VERSION > 8
// (the tables of the descriptions stand further up)
#endif
// AT v1522 0x007d88c0 ?g_0064fb48@@3PAUChunkEntry@@A
// AT v1522 0x007d88f0 ?g_0064fb78@@3PAUChunkListEntry@@A

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006151e0 {
    void f(int v);
    int m;
};

#if VERSION > 8
#endif

// FUNCTION v1522 0x006151e0
void Small_v1522_006151e0::f(int v)
{
    m |= v;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006151f0 {
    void Clear00(int v);
    int m_00;
};

// FUNCTION v1522 0x006151f0
void Small_v1522_006151f0::Clear00(int v)
{
    m_00 &= ~v;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00615200 {
    int f(int v);
    int m;
};

// FUNCTION v1522 0x00615200
int Small_v1522_00615200::f(int v)
{
    return (m & v) != 0;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00615210 {
    int f();
    unsigned m;
};

// FUNCTION v1522 0x00615210
int Small_v1522_00615210::f()
{
    return m >> 6 & 1;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004bdf80 {
    int Get() const;
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v902 0x004bdf80
int Part_v902_004bdf80::Get() const
{
    return m_0c;
}
#endif

// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_00615220 {
    void Set0c(int v);
    unsigned Bit1_00();
    void SetBit1_00(bool v);
    void Set10(int v);
    unsigned m_00;
    char pad04[0x8];
    int m_0c;
    int m_10;
};

// FUNCTION v1522 0x00615220
void Small_v1522_00615220::Set0c(int v)
{
    m_0c = v;
}

// FUNCTION v1522 0x00615230
unsigned Small_v1522_00615220::Bit1_00()
{
    return m_00 >> 1 & 1;
}

// FUNCTION v1522 0x00615240
void Small_v1522_00615220::SetBit1_00(bool v)
{
    if (v)
        m_00 |= 2;
    else
        m_00 &= ~2;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004bdfd0 {
    int Get() const;
    char m_00[0x10];
    int m_10;
};
// FUNCTION v902 0x004bdfd0
int Part_v902_004bdfd0::Get() const
{
    return m_10;
}
#endif

// FUNCTION v1522 0x00615260
void Small_v1522_00615220::Set10(int v)
{
    m_10 = v;
}

inline class SoundGroupDesc_Engine *GameDescData::Group() { return ((class SoundGroupDesc_Engine **)this)[5]; }

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00615280 {
    void Set14(int v);
    char pad00[0x14];
    int m_14;
};

// FUNCTION v1522 0x00615280
void Small_v1522_00615280::Set14(int v)
{
    m_14 = v;
}

inline int Class_00584d10::Get18() const { return m_18; }

// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_006152a0 {
    void Set18(int v);
    unsigned Bit2_00();
    unsigned m_00;
    char pad04[0x14];
    int m_18;
};

// FUNCTION v1522 0x006152a0
void Small_v1522_006152a0::Set18(int v)
{
    m_18 = v;
}

// FUNCTION v1522 0x006152b0
unsigned Small_v1522_006152a0::Bit2_00()
{
    return m_00 >> 2 & 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006152c0 {
    void f(bool on);
    unsigned m;
};

// FUNCTION v1522 0x006152c0
void Small_v1522_006152c0::f(bool on)
{
    if (on)
        m |= 0x4;
    else
        m &= ~0x4;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004be060 {
    int Get() const;
    char m_00[0x1c];
    int m_1c;
};
// FUNCTION v902 0x004be060
int Part_v902_004be060::Get() const
{
    return m_1c;
}
#endif

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006152e0 {
    void Set1c(int v);
    char pad00[0x1c];
    int m_1c;
};

// FUNCTION v1522 0x006152e0
void Small_v1522_006152e0::Set1c(int v)
{
    m_1c = v;
}

inline int Class_00584d10::Get20() const { return m_20; }

inline void BLKHeaderEx::SetVersion(int v) { m_20 = v; }

inline int Class_00584d10::Get24() const { return m_24; }

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00615320 {
    void Set24(int v);
    char pad00[0x24];
    int m_24;
};

// FUNCTION v1522 0x00615320
void Small_v1522_00615320::Set24(int v)
{
    m_24 = v;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00615330 {
    int f();
    unsigned m;
};

// FUNCTION v1522 0x00615330
int Small_v1522_00615330::f()
{
    return m >> 3 & 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00615340 {
    void f(bool on);
    unsigned m;
};

// FUNCTION v1522 0x00615340
void Small_v1522_00615340::f(bool on)
{
    if (on)
        m |= 0x8;
    else
        m &= ~0x8;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004be0f0 {
    int Get() const;
    char m_00[0x28];
    int m_28;
};
// FUNCTION v902 0x004be0f0
int Part_v902_004be0f0::Get() const
{
    return m_28;
}
#endif

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00615360 {
    void Set28(int v);
    char pad00[0x28];
    int m_28;
};

// FUNCTION v1522 0x00615360
void Small_v1522_00615360::Set28(int v)
{
    m_28 = v;
}

inline int Class_00584d10::Get2c() const { return m_2c; }

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00615380 {
    void Set2c(int v);
    char pad00[0x2c];
    int m_2c;
};

// FUNCTION v1522 0x00615380
void Small_v1522_00615380::Set2c(int v)
{
    m_2c = v;
}

inline int Class_00584d10::Get30() const { return m_30; }

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006153a0 {
    void Set30(int v);
    char pad00[0x30];
    int m_30;
};

// FUNCTION v1522 0x006153a0
void Small_v1522_006153a0::Set30(int v)
{
    m_30 = v;
}

inline int Class_00584d10::Get34() const { return m_34; }

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006153c0 {
    void Set34(int v);
    char pad00[0x34];
    int m_34;
};

// FUNCTION v1522 0x006153c0
void Small_v1522_006153c0::Set34(int v)
{
    m_34 = v;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006153d0 {
    void f(float v);
    char pad0[0x38];
    float m;
};

// FUNCTION v1522 0x006153d0
void Small_v1522_006153d0::f(float v)
{
    m = v;
}
#endif

#if VERSION > 8
inline int Class_00584d10::Get08() const { return m_08; }

inline void BLKHeaderEx::SetSize(int n) { m_08 = n; }

inline int Class_00584d10::Get04() const { return m_04; }

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00615410 {
    void Set04(int v);
    char pad00[0x4];
    int m_04;
};

// FUNCTION v1522 0x00615410
void Small_v1522_00615410::Set04(int v)
{
    m_04 = v;
}

inline int Class_00584d10::Get0c() const { return m_0c; }

// FUNCTION 0x005855f0
int __cdecl FUN_005855f0(Context_005853a0 *c, Class_00585830 *d)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#endif
    int err = 0;

    Class_Stream_004c0dc0 *out = c->m_18;
    c->m_24++;
    switch (d->m_08) {
    case 1: {
#if VERSION > 8
        BLKHeaderEx hdr(out, 0x4d495250, 0, 0, 0);
#else
        BLKHeaderEx hdr(out, 0x4d495250);
#endif
        hdr.SetVersion(3);
        hdr.SetSize(8);
        err = hdr.FUN_004c03f0();
        if (err == 0) {
            Class_00584d10 *t = d->m_14;
            Head_005853a0 h;
            FUN_004d2e70(&h, 8, 0);
            h.m_00 = t->Get04();
            h.m_04 = t->Get08();
            out->FUN_004c08f0(&h, 8);
            int n = t->Get0c();
            err = out->FUN_004c07a0(n);
            for (int i = 0; i < t->Get0c(); i++) {
                if (err != 0)
                    break;
                Saved_005853a0 v;
                FUN_004d2e70(&v, sizeof(v), 0);
                Class_00584d10 *p = t->FUN_00585050(i);
                v.m_04 = p->Get04();
                v.m_08 = p->Get08();
                v.m_0c = p->Get0c();
#if VERSION > 8
                v.m_00 = p->m_00;           // (the program has no copy of a function for it)
#else
                v.m_00 = p->Get00();
#endif
                v.m_10 = (int)p->m_10;
                v.m_14 = (int)((GameDescData *)p)->Group();
                v.m_18 = p->Get18();
                v.m_1c = p->m_1c;
                v.m_20 = p->Get20();
                v.m_24 = p->Get24();
                v.m_28 = p->m_28;
                v.m_2c = p->Get2c();
                v.m_30 = p->Get30();
                v.m_34 = p->Get34();
                v.m_34 = p->Get34();
                v.m_38 = p->m_38;
                err = out->FUN_004c08f0(&v, sizeof(v));
            }
        }
    }
    }
    return err;
}
#endif
