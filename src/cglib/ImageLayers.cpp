// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj218 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004e7d30 ??0Class_004e7d30@@QAE@XZ
// AT 0x004e7d60 ??4Class_004e7d30@@QAEAAV0@ABV0@@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004e7f30 ??1Class_004e7d30@@QAE@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include "common/polygon.h"

// Classes shared with MapLayers.cpp and TilePicture.cpp (declared again here with the same layout).
// 20-byte object made on demand.
struct Class_0050c470 {
    int m_00, m_04, m_08, m_0c, m_10;
};

// A 16-byte block of the map object.
struct Blob_004d2e70 {
    int m_00, m_04, m_08, m_0c;
};

#ifndef TILES_CLASSES_ABOVE
// 8-byte cell.
struct Cell_00505b90 {
    int m_00, m_04;
    int X() const { return ((const short *)&m_04)[0]; }
    int Y() const { return ((const short *)&m_04)[1]; }
};
#endif

class Layer_005233e0 {
public:
    Layer_005233e0();
    ~Layer_005233e0();
    int m_00;
    Cell_00505b90 *m_04;
};

// One 0x5c-byte element of the array.
class Class_00504b40 {
public:
    Class_00504b40();
    ~Class_00504b40();
    Class_00504b40 &operator=(const Class_00504b40 &o);
    Cell_00505b90 *FUN_00504e50(int x, int y);
    int FUN_00505510(int a);
    char FUN_00505540(int at);
    char FUN_00505610(int a, int b);
    bool FUN_005056e0(int at);
    bool FUN_00505800(int x, int y);
    Blob_004d2e70 m_00[3];
    Polygon_00523d80 m_30[3];
    Layer_005233e0 *m_48;
    Class_0050c470 *m_4c;
    short m_50, m_52, m_54, m_56, m_58;
};

#if VERSION > 8
#define CellAt(f, x, y) (&(f)->m_48->m_04[(f)->m_58 * (y) + (x)])
#else
inline Cell_00505b90 *CellAt(Class_00504b40 *f, int x, int y) { return &f->m_48->m_04[f->m_58 * y + x]; }
#endif

#ifndef TILES_ONE_FILE       // (there both files are one: CYImage.cpp includes this one and has these classes)
// A 16-byte record of sizes, made on demand.
struct Box_004e8fa0 {
    unsigned m_00, m_04;
    int m_08, m_0c;
};

// A holder of an array of elements, with a count and an optional rect.
class Class_004e7d30 {
public:
    Class_004e7d30();
    ~Class_004e7d30();
    Class_004e7d30 &operator=(const Class_004e7d30 &o);
    bool FUN_004e8d00(int pos);
    bool FUN_004e8e50(int idx);
#if VERSION > 8
    class Frame_004ccb60 *Frame(int i)              // (the element by its name in CYImage.cpp: one name for one copy)
    {
        if (i < m_08)
            return (class Frame_004ccb60 *)(m_24 + i);
        return 0;
    }
#else
    Class_00504b40 *Frame(int i) { return i < m_08 ? m_24 + i : 0; }
#endif
    int m_00;
    int m_04;
    int m_08;
#if VERSION < V1_0_0_26
    int m_0c;
#endif
    int m_10;
    int m_14;
    int *m_18;
    Box_004e8fa0 *m_1c;
    int m_20;
    Class_00504b40 *m_24;
    int m_28;
    int m_2c;
};

// The number of a tile, with flags in its high byte.
class Tile_004ccec0 {
public:
    Tile_004ccec0(unsigned int v) : m_00(v) {}
    bool Flag() const { return !((m_00 >> 30) & 1); }
#if VERSION > 8
#define Plain() Flag() && (v.m_00 & 0x18000000) == 0
#else
    bool Plain() const { return Flag() && (m_00 & 0x18000000) == 0; }
#endif
    unsigned int Id() const { return m_00 & 0xffffff; }
    unsigned int m_00;
};

