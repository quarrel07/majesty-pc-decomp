// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): GSUnit (part).
#include "common/version.h"

#include <iostream>
#if VERSION > 8
#include <vector>
#endif
#include "common/angle.h"

class GenUnit;
#if VERSION > 8
#define Entry_0054c480 Item_0054d8d0            // (the names of HeroSpellsController.cpp, whose copies of the helpers come first)
#define Group_0054c480 Class_0054c790
class Class_0054c790;
struct Entry_0054c480 {
    GenUnit *m_00;
    unsigned m_04;
};
class Group_0054c480 {
public:
    int m_00;
    int m_04;
    std::vector<Entry_0054c480> m_08;
};
#undef Entry_0054c480
class Entry_0054c480 {
public:
    GenUnit *m_00;
    unsigned m_04;
};
struct Handle_0054d8a0 {
    std::vector<Group_0054c480 *> *m_00;
    std::vector<Group_0054c480 *>::iterator FUN_0054d8a0(int a);
};
#else
class Entry_0054c480 {
public:
    GenUnit *m_00;
    unsigned m_04;
};
struct Group_0054c480 {
    char m_pad[0xc];
    Entry_0054c480 *m_0c;
    Entry_0054c480 *m_10;
};
struct Node_0054d8a0 {
    char m_pad[8];
    Group_0054c480 **m_08;
};
struct Handle_0054d8a0 {
    Node_0054d8a0 *m_00;
    Group_0054c480 **FUN_0054d8a0(int a);
};
#endif

class Owner_00558480 {
public:
    virtual void V0();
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
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31(GenUnit *u);
};

// The unit class (vtable 0x615188); only the members these functions use.
class GenUnit {
public:
    virtual void V0();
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
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23(char a, char b);
    virtual void V24();
    virtual int V25(int a);
    virtual void V26(int a);
    virtual void V27();
    virtual void V28(char a);
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48(int a);
    virtual void V49();
    char m_pad_04[VERSION > 8 ? 0x28 : 0x18];
    unsigned m_1c;
    char m_pad_20[0x44];
    unsigned m_64;
    char m_pad_68[0x1c];
    Owner_00558480 *m_84;
    char m_pad_88[0xc];
    Handle_0054d8a0 m_94;
};

// The hit test of 0x005581d0: a sprite list drawn at an offset (types named after it).
struct Sprite_005581d0 {
    char m_pad[0xc];
    int m_0c;
    int m_10;
    unsigned m_14;
    int m_18;
    int m_1c;
#if VERSION > 8
    int Kind() const;
#else
    int Kind() const { return (m_14 & 3) + 1; }
#endif
};
struct Frame_005581d0 {
    char m_pad[0x50];
    short m_50;
    short m_52;
    short m_54;
    short m_56;
    short m_58;
    short m_5a;
    unsigned *FUN_00504e50(int layer, int i);
};
struct Picture_005581d0 {
    char m_pad[8];
    int m_08;
#if VERSION >= V1_0_0_26
    char m_pad_0c[0x14];
#else
    char m_pad_0c[0x18];
#endif
    Frame_005581d0 *m_24;
#if VERSION <= 8
    Frame_005581d0 *At(int i) const { return i < m_08 ? &m_24[i] : 0; }
#endif
};
struct Pictures_005581d0 {
    char m_pad[4];
    int m_04;
#if VERSION <= 8
    int Set() const { return m_04; }
#endif
    Picture_005581d0 *FUN_004cc9c0(int id);
};
#if VERSION >= V1_0_0_26
// The offset of a moving picture.
struct Moving_005581d0 {
    char m_pad[0x14];
    int m_14;
    int m_18;
};
struct Entry_005581d0 {
    char m_pad[4];
    Pictures_005581d0 *m_04;
    int m_08;
    unsigned m_0c;
    Moving_005581d0 *m_10;
    char m_pad_14[0xe];
    short m_22;
    short m_24;
};
#else
struct Entry_005581d0 {
    char m_pad[4];
    int m_04;
    char m_pad_08[4];
    int m_0c;
    int m_10;
    int m_14;
};
#endif
class List_005581d0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual char v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    
#if VERSION < V1_0_0_26
    virtual void v8();
    virtual void v9();
