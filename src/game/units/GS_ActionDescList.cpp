// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x0041c050 ?Equal_v1522@@YA_NABVCYString@@PBD@Z
// AT v1522 0x0041c060 ?Out@BLKHeader@@QAEPAVClass_Stream_004c0dc0@@XZ
// AT v1522 0x0041c070 ?In@BLKHeader@@QAEPAVClass_Stream_004c0dc0@@XZ
// AT v1522 0x0041c080 ?SetLength@BLKHeader@@QAEXH@Z
// AT v1522 0x0041c090 ?Set@BLKHeader@@QAEXII@Z
// AT v1522 0x0041c0b0 ?Version@BLKHeaderEx@@QAEHXZ
// AT v1522 0x0041c0c0 ?AddRecord@BLKHeaderEx@@QAEXXZ
// AT v1522 0x0041c0d0 ?SetVersion@BLKHeaderEx@@QAEXHH@Z
// AT v1522 0x0041c0f0 ?Nothing_v1522@@YAXXZ
// AT v1522 0x0041c110 ?Names@GameParts_v1522@@QAEPAVIdNames@@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8b95 _free
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x0053e870 ??0GE_ActionDescList@@QAE@XZ
// AT 0x0053e910 ??1GE_ActionDescList@@UAE@XZ
// AT 0x006147bc ??_7GS_ActionDescList@@6B@
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x0053b1b0 ?V2@GameDescSubPart@@UAEXXZ
// AT 0x00412110 ?V3@GameDescSubPart@@UAEXXZ
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ

#include <iostream>
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/debugcheck_v902.h"
#endif
#include "common/angle.h"
#include <stdlib.h>
#include "common/chunks.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
#include "game/units/GS_ActionDescList.h"
#include "common/through.h"
#include <string.h>
typedef unsigned Id_v1522;      // the stream's own functions for unsigned are called for it
class Game_ActionDesc : public GameDescSubPart {
public:
    // FUNCTION 0x004119d0
    Game_ActionDesc()
    {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if (0) Nothing_v1522();          // FITTED: compiled a round late
#endif
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = "";
    }
    Game_ActionDesc(const Game_ActionDesc &o);
    virtual GameDescSubPart *V1();
    Id_v1522 m_04;
    int m_08, m_0c, m_10, m_14, m_18, m_1c;
    CYString m_20;
};
#endif

// Rogue Wave's string class; its members are in a DLL.
class RWCString {
public:
    RWCString();
    RWCString(const char *s);
    ~RWCString();
    RWCString &operator=(const RWCString &s);
    RWCString &operator=(const char *s);
    char *m_00;
};

#if VERSION <= 8
// GameDescSubPart: base of the game's description records (vtable 0x00614794 in the original).
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual GameDescSubPart *V1() = 0;
    virtual unsigned V2(unsigned a);
    virtual void V3();
};


typedef int Id_v1522;
class Game_ActionDesc : public GameDescSubPart {
public:
    Game_ActionDesc();
    Game_ActionDesc(const Game_ActionDesc &o);
    virtual GameDescSubPart *V1();
    Id_v1522 m_04;
    int m_08, m_0c, m_10, m_14, m_18, m_1c;
    CYString m_20;
};
#endif

#if VERSION <= 8
// FUNCTION 0x004119d0
Game_ActionDesc::Game_ActionDesc()
{
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = "";
}
#endif

// FUNCTION 0x00411ac0
Game_ActionDesc::Game_ActionDesc(const Game_ActionDesc &o) : GameDescSubPart(o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    m_1c = o.m_1c;
    m_20 = o.m_20;
}

// FUNCTION 0x00411b70
GameDescSubPart *Game_ActionDesc::V1()
{
    return new Game_ActionDesc(*this);
}

class Class_Stream_004c0dc0 {
public:
    void FUN_004c07a0(int v);
    void FUN_004c06d0(int v);
    int FUN_004c0630();
    void FUN_004c0e50(int *v);
#if VERSION > 8
    int FUN_004c0e50(unsigned *v);
#endif
    char *FUN_004c0f50();
    int FUN_004c0d80();
};

// The block being read: its stream and the version of its layout.
class Class_Reader_00411cb0 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
};

class Class_Writer_00411bd0 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c, m_20;
    int m_24;
};

class Class_Holder_00411bd0 {
public:
    int m_00, m_04;
    int m_08;
    int m_0c, m_10, m_14;
    Game_ActionDesc *m_18;
};

