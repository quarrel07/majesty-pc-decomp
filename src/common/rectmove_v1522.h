// A rectangle moved, by the name the function's copy has (00555890). In 2018 in a header late in the precompiled part: what calls it comes a round later.
#ifndef RECTMOVE_V1522_H
#define RECTMOVE_V1522_H
struct Rect_00555740 { int l, t, r, b; };
inline void Offset_00555890(Rect_00555740 *r, int dx, int dy)
{
    r->l += dx;
    r->r += dx;
    r->t += dy;
    r->b += dy;
}
#endif
