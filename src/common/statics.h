// A stand-in for class declarations the original's sources include and ours do not have yet.
//
// The compiler numbers the guard of a class's static object with one counter per source file (_$S71): two or three steps
// per object it initializes, one per static data member of a class it has only seen declared, two per kind of
// std::map or std::set used as a member. The guards' numbers decide where they stand among the uninitialized variables,
// so the original's numbers can be read back. Two files still need this: the five guards of GplInterpreter.cpp stand in the original's
// order with 110 or 111 more and with no other number up to 124, and in 1.0.0.26 and 1.0.0.28 the first guard of game_setup.cpp is
// 191 to 199; real headers give about 90 (src/common/toolkit.h, which does it for the others).
// Measured one by one, 1,055 headers (the compiler's, Rogue Wave's, ours): toolkit.h counts 41, <fstream.h> 14, netlib.h 8, the rest 5 at most. The members' names and their one class are made up. Nothing refers to them and nothing is emitted for them.
#ifndef STATICS_H
#define STATICS_H

class UnknownStatics {
    static int s_000, s_001, s_002, s_003, s_004, s_005, s_006, s_007, s_008, s_009;
    static int s_010, s_011, s_012, s_013, s_014, s_015, s_016, s_017, s_018, s_019;
    static int s_020, s_021, s_022, s_023, s_024, s_025, s_026, s_027, s_028, s_029;
    static int s_030, s_031, s_032, s_033, s_034, s_035, s_036, s_037, s_038, s_039;
    static int s_040, s_041, s_042, s_043, s_044, s_045, s_046, s_047, s_048, s_049;
    static int s_050, s_051, s_052, s_053, s_054, s_055, s_056, s_057, s_058, s_059;
    static int s_060, s_061, s_062, s_063, s_064, s_065, s_066, s_067, s_068, s_069;
    static int s_070, s_071, s_072, s_073, s_074, s_075, s_076, s_077, s_078, s_079;
    static int s_080, s_081, s_082, s_083, s_084, s_085, s_086, s_087, s_088, s_089;
    static int s_090, s_091, s_092, s_093, s_094, s_095, s_096, s_097, s_098, s_099;
    static int s_100, s_101, s_102, s_103, s_104, s_105, s_106, s_107, s_108, s_109;
};

#endif
