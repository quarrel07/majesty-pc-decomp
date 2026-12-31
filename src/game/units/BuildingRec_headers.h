// Headers read by src/game/units/BuildingRec.cpp behind its #pragma hdrstop, by version. A file of its own: each line in front of the initializers
// in the .cpp moves them by 4 bytes, the lines of a header do not.
#ifndef INITPLACE_00426240_H
#define INITPLACE_00426240_H
#include "common/version.h"
#if !EXPANSION || VERSION > V1_1_0_11
#include <fstream>
#endif
#if EXPANSION && VERSION > V1_1_0_11
#include <tchar.h>          // FITTED: for the place of the initializers
#elif EXPANSION
#include "rw/tvhdict.h"     // these two FITTED: for the place of the initializers
#include "rw/tvhset.h"
#elif VERSION > V1_0_0_26
#include "rw/tvhset.h"      // FITTED for the order of the functions in SP4: 400 bytes or so of inline code more
#if VERSION > V1_1_0_11
#include "rw/tvhdict.h"     // FITTED: for the place of the initializers
#endif
#endif
#if EXPANSION
class GSUnit;
bool __cdecl FUN_004afda0(class GenUnit *u);
#endif
#endif
