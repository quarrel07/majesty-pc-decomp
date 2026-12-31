// A polygon: a growable array of points (src/cglib/Polygon.cpp). The constructor and the destructor are written here because several
// objects hold them; the copy LINK keeps is obj293's 00505b90 and obj024's 00429150.
#ifndef POLYGON_H
#define POLYGON_H
class Stream_004c0630;

struct LongPoint_00523d00 {
#if VERSION > 8
#ifdef LONGPOINT_BEHIND
    LongPoint_00523d00();                   // (inline, written behind the file's last function: those that use it are compiled after the others then)
#else
    LongPoint_00523d00() { }
#endif
#else
    LongPoint_00523d00() {}
#endif
    int m_00;
    int m_04;
    bool FUN_00523d00(Stream_004c0630 *s);
    bool FUN_00523d40(Stream_004c0630 *s);
};

struct Rect_00524050 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

class Polygon_00523d80 {
public:
#if VERSION > 8
#ifdef POLYGON_LATE            // (the text of the two stands further down in the file)
    Polygon_00523d80();
#else
    Polygon_00523d80() : m_00(0), m_04(0) {}
#endif
#else
    Polygon_00523d80() : m_00(0), m_04(0) {}
#endif
    Polygon_00523d80(Stream_004c0630 *s);
    Polygon_00523d80(const Polygon_00523d80 &o);
#if VERSION > 8
#ifdef POLYGON_LATE
    ~Polygon_00523d80();
#else
    ~Polygon_00523d80()
    {
        if (m_04)
            delete[] m_04;
    }
#endif
#else
    ~Polygon_00523d80()
    {
        if (m_04)
            delete m_04;
    }
#endif
    Polygon_00523d80 &operator=(const Polygon_00523d80 &o);
    void FUN_00523e70(const LongPoint_00523d00 *p);
    void FUN_00523ef0(int i, const LongPoint_00523d00 *p);
    void FUN_00523fa0(int i);
    void FUN_00524050(Rect_00524050 *r);
    bool FUN_005240e0(const LongPoint_00523d00 *p);
    bool FUN_005241d0(Stream_004c0630 *s);
    bool FUN_00524280(Stream_004c0630 *s);
    int m_00;
    LongPoint_00523d00 *m_04;
};

#endif
