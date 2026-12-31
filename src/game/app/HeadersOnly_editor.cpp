// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// A file without code in the editor: only the headers' own data stand in it, angle.h's numbers and <new>'s pointer to its text. That it is there is MEASURED:
// a set of both of its own stands between those of BuildingRec.cpp and ModFiles.cpp. Which of the game's files it is is NOT KNOWN; its name is ours.
#include "common/version.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include <iostream>
#include "common/angle.h"
// AT v902 0x005d6df0 _kRadiansPerDegree
// AT v902 0x006147f8 __bad_alloc_Message
#endif
