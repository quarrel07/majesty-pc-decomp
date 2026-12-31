// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj013 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x0066b1b0 ?FUN_004c0e50@Class_Stream_004c0dc0@@QAEXPAH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
#if VERSION > 8
#include "common/through.h"
#if VERSION > 8
class GplDebugView_BaseController;
template <class T> class RWTValDlist { public: ::std::list<T> &std() { return *(::std::list<T> *)this; } };
// (as Through; the copy has the finished name of a function that is as short, Rogue Wave's list of src/game/debug/GplDebugView.cpp; FITTED)
#define Past_v1522(p) ((void *)&((RWTValDlist<GplDebugView_BaseController *> *)(p))->std())
#if VERSION > 8 && PROGRAM_OF_9 == 2
#undef Past_v1522
#define Past_v1522(p)       // (the editor has the functions in the order of the text)
#endif
#endif
#endif
#endif

// (stream, writer and chunk header classes: as in src/game/units/BuildingDesc.cpp)
// The binary data stream the chunks are written to (another object file); the members used here.
#if VERSION > 8
typedef unsigned Id_v1522;      // the stream's own functions for unsigned are called for it
#else
typedef int Id_v1522;
#endif
class Class_Stream_004c0dc0 {
public:
    void FUN_004c0e00(int *v);
    void FUN_004c0e50(int *v);
#if VERSION > 8
    int FUN_004c0e50(unsigned *v);
#endif
    void FUN_004c0ea0(int *v);
    int FUN_004c0d80();
    void FUN_004c0750(int v);
    void FUN_004c07a0(int v);
    void FUN_004c0840(int v);
    int FUN_004c0630();
};

// Writer context of a save (another object file): its stream and a count of the chunks written.
class Class_Writer_00412790 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
    int m_24;
};

// The header of a data chunk, the extended form (vtable 0x6147a8, in the type information as BLKHeaderEx); the
// constructor is inline.
class BLKHeader {
public:
#if VERSION > 8
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size);
#else
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
#endif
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
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count);
#else
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int version) : BLKHeader(tag, s)
    {
        m_20 = version;
        m_24 = 0;
        m_0c = 0x10;
    }
#endif
    int FUN_004c03f0();
    void FUN_004c04e0();
    int m_20;
    int m_24;
};

// GameDescSubPart: base of the game's description records (vtable 0x00614794 in the original).
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
#if VERSION > 8
    virtual GameDescSubPart *V1() = 0;
#else
    virtual GameDescSubPart *V1();
#endif
    virtual unsigned int V2(unsigned int);
    virtual void V3();
};

class GS_OverlayDesc : public GameDescSubPart {
public:
    GS_OverlayDesc();
    GS_OverlayDesc(const GS_OverlayDesc &o);
    virtual GameDescSubPart *V1();
    int m_04;
    int m_08;
    Id_v1522 m_0c;
    void FUN_00413b30(Class_Writer_00412790 *w, int unused);
    void FUN_00413bd0(Class_Writer_00412790 *r, int unused);
    void FUN_00413bf0(Class_Writer_00412790 *r, int unused);
    void FUN_00413c20(Class_Writer_00412790 *r, int unused);
    void FUN_00413c60(Class_Writer_00412790 *r, int version);
#if VERSION > 8
    int FUN_v1522_00420ae0(const CyXml::Element *in, void *unused);
    int FUN_v1522_00420b80(CyXml::Element *in, const void *unused) const;
#endif
};

// FUNCTION 0x00413a80
GS_OverlayDesc::GS_OverlayDesc() : m_04(0), m_08(0), m_0c(0)
{
}

#if VERSION <= 8
// FUNCTION 0x00413ad0
GS_OverlayDesc::GS_OverlayDesc(const GS_OverlayDesc &o) : GameDescSubPart(o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
}
#endif


#if VERSION > 8
// The descriptions in files of XML's form. New in 1.5.2.28-gog.
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
NumberNames g_v1522_007df770;

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00420820
void FUN_v1522_00420820()
{
    g_v1522_007df770.FUN_v1522_005c9e00();
    g_v1522_007df770.FUN_v1522_005c9f80("TransparentToMouse", 1);
}
#endif
#endif

#if VERSION > 8
// FUNCTION 0x00413ad0
GS_OverlayDesc::GS_OverlayDesc(const GS_OverlayDesc &o) : GameDescSubPart(o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
}
#endif

// FUNCTION 0x00413b00
GameDescSubPart *GS_OverlayDesc::V1()
{
    return new GS_OverlayDesc(*this);
}

#if VERSION <= 8
// FUNCTION 0x00413b30
void GS_OverlayDesc::FUN_00413b30(Class_Writer_00412790 *w, int unused)
{
    Class_Stream_004c0dc0 *s = w->m_18;
    w->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x44434553, 0, 3, 0);
#else
    BLKHeaderEx hdr(0x44434553, s, 3);
#endif
    if (hdr.FUN_004c03f0() == 0) {
        s->FUN_004c0750(m_04);
        s->FUN_004c07a0(m_08);
        s->FUN_004c07a0(m_0c);
        hdr.FUN_004c04e0();
    }
    s->FUN_004c0630();
}
#endif

