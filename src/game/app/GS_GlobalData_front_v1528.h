// In front of all in src/game/app/GS_GlobalData.cpp, 1.5.2.28 of Steam only: the function at 004efcf0 (one byte of a character; nothing calls it; whose it is: NOT KNOWN).
// The member of a full specialization is an ordinary inline function. The compiler numbers those of the precompiled part by the text in front of them, and by that
// number they stand among the templates: here between two members of the sizes' allocator (71,067 and 71,192; this one has 71,096: MEASURED).
// FITTED: the five headers, chosen for that number. The other two programs have it behind both (src/common/byte_v1522.h).
#ifndef PART_V1528_004EFCF0_H
#define PART_V1528_004EFCF0_H
#include <list>
#include <math.h>
#include <tchar.h>
#include <time.h>
#include <float.h>
template <class T> struct Byte_v1522;
template <> struct Byte_v1522<unsigned char> {
    unsigned char Get() const { return m_00; }
    unsigned char m_00;
};
#endif
