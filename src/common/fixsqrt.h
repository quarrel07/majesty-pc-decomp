// The square root of a number with FRAC bits after the point. A function of an object of its own (src/cglib/FloatToFixed.cpp); in the
// program of 2011 that object is gone and the function is inline.
#ifndef FIXSQRT_H
#define FIXSQRT_H
#if VERSION > 7
inline int __cdecl FUN_004c89c0(unsigned x, int frac)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
#ifdef FIXSQRT_LATER
    FIXSQRT_LATER
#endif
#endif
    unsigned root, remHi, remLo, testDiv, count;
    root = 0;
    remHi = 0;
    remLo = x;
    count = 15 + (frac >> 1);
    do {
        remHi = (remHi << 2) | (remLo >> 30);
        remLo <<= 2;
        root <<= 1;
        testDiv = (root << 1) + 1;
        if (remHi >= testDiv) {
            remHi -= testDiv;
            root += 1;
        }
    } while (count-- != 0);
    return root;
}
#endif
#endif