// FUNCTION 0x00413bd0
void GS_OverlayDesc::FUN_00413bd0(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Past_v1522((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    Class_Stream_004c0dc0 *s = r->m_1c;
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0d80();
}

// FUNCTION 0x00413bf0
void GS_OverlayDesc::FUN_00413bf0(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Past_v1522((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    Class_Stream_004c0dc0 *s = r->m_1c;
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0d80();
}

// FUNCTION 0x00413c20
void GS_OverlayDesc::FUN_00413c20(Class_Writer_00412790 *r, int unused)
{
#if VERSION > 8
    Past_v1522((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    Class_Stream_004c0dc0 *s = r->m_1c;
    s->FUN_004c0e00(&m_04);
    s->FUN_004c0e50(&m_08);
    s->FUN_004c0e50(&m_0c);
    s->FUN_004c0d80();
}

#if VERSION > 8
// FUNCTION 0x00413c60
void GS_OverlayDesc::FUN_00413c60(Class_Writer_00412790 *r, int version)
{
    Class_Stream_004c0dc0 *s = r->m_1c;
    if (r->m_20 == 1) {
#if VERSION > 8 && PROGRAM_OF_9 == 2
        FUN_00413bd0(r, version);
    } else if (r->m_20 == 2) {
        FUN_00413bf0(r, version);
    } else if (r->m_20 == 3) {
        FUN_00413c20(r, version);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        s->FUN_004c0e00(&m_04);
        s->FUN_004c0d80();
    } else if (r->m_20 == 2) {
        s->FUN_004c0e00(&m_04);
        s->FUN_004c0e50(&m_08);
        s->FUN_004c0d80();
    } else if (r->m_20 == 3) {
        FUN_00413c20(r, version ? version : version);     // FITTED: one use more of the argument decides the registers
#endif
    } else
        s->FUN_004c0d80();
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00420ae0
int GS_OverlayDesc::FUN_v1522_00420ae0(const CyXml::Element *in, void *unused)
{
    Past_v1522((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    if (!in->IsNull()) {
        Game_v1522 *game = FUN_v1522_005c6ba0();
        const CyXml::Element *e = in->Child("Game", 0);
        if (!e->IsNull()) {
            int version = 0;
            FUN_v1522_005c6240(e, "version", &version);
            // add ebx, 0x20
            FUN_v1522_005c4cb0(e, "DialogID", &game->m_20, (unsigned *)&m_04);
            FUN_v1522_005c4d60(e, "StackPriority", &m_08);
            FUN_v1522_005c5ae0(e, "Flags", &g_v1522_007df770, &m_0c);
        }
    }
    return 0;
}

// FUNCTION v1522 0x00420b80
int GS_OverlayDesc::FUN_v1522_00420b80(CyXml::Element *in, const void *unused) const
{
    Past_v1522((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    Game_v1522 *game = FUN_v1522_005c6ba0();
    CyXml::Element *e;
    FUN_v1522_005c6c50(in, "Game", &e);
    FUN_v1522_005c6f00(e, "version", 1);
    // add edi, 0x20
    FUN_v1522_005c73b0(e, "DialogID", &game->m_20, m_04);
    FUN_v1522_005c7610(e, "StackPriority", m_08, 0);
    FUN_v1522_005c80b0(e, "Flags", &g_v1522_007df770, m_0c);
    return 0;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// FUNCTION v1522 0x00420820
void FUN_v1522_00420820()
{
    g_v1522_007df770.FUN_v1522_005c9e00();
    g_v1522_007df770.FUN_v1522_005c9f80("TransparentToMouse", 1);
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x00413c60
void GS_OverlayDesc::FUN_00413c60(Class_Writer_00412790 *r, int version)
{
    Class_Stream_004c0dc0 *s = r->m_1c;
    if (r->m_20 == 1) {
        s->FUN_004c0e00(&m_04);
    } else if (r->m_20 == 2) {
        s->FUN_004c0e00(&m_04);
        s->FUN_004c0e50(&m_08);
    } else if (r->m_20 == 3) {
        s->FUN_004c0e00(&m_04);
        s->FUN_004c0e50(&m_08);
        s->FUN_004c0e50(&m_0c);
    }
    s->FUN_004c0d80();
}
#endif

#if VERSION > 8
// FUNCTION 0x00413b30
void GS_OverlayDesc::FUN_00413b30(Class_Writer_00412790 *w, int unused)
{
    Class_Stream_004c0dc0 *s = w->m_18;
    w->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x44434553, 0, 3, 0);
#else
    BLKHeaderEx hdr(0x44434553, s, 3);
#endif
    if (hdr.FUN_004c03f0() == 0) {
        s->FUN_004c0750(m_04);
        s->FUN_004c07a0(m_08);
        s->FUN_004c07a0(m_0c);
        hdr.FUN_004c04e0();
    }
    s->FUN_004c0630();
}
#endif

#if VERSION > 8
// (behind the function that uses them: that one comes last)
inline BLKHeader::BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
{
    m_1c = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}

inline BLKHeaderEx::BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
{
    m_20 = version;
    m_24 = count;
    m_0c = 0x10;
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d7368 _kRadiansPerDegree
// AT v902 0x00614ae8 __bad_alloc_Message
