// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj041 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004993d0 ??1Class_00499370@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004992d0 ??0Class_00499370@@QAE@XZ
// AT 0x00499370 ??0Class_00499370@@QAE@H@Z
// AT 0x00499f20 ??0Class_00499370@@QAE@PAVClass_Stream_004c0dc0@@@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8b95 ?_free@@YAXPAX@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// FITTED, not evidence: which headers stand before and behind #pragma hdrstop is chosen so that the initializers fall where the
// original has them (the compiler numbers the functions of the precompiled part apart).
#if VERSION > 8
#include "cglib/CYString.h"        // FITTED, as the first: by the order of the functions
#endif
#if VERSION > 7
#include <strstrea.h>   // FITTED: the order of the initializers
#include "rw/sortvec.h"
#endif
#include "common/version.h"
#include <iostream>
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include "rw/tvmap.h"
#else
#include "rw/tvmap.h"
#pragma hdrstop
#endif
#include "common/angle.h"
#include "rw/tvordvec.h"
#include "rw/cstring.h"
#include <vector>
#if VERSION > 8
#include <list>
#endif
#include <string.h>
#if VERSION > 8
#include "game/app/ids_v1522.h"
#endif
#include "cglib/CYString.h"
#if VERSION > 7
#include "common/sum_v1512.h"
// INLINE v1512 0x00436ec0 ??1Sum_v1512@@QAE@XZ
#endif
#include <limits>
#if VERSION <= 8
#include <ddraw.h>
#endif
#include "rw/tvdlist.h"

#if VERSION > 8 && PROGRAM_OF_9 == 2
void __cdecl FUN_v902_004ee030(int line, const char *file, int, int);
#endif
extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);
#if VERSION > 8
#include <windows.h>        // FITTED: behind a declaration, and so outside the precompiled part: by the order of the functions
#endif
void __cdecl _free(void *p);

// The saved data's stream (reader and writer share the class; its functions are in Archives.cpp).
class Class_Stream_004c0dc0 {
public:
    void FUN_004c07a0(int v);
    void FUN_004c06d0(const char *s);
    void FUN_004c08f0(void *p, int n);
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e50(unsigned long *p);
    char *FUN_004c0f50();
#if VERSION >= V1_0_0_26
    int FUN_004c0e00(unsigned long *p);
    void FUN_004c0750(int v);
#endif
#if VERSION > 8
    int FUN_v1522_0066a8c0(unsigned v);
    int FUN_v1522_0066b230(unsigned *p);
#endif
};

// The header of a data chunk (vtable 0x615ad0, the extended form 0x6147a8): here its constructor calls the
// shared setter at 0x00430070.
class BLKHeader {
public:
#if VERSION > 8
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
    }
#else
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        Set_00430070(tag, 0);
    }
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
#if VERSION > 8
#elif VERSION > 7
    void Set_00430070(unsigned a, int b);
#elif VERSION >= V1_0_0_26
    void Set_00430070(int a, int b)
    {
        m_04 = a;
        m_08 = b;
        m_14 = 0;
    }
#else
    void Set_00430070(int a, int b);
#endif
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
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
    {
        m_20 = version;
        m_24 = count;
#else
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int version) : BLKHeader(tag, s)
    {
        m_20 = version;
        m_24 = 0;
#endif
        m_0c = 0x10;
    }
    int FUN_004c03f0();
    int FUN_004c04e0();
    int m_20;
    int m_24;
};