#if VERSION <= 8
class BLKHeader {
public:
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    virtual int Slot0();
    virtual int Slot1();
    virtual int Slot2();
    virtual int Slot3();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
    virtual int Slot0();
    virtual int Slot1();
    virtual int Slot2();
    virtual int Slot3();
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s) : BLKHeader(tag, s)
    {
        m_20 = 3;
        m_24 = 0;
        m_0c = 0x10;
    }
    int FUN_004c03f0();
    void FUN_004c04e0();
    int m_20;
    int m_24;
};
#endif

// FUNCTION 0x00411bd0
int FUN_00411bd0(Class_Writer_00411bd0 *w, Class_Holder_00411bd0 *h)
{
    int result = 0;
    switch (h->m_08) {
    case 1: {
        Game_ActionDesc *d = h->m_18;
        Class_Stream_004c0dc0 *s = w->m_18;
#if VERSION > 8
        ((BLKHeaderEx *)w)->AddRecord();
#else
        w->m_24++;
#endif
#if VERSION > 8
#define FUN_004c03f0 V0
#define FUN_004c04e0 V2
        BLKHeaderEx hdr(s, 0x44434553, 0, 3, 0);
        if (0) hdr.Out();       // FITTED: a use of the inline function
#else
        BLKHeaderEx hdr(0x44434553, s);
#endif
        if (hdr.FUN_004c03f0() == 0) {
            s->FUN_004c07a0(d->m_04);
            s->FUN_004c07a0(d->m_08);
            s->FUN_004c07a0(d->m_0c);
            s->FUN_004c07a0(d->m_10);
            s->FUN_004c07a0(d->m_14);
            s->FUN_004c07a0(d->m_18);
            s->FUN_004c07a0(d->m_1c);
            s->FUN_004c06d0((int)d->m_20.m_00);
            hdr.FUN_004c04e0();
        }
        result = s->FUN_004c0630();
    }
    }
    return result;
}

