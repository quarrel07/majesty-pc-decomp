// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj486 of the link (config/1.0.0.4/sources.tsv): a pool of item lists kept in a two-dimensional table of
// slots (0x10000 slots per row), with an iterator that walks the slots from the top down and deletes what it passed.
// AT 0x0061def8 ??_7Pool_0059f7b0@@6B@
// AT 0x0061df10 ??_7?$Array2D@PAVPoolItem_0059f7b0@@@@6B@
// AT 0x0061df14 ??_7PoolIter_0059fa40@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0059d8b0 ??1PtrListBase_0059d8b0@@UAE@XZ

#include <iostream>
#include "common/angle.h"
#if VERSION <= 8
class PtrListBase_0059d8b0 {
public:
#if VERSION > 8
    virtual ~PtrListBase_0059d8b0() = 0;           // (all six slots of its table are pure in the program)
#else
    virtual ~PtrListBase_0059d8b0();
#endif
};
#endif

// What the pool holds: chained through m_0c, deleted through its virtual destructor.
class PoolItem_0059f7b0 {
public:
    virtual ~PoolItem_0059f7b0();
    int m_04;
    int m_08;
    PoolItem_0059f7b0 *m_0c;
};

typedef PoolItem_0059f7b0 *Slot_0059f7b0;

#if VERSION > 8
// A position in the table.
template <class T> class Array2D;
// (a class template there: its functions stand among the table's; LIKELY)
template <class T>
struct SlotPosT_0059f7b0 {
    SlotPosT_0059f7b0() : x(0), y(0), table(0), p(0) {}
    SlotPosT_0059f7b0(Array2D<T> *t) : x(0), y(0), table(t), p(t->m_0c) {}
    SlotPosT_0059f7b0(Array2D<T> *t, int x0, int y0) : table(t) { Seek(x0, y0); }
    SlotPosT_0059f7b0 &operator=(const SlotPosT_0059f7b0 &o)
    {
        if (this != &o) {
            x = o.x;
            y = o.y;
            table = o.table;
            p = o.p;
        }
        return *this;
    }
    T *Get() const { return p; }
    bool Valid() { return p != 0; }
    void operator++()
    {
        if (++x >= table->m_04) {
            x = 0;
            ++y;
        }
        if (y >= table->m_08)
            p = 0;
        else
            ++p;
    }
    void Seek(int x0, int y0)
    {
        x = x0;
        y = y0;
        if (x0 >= 0 && x0 < table->m_04 && y0 >= 0 && y0 < table->m_08)
            p = table->m_10[y0] + x0;
        else
            p = 0;
    }
    int x;
    int y;
    Array2D<T> *table;
    T *p;
};
#endif

template <class T>
class Array2D {
public:
    Array2D() : m_04(0), m_08(0), m_0c(0), m_10(0) {}
    virtual ~Array2D() { delete[] m_10; delete[] m_0c; }
    T *At(int x, int y)
    {
        if (x >= 0 && x < m_04 && y >= 0 && y < m_08)
            return m_10[y] + x;
        return 0;
    }
#if VERSION > 8
    bool Create(int w, int h)
    {
        delete[] m_0c;
        m_04 = w;
        m_08 = h;
        m_0c = new T[w * h];
        if (m_0c == 0)
            return false;
        m_10 = new T *[h];
        if (m_10 == 0) {
            delete[] m_0c;
            return false;
        }
        T *row = m_0c;
        for (int i = 0; i < h; i++) {
            m_10[i] = row;
            row += w;
        }
        return true;
    }
    void Zero()
    {
        int x = 0;
        int y = 0;
        for (T *p = m_0c; p != 0; p++) {
            *p = 0;
            if (++x >= m_04) {
                x = 0;
                y++;
            }
            if (y >= m_08)
                break;
        }
    }
#else
    bool Create(int w, int h)
    {
        delete[] m_0c;
        m_04 = w;
        m_08 = h;
        m_0c = new T[w * h];
        if (m_0c == 0)
            return false;
        m_10 = new T *[h];
        if (m_10 == 0) {
            delete[] m_0c;
            return false;
        }
        T *row = m_0c;
        for (int i = 0; i < h; i++) {
            m_10[i] = row;
            row += w;
        }
        int x = 0;
        int y = 0;
        for (T *p = m_0c; p != 0; p++) {
            *p = 0;
            if (++x >= m_04) {
                x = 0;
                y++;
            }
            if (y >= m_08)
                break;
        }
        return true;
    }
#endif
#if VERSION > 8
    void GetSize(int *w, int *h) { *w = m_04; *h = m_08; }
#endif
    int m_04;
    int m_08;
    T *m_0c;
    T **m_10;
};
typedef Array2D<Slot_0059f7b0> SlotTable_0059f7b0;

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006eb080 {
    float f();
};
// FUNCTION v1522 0x006eb080
float Small_v1522_006eb080::f()
{
    return 0.5f;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_006eb090 {
    int Zero();
};
// FUNCTION v1522 0x006eb090
int Part_v1522_006eb090::Zero()
{
    return 0;
}

// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_006eb0a0 {
    void Set0c(int v);
    int Get0c();
    char pad00[0xc];
    int m_0c;
};

