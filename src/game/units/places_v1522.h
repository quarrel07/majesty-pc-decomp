// The place of a cell and the height of 1.5.2.28, read in front of the library's templates by src/game/units/BuildingRec.cpp: the numbers of their two operators show it
// (LIKELY; the file's name is ours).
#ifndef PLACES_V1522_H
#define PLACES_V1522_H
#include <tchar.h>                // FITTED, with the next two: about 3000 characters of inline functions in front of the two operators
#include "common/angle.h"
#include <sys/utime.h>
#include <map>
struct Pair_423930 {
    int X() const { return m_00; }
    int Y() const { return m_04; }
    Pair_423930() {}
    Pair_423930(int a, int b);
    Pair_423930(const Pair_423930 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};
typedef Pair_423930 Pair2;
struct Rec80_0053b360 {
    char m_00[4];
    int m_04;
    char m_08[4];
    int m_0c;
    int m_10;
    char m_14[4];
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    char m_30[4];
    int m_34;
    int m_38;
    char m_3c[0x28];
    int Names() const { return m_34; }
    __declspec(dllimport) __forceinline int Start() const { return m_2c; }
    __declspec(dllimport) __forceinline int Flags() const { return m_38; }
    int First() const { return m_0c; }
    int m_64;
};
struct Point2 {
    Point2() {}
    Point2(int x, int y) : m_00(x), m_04(y) {}
    Point2 &operator=(const Point2 &o) { m_00 = o.m_00; m_04 = o.m_04; return *this; }
    void SetX(int x) { m_00 = x; }
    void SetY(int y) { m_04 = y; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Point2(const Point2 &o) { m_00 = o.m_00; m_04 = o.m_04; }       // (the editor's copy at 00437de0: the later objects have it by this name)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    __declspec(dllimport) __forceinline Point2(const Point2 &o) { m_00 = o.m_00; m_04 = o.m_04; }       // FITTED: no copy of it
#endif
    Point2 operator+(const Point2 &o) const;
    bool operator==(const Point2 &o) const { return m_00 == o.m_00 && m_04 == o.m_04; }       // FITTED: no copy of it; its length puts operator+ in its place
    bool operator!=(const Point2 &o) const { return m_00 != o.m_00 || m_04 != o.m_04; }       // (in 1.5.2.24 at 00467990)
    Point2 operator-(const Point2 &o) const { Point2 r; r.m_00 = m_00 - o.m_00; r.m_04 = m_04 - o.m_04; return r; }       // (005c1b50; that both stand in front of operator+: LIKELY, by its place and that of Fix's +=)
    int m_00;
    int m_04;
};
inline Point2 Point2::operator+(const Point2 &o) const { Point2 r; r.m_00 = m_00 + o.m_00; r.m_04 = m_04 + o.m_04; return r; }
struct Cell_00421440 : Point2 {
    __declspec(dllimport) __forceinline Cell_00421440(int x, int y) { m_00 = x; m_04 = y; }
    Cell_00421440(const Cell_00421440 &o) { m_00 = o.m_00; m_04 = o.m_04; }
};
extern "C" int __stdcall FUN_004c8a99(int a, int b);
class Stream_004c0d80 {
public:
    int FUN_004c0d80();
    char *FUN_004c0f50();
};
struct Reader_00424f10 {
    char m_00[0x1c];
    __declspec(dllimport) __forceinline Stream_004c0d80 *Stream() const { return m_1c; }
    Stream_004c0d80 *m_1c;
    int m_20;
};
struct Size_00426570 {
    __declspec(dllimport) __forceinline Size_00426570(const Size_00426570 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00, m_04;
};
struct IntY_005515f0 {
    IntY_005515f0(const IntY_005515f0 &o) : m_00(o.m_00) {}
    int m_00;
};
struct Fix {
    Fix() {}
    Fix(const Fix &o) { v = o.v; }
    Fix *FUN_00421630(Fix *out, const Fix *rhs);
    explicit Fix(int n) { v = n << 16; }
    int Int() const { return ((const short *)&v)[1]; }       // (0042af80; that it stands here: LIKELY, by the place of +=)
    Fix operator/(const Fix &o) const { Fix r; r.v = FUN_004c8a99(v, o.v); return r; }
    Fix &operator+=(const Fix &o) { v += o.v; return *this; }
    int v;
};
#endif
