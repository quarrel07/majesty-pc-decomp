// CL_FLAGS: /O2 /GX /Ob2 /GR
// (1.5.2.28: this file makes the precompiled header)
// AT v1522 0x007d5e30 __bad_alloc_Message
// AT v1522 0x0075b398 ?value@?$integral_constant@_N$0A@@tr1@std@@2_NB
// AT v1522 0x0075b399 ?value@?$integral_constant@_N$00@tr1@std@@2_NB
// AT v1522 0x0075b39c _kRadiansPerDegree
// The file that makes the precompiled header. It has no code; its object has the data that the headers bring, which every other file leaves to it: the text of bad_alloc and the pointer to it, the constants of
// <xlocale> and <xiosbase>, std::tr1::integral_constant's two, angle.h's numbers. MEASURED: they stand in this order at .rdata 0075b2d8 and .data 007d5e30, behind the last object with code on the command line.
// Which other headers it reads is NOT KNOWN: they leave nothing of their own here, or an earlier object had it first.
#include "common/version.h"
#if VERSION > 8
#include <iostream>
#include <list>             // (FITTED: this header or another that gives std::tr1::integral_constant's two values, the bytes 0 and 1 at 0075b398: <map>, <set> and <functional> do too, <vector>, <string> and <memory> do not)
#include "common/angle.h"
#endif