#endif
    virtual Entry_005581d0 *v10(int i);
    char m_pad[8];
    Pictures_005581d0 *m_0c;
    char m_pad_10[8];
    int m_18;
};
struct Owner_005581d0 {
#if VERSION > 8
    char m_pad[0x28];
    List_005581d0 *m_18;
    char m_pad_1c[0xb8 - 0x1c];
#else
    char m_pad[0x18];
    List_005581d0 *m_18;
    char m_pad_1c[0xb8 - 0x1c];
#endif
    int m_b8;
    int m_bc;
};
#if VERSION >= V1_0_0_26
extern "C" int __cdecl FUN_v26_004fc790(int a, unsigned int b, unsigned char how);
extern unsigned char g_v26_00677620;
#else
Sprite_005581d0 *__cdecl FUN_004eb9d0(int a, unsigned id);
#endif
int __cdecl FUN_004f18a0(Sprite_005581d0 *s, int x, int y, int *pixel);

#if VERSION <= 8
// The entry's flag word, with its sub picture number taken out.
struct Flags_005581d0 {
#if VERSION >= V1_0_0_26
    unsigned all, sub;
    Flags_005581d0(unsigned v)
#else
    int all, sub;
    Flags_005581d0(int v)
#endif
        : all(v), sub(v >> 8 & 0xf) {}
};
#endif
struct Box_005581d0 {
    int l, t, r, b;
};
#if VERSION <= 8
inline bool Clear_005581d0(unsigned v, int n)
{
    return ~(v >> n) & 1;
}
#endif

#if VERSION > 8
// (the order of the program of 2018)
// FUNCTION 0x00558480
void GenUnit::V23(char a, char b)
{
    if (b)
        V45();
    if (a)
        m_64 |= 1;
    else
        m_64 &= ~1;
    if (b) {
        V48(1);
        V45();
    }
}

// FUNCTION 0x005584d0
void GenUnit::V24()
{
    V45();
    m_64 ^= 1;
    V48(1);
    V45();
}

// FUNCTION 0x005585c0
void GenUnit::V28(char a)
{
    if (a)
        V29();
}

