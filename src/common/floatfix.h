// A float as a 16.16 fixed point number, from its bits. A function of an object of its own (src/cglib/FloatToFixed.cpp); in the
// program of 2011 that object is gone and the function is inline.
#ifndef FLOATFIX_H
#define FLOATFIX_H
#if VERSION > 7
#ifndef FLOATFIX_ARG
struct Real_004c88d0 {                  // a float handed over by its bits
    float v;
};
#define FLOATFIX_ARG Real_004c88d0
#define FLOAT_BITS(f) (*(const Real_004c88d0 *)&(f))
#endif
#if VERSION > 8
// 2018: neither the bits nor the number without its sign are variables of their own. A named copy of either stays on the stack through
// a whole loop; without the names their places are free again at once (0045c030).
inline int __cdecl FUN_004c88d0(FLOATFIX_ARG f)
{
    unsigned a = *(int *)&f & 0x7fffffff;
    if (*(float *)&a < 1.52587890625e-05)
        return 0;
    int shift = 0x86 - ((*(int *)&f >> 23) & 0xff);
    int r;
    if (shift > 0)
        r = (int)((*(int *)&f & 0x7fffff) | 0x800000) >> shift;
    else
        r = (int)((*(int *)&f & 0x7fffff) | 0x800000) << -shift;
    if (*(int *)&f & 0x80000000)
        return -r;
    return r;
}
#else
inline int __cdecl FUN_004c88d0(FLOATFIX_ARG f)
{
    int u = *(int *)&f;
    unsigned a = u & 0x7fffffff;
    float af = *(float *)&a;
    if (af < 1.52587890625e-05)
        return 0;
    int shift = 0x86 - ((u >> 23) & 0xff);
    int r;
    if (shift > 0)
        r = (int)((u & 0x7fffff) | 0x800000) >> shift;
    else
        r = (int)((u & 0x7fffff) | 0x800000) << -shift;
    if (u & 0x80000000)
        return -r;
    return r;
}
#endif
#endif
#endif
