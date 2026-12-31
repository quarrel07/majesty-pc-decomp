// The string class for CYWinFileSystem.cpp in 2018, in the precompiled part: functions that ask for one of its inline functions wait a round there.
#pragma once
#include "cglib/CYString.h"

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The same for a wide text.
struct Text_v902_004fc7a0 : public CYString {
    // FUNCTION v902 0x004fc7a0
    void Set(const unsigned short *s) { CYString::operator=(s); }
};
#endif

// An inline function of the string class that leads to operator=(const char *); its name is made up.
struct Text_v1522_00643930 : public CYString {
    // FUNCTION v1522 0x00643930
#if VERSION > 8
#if PROGRAM_OF_9 == 1   // (there it leads to another one)
    // FUNCTION v901 0x00464c70
    void Set(const char *s) { Widen_v1522(s); }
    // FUNCTION v901 0x00464c80
    int IndexOf(const char *s, int start, int ignoreCase) const { return index(s, strlen(s), start, ignoreCase); }
#else
    void Set(const char *s) { CYString::operator=(s); }
#endif
#else
    void Set(const char *s) { CYString::operator=(s); }
#endif
};

// The same for one that puts a character (its name is made up).
struct Text_v1522_00643940 {
    // FUNCTION v1522 0x00643940
    void Put(int i, const unsigned short &c)
    {
        if (m_07 & 1)
            ((unsigned short *)m_00)[i] = c;
        else
            ((char *)m_00)[i] = (char)c;
    }
    void *m_00;
    char m_04[3];
    unsigned char m_07;
};
