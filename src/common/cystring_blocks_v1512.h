// The memory of a CYString (CYString.cpp, 1.5.1.2 on). In a header (LIKELY): in the program these four stand behind the locale
// guard, where only functions read with the headers can stand.
#include <malloc.h>

#define WIDE_MARK 0xfeff                    // the usual mark
extern unsigned short g_emptyWide[2];       // an empty string has no memory of its own
extern unsigned char g_emptyBytes[4];

inline void CYString::release()
{
    if (m_00 != 0 && room_ != 0)
#if VERSION > 8
        free(narrow_ - (bits_ >> 23 & 2));      // 2 from the bit itself, as print() has it: so the end of the static string comes out right
#else
        free(narrow_ - (wideness() ? 2 : 0));
#endif
}

inline unsigned char *CYString::narrowBlock(int n)
{
    if (n != 0)
        return (unsigned char *)malloc(n + 1);
    return g_emptyBytes;
}

inline unsigned short *CYString::wideBlock(int n)
{
    if (n != 0) {
        unsigned short *p = (unsigned short *)malloc(n * 2 + 4);
        *p++ = WIDE_MARK;
        return p;
    }
    return g_emptyWide + 1;
}

inline void CYString::allocate(int n)
{
    if (isWide())
        wide_ = wideBlock(n);
    else
        narrow_ = narrowBlock(n);
    room_ = n;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (in the program it stands behind the string's allocate() and in front of the stream's functions: it was read with the headers)
struct Part_v1522_0063c220 {
    // FUNCTION v902 0x004e95d0
    void Set(unsigned p, unsigned n)
    {
        m_00 = p;
        m_04_0 = n;
    }
    unsigned m_00;
    unsigned m_04_0 : 24;
    unsigned m_04_24 : 1;
    unsigned m_04_25 : 1;
};
#endif
