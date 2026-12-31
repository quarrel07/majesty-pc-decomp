// The game's versions, in the order they were built. VERSION is the one being compiled (tools/match.py gives it to the
// compiler); a difference between versions is written
//     #if VERSION >= V1_0_0_26
// and one of the expansion (Majesty: The Northern Expansion) '#if EXPANSION'.
#ifndef VERSION_H
#define VERSION_H

#define V1_0_0_4 1       // 2000-02-22
#define V1_0_0_26 2      // 2000-07-18
#define V1_1_0_7 3       // 2000-07-26, the expansion
#define V1_0_0_28 4      // 2001-01-16
#define V1_1_0_11 5      // 2001-04-23, the expansion

#ifndef VERSION
#define VERSION V1_0_0_4
#endif
#if VERSION > V1_1_0_11  // Majesty Gold Edition (only here: a macro more moves type records in the other versions' objects)
#define V1_0_0_28_GOLD 6 // 2001-11-29
#define V1_1_0_11_GOLD 7 // 2001-12-06, its expansion
// V1_5_1_2 8            // 2011-06-24, made from it: no macro (as above), '#if VERSION > 7'
#define EXPANSION (VERSION >= V1_1_0_11_GOLD)
#else
#define EXPANSION (VERSION == V1_1_0_7 || VERSION == V1_1_0_11)
#endif

#endif
