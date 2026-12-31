#ifndef OBJ_0041DD40_FRONT_V1522_H
#define OBJ_0041DD40_FRONT_V1522_H
#include <math.h>
struct Size_v1522 {             // FITTED, for the numbers of what follows: nobody here calls its member
    bool Empty() const { return m_00 == 0; }
    int m_00, m_04;
};
#include <float.h>
#include <share.h>
#include <list>
#include "rw/rwfile.h"
#include "common/angle.h"
#include "cglib/CYString.h"
#include <iostream>
#include "rw/vstream.h"
#include "rw/cstring.h"
#include "rw/mempool.h"
#include "rw/iterator.h"
#include "rw/stringid.h"

struct Vec3 {                   // a place in floats
    Vec3() { m_00 = m_04 = m_08 = 0; }
    float &operator[](int i) { return (&m_00)[i]; }
    float m_00;
    float m_04;
    float m_08;
};

#include <tchar.h>
#if VERSION > 8
#if BUILD_OF_9 == 1             // FITTED: other lengths in front of the table, for the place of 0042d5e0
#include <sys/stat.h>
#include <sys/utime.h>
#include <sys/timeb.h>
#else
#include "rw/pstream.h"
#endif
#else
#include "rw/pstream.h"
#endif
#include <time.h>
#include "rw/ev_cntnr.h"
#include "rw/tvmap.h"
#if VERSION > 8
#if BUILD_OF_9 == 1             // (the table and Ids_v1522 stand here in this program: FITTED, for their numbers)
#include "game/app/ScriptOperations_table_v1522.h"
struct Ids_v1522 {              // what a unit is called in the scripts: LIKELY
    int Id() { return m_04.Get(0x4541); }
    int m_00;
    IdMap_004c1700 m_04;
};
#endif
#endif
#include "rw/tvordvec.h"
#include "rw/tvdlist.h"

struct Flag_v1522 {
    bool Clear() const { return m == 0; }
    int m;
};
struct Color_v1522 {            // a color in one number, its parts set by themselves
    Color_v1522() { all = 0xff; }
    void SetLow(unsigned char v) { low = v; }
    void SetColor(unsigned v) { part.rgb = v; }
    void SetHigh(unsigned v) { all = (all & 0xffffff) | (v << 24); }
    union {
        unsigned all;
        unsigned char low;
        struct {
            unsigned a : 8, rgb : 16, d : 8;
        } part;
    };
};
class Class_00541f10;
struct Desc_v1522 {
    Class_00541f10 *Info() const { return m_14; }
    char m_00[0x14];
    Class_00541f10 *m_14;
};
class Obj_00477450 {              // (a unit; the name is that of the other finished files)
public:
    int Id() const { return m_70; }
    Class_00541f10 *Info() const { return m_90->m_14; }
    char m_00[0x70];
    int m_70;
    char m_74[0x1c];
    Desc_v1522 *m_90;
};
class Table_004c1980 {
public:
    bool FUN_004c1980(unsigned key, int *to);
    void Set(int key, int v);
    int m_00[4];
};
class Class_004ac160 {
public:
    void FUN_004ac150();
    void FUN_004ac000(int n, unsigned key);
    void FUN_004abf10(int n, unsigned key);
    int FUN_004ac160(int a);
    void Count(int type)
    {
        int k = FUN_004ac160(type);
        int n;
        if (!m_150.FUN_004c1980(k, &n))
            n = 0;
        m_150.Set(k, n + 1);
    }
    int Made(unsigned key) { int k = FUN_004ac160(key); int v; return m_140.FUN_004c1980(k, &v) ? v : 0; }
    char m_00[0x58];
    Table_004c1980 m_140;
    int m_v1522_68[4];
    Table_004c1980 m_150;
};
struct Level_v1522 {
    int *Teams() { return &m_128; }
    char m_00[0x128];
    int m_128;
};
#include "game/app/gameroot.h"
#if VERSION > 8
#if BUILD_OF_9 == 1             // (the same classes in another order)
struct Turn_v1522 {
    int Now() const { return m_00; }
    int Last() const { return m_04; }
    int Next() const { return m_08; }
    int Side() const { return m_0c; }
    int m_00, m_04, m_08, m_0c;
};
class Tree_v1522_0042bef0 {
public:
    int Empty() const;
    void Mark(bool on) { m_14 = on; }
    int m_00, m_04, m_08, m_0c, m_10, m_14;
};
class Class_0050c000 {
public:
    void SetCount(int n) { m_08 = n; }
    int m_00[2];
    int m_08;
};
class Clock_005c5fa0 {
public:
    void SetKept(int n) { m_0c = n; }
    int m_00[3];
    int m_0c;
};
struct Player_v1522 {
    int *Orders() { return &m_10c; }
    int *Goods() { return &m_128; }
    char m_00[0x10c];
    int m_10c;
    char m_110[0x18];
    int m_128;
};
struct Turn2_v1522 {
    void SetNow(int n) { m_00 = n; }
    void SetLast(int n) { m_04 = n; }
    void SetNext(int n) { m_08 = n; }
    void SetSide(int n) { m_0c = n; }
    void More(int n) { m_08 = n; }
    int m_00, m_04, m_08, m_0c;
};
class GplType;
#else
struct Turn_v1522 {             // FITTED like Size_v1522: nine members nobody here calls
    int Now() const { return m_00; }
    int Last() const { return m_04; }
    int Next() const { return m_08; }
    int Side() const { return m_0c; }
    void SetNow(int n) { m_00 = n; }
    void SetLast(int n) { m_04 = n; }
    void SetNext(int n) { m_08 = n; }
    void SetSide(int n) { m_0c = n; }
    int m_00, m_04, m_08, m_0c;
    void More(int n) { m_08 = n; }
};
#include "game/app/ScriptOperations_table_v1522.h"
struct Ids_v1522 {              // what a unit is called in the scripts: LIKELY
    int Id() { return m_04.Get(0x4541); }
    int m_00;
    IdMap_004c1700 m_04;
};
class GplType;
class Tree_v1522_0042bef0 {
public:
    int Empty() const;
    void Mark(bool on) { m_14 = on; }
    int m_00, m_04, m_08, m_0c, m_10, m_14;
};
class Class_0050c000 {
public:
    void SetCount(int n) { m_08 = n; }
    int m_00[2];
    int m_08;
};
class Clock_005c5fa0 {
public:
    void SetKept(int n) { m_0c = n; }
    int m_00[3];
    int m_0c;
};
struct Player_v1522 {
    int *Orders() { return &m_10c; }
    int *Goods() { return &m_128; }
    char m_00[0x10c];
    int m_10c;
    char m_110[0x18];
    int m_128;
};
#endif
#endif
// The arguments of a script operation.
struct GplList_v1522 {          // the list of them stands in front of the arguments: LIKELY
    RWTValDlist<GplType *> m_00;
};
class GplArgs : public RWTValOrderedVector<GplType **> {       // (its operator is the program's 0042ec20, called, not inline; the form is LIKELY, the class FITTED)
public:
    GplType **operator[](int i) { return *(begin() + i); }
};
struct GplStack_v1522 {         // LIKELY: something in front has a vector of them; its functions are not in this object
    GplStack_v1522() {}
    void Push(GplType *v) { m_00.append(v); }
    RWTValOrderedVector<GplType *> m_00;
};
#endif
