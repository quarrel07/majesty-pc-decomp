#if VERSION > 8
// (1.5.2.28: in front of all: <windows.h>)      FITTED: where the constructor of _Iterator_base_aux stands for the front end; which headers they were is NOT KNOWN
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor: only the first of the two)
// (1.5.2.28: in front of all: <tchar.h>)
#endif
#endif
// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj357 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0061c274 ??_7GE_Sound@@6B@
// AT 0x0061c298 ??_7GE_SoundManager@@6B@
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <windows.h>
#include <mmsystem.h>
#include <map>
#include "rw/tpdlist.h"
#if VERSION > 8
#include "rw/tvdlist.h"
#endif
#include "common/desctable.h"
#pragma hdrstop
#include <math.h>

class GE_Sound;

#if VERSION > 8
// (nothing calls them; LIKELY members of the voice below, 005af6a0 is its Playing())
struct Small_v1522_005af670 {
    void Set40(int v);
    int Get3c();
    void Set3c(int v);
    char pad00[0x3c];
    int m_3c;
    int m_40;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005af670
void Small_v1522_005af670::Set40(int v)
{
    m_40 = v;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005af680
int Small_v1522_005af670::Get3c()
{
    return m_3c;
}
#endif

// FUNCTION v1522 0x005af690
void Small_v1522_005af670::Set3c(int v)
{
    m_3c = v;
}
#endif
// A voice of the sound library: only the slots and members these functions use are declared.
#if VERSION > 7
class Class_0054inner {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14();
    virtual void S8(int a);                                 // 18
    virtual void V1c(); virtual void V20();
    virtual void S12(int a);                                // 24
    virtual void V28(); virtual void V2c(); virtual void V30(); virtual void V34();
    virtual bool S15(int *a);                               // 38
    virtual bool S16(int a);
    virtual bool S17(int *a);                               // 40
    virtual bool S18(int a);
    virtual bool S25(int a);
    virtual bool S26(int *a);
    virtual void V50(); virtual void V54(); virtual void V58();
    virtual char S30();                                     // 5c
    virtual bool S22(bool a, bool rewind);                  // 60
    virtual void S23();
    virtual void V68(); virtual void V6c(); virtual void V70(); virtual void V74();
    virtual void S34(const struct Vec3_00438ae0 *pos);      // 78
    virtual void V7c(); virtual void V80();
    virtual void S37(float volume);                         // 84
    virtual void V88(); virtual void V8c(); virtual void V90(); virtual void V94(); virtual void V98(); virtual void V9c();
    virtual void Va0(); virtual void Va4();
    virtual void S41(void (*cb)());                         // a8
    int m_04;
    int m_08;
    int m_0c;
    int m_10[11];
    GE_Sound *m_30;                                         // 3c
    int m_34;
    int m_38;
    int m_3c;
#if VERSION <= 8
    int Playing() const { return m_3c || (m_0c & 0x80); }
#endif
};
#if VERSION > 8
// (005af6a0: one name with src/cglib/CYDSSndBuffer.cpp, whose sound asks the same; FITTED: that it is the same class)
class Class_00524410 {
public:
    bool IsStream() { return m[18] || (m[3] & 0x80); }
    int m[19];
};
#endif
#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005af6c0 {
    void f();
    char pad0[0xc];
    int m;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005af6c0
void Small_v1522_005af6c0::f()
{
    m |= 2;
}
#endif

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005af6d0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26(int a);
    void f(int a);
};

// FUNCTION v1522 0x005af6d0
void Small_v1522_005af6d0::f(int a)
{
    v26(a);
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005af6e0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27(int a);
    void f(int a);
};

// FUNCTION v1522 0x005af6e0
void Small_v1522_005af6e0::f(int a)
{
    v27(a);
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d7760 {
    int Is() const;
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v902 0x004d7760
int Part_v902_004d7760::Is() const
{
    return m_0c != 0;
}
#endif

// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_005af6f0 {
    int Get0c();
    int Get08();
    char pad00[0x8];
    int m_08;
    int m_0c;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005af6f0
int Small_v1522_005af6f0::Get0c()
{
    return m_0c;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005af700
int Small_v1522_005af6f0::Get08()
{
    return m_08;
}
#endif

// (005af710; the copy LINK keeps is this object's, the function is the one of src/cglib/CYADPCMStreamInfo.cpp. FITTED: that the descriptions' number is read through it)
struct PackedSound_v1512 {
    unsigned Samples() const;
    int m[11];
};
inline unsigned PackedSound_v1512::Samples() const { return m[10]; }

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005af720 {
    void f(float v);
    char pad0[0x2c];
    float m;
};

// FUNCTION v1522 0x005af720
void Small_v1522_005af720::f(float v)
{
    m = v;
}
#endif
#else
class Class_0054inner {
public:
    virtual ~Class_0054inner();
    virtual void S1();
    virtual void S2();
    virtual void S3();
    virtual void S4();
    virtual void S5();
    virtual void S6();
    virtual void S7();
    virtual void S8(int a);
    virtual void S9();
    virtual void S10();
    virtual void S11();
    virtual void S12(int flags);
    virtual void S13();
    virtual void S14();
    virtual bool S15(int *out);
    virtual void S16(int a);
    virtual bool S17(int *out);
    virtual void S18(int a);
    virtual void S19();
    virtual void S20();
    virtual void S21();
#if VERSION >= V1_0_0_26
    virtual void v26_16();
#endif
    virtual bool S22(bool a);
    virtual void S23();
    virtual void S24();
    virtual void S25(int a);
    virtual bool S26(int *out);
    virtual void S27();
    virtual void S28();
    virtual void S29();
    virtual char S30();
    virtual void S31();
    virtual void S32();
    virtual void S33();
    virtual void S34(const struct Vec3_00438ae0 *pos);
    virtual void S35();
    virtual void S36();
    virtual void S37(float volume);
    virtual void S38();
    virtual void S39();
    virtual void S40();
    virtual void S41(void (*cb)());
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_30[0xc];
#else
    char v26_30[8];
#endif
#endif
    GE_Sound *m_30;
    int m_34;
    int m_38;
    int m_3c;
};
#endif

// The sample store behind g_006fac68: slots 15 and 16 are used here.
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
    virtual void S13();
    virtual void S14();
#if VERSION > 8
    virtual void v1522_3c();
#endif
    virtual void S15(int a);
    virtual void S16(int a);
};

// The sound library behind the global g_00656d14.
#if VERSION > 7
class Class_00656d14 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c(); virtual void V30(); virtual void V34();
    virtual void S6();                                      // 38
    virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c(); virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64();
    virtual Class_0054inner *S24(int a, int b);             // 68
    virtual Class_0054inner *S25(int a, int b, int c);
    void FUN_v1512_00502f70(int a, int b, int c);
    void FUN_v1512_005035e0(int a, int b, int c, int d);
};
#else
class Class_00656d14 {
public:
    virtual ~Class_00656d14();
    virtual void S1();
    virtual void S2();
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    virtual void S3(int a, int b, int c);
#else
    virtual void S3();
#endif
    virtual void S4();
    virtual void S5();
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    virtual void v26_06();
#endif
    virtual void S6();
    virtual void S7();
    virtual void S8();
    virtual void S9();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual void S15();
    virtual void S16();
    virtual void S17();
    virtual void S18();
    virtual void S19();
    virtual void S20();
    virtual void S21();
    virtual void S22();
    virtual void S23();
    virtual Class_0054inner *S24(int a, int b);
    virtual Class_0054inner *S25(int a, int b);
#if VERSION >= V1_0_0_26
    virtual void S26();
    virtual void S27();
    virtual void S28();
    virtual void S29();
    virtual void S30();
    virtual void S31();
    virtual void S32();
    virtual void S33(int a, int b, int c, int d);
#endif
};
#endif

// One sound of a description (src/engine/GE_SoundDescList.cpp).
struct Rec_00585010 {
    int FUN_00584da0();
    int FUN_00584dd0();
    int FUN_00584e00();
#if VERSION > 8
#if PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline float Volume() const { return m_38; }      // (no copy: a finished file has it by another name)
#else
    float Volume() const;
#endif
#endif
    unsigned m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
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
};

class Class_00585010 {
public:
    Rec_00585010 *FUN_00585010(int a);
    Rec_00585010 *FUN_00585050(int a);
};

// The description of a group of sounds.
class GameDescData {
public:
    virtual ~GameDescData();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual bool V4(int id);
    virtual bool V5(int id);
    Rec_00585010 *Find(int id)
    {
        Class_00585010 *t = m_14;
        Rec_00585010 *r;
        if (id == 0)
            r = t->FUN_00585050(id);
        else
            r = t->FUN_00585010(id);
        return r;
    }
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    Class_00585010 *m_14;
};

#if VERSION > 8
#define FIND(r, a, b) Rec_00585010 *r; { Class_00585010 *t_ = (a)->m_14; if ((b) == 0) r = t_->FUN_00585050(b); else r = t_->FUN_00585010(b); }
#endif
// The descriptions by number.
typedef DescList<GameDescData> SoundList_006fac48;
extern SoundList_006fac48 *g_006fac48;

// Where a sound is heard.
struct Vec3_00438ae0 {
#if VERSION > 8         // (no functions: the program has no copy of them)
    float x, y, z;
#else
    Vec3_00438ae0() { x = y = z = 0; }
    int x, y, z;
#endif
};

// A sound that waits until its samples are there.
class Class_00540b60 {
public:
    Class_00540b60(unsigned key, int id, const Vec3_00438ae0 *pos, float volume, bool loop, int tag);
#if VERSION > 8
#if PROGRAM_OF_9 == 2
 int Tag() const { return m_08; }
#else
    int Tag() const;
#endif
#else
    int Tag() const { return m_08; }
#endif
    unsigned m_00;
    int m_04;
    int m_08;
    Vec3_00438ae0 m_0c;
    float m_18;
    bool m_1c;
};

// A sound that plays.
class GE_Sound {
public:
    GE_Sound(GameDescData *a, int b);
    virtual ~GE_Sound();
    virtual bool V1(const Vec3_00438ae0 *pos, float volume, bool loop);
    virtual void V2();
    virtual void V3();
    void SetTag(int tag)
    {
        if (m_0c)
            m_0c->m_34 = tag;
    }
    char FUN_005400b0();
    char FUN_005400c0();
    GameDescData *m_04;
    int m_08;
    Class_0054inner *m_0c;
};

// Plays the program's sounds.
class GE_SoundManager {
public:
    GE_SoundManager();
    virtual ~GE_SoundManager();
    virtual GE_Sound *V1(GameDescData *desc, int id, const Vec3_00438ae0 *pos, float volume, bool loop, int tag);
    virtual GE_Sound *V2(unsigned key, int id, const Vec3_00438ae0 *pos, float volume, bool loop, int tag);
    virtual GE_Sound *V3(unsigned key, int id, bool keep, const Vec3_00438ae0 *pos, bool loop);
    virtual GE_Sound *V4(unsigned key, int id, bool keep, const Vec3_00438ae0 *pos);
    virtual bool V5(unsigned key, int id, const Vec3_00438ae0 *pos, float volume, bool loop, int tag);
    virtual void V6();
    virtual void V7();
    virtual void V8(int v);
    virtual void V9();
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    virtual void FUN_v26_0055a120(int a, int b);
#endif
    virtual void V10(GE_Sound *s);
    bool m_04;
#if VERSION > 8
    RWTValDlist<Class_00540b60 *> m_08;
#else
    RWTPtrDlist<Class_00540b60> m_08;
#endif
    unsigned m_14;
    unsigned m_18;
    float m_1c;
};

extern Class_00656d14 *g_00656d14;
GE_SoundManager *gF_006fa8bc;
extern Class_006fac68 *g_006fac68;
extern SoundList_006fac48 *g_006fac48;
int FUN_00540350(Class_0054inner *a);

#if VERSION > 8
#define Drop(w) delete w
#else
inline void Drop(Class_00540b60 *w)
{
    delete w;
}
#endif

#if VERSION <= 8
inline bool Next(RWTPtrDlistIterator<Class_00540b60> &it)
{
    return ++it;
}
#endif

#if VERSION > 8
// The sound B of a description is not used any more.
inline void Release(GameDescData *a, int b)
{
    if (a && a->m_14) {
        FIND(r, a, b);
        if (r)
            g_006fac68->S16(r->m_0c);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0053ff60
GE_Sound::~GE_Sound()
{
    if (m_0c) {
#if VERSION > 8
        {
        GameDescData *a_1 = m_04;
        int b_1 = m_08;
        if (a_1 && a_1->m_14) { FIND(r, a_1, b_1); if (r) g_006fac68->S16(r->m_0c); }
        }
#else
        Rec_00585010 *r = m_04->Find(m_08);
        if (r)
            g_006fac68->S16(r->m_0c);
#endif
        Class_0054inner *o = m_0c;
        m_0c = 0;
        o->m_30 = 0;
        o->m_0c |= 2;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00540030
GE_Sound::GE_Sound(GameDescData *a, int b)
{
    m_04 = a;
    m_08 = b;
    m_0c = 0;
    if (g_00656d14) {
        switch (a->m_08) {
        case 1: {
            Rec_00585010 *r = a->Find(b);
            if (r) {
#if VERSION > 7
                if (r->m_00 & 1) {
                    int what = r->m_08;
                    m_0c = g_00656d14->S25(0, what, 0);
                } else {
                    int what = r->m_08;
                    m_0c = g_00656d14->S24(0, what);
                }
#else
                if (r->m_00 & 1)
                    m_0c = g_00656d14->S25(0, r->m_08);
                else
                    m_0c = g_00656d14->S24(0, r->m_08);
#endif
                if (m_0c)
                    m_0c->m_30 = this;
            }
        }
        }
    }
}
#endif

// FUNCTION 0x005400b0
char GE_Sound::FUN_005400b0()
{
    if (m_0c)
        return m_0c->S30();
    return 0;
}

// FUNCTION 0x005400c0
char GE_Sound::FUN_005400c0()
{
    if (m_0c)
#if VERSION > 7
#if VERSION > 8
        return ((Class_00524410 *)m_0c)->IsStream();
#else
        return m_0c->Playing();
#endif
#else
        return m_0c->m_3c != 0;
#endif
    return 0;
}

#if VERSION <= 8
// FUNCTION 0x005400e0
bool GE_Sound::V1(const Vec3_00438ae0 *pos, float volume, bool loop)
{
    if (m_04) {
        switch (m_04->m_08) {
        case 1: {
        Class_00585010 *t = m_04->m_14;
        int id = m_08;
        Rec_00585010 *r;
        if (id == 0)
            r = t->FUN_00585050(id);
        else
            r = t->FUN_00585010(id);
        if ((r->m_00 & 4) && r->m_1c)
            m_0c->S25(r->m_1c);
        if ((r->m_00 & 2) && r->m_10)
            m_0c->S16(r->m_10);
        if ((r->m_00 & 8) && r->m_28)
            m_0c->S18(r->m_28);
        int flags;
#if VERSION > 8
        unsigned kind = r->m_04 & 0xffff;
        if (kind == 0x5647) {
#else
        if ((r->m_04 & 0xffff) == 0x5647) {
#endif
            m_0c->S8(6);
            flags = 1;
        } else {
            m_0c->S8(2);
            flags = 0;
        }
        if (volume == 0.0)
            volume = (r->m_38);
        if (volume == 10001.0) {
            if (loop) {
                volume = 10000.0f;
                flags++;
            } else
                volume = 0;
        } else if (volume == 10002.0) {
            if (!loop)
                return false;
            volume = 10000.0f;
            flags++;
        }
        m_0c->S12(flags);
        gF_006fa8bc->m_1c = volume;
        m_0c->m_30 = this;
        gF_006fa8bc->V10(this);
        int add;
        add = r->FUN_00584da0();
        if (add) {
 int now;
 if (m_0c->S26(&now))
 m_0c->S25(now + add);
 }
        add = r->FUN_00584dd0();
        if (add) {
 int now;
 if (m_0c->S15(&now))
 m_0c->S16(now + add);
 }
        add = r->FUN_00584e00();
        if (add) {
 int now;
 if (m_0c->S17(&now))
 m_0c->S18(now + add);
 }
        if (pos)
            m_0c->S34(pos);
        m_0c->S37(volume);
        g_006fac68->S15(r->m_0c);
        unsigned f = r->m_00;
#if VERSION > 7
        return m_0c->S22((f >> 4) & 1, 1);
#else
        return m_0c->S22((f >> 4) & 1);
#endif
        }
        }
    }
    return false;
}
#endif

// FUNCTION 0x005402e0
void GE_Sound::V2()
{
    if (m_0c)
        m_0c->S23();
}

// FUNCTION 0x005402f0
void GE_Sound::V3()
{
#if VERSION > 8
    Class_0054inner *o = m_0c;
    if (o)
        o->m_0c |= 2;
#else
    if (m_0c)
        m_0c->m_0c |= 2;
#endif
    else
        delete this;
}

#if VERSION <= 8
// FUNCTION 0x00540310
void FUN_00540310(GameDescData *a, int b)
{
#if VERSION > 8
    { if (a && a->m_14) { FIND(r, a, b); if (r) g_006fac68->S16(r->m_0c); } }
#else
    Rec_00585010 *r = a->Find(b);
    if (r)
        g_006fac68->S16(r->m_0c);
#endif
}
#else
void FUN_00540310(GameDescData *a, int b);
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005afa60 {
    int f();
    int m_00;
    int m_04;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005afa60
int Small_v1522_005afa60::f()
{
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
    return m_04;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline int Class_00540b60::Tag() const { Through((class Class_Stream_004c0dc0 *)0); return m_08; }
#endif

// (nothing calls these)
struct Small_v1522_005afa80 {
    int Get00();
    int Get0c();
    int Get10();
    int Get1c();
    int Get28();
    int m[11];
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005afa80
int Small_v1522_005afa80::Get00()
{
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
    return m[0];
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005afa90
int Small_v1522_005afa80::Get0c()
{
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
    return m[3];
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005afaa0
int Small_v1522_005afa80::Get10()
{
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
    return m[4];
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005afab0
int Small_v1522_005afa80::Get1c()
{
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
    return m[7];
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005afac0
int Small_v1522_005afa80::Get28()
{
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
    return m[10];
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline float Rec_00585010::Volume() const { Through((class Class_Stream_004c0dc0 *)0); return m_38; }
#endif

#if VERSION > 8
#if VERSION > 8
#if BUILD_OF_9 == 1
#define Late_v1522 Late_v1524_00511700      // (the name of QuestData.cpp, whose copy has a place in 1.5.2.24)
#endif
#endif
inline void Late_v1522();

// FUNCTION 0x0053ff60
GE_Sound::~GE_Sound()
{
    Late_v1522();                            // (no code; FITTED: a round after the functions with Through)
    if (m_0c) {
        {
        GameDescData *a_1 = m_04;
        int b_1 = m_08;
        if (a_1 && a_1->m_14) { FIND(r, a_1, b_1); if (r) g_006fac68->S16(r->m_0c); }
        }
        Class_0054inner *o = m_0c;
        m_0c = 0;
        o->m_30 = 0;
        o->m_0c |= 2;
    }
}

inline void Late_v1522() { Through((class Class_Stream_004c0dc0 *)0); }      // FITTED (the name that 197 has for its own: one place)
#endif

// FUNCTION 0x00540030
GE_Sound::GE_Sound(GameDescData *a, int b)
{
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
    m_04 = a;
    m_08 = b;
    m_0c = 0;
    if (g_00656d14) {
        switch (a->m_08) {
        case 1: {
            FIND(r, a, b);
            if (r) {
#if VERSION > 7
                if (r->m_00 & 1) {
                    int what = r->m_08;
                    m_0c = g_00656d14->S25(0, what, 0);
                } else {
                    int what = r->m_08;
                    m_0c = g_00656d14->S24(0, what);
                }
#else
                if (r->m_00 & 1)
                    m_0c = g_00656d14->S25(0, r->m_08);
                else
                    m_0c = g_00656d14->S24(0, r->m_08);
#endif
                if (m_0c)
                    m_0c->m_30 = this;
            }
        }
        }
    }
}

// FUNCTION 0x005400e0
bool GE_Sound::V1(const Vec3_00438ae0 *pos, float volume, bool loop)
{
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
    if (m_04) {
        switch (m_04->m_08) {
        case 1: {
        Class_00585010 *t = m_04->m_14;
        int id = m_08;
        Rec_00585010 *r;
        if (id == 0)
            r = t->FUN_00585050(id);
        else
            r = t->FUN_00585010(id);
        if ((r->m_00 & 4) && r->m_1c)
            m_0c->S25(r->m_1c);
        if ((r->m_00 & 2) && r->m_10)
            m_0c->S16(r->m_10);
        if ((r->m_00 & 8) && r->m_28)
            m_0c->S18(((const PackedSound_v1512 *)r)->Samples());
        int flags;
#if VERSION > 8
        unsigned kind = r->m_04 & 0xffff;
        if (kind == 0x5647) {
#else
        if ((r->m_04 & 0xffff) == 0x5647) {
#endif
            m_0c->S8(6);
            flags = 1;
        } else {
            m_0c->S8(2);
            flags = 0;
        }
        if (volume == 0.0)
            volume = (r->m_38);
        if (volume == 10001.0) {
            if (loop) {
                volume = 10000.0f;
                flags++;
            } else
                volume = 0;
        } else if (volume == 10002.0) {
            if (!loop)
                return false;
            volume = 10000.0f;
            flags++;
        }
        m_0c->S12(flags);
        gF_006fa8bc->m_1c = volume;
        m_0c->m_30 = this;
        gF_006fa8bc->V10(this);
        int add;
        add = r->FUN_00584da0();
        if (add) {
 int now;
 if (m_0c->S26(&now))
 m_0c->S25(now + add);
 }
        add = r->FUN_00584dd0();
        if (add) {
 int now;
 if (m_0c->S15(&now))
 m_0c->S16(now + add);
 }
        add = r->FUN_00584e00();
        if (add) {
 int now;
 if (m_0c->S17(&now))
 m_0c->S18(now + add);
 }
        if (pos)
            m_0c->S34(pos);
        m_0c->S37(volume);
        g_006fac68->S15(r->m_0c);
        unsigned f = r->m_00;
#if VERSION > 7
        return m_0c->S22((f >> 4) & 1, 1);
#else
        return m_0c->S22((f >> 4) & 1);
#endif
        }
        }
    }
    return false;
}

// FUNCTION 0x00540310
void FUN_00540310(GameDescData *a, int b)
{
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#if VERSION > 8
    { if (a && a->m_14) { FIND(r, a, b); if (r) g_006fac68->S16(r->m_0c); } }
#else
    FIND(r, a, b);
    if (r)
        g_006fac68->S16(r->m_0c);
#endif
}
#endif

// FUNCTION 0x00540350
int FUN_00540350(Class_0054inner *a)
{
    GE_Sound *o = a->m_30;
    if (o) {
        o->m_0c = 0;
        a->m_30 = 0;
        FUN_00540310(o->m_04, o->m_08);
        delete o;
    }
    return 1;
}

// FUNCTION 0x005403b0
void GE_SoundManager::V10(GE_Sound *a)
{
    a->m_0c->S41((void (*)())FUN_00540350);
}

// FUNCTION 0x005403d0
GE_Sound *GE_SoundManager::V3(unsigned key, int id, bool keep, const Vec3_00438ae0 *pos, bool loop)
{
    if (key) {
        GameDescData *desc = g_006fac48->Rec(key);
        if (desc) {
            GE_Sound *s = V1(desc, id, 0, 0, loop, 0);
            if (s) {
                s->V1(pos, 0, loop);
                if (keep)
                    return s;
                s->V3();
            }
        }
    }
    return 0;
}

// FUNCTION 0x00540490
GE_Sound *GE_SoundManager::V4(unsigned key, int id, bool keep, const Vec3_00438ae0 *pos)
{
    return V3(key, id, keep, pos, true);
}

// FUNCTION 0x005404b0
GE_SoundManager::GE_SoundManager()
{
    m_04 = true;
    m_14 = 0;
    m_18 = 500;
    m_1c = 0;
}

// FUNCTION 0x00540510
GE_SoundManager::~GE_SoundManager()
{
    GE_SoundManager::V9();
}

// FUNCTION 0x00540610
GE_Sound *GE_SoundManager::V1(GameDescData *desc, int id, const Vec3_00438ae0 *pos, float volume, bool loop,
                                   int tag)
{
    if (volume == 0.0) {
#if VERSION > 8
        FIND(r, desc, id);
#else
        Rec_00585010 *r = desc->Find(id);
#endif
        if (r)
#if VERSION > 8
            m_1c = r->Volume();
#else
            m_1c = (r->m_38);
#endif
    } else
        m_1c = 0;
    if (desc->V4(id)) {
        GE_Sound *s = new GE_Sound(desc, id);
        if (s->m_0c)
            return s;
        delete s;
    } else if (desc->V5(id))
        V5(desc->m_04, id, pos, volume, loop, tag);
    return 0;
}

// FUNCTION 0x00540700
GE_Sound *GE_SoundManager::V2(unsigned key, int id, const Vec3_00438ae0 *pos, float volume, bool loop, int tag)
{
    if (key) {
        GameDescData *desc = g_006fac48->Rec(key);
        if (desc)
            return V1(desc, id, pos, volume, loop, tag);
    }
    return 0;
}

// FUNCTION 0x00540790
bool GE_SoundManager::V5(unsigned key, int id, const Vec3_00438ae0 *pos, float volume, bool loop, int tag)
{
    GameDescData *desc = g_006fac48->Rec(key);
    if (desc) {
        m_08.append(new Class_00540b60(key, id, pos, volume, loop, tag));
        return true;
    }
    return false;
}

// FUNCTION 0x00540890
void GE_SoundManager::V6()
{
    unsigned wait = m_18;
    if (timeGetTime() - m_14 > wait) {
#if VERSION > 8
        for (RWTValDlist<Class_00540b60 *>::iterator it = m_08.begin(); it != m_08.end(); ) {
            Class_00540b60 *w = *it;
            GameDescData *desc = g_006fac48->Rec(w->m_00);
            if (desc) {
                if (desc->V4(w->m_04)) {
                    GE_Sound *s = V1(desc, w->m_04, &w->m_0c, w->m_18, w->m_1c, 0);
                    if (s) {
                        s->V1(&w->m_0c, w->m_18, w->m_1c);
#if VERSION > 8 && PROGRAM_OF_9 == 2
                        if (s->m_0c) s->m_0c->m_34 = w->m_08;        // (the editor has no place left for a copy of Tag(): LIKELY read directly)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                        if (s->m_0c) s->m_0c->m_34 = (w->Tag());
#endif
                        s->V3();
                    }
                    it = m_08.std().erase(it);
                    Drop(w);
                } else
                    ++it;
            } else
                ++it;
        }
#else
        RWTPtrDlistIterator<Class_00540b60> it(m_08);
        while (Next(it)) {
            SoundList_006fac48 *list = g_006fac48;
            Class_00540b60 *w = it.key();
            GameDescData *desc = list->Rec(w->m_00);
            if (desc && desc->V4(w->m_04)) {
                GE_Sound *s = V1(desc, w->m_04, &w->m_0c, w->m_18, w->m_1c, 0);
#if VERSION > 7
                if (s) {
                    s->V1(&w->m_0c, w->m_18, w->m_1c);
                    s->SetTag(w->Tag());
                    s->V3();
                }
#else
                s->V1(&w->m_0c, w->m_18, w->m_1c);
                s->SetTag(w->Tag());
                s->V3();
#endif
                it.remove();
                Drop(w);
            }
        }
#endif
        m_14 = timeGetTime();
    }
}

// FUNCTION 0x005409e0
void GE_SoundManager::V7()
{
#if VERSION > 8
    RWTValDlist<Class_00540b60 *>::iterator it = m_08.begin();
    while (it != m_08.end()) {
        Class_00540b60 *w = *it;
        it = m_08.std().erase(it);
#else
    RWTPtrDlistIterator<Class_00540b60> it(m_08);
    while (++it) {
        Class_00540b60 *w = it.key();
        it.remove();
#endif
        Drop(w);
    }
}

// FUNCTION 0x00540a50
void GE_SoundManager::V8(int v)
{
    m_18 = v;
}

// FUNCTION 0x00540a60
void GE_SoundManager::V9()
{
    V7();
#if VERSION > 7
    g_00656d14->FUN_v1512_00502f70(10, 1, 0);
#elif VERSION >= V1_0_0_26 && !SOUNDEDIT
    g_00656d14->S3(10, 1, 0);
#else
    g_00656d14->S3();
#endif
    g_00656d14->S6();
}

#if VERSION >= V1_0_0_26 && !SOUNDEDIT
// FUNCTION v26 0x0055a120
void GE_SoundManager::FUN_v26_0055a120(int a, int b)
{
#if VERSION > 7
    g_00656d14->FUN_v1512_005035e0(10, 1, a, b);
#else
    g_00656d14->S33(10, 1, a, b);
#endif
}
#endif

// FUNCTION 0x00540a80
GE_SoundManager *FUN_00540a80()
{
    if (gF_006fa8bc == 0)
        gF_006fa8bc = new GE_SoundManager;
    return gF_006fa8bc;
}

// FUNCTION 0x00540b10
void FUN_00540b10(GE_SoundManager *p)
{
    if (gF_006fa8bc)
        delete gF_006fa8bc;
    gF_006fa8bc = p;
}

// FUNCTION 0x00540b40
void FUN_00540b40()
{
    if (gF_006fa8bc) {
        delete gF_006fa8bc;
        gF_006fa8bc = 0;
    }
}

// FUNCTION 0x00540b60
Class_00540b60::Class_00540b60(unsigned key, int id, const Vec3_00438ae0 *pos, float volume, bool loop, int tag)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#endif
#if VERSION > 8
    { Vec3_00438ae0 *d = &m_0c; d->x = d->y = d->z = 0; }
#endif
    m_00 = key;
    m_04 = id;
    m_08 = tag;
    if (pos)
#if VERSION > 8
    {
        Vec3_00438ae0 *d = &m_0c;
        d->x = pos->x;
        d->y = pos->y;
        d->z = pos->z;
    }
#else
        m_0c = *pos;
#endif
    m_18 = volume;
    m_1c = loop;
}