// FUNCTION v1522 0x006eb0a0
void Small_v1522_006eb0a0::Set0c(int v)
{
    m_0c = v;
}

// FUNCTION v1522 0x006eb0b0
int Small_v1522_006eb0a0::Get0c()
{
    return m_0c;
}


#endif
#if VERSION > 8
class PtrListBase_0059d8b0 {
public:
    PtrListBase_0059d8b0() {}
    virtual ~PtrListBase_0059d8b0() = 0;
    virtual char V1(int rows) = 0;
    virtual char V2(class PoolItem_0059f7b0 *item) = 0;
    virtual char V3() = 0;
    virtual int V4() = 0;
    virtual class PoolIter_0059fa40 *V5() = 0;
};
#endif

#if VERSION > 8
// (the program's type information names it VisibleElementIterator, and the one below VisibleElementZDepthIterator)
class PoolIterBase_v1522 {
public:
    PoolIterBase_v1522() {}
    virtual class PoolItem_0059f7b0 *V0() = 0;
    virtual void V1() = 0;
    virtual bool V2() = 0;
};
#endif

// A position in the table.
#if VERSION > 8
typedef SlotPosT_0059f7b0<Slot_0059f7b0> SlotPos_0059f7b0;
#else
struct SlotPos_0059f7b0 {
    SlotPos_0059f7b0() : x(0), y(0), table(0), p(0) {}
    SlotPos_0059f7b0(SlotTable_0059f7b0 *t, int x0, int y0) : x(x0), y(y0), table(t), p(t->At(x0, y0)) {}
    SlotPos_0059f7b0 &operator=(const SlotPos_0059f7b0 &o)
    {
        if (this != &o) {
            x = o.x;
            y = o.y;
            table = o.table;
            p = o.p;
        }
        return *this;
    }
    void Seek(int x0, int y0)
    {
        y = y0;
        x = x0;
        if (x0 >= 0 && x0 < table->m_04 && y0 >= 0 && y0 < table->m_08)
            p = table->m_10[y0] + x0;
        else
            p = 0;
    }
    int x;
    int y;
    SlotTable_0059f7b0 *table;
    Slot_0059f7b0 *p;
};
#endif

class PoolIter_0059fa40;
#if VERSION > 8
class Pool_0059f7b0;
class PoolIter_0059fa40 : public PoolIterBase_v1522 {
public:
    PoolIter_0059fa40(Pool_0059f7b0 *pool);
    virtual PoolItem_0059f7b0 *V0();
    virtual void V1();
    virtual bool V2();
    Pool_0059f7b0 *m_04;
    SlotPos_0059f7b0 m_08;
    int m_18;
    char m_1c;
};
#endif

class Pool_0059f7b0 : public PtrListBase_0059d8b0 {
public:
    Pool_0059f7b0();
    virtual ~Pool_0059f7b0();
    virtual char V1(int rows);
    virtual char V2(PoolItem_0059f7b0 *item);
    virtual char V3();
    virtual int V4();
    virtual PoolIter_0059fa40 *V5();
    SlotTable_0059f7b0 m_04;
    unsigned short *m_18;
};

