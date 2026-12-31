// The id that stands for the game's own data. A constant of a header: each file that reads it holds a copy (0x005cc5f0 is the first).
#pragma once

static const GUID MAIN_ID = {
#include "v902_005cc5f0.h"
};

inline bool IsMain(const GUID& id) { return IsEqualGUID(id, MAIN_ID) != 0; }      // LIKELY: without a function that reads it the constant leaves no copy
