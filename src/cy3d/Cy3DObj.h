// The classes of src/cy3d/Cy3DObj.cpp.
#ifndef OBJ_005FFE90_H
#define OBJ_005FFE90_H
#include "common/version.h"

float __cdecl FUN_00526030(void *item);

class Class_004cbc80 {
public:
    void FUN_004cbc80(int a);
    int FUN_004ccb60(int id, int index);
    struct Class_004e7d30 *FUN_004cc9c0(int id);
};

// One picture set: its first picture tells how long it is shown.
struct Pic_005feec0 {
    char m_00[8];
    int m_08;
};
class Class_004e7d30 {
public:
    int Time() { return m_14->m_08; }
#if VERSION >= V1_0_0_26
    char m_00[0x10];
#else
    char m_00[0x14];
#endif
    Pic_005feec0 *m_14;
};

class Elem_005ff2d0 {
public:
    void FUN_004f3630();
    char m_00[8];
    int m_08;
    int m_0c;
    char m_10[0x44];
};

class Obj_005ff300 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
    char m_pad_04[0x2c - 4];
    int m_2c;
    char m_pad_30[0x40 - 0x30];
    int m_40;
    int m_44;
    int m_48;
    char *m_4c;
    Elem_005ff2d0 *m_50;
};
int __cdecl FUN_004cd290(int a, int b);

class Mgr_004ca8e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); 
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void v8(); virtual void v9();
#if VERSION > 7
    virtual void v1512_2c(); virtual void v10(); virtual void v11();
#else
    virtual void v10(); virtual void v11();
#endif
#if VERSION > 7
    virtual int v12(int a, unsigned b, int c, int d, unsigned e, int f, int v1512_f = 0);
#else
    virtual int v12(int a, unsigned b, int c, int d, unsigned e, int f);
#endif
};
Mgr_004ca8e0 *__cdecl FUN_004ca8e0();


class Class_005fab70 {
public:
    Class_005fab70();
    void FUN_005fac30(float a, float b, float c, float d, float e, float f, float g, float h, float i);
    Class_005fab70 &FUN_005fac80(const Class_005fab70 &o);
    Class_005fab70 FUN_005fb130(const Class_005fab70 &o);
    float m_00[9];
};
void __cdecl FUN_005fe2d0(Class_005fab70 *m, void *src);
void __cdecl FUN_005fe170(Class_005fab70 *m, int x, int y, int z);
Class_005fab70 __cdecl FUN_005fbb90();
extern float gF_006981e8[];
extern float g_006985f0[];



#if VERSION <= 8
// One coordinate: a number with its own assignment.
struct Coord_005fea20 {
    Coord_005fea20 &operator=(int a) { v = a; return *this; }
    int v;
};
struct Tri_005fea20 {
    Tri_005fea20() { m_08.v = 0; m_04.v = 0; m_00.v = 0; }
    Coord_005fea20 m_00;
    Coord_005fea20 m_04;
    Coord_005fea20 m_08;
};
#endif

class Class_005fea20;

// One timed entry (src/cglib/Timers.cpp): which element, what it is, when it last fired and how often.
class Class_Entry {
public:
    Class_Entry();
    Class_Entry(int id, int b, int interval);
    Class_Entry(const Class_Entry &o);
#if VERSION > 7
#if VERSION <= 8
    bool Is(int id, int b) const { return m_00 == id && m_04 == b; }
#endif
#endif
#if VERSION > 8
    int Get04() const { return m_04; }
    unsigned Get0c() const { return m_0c; }
#endif
    int m_00;
    int m_04;
    unsigned m_08;
    unsigned m_0c;
};

#if VERSION > 8
// Which of two owners comes first. FITTED: a class of the game's own (its place is in front of the functions, a template's would be behind them); its own name is NOT KNOWN.
template <> struct std::less<Class_005fea20 *> : public std::binary_function<Class_005fea20 *, Class_005fea20 *, bool> {
    bool operator()(Class_005fea20 *const &a, Class_005fea20 *const &b) const { return a < b; }
};

