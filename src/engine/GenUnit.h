// What obj360 (src/engine/GenUnit.cpp) knows of the units' tables and of the settings a unit is made with.
//
// A header, by the place of a function: ~Class_00541910 (005423f0) stands behind the initializers, where the inline bodies
// of the file's own header come with plain /YX (as in NamedColors.cpp); written in the .cpp it stands after its first
// user, wherever it is put. That the other classes here stood in the same header is not known.
#ifndef OBJ_00542370_H
#define OBJ_00542370_H

#include "common/version.h"
#include "rw/wstring.h"

// FITTED, for the numbers of the guards: "rw/wstring.h" raises those of the two function statics here by three,
// so that they stand where the original's do among the uninitialized variables.

// Library code (not in this object): the runtime's atexit-style registration and static-object helpers.


// The profiling scope object the unit routines enter (a static, named after its constructor).
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7c90();
    void FUN_005c7ab0(class GenUnit *unit);
    void FUN_005c7ce0();
    int m_00[VERSION > 8 ? 15 : 11];
};
#if VERSION >= V1_0_0_26
#define PROFILE_STATIC
#else
#define PROFILE_STATIC static
#endif

// The record of a unit type in the global table, and its type information (flags at 0x64).
class GameDescData {
public:
    int m_00[5];
    class Class_00541f10 *m_14;
#if VERSION > 8
#define Info() m_14       // (written out in 2018)
#else
    class Class_00541f10 *Info() const { return m_14; }
#endif
    int m_18;
#if VERSION > 8
    void SetData(class Class_0053b4c0 *p) { m_1c = p; }
    class Class_0053b4c0 *m_1c;
#endif
};

class Class_00541f10 {
public:
    char m_00[VERSION > 8 ? 0x80 : 0x64];
    unsigned long m_64;
#if VERSION > 8
#define Flags() m_64      // (written out in 2018)
#else
    unsigned long Flags() const { return m_64; }
#endif
};

class GenUnit;
#if VERSION >= V1_0_0_26
extern "C" char __cdecl FUN_005c70a0(int mask);
#endif
class Class_005c4170 {
public:
    void FUN_005c72d0(GenUnit *unit, unsigned long id);
    void FUN_005c7410(void *p);
};

// The table of unit types: its map is at +8.
#if VERSION >= V1_0_0_26
class Class_00541d70_Table : public DescList<GameDescData> {
public:
    // _Tree::find, not taken inline here (00541f10): no text of the look-up tried so far leaves it as a call by itself
    class Calls_004290e0 {
    public:
        RecIter FUN_004290e0(const unsigned int &code);
    };
    bool Is(const RecIter &i) { return i != EndRec(); }
    GameDescData *Get(const unsigned int &code) { RecIter i = LookRec(code); if (Is(i)) return (*i).second; return 0; }
    Calls_004290e0 &Tree() { return (Calls_004290e0 &)m_08; }
    GameDescData *FindL(unsigned id)
    {
        RecIter i = Tree().FUN_004290e0(id); return i != m_08.end() ? (*i).second : 0;
    }
};
#else
typedef DescTable<GameDescData> Class_00541d70_Table;
#endif

extern "C" Class_00541d70_Table *gG_006fa8b4;
extern "C" unsigned char g_006fa8f6;
extern "C" unsigned char g_006fa924;
extern "C" Class_005c7a30 g_006fa8f8;
extern "C" Class_005c7a30 g_006fa8c8;
extern "C" char g_0064e088[];
Class_005c4170 *FUN_005c4170();

class GenUnit;
class Class_00540ce0 {
public:
    GenUnit *FUN_00540ce0(unsigned long id);
    void FUN_0055dd60(GenUnit *unit);
};

struct Point3 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    Point3() {}
#if VERSION > 8 && PROGRAM_OF_9 == 2      // (in GenUnit.cpp)
    Point3(const Point3 &o);
    int &operator[](int i);
    Point3 &operator=(const Point3 &o);
#endif
    void Clear() { for (int i = 0; i < 3; i++) (&x)[i] = 0; }
    int x, y, z;
};

class Class_00541910 {
public:
    Class_00541910();
    void SetKind(int id) { m_24 = id; }
    // Looks the kind up in the table; keeps the kind and its record if it is there.
    bool LookUp(int id, GameDescData *&rec)
    {
#if VERSION >= V1_0_0_26
#if VERSION > 8
        rec = gG_006fa8b4->Rec(id);
#else
        rec = gG_006fa8b4->FindL(id);
#endif
#else
        rec = gG_006fa8b4->Rec(id);
#endif
        if (rec) {
            m_24 = id;
            m_38 = rec;
            return true;
        }
        return false;
    }
    void SetState(int v) { m_14 = v; }
    void SetMask(unsigned long v) { m_18 = v; }
    void SetFlags(unsigned long v) { m_1c = v; }
    void SetPlayer(int v) { m_20 = v; }
    void SetParent(int v) { m_28 = v; }
    void SetLow(unsigned long v) { m_2c = v; }
    void SetHigh(unsigned long v) { m_30 = v; }
    void SetName(char * v) { m_34 = v; }
    void SetOwner(Class_00540ce0 * v) { m_3c = v; }
    void SetPlace(int x, int y, int z) { m_00 = x; m_04 = y; m_08 = z; }
    void SetRec(GameDescData *r) { m_38 = r; }
    void AddFlags(unsigned long f) { m_1c |= f; }
#if VERSION > 8                          // (2018 has the two in GenUnit.cpp)
    ~Class_00541910();
    Class_00541910 &operator=(const Class_00541910 &o);
#else
    // FUNCTION 0x005423f0
    ~Class_00541910() { delete m_34; }
    Class_00541910 &operator=(const Class_00541910 &o)
    {
        m_00 = o.m_00;
        m_04 = o.m_04;
        m_08 = o.m_08;
        m_0c = o.m_0c;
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
        m_3c = o.m_3c;
        return *this;
    }
#endif
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    unsigned long m_18;
    unsigned long m_1c;
    int m_20;
    int m_24;
    int m_28;
    unsigned long m_2c;
    unsigned long m_30;
    char *m_34;
    GameDescData *m_38;
    Class_00540ce0 *m_3c;
};

#endif
