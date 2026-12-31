// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj440 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x00558190 ??1Class_0054e9d0@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x0053b600 ??0GameDescList@@QAE@XZ
// AT 0x0053b6c0 ??1GameDescList@@UAE@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include "common/chunks.h"
#if VERSION > 8
#include "engine/descentry_v1522.h"
#endif

// GameDescSubPart: base of the game's description records (vtable 0x00614794 in the original).
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual GameDescSubPart *V1();
    virtual GameDescSubPart *V2(GameDescSubPart *p);
    virtual void V3();
};

#if VERSION >= V1_0_0_26
void __cdecl FUN_004d2d00(char *p);
#endif
class Class_0054e9d0 {
public:
    Class_0054e9d0();
    Class_0054e9d0 *FUN_0054eab0(const Class_0054e9d0 *o);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    ~Class_0054e9d0();
#else
    ~Class_0054e9d0() { if (text_ != 0) FUN_004d2d00(text_); }
#endif
    int FUN_0054e910(class Class_Stream_004c0dc0 *s);
    int FUN_0054e990(class Class_Stream_004c0dc0 *s);
    char *text_;
    char m_04[0xc];
#else
    int m_00;
    char m_04[0x14];
    char m_18[0x20];
#endif
};

void *__stdcall FUN_004d2e70(void *p, unsigned n, int c);
#if VERSION >= V1_0_0_26
#if VERSION <= 8        // (the program has no copy of it)
inline int FUN_0054e910(class Class_Stream_004c0dc0 *s, Class_0054e9d0 *r) { return r->FUN_0054e910(s); }
#endif
#else
int __cdecl FUN_0054e910(class Class_Stream_004c0dc0 *s, Class_0054e9d0 *r);
#endif
#if VERSION >= V1_0_0_26
#if VERSION <= 8
inline int FUN_0054e990(class Class_Stream_004c0dc0 *s, Class_0054e9d0 *r) { return ((Class_0054e9d0 *)r)->FUN_0054e990(s); }
#endif
#else
int __cdecl FUN_0054e990(class Class_Stream_004c0dc0 *s, Class_0054e9d0 *r);
#endif

// The binary data stream (another object file); the members used here.
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c08f0(void *buf, int n);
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
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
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
#if VERSION > 8
    void AddCount(int n);
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count);
#else
    BLKHeaderEx(unsigned tag, int size, Class_Stream_004c0dc0 *s) : BLKHeader(tag, s)
    {
        m_24 = 0;
        m_0c = 0x10;
        m_20 = 1;
        m_08 = size;
    }
#endif
    int FUN_004c03f0();
    int m_20;
    int m_24;
};

// A list entry: its kind at +8 and the record at +0x14.
struct Entry_00587910 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    class WeaponDesc_Std_Engine *m_14;
};

// The record with the two numbers and the 0x38-byte record (vtable 0x0061d718).
class WeaponDesc_Std_Engine : public GameDescSubPart {
public:
    WeaponDesc_Std_Engine();
    WeaponDesc_Std_Engine(const WeaponDesc_Std_Engine &o);
    virtual GameDescSubPart *V1();
    virtual GameDescSubPart *V2(GameDescSubPart *p);
    int m_04;
    int m_08;
    Class_0054e9d0 m_0c;
};

// FUNCTION 0x00587670
WeaponDesc_Std_Engine::WeaponDesc_Std_Engine()
{
    m_04 = 0;
    m_08 = 0;
}

// FUNCTION 0x00587700
WeaponDesc_Std_Engine::WeaponDesc_Std_Engine(const WeaponDesc_Std_Engine &o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c.FUN_0054eab0(&m_0c);
}

// FUNCTION 0x00587770
GameDescSubPart *WeaponDesc_Std_Engine::V1()
{
    return new WeaponDesc_Std_Engine(*this);
}

// FUNCTION 0x005877f0
GameDescSubPart *WeaponDesc_Std_Engine::V2(GameDescSubPart *p)
{
    return p;
}