#define FRAMES(e) ((e)->m_24)
#if VERSION > 8
#define FRAME(e, i) ((Class_00504b40 *)(e)->Frame(i))
#else
#define FRAME(e, i) ((e)->Frame(i))
#endif
#else
#define FRAMES(e) ((Class_00504b40 *)(e)->m_24)
#if VERSION > 8
#define Plain() Flag() && (v.m_00 & 0x18000000) == 0
#endif
#define FRAME(e, i) ((Class_00504b40 *)(e)->Frame(i))
#endif

// How a picture is drawn (its members are in another object).
class Class_004ceb30 {
public:
#if VERSION <= 8
    Class_004ceb30(class Surface_004f1850 *s, Class_004ceb30 *o, int d) { FUN_004cebe0(s, o, d); }
#endif
    Class_004ceb30 *FUN_004cebe0(class Surface_004f1850 *s, Class_004ceb30 *o, int d);
    int m_00[10];
    char m_28;
};

struct Dest_004f11b0;
struct Rect_004ced30 {
    int left, top, right, bottom;
};
class Surface_004f1850 {
public:
    void FUN_004f11b0(Dest_004f11b0 *dst, int x, int y, Rect_004ced30 *clip, Class_004ceb30 *opt, int f);
};
extern "C" Dest_004f11b0 *gF_00696e90;
extern "C" Rect_004ced30 gE_00656e08;
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
// From 1.0.0.26 on the tile lookup also takes a setting.
extern "C" int __cdecl FUN_v26_004fc790(int a, unsigned int b, unsigned char how);
extern unsigned char g_v26_006724b4;
#else
extern "C" int __cdecl FUN_004eb9d0(int a, unsigned int b);
#endif

#ifndef TILES_CLASSES_ABOVE
class Class_004cd340 {
public:
    // The n-th entry with this number, whatever its high byte, which goes to out.
    Class_004e7d30 *Find(unsigned int key, int skip, unsigned int *out)
    {
        Class_004e7d30 *p = m_10;
        unsigned int k = key & 0xffffff;
        int n = m_0c;
        while (n-- != 0) {
            if (((unsigned int)p->m_00 & 0xffffff) == k && skip-- == 0) {
                if (out != 0)
                    *out = p->m_00;
                return p;
            }
            p++;
        }
        return 0;
    }
    void FUN_004cd340(unsigned int key, int index, int column, int x, int y, Class_004ceb30 *opt, unsigned char f);
    void FUN_004cd550(unsigned int key, int index, int column, int x, int y, Class_004ceb30 *opt, Dest_004f11b0 *dst,
                      unsigned char f);
    Class_004e7d30 *Find(int id)
    {
        Class_004e7d30 *e = m_10;
        int n = m_0c;
        while (--n >= 0) {
#if VERSION > 8
            int k = e->m_00;
            if (k == id)
#else
            if (e->m_00 == id)
#endif
                return e;
            e++;
        }
        return 0;
    }
#if VERSION > 8
    Class_00504b40 *Frame(int id, int index)
    {
        Class_004e7d30 *e = Find(id);
        if (e != 0)
#if VERSION > 8
            return (Class_00504b40 *)e->Frame(index);
#else
            return e->Frame(index);
#endif
        return 0;
    }
#endif
    bool FUN_004cd760(int id);
    bool FUN_004cd870(int id);
#if VERSION > 8
    bool FUN_004cd9c0(int id, int idx, int a, Cell_00505b90 cell);
    bool FUN_004cda40(int id, int idx, int a, int b, Cell_00505b90 cell);
#else
    bool FUN_004cd9c0(int id, int idx, int a, int c, int d);
    bool FUN_004cda40(int id, int idx, int a, int b, int c, int d);
#endif
    bool FUN_004cdad0(int id, int idx, int a);
    bool FUN_004cdb20(int id, int idx, int a, int b);
    bool FUN_004cdb70(int id, int a);
    bool FUN_004cdba0(int id, int a);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Class_004e7d30 *m_10;
};
#endif