// FUNCTION 0x00411cb0
int FUN_00411cb0(Class_Reader_00411cb0 *r, Class_Holder_00411bd0 *h)
{
    int result = 0;
    switch (h->m_08) {
    case 1:
#if VERSION > 8
        switch (((BLKHeaderEx *)r)->Version()) {
#else
        switch (r->m_20) {
#endif
        case 1: {
            Game_ActionDesc *d = h->m_18;
#if VERSION > 8
            Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
            Class_Stream_004c0dc0 *s = r->m_1c;
#endif
            s->FUN_004c0e50(&d->m_04);
            s->FUN_004c0e50(&d->m_08);
            s->FUN_004c0e50(&d->m_0c);
#if VERSION > V1_0_0_26
            int v;
            s->FUN_004c0e50(&v);
            d->m_10 = v;
#else
            s->FUN_004c0e50(&d->m_10);
#endif
            s->FUN_004c0e50(&d->m_14);
            s->FUN_004c0e50(&d->m_18);
            result = s->FUN_004c0d80();
            break;
        }
        case 2: {
            Game_ActionDesc *d = h->m_18;
#if VERSION > 8
            Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
            Class_Stream_004c0dc0 *s = r->m_1c;
#endif
            s->FUN_004c0e50(&d->m_04);
            s->FUN_004c0e50(&d->m_08);
            s->FUN_004c0e50(&d->m_0c);
#if VERSION > V1_0_0_26
            int v;
            s->FUN_004c0e50(&v);
            d->m_10 = v;
#else
            s->FUN_004c0e50(&d->m_10);
#endif
            s->FUN_004c0e50(&d->m_14);
            s->FUN_004c0e50(&d->m_18);
            s->FUN_004c0e50(&d->m_1c);
            result = s->FUN_004c0d80();
            break;
        }
        case 3: {
            Game_ActionDesc *d = h->m_18;
#if VERSION > 8
            Class_Stream_004c0dc0 *s = ((BLKHeaderEx *)r)->In();
#else
            Class_Stream_004c0dc0 *s = r->m_1c;
#endif
            s->FUN_004c0e50(&d->m_04);
            s->FUN_004c0e50(&d->m_08);
            s->FUN_004c0e50(&d->m_0c);
#if VERSION > V1_0_0_26
            int v;
            s->FUN_004c0e50(&v);
            d->m_10 = v;
#else
            s->FUN_004c0e50(&d->m_10);
#endif
            s->FUN_004c0e50(&d->m_14);
            s->FUN_004c0e50(&d->m_18);
            s->FUN_004c0e50(&d->m_1c);
#if VERSION > 7
            d->m_20.restore((Class_004c0d80 *)s);
#else
            char *name = s->FUN_004c0f50();
            d->m_20 = CYString(name);
            free(name);
#endif
            result = s->FUN_004c0d80();
            break;
        }
        }
    }
    return result;
}

// The two tags a description list asks its index for.
extern ChunkEntry g_0063f690[3];
extern ChunkListEntry g_0063f6c0[2];

ChunkEntry g_0063f690[3] = {
#include "0063f690.h"
};

ChunkListEntry g_0063f6c0[2] = {
#include "0063f6c0.h"
};


class Class_0053ccf0 {
public:
    void FUN_0053ecc0(char *tag);
    void FUN_0053eeb0(char *tag, int n);
#if VERSION > 8
    void FUN_v1522_005cd710(const char *list, int n, void *read);
    void FUN_v1522_005cd7d0(const char *list, int n, void *write);
#endif
};
Class_0053ccf0 **__cdecl FUN_0053ccf0();

// The base of the action descriptions (GE_ActionDescList.cpp).
class Class_Names_0053c2d0;
class GameDescData;
class GameDescList {
public:
    virtual ~GameDescList();
#if VERSION > 8
    virtual CYString FUN_v1522_005c29c0(GameDescData *);
    virtual bool V1(Class_Names_0053c2d0 *);
    virtual bool V2(const CYString &);
#else
    virtual bool V1(Class_Names_0053c2d0 *);
    virtual bool V2(const char *);
#endif
    virtual unsigned int V3(unsigned int);
    virtual unsigned int V4();
    virtual void V5(GameDescData *);
    virtual GameDescData *V6(int);
    virtual int V7(GameDescData *);
    virtual int V8(GameDescData *);
    virtual int V9(GameDescData *);
    virtual int V10(Class_Holder_00411bd0 *h);
    virtual int V11(GameDescData *);
    virtual int V12(GameDescData *);
};

class GE_ActionDescList : public GameDescList {
public:
    GE_ActionDescList();
    virtual ~GE_ActionDescList();
    virtual GameDescData *V6(int);
    virtual int V8(GameDescData *);
    virtual int V10(Class_Holder_00411bd0 *h);
    virtual void V13();
    virtual void V14();
#if VERSION > 8
    int m_v1522_04;
    CYString m_v1522_08;
    char m_v1522_14[0x68];
#else
    char m_pad[0x1c];
#endif
};

class GS_ActionDescList : public GE_ActionDescList {
public:
    GS_ActionDescList();
    virtual ~GS_ActionDescList();
    virtual int V10(Class_Holder_00411bd0 *h);
    void FUN_0053bab0();
};

extern GS_ActionDescList *gG_006fa8a8;

#if VERSION <= 8        // (later behind 0041c5f0)
// FUNCTION 0x00411e40
int GS_ActionDescList::V10(Class_Holder_00411bd0 *h)
{
    switch (h->m_08) {
    case 1:
        h->m_18 = new Game_ActionDesc;
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00411ee0
GS_ActionDescList::GS_ActionDescList()
{
    Class_0053ccf0 *idx = *FUN_0053ccf0();
    idx->FUN_0053ecc0((char *)g_0063f690);
    idx = *FUN_0053ccf0();
    idx->FUN_0053eeb0((char *)g_0063f6c0, -1);
}
#endif

#if VERSION > 8
// The descriptions in files of XML's form. New in 1.5.2.28-gog.
// AT v1522 0x005c4950 ??0GE_ActionDescList@@QAE@XZ
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define g_v1522_007df710 gA_v1522_007df710       // (the compiler lays the variables out by their names)
#endif
NumberNames g_v1522_007df710;
NumberNames g_v1522_007df730;
extern NumberNames g_v1522_007df750;

// FUNCTION v1522 0x0041c4b0
int FUN_v1522_0041c4b0(const CyXml::Element *in, Class_Holder_00411bd0 *h)
{
    if (!in->IsNull()) {
        GAME_NAMES();
        const CYString &kind = in->Attr("subType")->Value();
        if (Equal_v1522(kind, "Standard")) {
            Game_ActionDesc *d = h->m_18;
            const CyXml::Element *e = in->Child("Game", 0);
            if (!e->IsNull()) {
                int version = 0;
                FUN_v1522_005c6240(e, "version", &version);
                FUN_v1522_005c5ae0(e, "Flags", &g_v1522_007df730, &d->m_04);
                FUN_v1522_005c4d60(e, "EffectorDuration", &d->m_08);
                FUN_v1522_005c4d60(e, "TimeoutDuration", &d->m_0c);
                unsigned type = 0;
                if (FUN_v1522_005c5ae0(e, "SpellType", &g_v1522_007df710, &type))
                    d->m_10 = type;
                FUN_v1522_005c4d60(e, "CharacterLevel", &d->m_14);
                FUN_v1522_005c4d60(e, "SpellRank", &d->m_18);
                FUN_v1522_005c4d60(e, "Cost", &d->m_1c);
                FUN_v1522_005c5a40(e, "ValidationScript", &d->m_20);
            }
        }
    }
    return 0;
}

// FUNCTION v1522 0x0041c5f0
int FUN_v1522_0041c5f0(CyXml::Element *in, const Class_Holder_00411bd0 *h)
{
    if (h->m_08 == 1) {
        const Game_ActionDesc *d = h->m_18;
        CyXml::Element *e;
        FUN_v1522_005c6c50(in, "Game", &e);
        FUN_v1522_005c6f00(e, "version", 1);
        GAME_NAMES();
        if (d->m_04)
            FUN_v1522_005c80b0(e, "Flags", &g_v1522_007df730, d->m_04);
        if (d->m_08)
            FUN_v1522_005c7610(e, "EffectorDuration", d->m_08, 0);
        if (d->m_0c)
            FUN_v1522_005c7610(e, "TimeoutDuration", d->m_0c, 0);
        if (d->m_10)
            FUN_v1522_005c80b0(e, "SpellType", &g_v1522_007df710, d->m_10);
        if (d->m_14)
            FUN_v1522_005c7610(e, "CharacterLevel", d->m_14, 0);
        if (d->m_18)
            FUN_v1522_005c7610(e, "SpellRank", d->m_18, 0);
        if (d->m_1c)
            FUN_v1522_005c7610(e, "Cost", d->m_1c, 0);
        if (d->m_20.length() != 0)
            FUN_v1522_005c72e0(e, "ValidationScript", d->m_20, 0);
        if (e->v10() == 0)
            in->Remove("Game", 0);
    }
    return 0;
}

// FUNCTION 0x00411e40
int GS_ActionDescList::V10(Class_Holder_00411bd0 *h)
{
    switch (h->m_08) {
    case 1:
        h->m_18 = new Game_ActionDesc;
    }
    return 0;
}

// FUNCTION v1522 0x0041c7c0
GS_ActionDescList::GS_ActionDescList()
{
    GAME_FILES(Class_0053ccf0)->FUN_0053ecc0((char *)g_0063f690);
    GAME_FILES(Class_0053ccf0)->FUN_0053eeb0((char *)g_0063f6c0, -1);
    GAME_FILES(Class_0053ccf0)->FUN_v1522_005cd710(m_v1522_08, 1, (void *)FUN_v1522_0041c4b0);
    GAME_FILES(Class_0053ccf0)->FUN_v1522_005cd7d0(m_v1522_08, 1, (void *)FUN_v1522_0041c5f0);
    g_v1522_007df710.FUN_v1522_005c9f80("None", 0);
    g_v1522_007df710.FUN_v1522_005c9f80("Attack", 1);
    g_v1522_007df710.FUN_v1522_005c9f80("CombatUtility", 2);
    g_v1522_007df710.FUN_v1522_005c9f80("Other", 3);
    g_v1522_007df730.FUN_v1522_005c9f80("IsSpell", 1);
}
#endif

// FUNCTION 0x00411f70
GS_ActionDescList::~GS_ActionDescList()
{
    FUN_0053bab0();
}

// FUNCTION 0x00411fc0
bool FUN_00411fc0()
{
    delete gG_006fa8a8;
    gG_006fa8a8 = new GS_ActionDescList;
    return true;
}

// FUNCTION 0x00412070
bool FUN_00412070()
{
    delete gG_006fa8a8;
    gG_006fa8a8 = 0;
    return true;
}
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d6f0c _kRadiansPerDegree
// AT v902 0x00614800 __bad_alloc_Message
