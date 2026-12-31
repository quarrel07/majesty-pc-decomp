// The table template of the later objects: Array2D<struct LongPoint> is its name in 1.0.0.4's type information
// (class 006178a4), Array2D<class RGSCell> in later versions'. That it is one template in every object below shows in the
// object files: its destructor, deleting destructor and cursor stand after all ordinary functions of the file, where the
// compiler writes template members. The names of the cursor and of the members are ours.
#ifndef ARRAY2D_H
#define ARRAY2D_H

struct LongPoint;

// Width m_04, height m_08, the cells m_0c, one pointer per row m_10.
#if VERSION > 8
template <class T>
class Array2DCursor;
#endif

template <class T>
class Array2D {
public:
    Array2D() : m_04(0), m_08(0), m_0c(0), m_10(0) {}
    Array2D(int w, int h) : m_04(w), m_08(h), m_0c(0), m_10(0) {}
    Array2D(const Array2D &o) : m_04(o.m_04), m_08(o.m_08), m_0c(0), m_10(0)
    {
        m_0c = new T[m_04 * m_08];
        m_10 = new T *[m_08];
        T *row = m_0c;
        for (int i = 0; i < m_08; i++) {
            m_10[i] = row;
            row += m_04;
        }
#if VERSION > 8
        Copy_v1522(o);
#else
        for (int j = 0; j < m_04 * m_08; j++)
            m_0c[j] = o.m_0c[j];
#endif
    }
#if VERSION > 8
    bool Copy_v1522(const Array2D &o)
    {
        for (int i = 0; i < m_04 * m_08; i++)
            m_0c[i] = o.m_0c[i];
        return true;
    }
#endif
    int W() const { return m_04; }
    int H() const { return m_08; }
    virtual ~Array2D()
    {
        delete[] m_10;
        delete[] m_0c;
    }
#if VERSION > 8
    bool Resize(int w, int h)
#else
    void Resize(int w, int h)
#endif
    {
        delete[] m_0c;
        m_04 = w;
        m_08 = h;
        m_0c = new T[w * h];
        if (m_0c) {
            m_10 = new T *[h];
            if (m_10 == 0) {
                delete[] m_0c;
            } else {
                T *row = m_0c;
                for (int i = 0; i < h; i++) {
                    m_10[i] = row;
                    row += w;
                }
#if VERSION > 8
                return true;
#endif
            }
        }
#if VERSION > 8
        return false;
#endif
    }
#if VERSION > 8
    void Fill(int v)
    {
        for (Array2DCursor<T> at(this); at.Valid(); at.Next())
            *at.Cell() = v;
    }
#else
    void Fill(int v)
    {
        T *p = m_0c;
        int x = 0;
        int y = 0;
        while (p != 0) {
            *p = v;
            x++;
            if (x >= m_04) {
                x = 0;
                y++;
            }
            if (y >= m_08)
                break;
            p++;
        }
    }
#endif
    T *At(int x, int y)
    {
        if (x >= 0 && x < m_04 && y >= 0 && y < m_08)
            return &m_10[y][x];
        return 0;
    }
    T *At(const LongPoint &p)
    {
        if (p.x >= 0 && p.x < m_04 && p.y >= 0 && p.y < m_08)
            return &m_10[p.y][p.x];
        return 0;
    }
    int m_04;
    int m_08;
    T *m_0c;
    T **m_10;
};

// A position in a table and the cell there.
template <class T>
class Array2DCursor {
public:
    Array2DCursor() {}
#if VERSION > 8
    Array2DCursor(Array2D<T> *table) : m_00(0), m_04(0), m_08(table), m_0c(table->m_0c) {}
    T *Cell() { return m_0c; }
    bool Valid() const { return m_0c != 0; }
    // On to the next cell, row by row; none behind the last.
    void Next()
    {
        if (++m_00 >= m_08->m_04) {
            m_00 = 0;
            ++m_04;
        }
        if (m_04 >= m_08->m_08)
            m_0c = 0;
        else
            m_0c++;
    }
#else
    Array2DCursor(Array2D<T> *table) : m_08(table) {}
#endif
#if VERSION > 8
    Array2DCursor(Array2D<T> *table, int x, int y) : m_08(table) { Set(x, y); }
#else
    Array2DCursor(Array2D<T> *table, int x, int y);
    void Set(int x, int y);
#endif
#if VERSION <= 8
    T *Cell() { return m_0c; }
#else
    void Set(int x, int y)
    {
        m_00 = x;
        m_04 = y;
        if (x >= 0 && x < m_08->m_04 && y >= 0 && y < m_08->m_08)
            m_0c = &m_08->m_10[y][x];
        else
            m_0c = 0;
    }
#endif
#if VERSION > 8         // (the program's order)
    void Left()
    {
        if (--m_00 >= 0)
            m_0c--;
        else
            m_0c = 0;
    }
    void Right()
    {
        if (++m_00 < m_08->m_04)
            m_0c++;
        else
            m_0c = 0;
    }
    void Up()
    {
        if (--m_04 >= 0)
            m_0c -= m_08->m_04;
        else
            m_0c = 0;
    }
    void Down()
    {
        if (++m_04 < m_08->m_08)
            m_0c += m_08->m_04;
        else
            m_0c = 0;
    }
#else
    void Right()
    {
        if (++m_00 < m_08->m_04)
            m_0c++;
        else
            m_0c = 0;
    }
    void Left()
    {
        if (--m_00 >= 0)
            m_0c--;
        else
            m_0c = 0;
    }
    void Down()
    {
        if (++m_04 < m_08->m_08)
            m_0c += m_08->m_04;
        else
            m_0c = 0;
    }
    void Up()
    {
        if (--m_04 >= 0)
            m_0c -= m_08->m_04;
        else
            m_0c = 0;
    }
#endif
    int m_00;
    int m_04;
    Array2D<T> *m_08;
    T *m_0c;
};

#if VERSION > 8
// A position in a table that is not changed. FITTED: the objects have these members once more for cells of the same size.
template <class T>
class Array2DConstCursor {
public:
    Array2DConstCursor(const Array2D<T> *table, int x, int y) : m_08(table) { Set(x, y); }
    void Set(int x, int y)
    {
        m_00 = x;
        m_04 = y;
        if (x >= 0 && x < m_08->m_04 && y >= 0 && y < m_08->m_08)
            m_0c = &m_08->m_10[y][x];
        else
            m_0c = 0;
    }
    const T *Cell() const { return m_0c; }
    bool Valid() const { return m_0c != 0; }
    int m_00;
    int m_04;
    const Array2D<T> *m_08;
    const T *m_0c;
};
#else
template <class T>
Array2DCursor<T>::Array2DCursor(Array2D<T> *table, int x, int y) : m_08(table)
{
    Set(x, y);
}

template <class T>
void Array2DCursor<T>::Set(int x, int y)
{
    m_00 = x;
    m_04 = y;
    if (x >= 0 && x < m_08->m_04 && y >= 0 && y < m_08->m_08)
        m_0c = &m_08->m_10[y][x];
    else
        m_0c = 0;
}
#endif

#endif