// FUNCTION 0x00587800
int __cdecl FUN_00587800(Class_Writer_00412790 *w, Entry_00587910 *e)
{
    int r = 0;
    Class_Stream_004c0dc0 *s = w->m_1c;
#if VERSION > 8
    switch (((const DescEntry_v1522 *)e)->Kind()) {
#else
    switch (e->m_08) {
#endif
    case 1:
        if (w->m_20 != 1)
            break;
        int buf[8];
        r = s->FUN_004c0dc0(buf, 0x20);
        if (r == 0) {
            WeaponDesc_Std_Engine *p = e->m_14;
            p->m_04 = buf[0];
            p->m_08 = buf[1];
#if VERSION > 8
            r = p->m_0c.FUN_0054e910(s);
#else
            r = FUN_0054e910(s, &p->m_0c);
#endif
        }
    }
    return r;
}

// FUNCTION 0x00587860
int __cdecl FUN_00587860(Class_Writer_00412790 *w, Entry_00587910 *e)
{
    int r = 0;
    Class_Stream_004c0dc0 *s = w->m_18;
#if VERSION > 8
    ((BLKHeaderEx *)w)->AddCount(1);
#else
    w->m_24++;
#endif
#if VERSION > 8
    switch (((const DescEntry_v1522 *)e)->Kind()) {
#else
    switch (e->m_08) {
#endif
    case 1:
#if VERSION > 8
        BLKHeaderEx hdr(s, 0x4d495250, 0, 0, 0);
        hdr.m_20 = 1;
        hdr.m_08 = 0x20;
#else
        BLKHeaderEx hdr(0x4d495250, 0x20, s);
#endif
        r = hdr.FUN_004c03f0();
        if (r == 0) {
            WeaponDesc_Std_Engine *p = e->m_14;
            int buf[8];
            FUN_004d2e70(buf, 0x20, 0);
            buf[0] = p->m_04;
            buf[1] = p->m_08;
            r = s->FUN_004c08f0(buf, 0x20);
            if (r == 0)
#if VERSION > 8
                r = p->m_0c.FUN_0054e990(s);
#else
                r = FUN_0054e990(s, &p->m_0c);
#endif
        }
    }
    return r;
}

// The tags a description list asks its index for.
extern ChunkEntry g_0064fdb0[3];
extern ChunkListEntry g_0064fde0[2];

int FUN_0053c4f0(class Loader_00564d60 *);
int FUN_0053cb60(class Class_0053cb60 *, class GameDescData *);

ChunkEntry g_0064fdb0[3] = {
#include "0064fdb0.h"
};

ChunkListEntry g_0064fde0[2] = {
#include "0064fde0.h"
};


class Class_0053ccf0 {
public:
    void FUN_0053ecc0(char *tag);
    void FUN_0053eeb0(char *tag, int n);
};
Class_0053ccf0 **__cdecl FUN_0053ccf0();

// The base of the weapon description list (vtable 0x0061d728 is the list's own).
#if VERSION > 8
struct Point2 {
    void SetY(int y);
    int m_00, m_04;
};
#endif
class CYString;
class Class_Names_0053c2d0;
class GameDescData;
class GameDescList {
public:
#if VERSION > 8
    char Loaded();
#endif
    GameDescList();
    virtual ~GameDescList();
#if VERSION > 8
    virtual CYString FUN_v1522_005c29c0(GameDescData *);
#endif
    virtual bool V1(Class_Names_0053c2d0 *);
    virtual bool V2(const CYString &);
    virtual unsigned int V3(unsigned int);
    virtual unsigned int V4();
    virtual void V5(GameDescData *);
    virtual GameDescData *V6(int);
    virtual int V7(GameDescData *);
    virtual int V8(Entry_00587910 *e);
    virtual int V9(GameDescData *);
    virtual int V10(GameDescData *);
    virtual int V11(GameDescData *);
    virtual int V12(GameDescData *);
    int m_04;
    char m_08[VERSION > 8 ? 0x2d : 0x11];
    char m_19;
    char m_1a[2];
#if VERSION > 8
    int m_v1522_38[8];
#endif
    int FUN_0053c9a0(unsigned tag);
};

// The weapon description list.
class GE_WeaponDescList : public GameDescList {
public:
    GE_WeaponDescList();
    virtual ~GE_WeaponDescList();
    virtual int V8(Entry_00587910 *e);
    void FUN_0053bab0();
};

GE_WeaponDescList *g_006fac84;

// FUNCTION 0x00587910
int GE_WeaponDescList::V8(Entry_00587910 *e)
{
#if VERSION > 8
    switch (((const DescEntry_v1522 *)e)->Kind()) {
#else
    switch (e->m_08) {
#endif
    case 1:
        e->m_14 = new WeaponDesc_Std_Engine;
        return 0;
    }
    return 0xc000000e;
}

// FUNCTION 0x005879b0
GE_WeaponDescList::GE_WeaponDescList()
{
#if VERSION > 8
    ((Point2 *)this)->SetY(0x50455744);          // (the list's tag at +4, by the finished name of these bytes, 0042bd60)
#else
    m_04 = 0x50455744;
#endif
    Class_0053ccf0 *idx = *FUN_0053ccf0();
    idx->FUN_0053ecc0((char *)g_0064fdb0);
    idx = *FUN_0053ccf0();
    idx->FUN_0053eeb0((char *)g_0064fde0, -1);
}

// FUNCTION 0x00587a50
GE_WeaponDescList::~GE_WeaponDescList()
{
    FUN_0053bab0();
}

// FUNCTION 0x00587aa0
bool FUN_00587aa0()
{
    if (!g_006fac84)
        g_006fac84 = new GE_WeaponDescList;
    return true;
}

// FUNCTION 0x00587b70
bool FUN_00587b70()
{
#if VERSION > 8
    if (!g_006fac84->Loaded()) {
#else
    if (!g_006fac84->m_19) {
#endif
        g_006fac84->FUN_0053c9a0(0x50414557);
        if (g_006fac84->FUN_0053c9a0(0))
            return false;
    }
    return true;
}

// FUNCTION 0x00587ba0
bool FUN_00587ba0()
{
    delete g_006fac84;
    g_006fac84 = 0;
    return true;
}

#if VERSION > 8
#define BLKHEADEREX_V1522
#include "engine/descentry_v1522_inl.h"
inline Class_0054e9d0::~Class_0054e9d0() { if (text_ != 0) FUN_004d2d00(text_); }
#endif