// The settings object the game keeps (one instance, found by its getter).
#if VERSION > 8
// (its base, by the name GSMessageManagerDecode.cpp has for the getter)
class MessageManager {
public:
    int GetPaused() const;
};
#endif
#if VERSION <= 8
class Class_00485fd0 {
#else
class Class_00485fd0 : public MessageManager {
#endif
public:
#if VERSION <= 8
    int GetPaused() const { return m_c0; }
#endif
#if VERSION > 7
    void FUN_0048ad50(Sum_v1512 *sum);
#else
    int FUN_0048ad50(int a);
#endif
#if VERSION >= V1_0_0_26
    char m_00[VERSION > 8 ? 0xf8 : 0xc8];
#else
    char m_00[0xc0];
#endif
    int m_c0;
};
#if VERSION > 8
inline int MessageManager::GetPaused() const { return static_cast<const Class_00485fd0 *>(this)->m_c0; }
#endif
Class_00485fd0 *FUN_00485fd0();
#if VERSION >= V1_0_0_26

#if VERSION > 8
#define QuestId_v1522 Class_0045e5a0       // (the name another object of the program gives it, whose copy of the constructor LINK keeps)
struct QuestId_v1522 {
    QuestId_v1522(class Unit_00540ce0 *id) : m_00((unsigned long)id) {}
    QuestId_v1522(const QuestId_v1522 &o) : m_00(o.m_00) {}
    unsigned long m_00;
};
#endif
// The list of the quests.
class Quests_004b6a80 {
public:
    int FUN_v26_004ba5c0(int number);           // a quest's tag, from its number in the older files
#if VERSION > 8
    unsigned long FUN_v1522_00517ce0(QuestId_v1522 quest);
#endif
    unsigned long *FUNPRW_v26_004ba2d0(int quest);
};
Quests_004b6a80 *__cdecl FUN_004b6a80();

// The application.
class App_004de410 {
public:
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
#if VERSION > 7
    virtual void v1512_58();
    virtual void v1512_5c();
#if VERSION > 8
    virtual void v1522_60();
#endif
    virtual void v22(void *time);
#else
    virtual void v22(void *time);
#endif
};
App_004de410 *__cdecl FUN_004de410();
void __cdecl FUN_v26_004e17f0(const void *time, Class_Stream_004c0dc0 *s);
void __cdecl FUN_v26_004e1820(void *time, Class_Stream_004c0dc0 *s);
extern const char g_006544d4[];
#endif
extern int g_00654b64;

// The game's settings record (one instance; its getter is 0x004a42a0): only the fields used here.
#if VERSION > 8
// Its base, by the names other objects of the program give these functions, whose copies LINK keeps.
struct Class_004a42a0 {
    int Get_fc() const;
};
struct Roster_0044a290;
#endif
#if VERSION <= 8
struct Game_004a42a0 {
#else
struct Game_004a42a0 : public Class_004a42a0 {
#endif
#if VERSION <= 8
    int Mode() const { return m_fc; }
#endif
#if VERSION <= 8
    int Count() const { return m_3d0; }
#else
    int GetPlayerCount() { return m_3d0; }
#define Count GetPlayerCount
#endif
#if VERSION > 8
    Roster_0044a290 &Roster();
#else
    const char *Names() const { return m_3f4; }
#endif
#if VERSION >= V1_0_0_26
    char m_00[0x104];
#else
    char m_00[0xfc];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION > 7                                    // (the options grew)
#if VERSION > 8
#if BUILD_OF_9 == 2
    char m_v1512_f8[0x48];
#else
    char m_v1512_f8[0x50];
#endif
#else
    char m_v1512_f8[0x50];
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524[4];
#endif
#endif
#endif
    int m_fc;
#if VERSION >= V1_0_0_26
    char m_100[0x1c0];
#else
    char m_100[0x2d0];
#endif
    int m_3d0;
#if VERSION > 8
    char m_3d4[0x40];
#else
    char m_3d4[0x20];
#endif
#if VERSION >= V1_0_0_26
    char m_3f4[0x198];
#else
    char m_3f4[0x2a8];
#endif
};
#if VERSION > 8
inline int Class_004a42a0::Get_fc() const { return static_cast<const Game_004a42a0 *>(this)->m_fc; }
#define Mode Get_fc
#endif
extern "C" Game_004a42a0 *__cdecl FUN_004a42a0();
void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);

// The text pointer's holder in global 0x006568a8.
class Class_006568a8 {
public:
    const char *Text() const { return m_04; }
    char m_00[4];
#if VERSION >= V1_0_0_26
    CYString v26_04;
#endif
    const char *m_04;
};
extern Class_006568a8 *gQYX_006568a8;

// The view settings of a saved map (gASX_00654b30, made in game_io.cpp).
struct Class_00430d40 {
    int m_00;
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
    int m_38;
    char m_3c;
    char m_3d;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2          // (nothing in the editor uses it, and .bss has no room for it there)
Class_00430d40 *gASX_00654b30;
#endif
#if VERSION <= 8
int gAGW_00654b34;                         // (not used)
#else
#if VERSION <= 8 || PROGRAM_OF_9 != 2
class Class_00431570 *gN_00654b28;          // (its place, 007dff90, is the first of this object's uninitialized data)
#endif
#endif



// The loader's argument (declared the same way in game_io.cpp).
struct Class_Load_00430380 {
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    unsigned *m_08;
    char m_0c[0x1c];
    int m_28;
};

// A saved game's setup block (0x34 bytes); its functions are in other objects.
class Class_00499370 {
public:
    Class_00499370();
    Class_00499370(int a);
    Class_00499370(Class_Stream_004c0dc0 *s);
    ~Class_00499370();
    void FUN_0049a100(Class_Stream_004c0dc0 *s);
#if VERSION > 8
    int Kind() const;
#endif
    char m_00[0x34];
#if VERSION >= V1_0_0_26
    char v26_34[8];
#endif
#if EXPANSION
    char v107_3c[0x24];
#endif
};

// The class of the global at 0x00654b40 (first function 0x00431570, as game_io.cpp calls it).
#if VERSION > 8
// The mods a game was saved with.
enum { NAMES_ALLOCATOR_SIZE = sizeof(std::allocator<CYString>) };       // FITTED: the names' vector's allocator starts before the mods' list: by the order of the functions
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00450ef0 {
    Small_v1522_00450ef0 *f();
};

// FUNCTION v1522 0x00450ef0
Small_v1522_00450ef0 *Small_v1522_00450ef0::f()
{
    return this;
}

#endif
struct ModKey {
    ModKey();
    ModKey(const ModKey &o);
    void Id(const GUID &id) { m_00 = id; }
    GUID m_00;
    CYString m_10;
};
void FUN_v1522_00686720(int *id);       // makes a new number of 16 bytes
#endif
class Class_00431570 {
public:
    Class_00431570();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    ~Class_00431570();
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    CYString *FUN_v902_004695c0();
#endif
#if VERSION > 8
    RWTValOrderedVector<CYString> Names() const { return m_2c; }       // FITTED: nothing calls it; that a copy of the names is made somewhere is known by the order of the vector's functions
#endif
    int FUN_00431570(Class_Load_00430380 *a);
    int FUN_00431ee0(Class_Load_00430380 *a);
#if VERSION > 8
    std::list<ModKey> *FUN_v1522_004511a0();
    std::list<ModKey> *FUN_v1522_004511b0();
#endif
#if VERSION >= V1_0_0_26
    int FUN_v26_00432ca0(Class_Load_00430380 *a);       // reads the block, versions 1 to 9
    int FUN_v26_00433160(Class_Load_00430380 *a);      // writes it, version 9
    void FUN_v26_00433330();                            // the players' names
    void FUN_v26_00433780();                            // the time
#endif
    void FUN_00432070();
    void FUN_004323a0(int mode);
    void FUN_00432440(int v);
    Class_00499370 *FUN_004324c0();
    void FUN_004324d0();
    int FUN_004324e0();
    int FUN_00432500(int i);
    void FUN_00432520(int i, char v);
    char m_00;
#if VERSION >= V1_0_0_26
    CYString v26_04;
#endif
    CYString m_04;
    unsigned long m_08;
    unsigned long m_0c;
    char m_10[16];
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
    RWTValOrderedVector<CYString> m_2c;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    unsigned long m_3c;
    unsigned long m_40;
    char m_44;
    unsigned long m_48;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    unsigned long m_3c;
    unsigned long m_40;
    char m_44;
    unsigned long m_48;
    Class_00499370 *m_4c;
#endif
    char m_50[8];
#if VERSION >= V1_0_0_26
    unsigned long v26_6c;       // the seed of the random numbers
    unsigned long v26_70;
#endif
#if VERSION > 8
    std::list<ModKey> v1522_7c;
    int v1522_98[4];            // the game's own number
#endif
};

Class_00431570 g_00654b40;

#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x004695c0
CYString *Class_00431570::FUN_v902_004695c0()
{
    return &v26_04;
}
#endif
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00450f20 {
    int * f();
    char pad0[0x10];
    int m;
};

// FUNCTION v1522 0x00450f20
int * Small_v1522_00450f20::f()
{
    return &m;
}

inline Roster_0044a290 &Game_004a42a0::Roster() { return *(Roster_0044a290 *)m_3f4; }        // (here by the order of the functions)

// FUNCTION v1522 0x00450f40
#if VERSION > 8 && PROGRAM_OF_9 == 2
int Class_00499370::Kind() const      // (LIKELY in the class: no function here asks for the copy)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline int Class_00499370::Kind() const
#endif
{
    return *(const int *)v26_34;
}

// (of GenUnit.h's class, which this file does not take: the one field)
class Class_00541910 {
public:
    void SetRec(class GameDescData *r);
    char pad00[0x38];
    class GameDescData *m_38;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x004323a0
void Class_00431570::FUN_004323a0(int mode)
{
    m_08 = mode;
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00450f50
inline void Class_00541910::SetRec(class GameDescData *r)
{
    m_38 = r;
}
#endif
#endif

// FUNCTION 0x00431430
Class_00431570::Class_00431570()
#if VERSION >= V1_0_0_26
#if VERSION > 8 && PROGRAM_OF_9 == 2
    : m_00(0), m_08(0), m_0c(0), m_20(0), m_24(0), m_28(50), m_48('ENON')
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    : m_00(0), m_08(0), m_0c(0), m_20(0), m_24(0), m_28(50), m_48('ENON'), m_4c(0)
#endif
#else
    : m_00(0), m_08(0), m_0c(0), m_20(0), m_24(0), m_28(50), m_48(0), m_4c(0)
#endif
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    FUN_004324d0();
    FUN_004d2e70(m_10, 16, 0);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    for (int i = 0; i < 8; i++)
        m_50[i] = 1;
    FUN_004d2e70(m_10, 16, 0);
#endif
#if VERSION > 8
    FUN_v1522_00686720(v1522_98);
#endif
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00431490
Class_00431570::~Class_00431570()
{
    delete m_4c;
}

#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
#define IsSet(value) ((value) == 1)       // no copy of it stands in the program of 2018
#else
inline bool IsSet(unsigned long value) { return value == 1; }
#endif

#if VERSION > 8
// Whether the list has the mod.
// FUNCTION v1522 0x00452970
static bool FUN_v1522_00452970(const std::list<ModKey> &mods, const GUID &id)
{
    for (std::list<ModKey>::const_iterator it = mods.begin(); it != mods.end(); ++it) {
        if ((*it).m_00 == id)
            return true;
    }
    return false;
}
#endif

// FUNCTION v26 0x00432ca0
int Class_00431570::FUN_v26_00432ca0(Class_Load_00430380 *a)
{
    Class_Stream_004c0dc0 *s = a->m_04;
    m_00 = 0;
#if VERSION > 8
    v1522_7c.clear();
    FUN_v1522_00686720(v1522_98);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int version = a->m_28;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    delete m_4c;
    m_4c = 0;
    int version = a->m_28;
#endif
#if VERSION > 7
#if VERSION > 8
    if ((unsigned)version > 11)
#else
    if (version > 10)
#endif
        return 0xc0000001;
    if (version >= 10)
        v26_04.restore((Class_004c0d80 *)s);
    v26_04 = "";
#else
    if (version > 9)
        return 0xc0000001;
    v26_04 = g_006544d4;
#endif
    if (version >= 9) {
        m_04.restore((Class_004c0d80 *)s);
    } else {
#if VERSION > 7
        m_04.restore((Class_004c0d80 *)s);
#else
        char *name = s->FUN_004c0f50();
        m_04 = CYString(name);
        _free(name);
#endif
    }
    s->FUN_004c0e50(&m_0c);
    FUN_v26_004e1820(m_10, s);
    s->FUN_004c0e50(&m_20);
    s->FUN_004c0e50(&m_24);
    if (version >= 6)
        s->FUN_004c0e50(&v26_6c);
    else
        v26_6c = 0;
    unsigned long n;
    unsigned long value;
    s->FUN_004c0e50(&n);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int i;
    for (i = 0; i < (int)n; i++) {
        if (version >= 9) {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    for (int i = 0; i < (int)n; i++) {
        if (version >= 9) {
#endif
            CYString str;
            str.restore((Class_004c0d80 *)s);
#if VERSION > 8
            m_2c.insert(str);
#else
            m_2c.append(str);
#endif
        } else {
#if VERSION > 7
            CYString str;
            str.restore((Class_004c0d80 *)s);
#if VERSION > 8
            m_2c.insert(str);
#else
            m_2c.append(str);
#endif
#else
            char *p = s->FUN_004c0f50();
            m_2c.append(CYString(p));
            _free(p);
#endif
        }
    }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (i >= 8)
        FUN_v902_004ee030(0xa6, "..\\AP\\Src\\SaveGameDescription.cpp", 0, 0);
#endif
    s->FUN_004c0e50(&m_08);
    if (version >= 8) {
        s->FUN_004c0e00(&m_48);
    } else {
        s->FUN_004c0e50(&value);
#if VERSION > 8 && PROGRAM_OF_9 == 2
        m_48 = 0;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        m_48 = FUN_004b6a80()->FUN_v26_004ba5c0(value);
#endif
    }
    s->FUN_004c0e50(&m_28);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    s->FUN_004c0e50(&value);
    s->FUN_004c0e50(&value);
    if (version >= 2) {
        s->FUN_004c0e50(&value);
    } else {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    s->FUN_004c0e50(&m_3c);
    s->FUN_004c0e50(&m_40);
    if (version >= 2) {
        unsigned long t = 0;
        s->FUN_004c0e50(&t);
        m_44 = IsSet(t);
    } else {
#endif
        m_44 = 1;
    }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (m_08 == 0 || m_08 == 2) {
        if (version == 1 && m_08 == 2)
            m_4c = new Class_00499370;
        else
            m_4c = new Class_00499370(s);
    }
#endif
    if (version >= 3) {
        for (int k = 0; k < 8; k++) {
            s->FUN_004c0e50(&value);
            m_50[k] = IsSet(value);
        }
    } else {
#if VERSION > 8 && PROGRAM_OF_9 == 2
        FUN_004324d0();
    }
    if (version >= 7)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        for (int k = 0; k < 8; k++)
            m_50[k] = 1;
    }
    if (version >= 7)
#endif
        s->FUN_004c0e00(&v26_70);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    else
        v26_70 = 'leR';
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    else if (m_08 == 1)
#if VERSION > 8
        v26_70 = FUN_004b6a80()->FUN_v1522_00517ce0((class Unit_00540ce0 *)m_48);
#else
        v26_70 = *FUN_004b6a80()->FUNPRW_v26_004ba2d0(m_48);
#endif
    else
        v26_70 = 'leR';
#endif
#if VERSION > 8
    if (version >= 11) {
        s->FUN_004c0dc0(v1522_98, 16);
        unsigned count = 0;
        s->FUN_v1522_0066b230(&count);
        while (count > 0) {
            GUID id;
            s->FUN_004c0dc0(&id, 16);
            CYString name;
            name.restore((Class_004c0d80 *)s);
            if (!FUN_v1522_00452970(v1522_7c, id)) {
                v1522_7c.push_back(ModKey());
                v1522_7c.back().Id(id);
                v1522_7c.back().m_10.Assign_v1522(name);
            }
            count--;
        }
    }
#endif
    int r = s->FUN_004c0d80();
    if (r == 0)
        m_00 = 1;
    return r;
}

// FUNCTION v26 0x00433160
int Class_00431570::FUN_v26_00433160(Class_Load_00430380 *a)
{
    Class_Stream_004c0dc0 *s = a->m_04;
#if VERSION > 7
    unsigned *tag = a->m_08;
#if VERSION > 8
    unsigned version = v1522_7c.size() != 0 ? 11 : 10;
    BLKHeaderEx hdr(s, *tag, 0, version, 0);
#else
    BLKHeaderEx hdr(*tag, s, 10);
#endif
    int ok = hdr.FUN_004c03f0();
    if (ok == 0) {
        v26_04.store((Class_004c0630 *)s);
#else
    BLKHeaderEx hdr(*a->m_08, s, 9);
    int ok = hdr.FUN_004c03f0();
    if (ok == 0) {
#endif
        m_04.store((Class_004c0630 *)s);
        s->FUN_004c07a0(m_0c);
        FUN_v26_004e17f0(m_10, s);
        s->FUN_004c07a0(m_20);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if (FUN_00485fd0()->GetPaused() != 0)
#if VERSION > 7
        {
            Sum_v1512 sum;
            FUN_00485fd0()->FUN_0048ad50(&sum);
            g_00654b64 = sum.m_00;
        }
#else
            g_00654b64 = FUN_00485fd0()->FUN_0048ad50(0);
#endif
#endif
        s->FUN_004c07a0(m_24);
        s->FUN_004c07a0(v26_6c);
        int n = m_2c.entries();
        s->FUN_004c07a0(n);
#if VERSION > 8 && PROGRAM_OF_9 == 2
        int i;
        for (i = 0; i < n; i++)
            m_2c[i].store((Class_004c0630 *)s);
        if (i >= 8)
            FUN_v902_004ee030(0x14e, "..\\AP\\Src\\SaveGameDescription.cpp", 0, 0);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        for (int i = 0; i < n; i++)
            m_2c[i].store((Class_004c0630 *)s);
#endif
        s->FUN_004c07a0(m_08);
        s->FUN_004c0750(m_48);
        s->FUN_004c07a0(m_28);
        s->FUN_004c07a0(m_3c);
        s->FUN_004c07a0(m_40);
        if (m_44)
            s->FUN_004c07a0(1);
        else
            s->FUN_004c07a0(0);
#if VERSION > 8 && PROGRAM_OF_9 == 2
        for (int k = 0; k < 8; k++) {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if (m_08 == 0 || m_08 == 2)
            m_4c->FUN_0049a100(s);
        for (int k = 0; k < 8; k++) {
#endif
            if (m_50[k])
                s->FUN_004c07a0(1);
            else
                s->FUN_004c07a0(0);
        }
        s->FUN_004c0750(v26_70);
#if VERSION > 8
        if (version >= 11) {
            s->FUN_004c08f0(v1522_98, 16);
            s->FUN_v1522_0066a8c0(v1522_7c.size());
            for (std::list<ModKey>::iterator it = v1522_7c.begin(); it != v1522_7c.end(); ++it) {
                ModKey &mod = *it;
                s->FUN_004c08f0(&mod.m_00, 16);
                mod.m_10.store((Class_004c0630 *)s);
            }
        }
#endif
        ok = hdr.FUN_004c04e0();
    }
    return ok;
}

// A copy of the players' names.
#if VERSION > 8
#if BUILD_OF_9 == 1
// (no characters: the function keeps one without the guard of the stack; FITTED: eight bytes at a time, which its even frame asks for)
struct AllNames_v1524 {

    int m_00[8];
    double m_20[0x2f];
};
#endif
#endif
struct Names_v26_00433330 {
    char m_00[0x20];
    struct {
        unsigned short text[0x17];
    } m_20[8];
    char m_190[8];
};

// FUNCTION v26 0x00433330
void Class_00431570::FUN_v26_00433330()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    m_2c.clear();
    m_20 = 1;
    m_2c.insert(gQYX_006568a8->v26_04);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    m_2c.clear();
    if (FUN_004a42a0()->Mode() == 0) {
        m_20 = 1;
#if VERSION > 8
        m_2c.insert(gQYX_006568a8->v26_04);
#else
        m_2c.append(gQYX_006568a8->v26_04);
#endif
    } else {
        m_20 = FUN_004a42a0()->Count();
#if VERSION > 8
#if BUILD_OF_9 == 1
        AllNames_v1524 names = *(const AllNames_v1524 *)&FUN_004a42a0()->Roster();
#else
        const Names_v26_00433330 &names = *(const Names_v26_00433330 *)&FUN_004a42a0()->Roster();
#endif
#else
        Names_v26_00433330 names = *(const Names_v26_00433330 *)FUN_004a42a0()->Names();
#endif
        for (int i = 0; i < (int)m_20; i++) {
#if VERSION > 8
#if BUILD_OF_9 == 1
            CYString str((const unsigned short *)((const char *)names.m_20 + i * 0x2e));
#else
            CYString str(names.m_20[i].text);
#endif
#else
            CYString str(names.m_20[i].text);
#endif
#if VERSION > 8
            m_2c.insert(str);
#else
            m_2c.append(str);
#endif
        }
    }
#endif
}

#else
// FUNCTION 0x00431570
int Class_00431570::FUN_00431570(Class_Load_00430380 *a)
{
    Class_Stream_004c0dc0 *s = a->m_04;
    m_00 = 0;
    if (m_4c == 0) {
        m_4c = 0;
    } else {
        delete m_4c;
        m_4c = 0;
    }
    switch (a->m_28) {
    case 1: {
#if VERSION > 7
        m_04.restore((Class_004c0d80 *)s);
#else
        char *name = s->FUN_004c0f50();
        m_04 = CYString(name);
        _free(name);
#endif
        s->FUN_004c0e50(&m_0c);
        s->FUN_004c0dc0(m_10, 16);
        s->FUN_004c0e50(&m_20);
        s->FUN_004c0e50(&m_24);
        unsigned long n;
        s->FUN_004c0e50(&n);
        for (unsigned long i = 0; (long)i < (long)n; i++) {
#if VERSION > 7
            CYString str;
            str.restore((Class_004c0d80 *)s);
            m_2c.append(str);
#else
            char *p = s->FUN_004c0f50();
            m_2c.append(CYString(p));
            _free(p);
#endif
        }
        s->FUN_004c0e50(&m_08);
        s->FUN_004c0e50(&m_48);
        s->FUN_004c0e50(&m_28);
        s->FUN_004c0e50(&m_3c);
        s->FUN_004c0e50(&m_40);
        m_44 = 1;
        if (m_08 == 0)
            m_4c = new Class_00499370(s);
        if (m_08 == 2)
            m_4c = new Class_00499370;
        break;
    }
    case 2: {
#if VERSION > 7
        m_04.restore((Class_004c0d80 *)s);
#else
        char *name = s->FUN_004c0f50();
        m_04 = CYString(name);
        _free(name);
#endif
        s->FUN_004c0e50(&m_0c);
        s->FUN_004c0dc0(m_10, 16);
        s->FUN_004c0e50(&m_20);
        s->FUN_004c0e50(&m_24);
        unsigned long n;
        s->FUN_004c0e50(&n);
        for (unsigned long i = 0; (long)i < (long)n; i++) {
#if VERSION > 7
            CYString str;
            str.restore((Class_004c0d80 *)s);
            m_2c.append(str);
#else
            char *p = s->FUN_004c0f50();
            m_2c.append(CYString(p));
            _free(p);
#endif
        }
        s->FUN_004c0e50(&m_08);
        s->FUN_004c0e50(&m_48);
        s->FUN_004c0e50(&m_28);
        s->FUN_004c0e50(&m_3c);
        s->FUN_004c0e50(&m_40);
        unsigned long t = 0;
        s->FUN_004c0e50(&t);
        m_44 = t == 1;
        if (m_08 == 0 || m_08 == 2)
            m_4c = new Class_00499370(s);
        break;
    }
    case 3: {
#if VERSION > 7
        m_04.restore((Class_004c0d80 *)s);
#else
        char *name = s->FUN_004c0f50();
        m_04 = CYString(name);
        _free(name);
#endif
        s->FUN_004c0e50(&m_0c);
        s->FUN_004c0dc0(m_10, 16);
        s->FUN_004c0e50(&m_20);
        s->FUN_004c0e50(&m_24);
        unsigned long n;
        s->FUN_004c0e50(&n);
        int i;
        for (i = 0; i < (int)n; i++) {
#if VERSION > 7
            CYString str;
            str.restore((Class_004c0d80 *)s);
            m_2c.append(str);
#else
            char *p = s->FUN_004c0f50();
            m_2c.append(CYString(p));
            _free(p);
#endif
        }
        s->FUN_004c0e50(&m_08);
        s->FUN_004c0e50(&m_48);
        s->FUN_004c0e50(&m_28);
        s->FUN_004c0e50(&m_3c);
        s->FUN_004c0e50(&m_40);
        unsigned long t = 0;
        s->FUN_004c0e50(&t);
        m_44 = t == 1;
        if (m_08 == 0 || m_08 == 2)
            m_4c = new Class_00499370(s);
        for (i = 0; i < 8; i++) {
            unsigned long f;
            s->FUN_004c0e50(&f);
            m_50[i] = f == 1;
        }
        break;
    }
    default:
        return 0xc0000001;
    }
    int r = s->FUN_004c0d80();
    if (r == 0)
        m_00 = 1;
    return r;
}

// FUNCTION 0x00431ee0
int Class_00431570::FUN_00431ee0(Class_Load_00430380 *a)
{
    Class_Stream_004c0dc0 *s = a->m_04;
#if VERSION > 8
    BLKHeaderEx hdr(s, *a->m_08, 0, 3, 0);
#else
    BLKHeaderEx hdr(*a->m_08, s, 3);
#endif
    int ok = hdr.FUN_004c03f0();
    if (ok == 0) {
        s->FUN_004c06d0(m_04);
        s->FUN_004c07a0(m_0c);
        s->FUN_004c08f0(m_10, 16);
        s->FUN_004c07a0(m_20);
        if (FUN_00485fd0()->m_c0 != 0)
#if VERSION > 7
        {
            Sum_v1512 sum;
            FUN_00485fd0()->FUN_0048ad50(&sum);
            g_00654b64 = sum.m_00;
        }
#else
            g_00654b64 = FUN_00485fd0()->FUN_0048ad50(0);
#endif
        s->FUN_004c07a0(m_24);
        int n = m_2c.entries();
        s->FUN_004c07a0(n);
        for (int i = 0; i < n; i++)
            s->FUN_004c06d0(m_2c[i]);
        s->FUN_004c07a0(m_08);
        s->FUN_004c07a0(m_48);
        s->FUN_004c07a0(m_28);
        s->FUN_004c07a0(m_3c);
        s->FUN_004c07a0(m_40);
        if (m_44)
            s->FUN_004c07a0(1);
        else
            s->FUN_004c07a0(0);
        if (m_08 == 0 || m_08 == 2)
            m_4c->FUN_0049a100(s);
        for (int k = 0; k < 8; k++)
        {
            if (m_50[k])
                s->FUN_004c07a0(1);
            else
                s->FUN_004c07a0(0);
        }
        ok = hdr.FUN_004c04e0();
    }
    return ok;
}

// FUNCTION 0x00432070
void Class_00431570::FUN_00432070()
{
    m_2c.clear();
    char names[1024];
    char line[1024];
    if (FUN_004a42a0()->Mode() == 0) {
        m_20 = 1;
        FUN_004d2ab0(names, gQYX_006568a8->Text(), 22);
        {
            CYString str(names);
            m_2c.append(str);
        }
    } else {
        m_20 = FUN_004a42a0()->Count();
#if VERSION > 8
        memcpy(names, &FUN_004a42a0()->Roster(), 0x198);
#elif VERSION >= V1_0_0_26
        memcpy(names, FUN_004a42a0()->Names(), 0x198);
#else
        memcpy(names, FUN_004a42a0()->Names(), 0x2a8);
#endif
        for (int i = 0; i < (int)m_20; i++) {
            strcpy(line, names + 0x20 + i * 0x50);
            {
                CYString str(line);
                m_2c.append(str);
            }
        }
    }
}
#endif



#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x004323a0
void Class_00431570::FUN_004323a0(int mode)
{
    m_08 = mode;
    if (mode != 0 && mode != 2) {
        delete m_4c;
        m_4c = 0;
        return;
    }
    if (m_4c == 0)
        m_4c = new Class_00499370;
}

// FUNCTION 0x00432440
void Class_00431570::FUN_00432440(int v)
{
    delete m_4c;
    m_4c = new Class_00499370(v);
}

// FUNCTION 0x004324c0
Class_00499370 *Class_00431570::FUN_004324c0()
{
    return m_4c;
}

#endif
// FUNCTION 0x004324d0
void Class_00431570::FUN_004324d0()
{
    for (int i = 0; i < 8; i++)
        m_50[i] = 1;
}

// FUNCTION 0x004324e0
int Class_00431570::FUN_004324e0()
{
    int n = m_20;
    int left = n;
    for (int i = 0; i < n; i++) {
        if (m_50[i] == 0)
            left--;
    }
    return left;
}

// FUNCTION 0x00432500
int Class_00431570::FUN_00432500(int i)
{
    if (i < (int)m_20 && m_50[i] != 0)
        return 1;
    return 0;
}

// FUNCTION 0x00432520
void Class_00431570::FUN_00432520(int i, char v)
{
    m_50[i] = v;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00433780
void Class_00431570::FUN_v26_00433780()
{
    FUN_004de410()->v22(m_10);
}
#endif
// AT v1522 0x004514c0 ??$?0UModKey@@@?$allocator@PAU_Node@?$_List_nod@UModKey@@V?$allocator@UModKey@@@std@@@std@@@std@@QAE@ABV?$allocator@UModKey@@@1@@Z
// AT v1522 0x00452d30 ??1?$vector@DV?$allocator@D@std@@@std@@QAE@XZ

#if VERSION > 8
// FUNCTION v1522 0x004511a0
std::list<ModKey> *Class_00431570::FUN_v1522_004511a0()
{
    return &v1522_7c;
}

// FUNCTION v1522 0x004511b0
std::list<ModKey> *Class_00431570::FUN_v1522_004511b0()
{
    return &v1522_7c;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004518e0 {
    void f(const CYString &s);
    char pad00[0x10];
    CYString m_10;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004518e0
void Small_v1522_004518e0::f(const CYString &s)
{
    if (0) ((Ids_v1522_00451790 *)this)->First(), ((Ids_v1522_00451790 *)this)->Second();        // FITTED: no code; the two small functions of ids_v1522.h get their copies here, and the function waits a round
    if (0) ((Class_00499370 *)this)->Kind(), ((Class_00541910 *)this)->SetRec(0);        // FITTED: no code; the copies of the two inline functions above
    m_10 = s;
}
#endif
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005da4fc _kRadiansPerDegree
// AT v902 0x00615350 __bad_alloc_Message