// Draws every layer of a picture at x, y.
// FUNCTION 0x004cd340
void Class_004cd340::FUN_004cd340(unsigned int key, int index, int column, int x, int y, Class_004ceb30 *opt, unsigned char f)
{
    int n = 0;
    int baseIndex = 0;
    int baseCount = 0;
    for (;;) {
        unsigned int id;
#if VERSION > 8
        Class_004e7d30 *e = Find(key, n, &id);
        if (e == 0)
            break;
        n++;
#else
        Class_004e7d30 *e = Find(key, n++, &id);
        if (e == 0)
            break;
#endif
        int at = id != key ? 0 : column;
        int count = e->m_08;
        int dx;
        int dy;
        if ((id & 0xff000000) == 0) {
#if VERSION > 8
            baseIndex = index;
            baseCount = count;
#else
            baseCount = count;
            baseIndex = index;
#endif
            dx = dy = 0;
        } else {
            int k = baseIndex;
            if (baseCount < count)
                k = count / baseCount * baseIndex;
            else if (baseCount > count)
                k = baseIndex / ((count + baseCount - 1) / count);
            Class_00504b40 *b = FRAME(e, k);
            dx = b->m_50;
            dy = b->m_52;
        }
        if (index < count) {
            Class_00504b40 *frame = FRAME(e, index);
            if (at < frame->m_58) {
                for (int row = 0; row < frame->m_56; row++) {
                    Cell_00505b90 *c = CellAt(frame, at, row);
#if VERSION > 8
                    Tile_004ccec0 &v = (Tile_004ccec0 &)c->m_00;
#else
                    Tile_004ccec0 v = c->m_00;
#endif
                    if (v.Plain()) {
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
                        Surface_004f1850 *tile = (Surface_004f1850 *)FUN_v26_004fc790(m_04, v.Id(), g_v26_006724b4);
#else
                        Surface_004f1850 *tile = (Surface_004f1850 *)FUN_004eb9d0(m_04, v.Id());
#endif
                        if (tile != 0) {
#if VERSION > 8
                            Class_004ceb30 how;
                            how.FUN_004cebe0(tile, opt, -1);
#else
                            Class_004ceb30 how(tile, opt, -1);
#endif
                            tile->FUN_004f11b0(gF_00696e90, c->X() + dx + x, c->Y() + dy + y, &gE_00656e08, &how, f);
                        }
                    }
                }
            }
        }
    }
}

// FUNCTION 0x004cd550
void Class_004cd340::FUN_004cd550(unsigned int key, int index, int column, int x, int y, Class_004ceb30 *opt, Dest_004f11b0 *dst,
                                 unsigned char f)
{
    int n = 0;
    int baseIndex = 0;
    int baseCount = 0;
    for (;;) {
        unsigned int id;
#if VERSION > 8
        Class_004e7d30 *e = Find(key, n, &id);
        if (e == 0)
            break;
        n++;
#else
        Class_004e7d30 *e = Find(key, n++, &id);
        if (e == 0)
            break;
#endif
        int at = id != key ? 0 : column;
        int count = e->m_08;
        int dx;
        int dy;
        if ((id & 0xff000000) == 0) {
#if VERSION > 8
            baseIndex = index;
            baseCount = count;
#else
            baseCount = count;
            baseIndex = index;
#endif
            dx = dy = 0;
        } else {
            int k = baseIndex;
            if (baseCount < count)
                k = count / baseCount * baseIndex;
            else if (baseCount > count)
                k = baseIndex / ((count + baseCount - 1) / count);
            Class_00504b40 *b = FRAME(e, k);
            dx = b->m_50;
            dy = b->m_52;
        }
        if (index < count) {
            Class_00504b40 *frame = FRAME(e, index);
            if (at < frame->m_58) {
                for (int row = 0; row < frame->m_56; row++) {
                    Cell_00505b90 *c = CellAt(frame, at, row);
#if VERSION > 8
                    Tile_004ccec0 &v = (Tile_004ccec0 &)c->m_00;
#else
                    Tile_004ccec0 v = c->m_00;
#endif
                    if (v.Plain()) {
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
                        Surface_004f1850 *tile = (Surface_004f1850 *)FUN_v26_004fc790(m_04, v.Id(), g_v26_006724b4);
#else
                        Surface_004f1850 *tile = (Surface_004f1850 *)FUN_004eb9d0(m_04, v.Id());
#endif
                        if (tile != 0) {
#if VERSION > 8
                            Class_004ceb30 how;
                            how.FUN_004cebe0(tile, opt, -1);
#else
                            Class_004ceb30 how(tile, opt, -1);
#endif
                            tile->FUN_004f11b0(dst, c->X() + dx + x, c->Y() + dy + y, 0, &how, f);
                        }
                    }
                }
            }
        }
    }
}

