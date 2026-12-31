// In front of all in src/game/app/QuestData.cpp, 1.5.2.24 only: the function at 00511790 (bit 0 of the byte at 7; nothing calls it; its class is NOT KNOWN).
// A full specialization's member is an ordinary inline function. The compiler numbers those of the precompiled part by the text in front of them, and by that number they
// stand among the library's templates: here between `*` and `++` of the iterator of 64-bit numbers (111,834 and 112,321; this one has 112,100: MEASURED).
// FITTED: the four headers, chosen for that number. The program's real file is LIKELY to have Steam's header in its own part instead, which raises the templates' numbers.
#ifndef PART_V1524_00511790_H
#define PART_V1524_00511790_H
#include <streambuf>
#include <functional>
#include <sys/stat.h>
#include <sys/utime.h>
template <class T> struct Part_v1522_00513ec0;
template <> struct Part_v1522_00513ec0<unsigned char> {
    int Wide() const { return m_07 & 1; }
    char m_00[7];
    unsigned char m_07;
};
#endif
