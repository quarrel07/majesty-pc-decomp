// Degrees and radians, and the smallest difference that counts. Every source file of the game that includes <iostream>
// has these constants (but kPi) at the start of its read-only data, used there or not: they come from one common header,
// whose inline functions use them. The names here are ours.
#ifndef ANGLE_H
#define ANGLE_H

const float kRadiansPerDegree =
#include "006144dc.h"
;
#if VERSION > 7                                    // Majesty Gold HD of 2011 has one more
const float kLog2Of10 =
#include "v1512_0067f450.h"
;
#endif
const float kPi =                                  // (stands in an object only where its code uses it)
#include "0061cda4.h"
;
const float kDegreesPerRadian =
#include "006144e0.h"
;
const float kEpsilon =
#include "006144e4.h"
;

inline float ToRadians(float degrees) { return degrees * kRadiansPerDegree; }
inline float ToDegrees(float radians) { return radians * kDegreesPerRadian; }
#if VERSION > 7
// FITTED: nobody calls it; an inline function that uses the constant, or the objects would not hold it.
inline float DigitsToBits(float digits) { return digits * kLog2Of10; }
#endif

// Whether a and b differ by no more than eps.
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline bool Near(float a, float b)
{
    if (a <= b ? a >= b - kEpsilon : a <= b + kEpsilon)
        return true;
    return false;
}
#else
inline bool Near(float a, float b)
{
    return a <= b ? a >= b - kEpsilon : a <= b + kEpsilon;
}
#endif
#else
inline bool Near(float a, float b, float eps = kEpsilon)
{
    return a <= b ? a >= b - eps : a <= eps + b;
}
#endif

inline bool IsZero(float value) { return Near(value, 0.0f); }

#endif
