// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object RectUnion of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

struct Rect_004ced30 {
    int left, top, right, bottom;
};

#if VERSION <= 8                // (the program has no copy of it)
inline bool Valid(const Rect_004ced30 *r)
{
    if (r->left >= r->right)
        return false;
    return r->top < r->bottom;
}
#endif

// FUNCTION 0x004ced30
void FUN_004ced30(Rect_004ced30 *a, Rect_004ced30 *b)
{
    if (b->top < b->bottom && b->left < b->right) {
        if (a->left < b->left)
            b->left = a->left;
        if (a->right > b->right)
            b->right = a->right;
        if (a->top < b->top)
            b->top = a->top;
        if (a->bottom > b->bottom)
            b->bottom = a->bottom;
        return;
    }
    b->left = a->left;
    b->top = a->top;
    b->right = a->right;
    b->bottom = a->bottom;
}

// FUNCTION 0x004ceda0
void FUN_004ceda0(Rect_004ced30 *r)
{
    int t = r->left;
    if (t > r->right) {
        r->left = r->right;
        r->right = t;
    }
    t = r->top;
    if (t > r->bottom) {
        r->top = r->bottom;
        r->bottom = t;
    }
}

// FUNCTION 0x004cedd0
bool FUN_004cedd0(Rect_004ced30 *a, Rect_004ced30 *b)
{
    if (a->top < b->top)
        a->top = b->top;
    if (a->bottom > b->bottom)
        a->bottom = b->bottom;
    if (a->left < b->left)
        a->left = b->left;
    if (a->right > b->right)
        a->right = b->right;
#if VERSION > 8
    bool ok;
    if (a->left >= a->right)
        ok = false;
    else
        ok = a->top < a->bottom;
    return ok;
#else
    return Valid(a);
#endif
}

// FUNCTION 0x004cee30
bool FUN_004cee30(Rect_004ced30 *a, Rect_004ced30 *b)
{
    if (a->top < b->bottom && a->left < b->right) {
        if (a->right > b->left)
            b->left = a->right;
        if (b->right > a->left)
            b->right = a->left;
        if (a->bottom > b->top)
            b->top = a->bottom;
        if (b->bottom > a->top)
            b->bottom = a->top;
    }
#if VERSION > 8
    bool ok;
    if (b->left >= b->right)
        ok = false;
    else
        ok = b->top < b->bottom;
    return ok;
#else
    return Valid(b);
#endif
}
