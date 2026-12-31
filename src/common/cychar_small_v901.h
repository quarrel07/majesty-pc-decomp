// The order of the small functions of CYString.h in Gplbcc (src/cglib/CYString.cpp): the character has comparisons between its constructors and its
// conversion that nothing calls (their names are ours; LIKELY operators), and the string's own small functions stand in cystring_small_v1522.h and cystring_text_v901.h.
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#define CYCHAR_OF_BYTE
#define CYCHAR_SMALL \
    friend bool Compare_v901_004363c0(const CYChar &a, const CYChar &b) { return a.wide == b.wide; } \
    friend bool Compare_v901_004363e0(const CYChar &a, const char &b) { return a.wide == b; } \
    friend bool Same_v901_00436400(const CYChar &a, const int &b) { return a.wide == b; } \
    friend bool Compare_v901_00436420(const CYChar &a, const CYChar &b) { return a.wide != b.wide; } \
    friend bool Differ_v901_00436440(const CYChar &a, const int &b) { return a.wide != b; } \
    bool High_v901_00436460() const { return (wide & 0xff00) != 0; } \
    unsigned short Low_v901_00436480() const { return wide; }
#define CYSTRING_SMALL_BELOW
#endif
#endif
