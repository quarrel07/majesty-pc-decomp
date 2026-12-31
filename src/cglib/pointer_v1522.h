// The two numbers 004d9040 and 004d9050 set, as the pointer reads them. In the precompiled part of src/cglib/CYWinCursor.cpp: functions of a header there are compiled
// behind the file's templates, and what calls them comes a round later. The names are ours
#ifndef POINTER_V1522_H
#define POINTER_V1522_H
#if VERSION > 8
#include "common/version.h"
#endif
// AT v1522 0x007d95e8 ?g_006492c0@@3HA
// AT v1522 0x007d95ec ?g_006492c4@@3HA
extern int g_006492c0;
extern int g_006492c4;
#if VERSION > 8
#if PROGRAM_OF_9 == 1   // (small functions that nothing calls there: their names are ours)
struct Span_v901 {
    int a, b, c, d;
};
// FUNCTION v901 0x00462f00
inline bool IsEmpty_v901_00462f00(const Span_v901 *r)
{
    if (r->a >= r->c || r->b >= r->d)
        return true;
    return false;
}
#endif
#endif
// FUNCTION v1522 0x00656ef0
inline int FUN_v1522_00656ef0() { return g_006492c0; }
#if VERSION > 8
#if PROGRAM_OF_9 == 1
struct Part_v901_00462f30 {
    // FUNCTION v901 0x00462f30
    int Get() const { return m_00; }
    int m_00;
};
#endif
#endif
// FUNCTION v1522 0x00656f00
inline int FUN_v1522_00656f00() { return g_006492c4; }
// Moves a rectangle; the copy the program keeps is src/game/units/GS_Player.cpp's
#if VERSION > 8      // (always here; the names it had first stand behind #else)
struct Rect_00555740 {
    int l, t, r, b;
};
inline void Offset_00555890(Rect_00555740 *box, int x, int y)
{
    box->l += x;
    box->r += x;
    box->t += y;
    box->b += y;
}
#else
struct Box_v1522 {
    int l, t, r, b;
};
inline void Move_v1522(Box_v1522 *box, int x, int y)
{
    box->l += x;
    box->r += x;
    box->t += y;
    box->b += y;
}
#endif
#endif