// FUNCTION 0x004cd760
bool Class_004cd340::FUN_004cd760(int id)
{
    if (Find(id) == 0) {
        Class_004e7d30 *list = new Class_004e7d30[m_0c + 1];
        if (list != 0) {
            if (m_0c != 0) {
                for (int i = 0; i < m_0c; i++)
                    list[i] = m_10[i];
            }
            delete[] m_10;
            m_10 = list;
            list[m_0c].m_00 = id;
            m_0c++;
        } else
            return false;
    }
    return true;
}

// FUNCTION 0x004cd870
#if VERSION > 8
bool Class_004cd340::FUN_004cd870(int id)
{
    if (Find(id) != 0) {
        if (m_0c > 1) {
            Class_004e7d30 *list = new Class_004e7d30[m_0c + 1];
            if (list == 0)
                return false;
            Class_004e7d30 *src = m_10;
            m_0c--;
            for (int i = 0; i < m_0c; i++, src++) {
                if (src->m_00 == id)
                    src++;
                list[i] = *src;
            }
            delete[] m_10;
            m_10 = list;
            return true;
        } else {
            delete[] m_10;
            m_10 = 0;
            m_0c = 0;
            return true;
        }
    }
    return false;
}
#else
bool Class_004cd340::FUN_004cd870(int id)
{
    if (Find(id) != 0) {
        if (m_0c > 1) {
            Class_004e7d30 *list = new Class_004e7d30[m_0c + 1];
            if (list == 0)
                return false;
            m_0c--;
            Class_004e7d30 *src = m_10;
            if (m_0c > 0) {
                Class_004e7d30 *dst = list;
                int i = 0;
                do {
                    if (src->m_00 == id)
                        src++;
                    *dst = *src;
                    i++;
                    dst++;
                    src++;
                } while (i < m_0c);
            }
            delete[] m_10;
            m_10 = list;
        } else {
            delete[] m_10;
            m_10 = 0;
            m_0c = 0;
        }
        return true;
    }
    return false;
}
#endif

// FUNCTION 0x004cd9c0
#if VERSION > 8
bool Class_004cd340::FUN_004cd9c0(int id, int idx, int a, Cell_00505b90 cell)
{
    Class_00504b40 *item = Frame(id, idx);
    if (item != 0 && item->FUN_00505540(a)) {
        if (a == -1)
            a = item->m_58 - 1;
        Cell_00505b90 *slot = item->FUN_00504e50(a, 0);
        if (slot != 0) {
            *slot = cell;
        }
        return true;
    }
    return false;
}
#else
bool Class_004cd340::FUN_004cd9c0(int id, int idx, int a, int c, int d)
{
    Class_004e7d30 *e = m_10;
    int n = m_0c;
    while (--n >= 0) {
        if (e->m_00 == id) {
            if (e != 0 && idx < e->m_08) {
                Class_00504b40 *item = &FRAMES(e)[idx];
                if (item != 0) {
                    if (!item->FUN_00505540(a))
                        return false;
                    if (a == -1)
                        a = item->m_58 - 1;
                    Cell_00505b90 *slot = item->FUN_00504e50(a, 0);
                    if (slot != 0) {
                        slot->m_00 = c;
                        slot->m_04 = d;
                    }
                    return true;
                }
            }
            break;
        }
        e++;
    }
    return false;
}
#endif