inline int Sprite_005581d0::Kind() const
{
    return (m_14 & 3) + 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005da920 {
    int f();
    char pad00[0x14];
    int m_14;
    int m_18;
};

// FUNCTION v1522 0x005da920
int Small_v1522_005da920::f()
{
    return m_14;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005da930 {
    int f();
    char pad00[0x14];
    int m_14;
    int m_18;
};

// FUNCTION v1522 0x005da930
int Small_v1522_005da930::f()
{
    return m_18;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

#include "common/through.h"
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049e9f0 {
    int Low() const;
    int m_00;
};
// FUNCTION v902 0x0049e9f0
int Part_v902_0049e9f0::Low() const
{
    return m_00 & 0xffffff;
}
#endif

// Inline functions of the picture's classes, by the names that other files have for them; FUN_005581d0 below is LIKELY written with them.
struct Cell_00504e50 {
    bool Visible() const;
    unsigned Side() const;
    unsigned m_00;
};
inline bool Cell_00504e50::Visible() const
{
    return ~(m_00 >> 30) & 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005da950 {
    int f();
    int m;
};

// FUNCTION v1522 0x005da950
int Small_v1522_005da950::f()
{
    return (m & 0x18000000) == 0;
}

inline unsigned Cell_00504e50::Side() const
{
    return m_00 >> 24 & 1;
}

struct Cell_00505b90 {
    int X() const;
    int Y() const;
    unsigned m_00;
    short m_04;
    short m_06;
};
inline int Cell_00505b90::X() const
{
    return m_04;
}

inline int Cell_00505b90::Y() const
{
    return m_06;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005da990 {
    void f(int *a, int *b);
    char pad0[0x50];
    short m_50;
    short m_52;
};

// FUNCTION v1522 0x005da990
void Small_v1522_005da990::f(int *a, int *b)
{
    *a = m_50;
    *b = m_52;
}

class Frame_004ccb60 {
public:
    int W() const;
    int H() const;
    char m_00[0x56];
    short m_56;
    short m_58;
    short m_5a;
};
inline int Frame_004ccb60::W() const
{
    return m_58;
}

inline int Frame_004ccb60::H() const
{
    return m_56;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005da9d0 {
    int f();
    char pad00[8];
    int m_08;
};

// FUNCTION v1522 0x005da9d0
int Small_v1522_005da9d0::f()
{
    return m_08;
}

class Class_004e7d30 {
public:
    Frame_004ccb60 *Frame(int i);
    char m_00[8];
    int m_08;
    char m_0c[0x14];
    Frame_004ccb60 *m_20;
};
inline Frame_004ccb60 *Class_004e7d30::Frame(int i)
{
    return i < m_08 ? &m_20[i] : 0;
}

struct Part {                       // (the name another file has for the copy at 005daa00; Pictures_005581d0 is LIKELY one of these)
    int Id() const;
    int m_00;
    int m_04;
};
inline int Part::Id() const
{
    return m_04;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049ead0 {
    int Get() const;
    char m_00[0x24];
    short m_24;
};
// FUNCTION v902 0x0049ead0
int Part_v902_0049ead0::Get() const
{
    return m_24;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// The picture a unit's part shows: this object has the first copy (src/engine/IsoGenUnit.cpp calls it).
class Class_00556d80_Rec {
public:
    int Frame() { return m_22; }      // (0049eae0)
    char m_00[0x22];
    short m_22;
};
#endif

class Class_004cc970 {
public:
    int Key() const;
    int m_00;
    int m_04;
};
inline int Class_004cc970::Key() const
{
    return m_04;
}

class IsoUnitIMGPartEntry {
public:
    bool Shown() const;
    char m_00[0xc];
    unsigned m_0c;
};
inline bool IsoUnitIMGPartEntry::Shown() const
{
    return (m_0c & 9) == 0;
}

class UnitIMGPartEntry {
public:
    int Layer() const;
    char m_00[0xc];
    unsigned m_0c;
};
inline int UnitIMGPartEntry::Layer() const
{
    return m_0c >> 8 & 0xf;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005daa40 {
    int f();
    char pad0[0xc];
    int m_0c;
    int m_10;
};

// FUNCTION v1522 0x005daa40
int Small_v1522_005daa40::f()
{
    return (m_0c & 0xf000) == 0x2000 ? m_10 : 0;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049eb40 {
    int Get() const;
    char m_00[0x94];
    int m_94;
};
// FUNCTION v902 0x0049eb40
int Part_v902_0049eb40::Get() const
{
    return m_94;
}
#endif

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005daa60 {
    int f();
    char pad0[0x74];
    int m;
};

// FUNCTION v1522 0x005daa60
int Small_v1522_005daa60::f()
{
    return m & 8;
}

// FUNCTION 0x005581d0
int __cdecl FUN_005581d0(Owner_005581d0 *o, int x, int y)
{
    if (0) {        // (no code; FITTED: gives the copies above)
        ((Cell_00504e50 *)0)->Visible();
        ((Cell_00504e50 *)0)->Side();
        ((Cell_00505b90 *)0)->X();
        ((Cell_00505b90 *)0)->Y();
        ((Frame_004ccb60 *)0)->W();
        ((Frame_004ccb60 *)0)->H();
        ((Class_004e7d30 *)0)->Frame(0);
#if VERSION > 8 && PROGRAM_OF_9 == 2
        ((Class_00556d80_Rec *)0)->Frame();
#endif
        ((Class_004cc970 *)0)->Key();
        ((IsoUnitIMGPartEntry *)0)->Shown();
        ((UnitIMGPartEntry *)0)->Layer();
    }
    int hit = 0;
    int ox = o->m_b8;
    int oy = o->m_bc;
    List_005581d0 *list = o->m_18;
    if (list->v3()) {
        int base;
        int first;
        int dx;
        int dy;
        for (int i = 0; i < list->m_18; i++) {
            if (hit)
                break;
            Entry_005581d0 *e = list->v10(i);
            struct { unsigned all, sub; } f;
            f.all = e->m_0c;
            f.sub = f.all >> 8 & 0xf;
            if ((f.all & 9) == 0 && f.sub == 0) {
                int frame = e->m_22;
                Picture_005581d0 *pic = e->m_04->FUN_004cc9c0(e->m_08);
                int count = pic->m_08;
                if (i == 0) {
                    first = pic->m_08;
                    if (frame >= first)
                        frame %= first;
                    base = frame;
                    dx = dy = 0;
                } else {
                    int other = base;
                    if (first != 0) {
                        if (first < count)
                            other = count / first * base;
                        else if (count != 0 && first > count)
                            other = base / ((first + count - 1) / count);
                    }
                    Frame_005581d0 *fr = other < pic->m_08 ? &pic->m_24[other] : 0;
                    if (fr) {
                        dx = fr->m_50;
                        dy = fr->m_52;
                    }
                    Moving_005581d0 *moving;
                    if ((e->m_0c & 0xf000) == 0x2000 && (moving = e->m_10) != 0) {
                        dx += moving->m_14;
                        dy += moving->m_18;
                    }
                }
                if (frame < count) {
                    Frame_005581d0 *fr = frame < pic->m_08 ? &pic->m_24[frame] : 0;
                    int layer = e->m_24;
                    if (layer < fr->m_58) {
                        for (int j = 0; j < fr->m_56; j++) {
                            if (hit)
                                break;
                            unsigned *it = fr->FUN_00504e50(layer, j);
                            unsigned v = *it;
                            bool clear = ~(v >> 30) & 1;
                            if (clear && (v & 0x1000000) == 0) {
                                if ((v & 0x18000000) == 0) {
                                    Sprite_005581d0 *s = (Sprite_005581d0 *)FUN_v26_004fc790(((Part *)e->m_04)->Id(), v & 0xffffff, g_v26_00677620);
                                    if (s) {
                                        Box_005581d0 box;
                                        box.l = ((short *)it)[2] - s->m_18 + dx + ox;
                                        box.r = s->m_10 + box.l;
                                        box.t = ((short *)it)[3] - s->m_1c + dy + oy;
                                        box.b = s->m_0c + box.t;
                                        if (!(x < box.l || x >= box.r || y < box.t || y >= box.b)) {
                                            int pixel;
                                            hit = FUN_004f18a0(s, x - box.l, y - box.t, &pixel);
                                            if (hit && s->Kind() == 1 && pixel >= 0xf7 && pixel <= 0xff)
                                                hit = 0;
                                        }
                                    }
                                } else
                                    hit = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return hit;
}

// FUNCTION 0x00558500
int GenUnit::V25(int a)
{
    if (a)
        m_64 |= 8;
    else
        m_64 &= ~8;
    return m_64 & 8;
}

// FUNCTION 0x005585d0
void GenUnit::V29()
{
    if (!(m_64 & 4)) {
        if (m_84) {
            m_84->V31(this);
            return;
        }
        m_64 |= 4;
    }
}

// FUNCTION 0x00558530
void GenUnit::V26(int a)
{
#if VERSION > 8
    unsigned f = m_64;
    if (a) {
        if (!(~(f >> 1) & 1)) {
            m_64 = f & ~2;
            m_1c |= 1;
            V45();
        }
    } else {
        if (~(f >> 1) & 1) {
            m_64 = f | 2;
            m_1c |= 1;
            V45();
        }
    }
#else
    unsigned f = m_64;
    if (a) {
        if ((~f & 2) == 0) {
            m_64 = f & ~2;
            m_1c |= 1;
            V45();
        }
    } else {
        if ((~f & 2) != 0) {
            m_64 = f | 2;
            m_1c |= 1;
            V45();
        }
    }
#endif
    if (m_94.m_00) {
#if VERSION > 8
        std::vector<Group_0054c480 *>::iterator g = m_94.FUN_0054d8a0(1);
        if (g != m_94.m_00->end()) {
            Group_0054c480 *grp = *g;
            for (std::vector<Item_0054d8d0>::iterator e = grp->m_08.begin(); e != grp->m_08.end(); ++e) {
                if (!((*e).m_04 & 1))
                    (*e).m_00->V26(a);
            }
        }
#else
        Group_0054c480 **g = m_94.FUN_0054d8a0(1);
        if (g != m_94.m_00->m_08) {
            Group_0054c480 *grp = *g;
            for (Entry_0054c480 *e = grp->m_0c; e != grp->m_10; e++) {
                if (!(e->m_04 & 1))
                    e->m_00->V26(a);
            }
        }
#endif
    }
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005daee0 {
    void f(int, int *p);
    char pad0[0x28];
    float m;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005daee0
void Small_v1522_005daee0::f(int, int *p)
{
    if (0)
        ((GenUnit *)0)->GenUnit::V26(0);     // FITTED: puts the function behind that one
    *p = (int)((*p << 5) / m);
}
#endif

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005daf00 {
    void f(int *p);
    char pad00[0x28];
    float m_28;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005daf00
void Small_v1522_005daf00::f(int *p)
{
    if (0)
        ((GenUnit *)0)->GenUnit::V26(0);     // FITTED: puts the function behind that one
    p[1] = (int)((float)(p[1] << 5) / m_28);
}
#endif
#else
// FUNCTION 0x005581d0
#if VERSION >= V1_0_0_26
int __cdecl FUN_005581d0(Owner_005581d0 *o, int x, int y)
{
    int hit = 0;
    int ox = o->m_b8;
    int oy = o->m_bc;
    List_005581d0 *list = o->m_18;
    if (list->v3()) {
        int base;
        int first;
        int dx;
        int dy;
        for (int i = 0; i < list->m_18; i++) {
            if (hit)
                break;
            Entry_005581d0 *e = list->v10(i);
            Flags_005581d0 f(e->m_0c);
            if ((f.all & 9) == 0 && f.sub == 0) {
                int frame = e->m_22;
                Picture_005581d0 *pic = e->m_04->FUN_004cc9c0(e->m_08);
                int count = pic->m_08;
                if (i == 0) {
                    first = pic->m_08;
                    if (frame >= first)
                        frame %= first;
                    base = frame;
                    dx = dy = 0;
                } else {
                    int other = base;
                    if (first != 0) {
                        if (first < count)
                            other = count / first * base;
                        else if (count != 0 && first > count)
                            other = base / ((first + count - 1) / count);
                    }
                    Frame_005581d0 *fr = pic->At(other);
                    if (fr) {
                        dx = fr->m_50;
                        dy = fr->m_52;
                    }
#if VERSION > 8
                    Moving_005581d0 *moving;
                    if ((e->m_0c & 0xf000) == 0x2000 && (moving = e->m_10) != 0) {
                        dx += moving->m_14;
                        dy += moving->m_18;
#else
                    if ((e->m_0c & 0xf000) == 0x2000 && e->m_10 != 0) {
                        dx += e->m_10->m_14;
                        dy += e->m_10->m_18;
#endif
                    }
                }
                if (frame < count) {
                    Frame_005581d0 *fr = pic->At(frame);
                    int layer = e->m_24;
                    if (layer < fr->m_58) {
                        for (int j = 0; j < fr->m_56; j++) {
                            if (hit)
                                break;
                            unsigned *it = fr->FUN_00504e50(layer, j);
                            unsigned v = *it;
                            if (Clear_005581d0(v, 30) && (v & 0x1000000) == 0) {
                                if ((v & 0x18000000) == 0) {
                                    Sprite_005581d0 *s = (Sprite_005581d0 *)FUN_v26_004fc790(e->m_04->Set(), v & 0xffffff, g_v26_00677620);
                                    if (s) {
                                        Box_005581d0 box;
                                        box.l = ((short *)it)[2] - s->m_18 + dx + ox;
                                        box.r = s->m_10 + box.l;
                                        box.t = ((short *)it)[3] - s->m_1c + dy + oy;
                                        box.b = s->m_0c + box.t;
                                        if (!(x < box.l || x >= box.r || y < box.t || y >= box.b)) {
                                            int pixel;
                                            hit = FUN_004f18a0(s, x - box.l, y - box.t, &pixel);
                                            if (hit && s->Kind() == 1 && pixel >= 0xf7 && pixel <= 0xff)
                                                hit = 0;
                                        }
                                    }
                                } else
                                    hit = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return hit;
}
#else
int __cdecl FUN_005581d0(Owner_005581d0 *o, int x, int y)
{
    int hit = 0;
    int ox = o->m_b8;
    int oy = o->m_bc;
    List_005581d0 *list = o->m_18;
    if (list->v3()) {
        Pictures_005581d0 *pics = list->m_0c;
        int base;
        int first;
        int dx;
        int dy;
        for (int i = 0; i < list->m_18; i++) {
            if (hit)
                break;
            Entry_005581d0 *e = list->v10(i);
            Flags_005581d0 f(e->m_10);
            if ((f.all & 9) == 0 && f.sub == 0) {
                int frame = e->m_14;
                Picture_005581d0 *pic = pics->FUN_004cc9c0(e->m_04);
                int count = pic->m_08;
                if (i == 0) {
                    first = pic->m_08;
                    if (frame >= first)
                        frame %= first;
                    base = frame;
                    dx = dy = 0;
                } else {
                    int other = base;
                    if (first != 0) {
                        if (first < count)
                            other = count / first * base;
                        else if (count != 0 && first > count)
                            other = base / ((first + count - 1) / count);
                    }
                    Frame_005581d0 *fr = pic->At(other);
                    if (fr) {
                        dx = fr->m_50;
                        dy = fr->m_52;
                    }
                }
                if (frame < count) {
                    Frame_005581d0 *fr = pic->At(frame);
                    int layer = e->m_0c;
                    if (layer < fr->m_58) {
                        for (int j = 0; j < fr->m_56; j++) {
                            if (hit)
                                break;
                            unsigned *it = fr->FUN_00504e50(layer, j);
                            unsigned v = *it;
                            if (Clear_005581d0(v, 30) && (v & 0x1000000) == 0) {
                                if ((v & 0x18000000) == 0) {
                                    int lib = pics->m_04;
                                    Sprite_005581d0 *s = FUN_004eb9d0(lib, v & 0xffffff);
                                    if (s) {
                                        Box_005581d0 box;
                                        box.l = ((short *)it)[2] - s->m_18 + dx + ox;
                                        box.r = s->m_10 + box.l;
                                        box.t = ((short *)it)[3] - s->m_1c + dy + oy;
                                        box.b = s->m_0c + box.t;
                                        if (!(x < box.l || x >= box.r || y < box.t || y >= box.b)) {
                                            int pixel;
                                            hit = FUN_004f18a0(s, x - box.l, y - box.t, &pixel);
                                            if (hit && s->Kind() == 1 && pixel >= 0xf7 && pixel <= 0xff)
                                                hit = 0;
                                        }
                                    }
                                } else
                                    hit = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return hit;
}
#endif

// FUNCTION 0x00558480
void GenUnit::V23(char a, char b)
{
    if (b)
        V45();
    if (a)
        m_64 |= 1;
    else
        m_64 &= ~1;
    if (b) {
        V48(1);
        V45();
    }
}

// FUNCTION 0x005584d0
void GenUnit::V24()
{
    V45();
    m_64 ^= 1;
    V48(1);
    V45();
}

// FUNCTION 0x00558500
int GenUnit::V25(int a)
{
    if (a)
        m_64 |= 8;
    else
        m_64 &= ~8;
    return m_64 & 8;
}

// FUNCTION 0x00558530
void GenUnit::V26(int a)
{
#if VERSION > 8
    unsigned f = m_64;
    if (a) {
        if (!(~(f >> 1) & 1)) {
            m_64 = f & ~2;
            m_1c |= 1;
            V45();
        }
    } else {
        if (~(f >> 1) & 1) {
            m_64 = f | 2;
            m_1c |= 1;
            V45();
        }
    }
#else
    unsigned f = m_64;
    if (a) {
        if ((~f & 2) == 0) {
            m_64 = f & ~2;
            m_1c |= 1;
            V45();
        }
    } else {
        if ((~f & 2) != 0) {
            m_64 = f | 2;
            m_1c |= 1;
            V45();
        }
    }
#endif
    if (m_94.m_00) {
#if VERSION > 8
        std::vector<Group_0054c480 *>::iterator g = m_94.FUN_0054d8a0(1);
        if (g != m_94.m_00->end()) {
            Group_0054c480 *grp = *g;
            for (std::vector<Item_0054d8d0>::iterator e = grp->m_08.begin(); e != grp->m_08.end(); ++e) {
                if (!((*e).m_04 & 1))
                    (*e).m_00->V26(a);
            }
        }
#else
        Group_0054c480 **g = m_94.FUN_0054d8a0(1);
        if (g != m_94.m_00->m_08) {
            Group_0054c480 *grp = *g;
            for (Entry_0054c480 *e = grp->m_0c; e != grp->m_10; e++) {
                if (!(e->m_04 & 1))
                    e->m_00->V26(a);
            }
        }
#endif
    }
}

// FUNCTION 0x005585c0
void GenUnit::V28(char a)
{
    if (a)
        V29();
}

// FUNCTION 0x005585d0
void GenUnit::V29()
{
    if (!(m_64 & 4)) {
        if (m_84) {
            m_84->V31(this);
            return;
        }
        m_64 |= 4;
    }
}
#endif
