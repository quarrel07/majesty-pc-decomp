// In front of all in src/game/app/QuestData.cpp, 1.5.2.28 of Steam only: the function at 00521ce0 (bit 0 of the byte at 7; nothing calls it, and nothing refers to it: MEASURED).
// The same cure as in QuestData_front_v1524.h for 1.5.2.24; the file's templates have larger numbers here, so two more headers stand in front. FITTED.
#ifndef PART_V1528_00521CE0_H
#define PART_V1528_00521CE0_H
#include <streambuf>
#include <functional>
#include <sys/stat.h>
#include <sys/utime.h>
#include <time.h>
#include <mbstring.h>
template <class T> struct Part_v1522_00513ec0;
template <> struct Part_v1522_00513ec0<unsigned char> {
    int Wide() const { return m_07 & 1; }
    char m_00[7];
    unsigned char m_07;
};
#endif