// FUNCTION 0x004cda40
#if VERSION > 8
bool Class_004cd340::FUN_004cda40(int id, int idx, int a, int b, Cell_00505b90 cell)
{
    Class_00504b40 *item = Frame(id, idx);
    if (item != 0 && item->FUN_00505610(a, b)) {
        if (b == -1)
            b = item->FUN_00505510(a);
        Cell_00505b90 *slot = item->FUN_00504e50(a, b);
        if (slot != 0) {
            *slot = cell;
        }
        return true;
    }
    return false;
}
#else
bool Class_004cd340::FUN_004cda40(int id, int idx, int a, int b, int c, int d)
{
    Class_004e7d30 *e = m_10;
    int n = m_0c;
    while (--n >= 0) {
        if (e->m_00 == id) {
            if (e != 0 && idx < e->m_08) {
                Class_00504b40 *item = &FRAMES(e)[idx];
                if (item != 0) {
                    if (!item->FUN_00505610(a, b))
                        return false;
                    if (b == -1)
                        b = item->FUN_00505510(a);
                    Cell_00505b90 *slot = item->FUN_00504e50(a, b);
                    if (slot != 0) {
                        slot->m_00 = c;
                        slot->m_04 = d;
                    }
                    return true;
                }
            }
            break;
        }
        e++;
    }
    return false;
}
#endif

// FUNCTION 0x004cdad0
#if VERSION > 8
bool Class_004cd340::FUN_004cdad0(int id, int idx, int a)
{
    Class_00504b40 *item = Frame(id, idx);
    if (item != 0)
        return item->FUN_005056e0(a);
    return false;
}
#else
bool Class_004cd340::FUN_004cdad0(int id, int idx, int a)
{
    Class_004e7d30 *e = m_10;
    int n = m_0c;
    while (--n >= 0) {
        if (e->m_00 == id) {
            if (e != 0 && idx < e->m_08) {
                Class_00504b40 *item = &FRAMES(e)[idx];
                if (item != 0)
                    return item->FUN_005056e0(a);
            }
            break;
        }
        e++;
    }
    return false;
}
#endif

// FUNCTION 0x004cdb20
#if VERSION > 8
bool Class_004cd340::FUN_004cdb20(int id, int idx, int a, int b)
{
    Class_00504b40 *item = Frame(id, idx);
    if (item != 0)
        return item->FUN_00505800(a, b);
    return false;
}
#else
bool Class_004cd340::FUN_004cdb20(int id, int idx, int a, int b)
{
    Class_004e7d30 *e = m_10;
    int n = m_0c;
    while (--n >= 0) {
        if (e->m_00 == id) {
            if (e != 0 && idx < e->m_08) {
                Class_00504b40 *item = &FRAMES(e)[idx];
                if (item != 0)
                    return item->FUN_00505800(a, b);
            }
            break;
        }
        e++;
    }
    return false;
}
#endif

// FUNCTION v1522 0x0067dea0
// FUNCTION 0x004cdb70
// FUNCTION v1522 0x0067dea0
bool Class_004cd340::FUN_004cdb70(int id, int a)
{
#if VERSION > 8
    Class_004e7d30 *e = Find(id);
    if (e != 0)
        return e->FUN_004e8d00(a);
    return false;
#else
    Class_004e7d30 *e = m_10;
    int n = m_0c;
    while (--n >= 0) {
        if (e->m_00 == id) {
            if (e != 0)
                return (e)->FUN_004e8d00(a);
            break;
        }
        e++;
    }
    return false;
#endif
}

// FUNCTION v1522 0x0067ded0
// FUNCTION 0x004cdba0
// FUNCTION v1522 0x0067ded0
bool Class_004cd340::FUN_004cdba0(int id, int a)
{
#if VERSION > 8
    Class_004e7d30 *e = Find(id);
    if (e != 0)
        return e->FUN_004e8e50(a);
    return false;
#else
    Class_004e7d30 *e = m_10;
    int n = m_0c;
    while (--n >= 0) {
        if (e->m_00 == id) {
            if (e != 0)
                return (e)->FUN_004e8e50(a);
            break;
        }
        e++;
    }
    return false;
#endif
}

#if VERSION > 7
// What the first member points at begins with.
class First_v1512_004fb9f0 {
public:
    int FUN_v1512_004fb9f0() const;
    int *m_00;
};

// FUNCTION v1512 0x004fb9f0
int First_v1512_004fb9f0::FUN_v1512_004fb9f0() const
{
#if VERSION > 8
    if (m_00 != 0)
        return ((const Class_004ea2f0 *)m_00)->Id();        // (the record's getter, in line)
    return 0;
#else
    if (m_00 != 0)
        return *m_00;
    return 0;
#endif
}
#endif