// A number that is not set to anything at first.
struct Coord_005fea20 {
    Coord_005fea20() {}
    float v;
};

// Three numbers: the program's own vector (src/game/view/GSIsoGameView.cpp has the copy of its constructor that the link kept).
struct Vec3 {
    Vec3();
    float x, y, z;
};
#endif

#if VERSION > 8
// The list is the library's own class (a class of its own would give std::map::operator[] one more unwind state).
typedef RWTValOrderedVector<Class_Entry> EntryList;
enum { SIZE_OF_EntryList = sizeof(EntryList) };       // the list is laid out before the map of lists: its functions stand in front of the map's (FITTED)
#else
class EntryList : public RWTValOrderedVector<Class_Entry> {
public:
#if VERSION > 7
    void Keep(const Class_Entry &e) { std().push_back(e); }
    void Reset() { std().clear(); }
#endif
    void AddNew(int id, int b, int interval) { append(Class_Entry(id, b, interval)); }
};
#endif
#if VERSION > 7
typedef RWTValMap<Class_005fea20 *, EntryList, std::less<Class_005fea20 *> > TimerMap;
#else
template <class K, class T, class C> class MapT : public RWTValMap<K, T, C> {
public:
    bool remove(const K &key)
    {
        iterator i = std().find(key);
        if (i != std().end()) {
            std().erase(i);
            return true;
        }
        return false;
    }
};
typedef MapT<Class_005fea20 *, EntryList, std::less<Class_005fea20 *> > TimerMap;
#endif

// The game's table of timers (src/cglib/Timers.cpp).
class Timers : public TimerMap {
public:
};
extern Timers *g_006981cc;

class Class_004cbc80;
class Class_005fea20 {
public:
    Class_005fea20();
    virtual ~Class_005fea20();
#if VERSION > 8
    virtual void v1(); virtual void v2(); virtual bool v3(int a, int b, float c); virtual bool FUN_005ff270(int a, int id, float c); virtual void FUN_005ff300();
#else
    virtual void v1(); virtual void v2(); virtual bool v3(int a, int b, int c); virtual void v4(); virtual void FUN_005ff300();
#endif
    virtual bool FUN_005ff340(Class_004cbc80 *a, unsigned char b); virtual bool FUN_005ff390(int a, int b, int c);
    virtual void FUN_005ff2d0();
    virtual void V_005fec10(); virtual void v9(int); virtual void V_005ff3c0(); virtual void V_005ff400(); virtual void FUN_005ff420(); virtual void v13();
    virtual void v14();
    virtual int v15();

    int m_04;
    int m_08;
    int m_0c;
    unsigned m_10;
    int m_14;
    Class_004cbc80 *m_18;
    int m_1c;
    Obj_005ff300 *m_20;
    char *m_24;
#if VERSION > 8
    Vec3 m_28;
#else
    Tri_005fea20 m_28;
#endif
    int m_34;
    int m_38;
    int m_3c;
#if VERSION > 8
    Vec3 m_40;
#else
    Tri_005fea20 m_40;
#endif
    Class_005fab70 m_4c;
    Class_005fea20 *m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
#if VERSION > 8
    Coord_005fea20 m_84;
#else
    float m_84;
#endif
    
    
#if VERSION <= 8
    void FUN_005fec00();
#else
    Obj_005ff300 *FUN_v1522_006e5a90();         // hands the object over
    int FUN_v1522_006e5fe0();
    int FUN_v1522_006e5ff0();
    Obj_005ff300 *FUN_v1522_006e6000();
    int FUN_v1522_006e6010();
#endif
    void FUN_005fec10();
    
    void FUN_005feec0();
    bool FUN_005ff200(Obj_005ff300 *o, int p, int c);
#if VERSION > 8
    
#else
    bool FUN_005ff270(int a, int id, int c);
#endif
    
    int FUN_005ff3c0(unsigned id);
    char *FUN_005ff400();
};

int __cdecl FUN_005febf0();

#endif