#if VERSION <= 8
class PoolIter_0059fa40 {
public:
    PoolIter_0059fa40(Pool_0059f7b0 *pool);
    virtual PoolItem_0059f7b0 *V0();
    virtual void V1();
    virtual bool V2();
    Pool_0059f7b0 *m_04;
    SlotPos_0059f7b0 m_08;
    int m_18;
    char m_1c;
};
#endif

// FUNCTION 0x0059f7e0
inline char Pool_0059f7b0::V3()
{
    return 1;
}

// FUNCTION 0x0059f7f0
inline PoolIter_0059fa40 *Pool_0059f7b0::V5()
{
    return new PoolIter_0059fa40(this);
}

// FUNCTION 0x0059f8b0
inline int Pool_0059f7b0::V4()
{
    return 0;
}



// FUNCTION 0x0059f7b0
Pool_0059f7b0::Pool_0059f7b0() : m_18(0)
{
}

// FUNCTION 0x0059f8e0
Pool_0059f7b0::~Pool_0059f7b0()
{
    delete[] m_18;
}

// FUNCTION 0x0059f920
char Pool_0059f7b0::V1(int rows)
{
    if (!m_04.Create(0x10000, rows))
        return 0;
#if VERSION > 8
    if (0) m_04.GetSize(0, 0);          // FITTED: the copy at 006eb2b0, which nothing calls
#endif
#if VERSION > 8
    for (SlotPos_0059f7b0 i0(&m_04); i0.Valid(); ++i0)
        *i0.Get() = 0;
#endif
    m_18 = new unsigned short[rows];
    if (m_18 == 0)
        return 0;
    for (int i = 0; i < rows; i++)
        m_18[i] = 0;
    return 1;
}

// FUNCTION 0x0059fa00
char Pool_0059f7b0::V2(PoolItem_0059f7b0 *item)
{
#if VERSION > 8
    SlotPos_0059f7b0 slot(&m_04, 0x7fff, 0);
    item->m_0c = *slot.Get();
    *slot.Get() = item;
#else
    Slot_0059f7b0 *slot = m_04.At(0x7fff, 0);
    item->m_0c = *slot;
    *slot = item;
#endif
#if VERSION > 8
    if (0x7fff > m_18[0])
#else
    if (m_18[0] < 0x7fff)
#endif
        m_18[0] = 0x7fff;
    return 1;
}

// FUNCTION 0x0059fa40
PoolIter_0059fa40::PoolIter_0059fa40(Pool_0059f7b0 *pool) : m_04(pool), m_18(0), m_1c(0)
{
    m_08 = SlotPos_0059f7b0(&pool->m_04, m_04->m_18[0], 0);
    V1();
}

// FUNCTION 0x0059fac0
PoolItem_0059f7b0 *PoolIter_0059fa40::V0()
{
#if VERSION > 8
    return *m_08.Get();
#else
    return *m_08.p;
#endif
}

// FUNCTION 0x0059fad0
void PoolIter_0059fa40::V1()
{
    for (;;) {
        if (m_1c) {
            PoolItem_0059f7b0 *item = *m_08.p;
            *m_08.p = item->m_0c;
            delete item;
            m_1c = 0;
        }
        if (*m_08.p != 0)
            break;
#if VERSION > 8
        while (--m_08.x >= 0) {
            if (*--m_08.p != 0)
                break;
        }
#else
        while (--m_08.x >= 0 && *--m_08.p == 0)
            ;
#endif
        if (*--m_08.p != 0) {
            m_18++;
            m_08.Seek(m_04->m_18[m_18], m_18);
            if (m_08.p == 0)
                return;
        } else {
            m_08.p = 0;
        }
    }
    m_1c = 1;
}

#if VERSION > 8
// FUNCTION v1522 0x006eb570
#else
// FUNCTION 0x0059fb90
#endif
bool PoolIter_0059fa40::V2()
{
#if VERSION > 8
    return m_08.Valid();
#else
    return m_08.p != 0;
#endif
}

