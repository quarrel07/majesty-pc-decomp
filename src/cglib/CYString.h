// The game's own string. 1.0.0.4 uses Rogue Wave's RWCString (tls7012d.dll); from 1.0.0.26 on a class of the program's own
// takes its place nearly everywhere: 12 bytes, one or two bytes a character. The type information of 1.1.0.7 names it.
#ifndef CYSTRING_H
#define CYSTRING_H
#include <string.h>
#include "common/version.h"

class RWCString;                // its header ("rw/cstring.h") is the including file's

#if VERSION < V1_0_0_26

typedef RWCString CYString;
#define TEXT_ID(n) (n)
typedef const char *CYText;      // a text of the string table (FUN_00416790)
typedef const char *CYTextPtr;   // where a function leaves one
#define TextPtr(t) (t)

#else
#if VERSION > 8
#include <stdlib.h>             // (there they are imports of the runtime library's DLL, called through its table)
#else

extern "C" int __cdecl _wtoi(const unsigned short *s);
extern "C" int __cdecl atoi(const char *s);
#endif

class Class_004c0630;           // the output and the input stream of Archives.cpp
class Class_004c0d80;

// One character of either width, as the string's functions take it.
struct CYChar {
    CYChar() {}
    CYChar(unsigned short v) { wide = v; }
#ifdef CYCHAR_OF_BYTE       // see at()
    CYChar(char v) { wide = (unsigned char)v; }
    CYChar(unsigned char v) { wide = v; }      // none for an int: with one, 1.0.0.28's list<Class_00460240>::sort differs
#if VERSION > 8
#ifdef CYCHAR_EQUALS
    friend int operator==(const CYChar &a, const CYChar &b) { return a.wide == b.wide; }
#endif
#ifdef CYCHAR_SMALL             // (small functions that stand with the class: src/cglib/CYString.cpp of Gplbcc)
    CYCHAR_SMALL
#endif
#line 31
#endif
#endif
#if VERSION > 8
#ifndef CYCHAR_OF_BYTE
#line 42
#endif
#endif
#if VERSION <= 8       // (2018's program has none of them, only the conversion: every copy of ours was without a place)
    bool operator==(unsigned short c) const { return wide == c; }
    bool operator==(char c) const { return wide == c; }
    bool operator==(int c) const { return wide == c; }
    bool operator>=(unsigned short c) const { return wide >= c; }
    bool operator>=(char c) const { return wide >= c; }
    bool operator<=(unsigned short c) const { return wide <= c; }
    bool operator<=(char c) const { return wide <= c; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2       // (the editor's windows compare two of them, and what makes a char checks it)
#ifndef CYCHAR_COMPARED
#define CYCHAR_COMPARED operator unsigned short() const { return wide; }
#endif
    CYCHAR_COMPARED
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    operator unsigned short() const { return wide; }
#endif
    unsigned char Low() const { return (unsigned char)(wide & 0xff); }
#if VERSION > 8
    CYChar toUpper() const;
#endif
    union {
        unsigned short wide;
        unsigned char narrow;
    };
};
#if VERSION > 8
#ifdef CYSTRING_BETWEEN         // (a header of the file's between the two classes, src/game/ui/BuildingListController.cpp)
#include CYSTRING_BETWEEN
#endif
#ifndef CYSTRING_IN_FRONT_OF_AT // (a member of that file's, too)
#define CYSTRING_IN_FRONT_OF_AT
#endif
#line 56                         // (the lines' numbers move the functions of other files: obj039)
#endif

class CYString {
public:
    enum caseCompare { exact, ignoreCase };
#if VERSION > 8        // (in front of the functions that call it: they are then compiled in the first round)
#ifdef CYSTRING_BODIES_BELOW    // (the bodies stand behind the class, for the order of the functions; the numbers of the lines stay as they are without it)
#ifndef CYSTRING_WIDE_IN_PLACE
    bool isWide() const;
#endif
#else
#line 62
    bool isWide() const { return isWide_; }
#endif
#line 63
#ifdef CYSTRING_DATA_FIRST      // (the same: src/gpl/GplFunctionSet.cpp)
    const char *data() const { return (const char *)m_00; }
#endif
#endif

    CYString();
    CYString(int n);                    // empty, room for n characters
    CYString(const unsigned short *s);
    CYString(const unsigned char *s);
    CYString(const char *s);
    CYString(const char *s, unsigned n);
    CYString(const CYString *s);
    CYString(const CYString &s);
    CYString(const char *a, int na, int wideA, const char *b, int nb, int wideB);
    CYString(const RWCString &s);
    ~CYString();
    int reserve(int n);
    void resize(int n);
    CYString &remove(int i);
    CYString &remove(int i, int n);
    bool copyTo(unsigned short *d) const;
    bool copyTo(unsigned short *d, int n) const;
    bool copyTo(char *d) const;         // false: a character that does not fit in a byte
    bool copyTo(char *d, int n) const;
    bool copyTo(CYString *s) const;
    bool copyTo(RWCString *s) const;
#if VERSION <= 8
    CYString &operator=(const char *s);
#endif
    CYString &operator=(const unsigned short *s);
#if VERSION > 8
    CYString &Assign_v1522(const char *s);                  // (0063cb30; the name is made up)
    CYString &Assign_v1522(const CYString &s);              // (0063cc40; the name is made up)
    CYString &operator=(const CYString &s) { return Assign_v1522(s); }      // LIKELY: its copy (0040e080) stands with those of == and !=, and what assigns waits a round
#else
    CYString &operator=(const CYString &s);
#endif
    CYString &operator=(const RWCString &s);
    CYString &operator+=(CYChar c);
    CYString &append(CYChar c, int n);
    CYString &operator+=(char c);
    CYString &append(char c, int n);
#if VERSION > 8
    // The operators are inline and call a function with a name: the first object of the link that adds a string, or characters, holds the operator's one copy (004243c0, 0044ecf0), as 004016c0 and 0040e080 for =
    CYString &Append_v1522(const CYString &s);              // (0063f000; the name is made up)
    CYString &Append_v1522(const char *s);                  // (0063ce00; the name is made up)
    CYString &operator+=(const CYString &s) { return Append_v1522(s); }
    void Widen_v1522(const char *s);                        // (0063edd0; the name is made up)
    CYString &append(const char *s) { return Append_v1522(s); }     // (0046d7d0)
#else
    CYString &operator+=(const CYString &s);
    CYString &operator+=(const char *s);
#endif
    CYString &append(const char *s, int n);
    CYString &operator+=(const unsigned short *s);
    CYString &append(const unsigned short *s, int n);
    CYString &operator+=(const RWCString &s);
#if VERSION <= 8
    CYString &append(const CYString &s) { return *this += s; }
    CYString &append(const char *s) { return *this += s; }
#else
    CYString &replace(int at, int n, const char *s);     // other characters for a run of them
    CYString &replace(int at, int n, const CYString &s);
    bool like(const char *pattern, caseCompare cmp) const;       // (a pattern with * and ?)
    bool like(const unsigned short *pattern, caseCompare cmp) const;
    void trimLeft();
    void trimRight();
    int index(CYChar c, int start, int ignoreCase) const;
#endif
    int compareTo(const unsigned short *s, caseCompare cmp) const;
    int compareTo(const char *s, caseCompare cmp) const;
#if VERSION > 8
#ifdef CYSTRING_BODIES_BELOW
    int compareTo(const CYString &s, caseCompare cmp = exact) const;
#else
#line 134
    int compareTo(const CYString &s, caseCompare cmp = exact) const
    {
#line 137
        if (s.isWide())
            return compareTo((const unsigned short *)s.data(), cmp);
        return compareTo(s.data(), cmp);
#line 143
    }
#endif
#else
    int compareTo(const CYString &s, caseCompare cmp = exact) const
    {
#if VERSION > 7
        if (s.isWide())
            return compareTo((const unsigned short *)s.data(), cmp);
        return compareTo(s.data(), cmp);
#else
        return s.isWide() ? compareTo((const unsigned short *)s.data(), cmp) : compareTo(s.data(), cmp);
#endif
    }
#endif
#if VERSION > 8
#line 143
#endif
#if VERSION > 8
#ifdef CYSTRING_FIND_BELOW      // (these two bodies stand in the file, for the order of the functions: src/game/app/MapSetup.cpp)
    void setAt(int i, unsigned short c);
#else
#line 145
#if VERSION > 8 && PROGRAM_OF_9 == 2
#ifdef CYSTRING_SETAT_INLINE     // (src/game/app/MapSetup.cpp: built in there)
    void setAt(int i, unsigned short c)
#else
    __declspec(noinline) void setAt(int i, unsigned short c)    // FITTED: why it stays out of line is not known
#endif
#line 146
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    __declspec(noinline) void setAt(int i, unsigned short c)    // FITTED: why it stays out of line is not known
#endif
    {
        if (isWide())
            wide_[i] = c;
        else
            narrow_[i] = (char)c;
    }
#endif
#line 152
#endif
    bool setWide(int wide);             // false: a character that does not fit in a byte
    void toUTF8();
    void fromUTF8();
    // The script engine's tables (RGSSetOfRegions and its like) match with the constructors written out and one of them for a
    // byte, TextBlock, LayoutReader and GplTapeMachineContainer with the plain returns. Open which text both could come from.
#if VERSION > 8
    CYSTRING_IN_FRONT_OF_AT
#line 144
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#ifdef CYSTRING_BODIES_BELOW    // (its body stands below the class, behind clear(): the order of the functions, 004078f0)
    CYChar at(int i) const;
#else
    CYChar at(int i) const
    {
        if (isWide())
#ifdef CYCHAR_OF_BYTE
            return CYChar(wide_[i]);
        return CYChar(narrow_[i]);
#else
            return wide_[i];
        return narrow_[i];
#endif
    }
#endif
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#ifdef CYSTRING_SMALL_BELOW     // (the bodies of at(), clear(), isUTF8(), toInt(), room() and isNarrow() stand behind the class: src/common/cystring_small_v1522.h)
    CYChar at(int i) const;
#else
#line 145
    CYChar at(int i) const
    {
        if (isWide())
#ifdef CYCHAR_OF_BYTE
            return CYChar(wide_[i]);
        return CYChar(narrow_[i]);
#else
            return wide_[i];
        return narrow_[i];
#endif
    }
#endif
#line 143
#else
    CYChar at(int i) const
    {
        if (isWide())
#ifdef CYCHAR_OF_BYTE
            return CYChar(wide_[i]);
        return CYChar(narrow_[i]);
#else
            return wide_[i];
        return narrow_[i];
#endif
    }
#endif
#endif
#if VERSION > 8
#if defined(CYSTRING_BODIES_BELOW) || defined(CYSTRING_SMALL_BELOW)
    void clear();
#else
#line 156
    void clear()
    {
        if (isWide())
            wide_[0] = 0;
        else
            narrow_[0] = 0;
        length_ = 0;
    }
#endif
#else
    void clear()
    {
        if (isWide())
            wide_[0] = 0;
        else
            narrow_[0] = 0;
        length_ = 0;
    }
#endif
#if VERSION > 8
#line 163
#endif
    void toUpper();
    void toLower();
    void move(int to, int from, int n);
    int index(CYChar c) const;
    void quote(CYString &out) const;
    void unescape(CYString &out) const;
    void escape(CYString &out) const;
    void setTag(unsigned long tag);               // the four characters of a tag, or a number
    void appendTag(unsigned long tag);
    unsigned long toTag() const;
    int index(const char *s, int n, int start, int ignoreCase) const;
    int index(const unsigned short *s, int n, int start, int ignoreCase) const;
#if VERSION > 8
#ifdef CYSTRING_FIND_TEXT_BELOW // (src/game/app/MapSetup.cpp of 1.5.2.24)
    int index(const char *s, int start, int ignoreCase) const;
#else
#line 177
    int index(const char *s, int start, int ignoreCase) const { return index(s, strlen(s), start, ignoreCase); }     // from a place on
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#ifdef CYSTRING_HAS_TEXT        // (the editor's main window: src/rgseditor/MainFrm.cpp)
    bool Has(const char *s, int ignoreCase) const { return index(s, strlen(s), 0, ignoreCase) != -1; }
#endif
#endif
#ifdef CYSTRING_FIND_BELOW
    int index(const CYString &s, int start, int ignoreCase) const;
#else
#line 178
    int index(const CYString &s, int start, int ignoreCase) const
    {
        return s.isWide() ? index((const unsigned short *)s.data(), s.length(), start, ignoreCase) : index(s.data(), s.length(), start, ignoreCase);
    }
#endif
#line 182
#endif
    int storeSize() const;
    static int store(const CYString *s, Class_004c0630 *out);
    int store(Class_004c0630 *out) const;
    int write(Class_004c0630 *out) const;
    int writeQuoted(Class_004c0630 *out) const;
    int restore(Class_004c0d80 *in);
    int restoreWide(Class_004c0d80 *in);
#if VERSION > 7
    int FUN_v1512_004e6730(void *out);      // writes it to a Class_004c0630
    int FUN_v1512_004e6e30(void *in);       // reads it from a Class_004c0d80
#endif

#if VERSION > 8
#ifndef CYSTRING_PRINT_FIRST     // (below print(): src/game/debug/GplDebugView_Breakpoints.cpp)
#if VERSION > 8 && PROGRAM_OF_9 == 2
#ifndef CYSTRING_CHECK          // (the editor's windows check here that the string is not a wide one: src/rgseditor/checkedstring.h)
#define CYSTRING_CHECK
#endif
#endif
#line 196
#if VERSION > 8 && PROGRAM_OF_9 == 2
#ifdef CYSTRING_CHECK_BELOW     // (its body stands below the class: the order of the functions)
    operator const char *() const;
#else
    operator const char *() const { CYSTRING_CHECK return (const char *)m_00; }
#endif
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    operator const char *() const { return (const char *)m_00; }
#endif
#endif
#else
    operator const char *() const { return (const char *)m_00; }
#endif
#if VERSION > 8
#line 196
#endif
#if VERSION > 8
#ifndef CYSTRING_DATA_FIRST
    const char *data() const { return (const char *)m_00; }
#endif
#else
    const char *data() const { return (const char *)m_00; }
#endif
#if VERSION > 8
    CYString &operator=(const char *s) { return Assign_v1522(s); }      // (004016c0, between data() and length() in the first object)
#endif
    int length() const { return length_; }
    bool isNull() const { return length_ == 0; }
#if VERSION <= 8
    bool isWide() const { return isWide_; }
#endif
#if VERSION > 8
#ifdef CYSTRING_SMALL_BELOW
    bool isUTF8() const;
#else
#line 212
    bool isUTF8() const { return isUTF8_; }
#endif
#line 210
#else
    bool isUTF8() const { return isUTF8_; }
#endif
#if VERSION <= 8
    bool isNarrow() const { return !isWide_; }
#endif
    char &operator[](int i) { return (char &)narrow_[i]; }
    char &operator[](unsigned i) { return (char &)narrow_[i]; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
#ifdef CYSTRING_SUBSCRIPT_BELOW      // (its body stands below the class: the order of the functions, 00527890)
    CYChar operator[](int i) const;
#else
    CYChar operator[](int i) const { if (isWide()) return wide_[i]; return narrow_[i]; }
#endif
#endif
#if VERSION >= V1_0_0_26
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    CYChar operator[](int i) const
    {
        if (isWide())
            return wide_[i];
        return narrow_[i];
    }
#endif
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
#ifdef CYSTRING_TOINT_BELOW      // (src/engine/DescriptionReader.cpp)
    int toInt() const;
#else
    int toInt() const { return isWide() ? _wtoi((const wchar_t *)wide_) : atoi((const char *)narrow_); }
#endif
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#ifdef CYSTRING_SMALL_BELOW
    int toInt() const;
#else
#line 227
    int toInt() const { return isWide() ? _wtoi((const wchar_t *)wide_) : atoi((const char *)narrow_); }
#endif
#line 225
#else
    int toInt() const { return isWide() ? _wtoi(wide_) : atoi((const char *)narrow_); }
#endif
#endif
#if VERSION > 8
#ifdef CYSTRING_WIDE_IN_PLACE    // (src/game/app/WinMain.cpp of 1.5.2.24)
    bool isWide() const { return isWide_; }
#endif
#line 229
    int startsNumber() const
#else
    bool startsNumber() const
#endif
    {
        int i = 0;
        if (at(0) == CYChar('-') || at(0) == CYChar('+'))
            i = 1;
        return at(i) >= CYChar('0') && at(i) <= CYChar('9');
    }
    int wideness() const { return bits_ >> 24 & 1; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    const char *printed() const { return print(); }     // (the editor's windows alone have these two, in 004062f0 and 004069a0; the names are made up)
    int isWideText() const;
#endif
#if VERSION > 8
    const char *print() const { return (const char *)narrow_ - (bits_ >> 23 & 2); }     // The forms below are FITTED: 2 from the bit itself, no test
#else
    const char *print() const { return (const char *)narrow_ - (wideness() ? 2 : 0); }     // for "%s": from the mark on
#endif
#if VERSION > 8
#ifdef CYSTRING_PRINT_FIRST
#ifdef CYSTRING_OPERATOR_BELOW     // (its text in the file: src/gplbcc/bytecodecompiler.cpp)
    operator const char *() const;
#else
    operator const char *() const { return (const char *)m_00; }
#endif
#endif
#endif
#if VERSION > 8
#line 244
#endif
#if VERSION > 8
    void Widen(const char *s);
    CYString &operator+=(const char *s);
    bool isNarrow() const;
#endif

    static int length(const unsigned char *s);
    static int length(const unsigned short *s);
    static int length(const char *s);
    static bool needsWide(const unsigned short *s);
    static int setMinimum(int n);
    static int setInitial(int n);
    static int setGrowth(int n);
    static void setDefaultWide(int wide);
    static int defaultWide();

    union {
        void *m_00;
        unsigned char *narrow_;
        unsigned short *wide_;
    };
    union {
        int bits_;
        struct {
            unsigned room_ : 24;
            unsigned isWide_ : 1;       // two bytes a character, after a mark of two bytes
            unsigned isUTF8_ : 1;
        };
    };
    int length_;

#if VERSION > 8
    // AT v1522 0x00525da0 ?room@CYString@@QBEHXZ
#if defined(CYSTRING_ROOM_BELOW) || defined(CYSTRING_SMALL_BELOW)     // (its body stands in the file, for the order of the functions)
    int room() const;
#else
    int room() const { return room_; }
#endif
private:
#else
private:
    int room() const { return room_; }
#endif
    void allocate(int n);
    void release();
#if VERSION > 7
#ifdef CYSTRING_BLOCKS // (declared, they change BuildingListController.cpp; the name alone changes the order in three files of the older versions)
    unsigned short *wideBlock(int n);
    unsigned char *narrowBlock(int n);
    friend class Bytes_v1512;           // the functions of 2011 (src/cglib/CYString.cpp)
#endif
#endif
};

#if VERSION > 8
#ifdef CYSTRING_BODIES_BELOW    // (src/game/app/WinMain.cpp: the order of the functions)
#ifndef CYSTRING_WIDE_IN_PLACE
inline bool CYString::isWide() const { return isWide_; }
#endif
#ifdef CYSTRING_CHECK_BELOW
inline bool CYString::isNarrow() const { return !isWide_; }
#endif
inline void CYString::clear()
{
    if (isWide())
        wide_[0] = 0;
    else
        narrow_[0] = 0;
    length_ = 0;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline CYChar CYString::at(int i) const
{
    if (isWide())
#ifdef CYCHAR_OF_BYTE
        return CYChar(wide_[i]);
    return CYChar(narrow_[i]);
#else
        return wide_[i];
    return narrow_[i];
#endif
}
#endif
#ifndef CYSTRING_COMPARE_IN_FILE
inline int CYString::compareTo(const CYString &s, caseCompare cmp) const
{
    if (s.isWide())
        return compareTo((const unsigned short *)s.data(), cmp);
    return compareTo(s.data(), cmp);
}
#endif
#ifdef CYSTRING_CHECK_BELOW
inline CYString::operator const char *() const { CYSTRING_CHECK return (const char *)m_00; }
#endif
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline int CYString::isWideText() const { return isWide_; }
#ifdef CYSTRING_BELOW           // (a header of the file's behind the class: src/game/mod/ModFiles.cpp)
#include CYSTRING_BELOW
#endif
#endif
#line 297
#endif
#if VERSION < V1_0_0_26
inline CYString operator+(const CYString &a, const CYString &b)
{
    return CYString(a.data(), a.length(), a.wideness(), b.data(), b.length(), b.wideness());
}

#endif
inline CYString operator+(const CYString &a, const char *b)
{
    return CYString(a.data(), a.length(), a.wideness(), b, strlen(b), 0);
}

#if VERSION >= V1_0_0_26        // (the two change places)
inline CYString operator+(const CYString &a, const CYString &b)
{
    return CYString(a.data(), a.length(), a.wideness(), b.data(), b.length(), b.wideness());
}

#endif
inline CYString operator+(const char *a, const CYString &b)
{
    return CYString(a, strlen(a), 0, b.data(), b.length(), b.wideness());
}

typedef const CYString &CYText;
typedef const CYString *CYTextPtr;
#define TextPtr(t) (&(t))
#define TEXT_ID(n) ((n) >= 0x46 ? (n) + 1 : (n))     // the string table has one more, between 0x3e and 0x4a

bool operator==(const CYString &a, const unsigned short *b);
bool operator==(const CYString &a, const char *b);
bool operator==(const unsigned short *a, const CYString &b);
bool operator==(const char *a, const CYString &b);

inline bool operator==(const CYString &a, const CYString &b)
{
#if VERSION > 8
#ifdef CYSTRING_EQUAL_ASKS        // (something without code that puts it a round later: src/gpl/GplSymbols.cpp)
    CYSTRING_EQUAL_ASKS
#endif
#line 333
#endif
#if VERSION > 7
    if (a.length() == b.length())
        return b.isWide() ? a == (const unsigned short *)b.data() : a == b.data();
    return false;
#else
#if VERSION >= V1_0_0_26
    if (a.length() != b.length())
        return false;
#endif
#if VERSION >= V1_0_0_26
    return b.isWide() ? a == (const unsigned short *)b.data() : a == b.data();
#else
    return b.isWide() ? a == b.wide_ : a == (const char *)b.narrow_;
#endif
#endif
}

inline bool operator!=(const CYString &a, const CYString &b)
{
    if (a.length() == b.length())
#if VERSION > 8      // (on one line: the lines count for the order of the functions that follow, 039)
        { if (b.isWide()) return !(a == (const unsigned short *)b.data()); return !(a == b.data()); }
#else
        return b.isWide() ? !(a == (const unsigned short *)b.data()) : !(a == b.data());
#endif
    return true;
}

inline bool operator<(const CYString &a, const CYString &b) { return a.compareTo(b) < 0; }

// sprintf at the end of a string; the format has a string's own width
int __cdecl FUN_v26_004d3a90(CYString *out, const char *format, ...);        // this one and the next replace it
int __cdecl FUN_v26_004d3ae0(CYString *out, const CYString *format, ...);
int __cdecl FUN_v26_004d3b50(CYString *out, const char *format, ...);
int __cdecl FUN_v26_004d3b70(CYString *out, const CYString *format, ...);

// AT v26 0x004ccbf0 ??8@YA_NABVCYString@@PBG@Z
// AT v26 0x004c9970 ??0CYString@@QAE@XZ
// AT v26 0x004c99d0 ??0CYString@@QAE@H@Z
// AT v26 0x004c9b10 ??0CYString@@QAE@PBD@Z
// AT v26 0x004c9a40 ??0CYString@@QAE@PBG@Z
// AT v26 0x004c9b70 ??0CYString@@QAE@PBDI@Z
// AT v26 0x004c9bc0 ??0CYString@@QAE@PBV0@@Z
// AT v26 0x004ca4b0 ??4CYString@@QAEAAV0@PBG@Z
// AT v26 0x004c9c10 ??0CYString@@QAE@ABV0@@Z
// AT v26 0x004c9c30 ??0CYString@@QAE@PBDHH0HH@Z
// AT v26 0x004c9d80 ??0CYString@@QAE@ABVRWCString@@@Z
// AT v26 0x004c9de0 ??1CYString@@QAE@XZ
// AT v26 0x004c9fd0 ?remove@CYString@@QAEAAV1@H@Z
// AT v26 0x004ca030 ?remove@CYString@@QAEAAV1@HH@Z
// AT v26 0x004ca1e0 ?copyTo@CYString@@QBE_NPADH@Z
// AT v26 0x004ca270 ?copyTo@CYString@@QBE_NPAV1@@Z
// AT v26 0x004ca360 ?copyTo@CYString@@QBE_NPAVRWCString@@@Z
#if VERSION > 8
// AT v1522 0x004016c0 ??4CYString@@QAEAAV0@PBD@Z
#else
// AT v26 0x004ca3f0 ??4CYString@@QAEAAV0@PBD@Z
#endif
#if VERSION > 8
// AT v1522 0x0063cb30 ?Assign_v1522@CYString@@QAEAAV1@PBD@Z
// AT v1522 0x0063ce00 ?Append_v1522@CYString@@QAEAAV1@PBD@Z
// AT v1522 0x0063f000 ?Append_v1522@CYString@@QAEAAV1@ABV1@@Z
// AT v1522 0x0063edd0 ?Widen_v1522@CYString@@QAEXPBD@Z
// AT v1522 0x0063cc40 ?Assign_v1522@CYString@@QAEAAV1@ABV1@@Z
#else
// AT v26 0x004ca580 ??4CYString@@QAEAAV0@ABV0@@Z
#endif
// AT v26 0x004ca650 ??4CYString@@QAEAAV0@ABVRWCString@@@Z
// AT v26 0x004ca700 ??YCYString@@QAEAAV0@UCYChar@@@Z
// AT v26 0x004ca880 ??YCYString@@QAEAAV0@D@Z
// AT v26 0x004ca900 ?append@CYString@@QAEAAV1@DH@Z
#if VERSION > 8
// AT v1522 0x004243c0 ??YCYString@@QAEAAV0@ABV0@@Z
#else
// AT v26 0x004ca9e0 ??YCYString@@QAEAAV0@ABV0@@Z
#endif
#if VERSION > 8
// AT v1522 0x0044ecf0 ??YCYString@@QAEAAV0@PBD@Z
#else
// AT v26 0x004cab00 ??YCYString@@QAEAAV0@PBD@Z
#endif
// AT v26 0x004cabc0 ?append@CYString@@QAEAAV1@PBDH@Z
// AT v26 0x004cae60 ??YCYString@@QAEAAV0@ABVRWCString@@@Z
// AT v26 0x0041f510 ??H@YA?AVCYString@@ABV0@0@Z
// AT v26 0x0041f4c0 ??H@YA?AVCYString@@ABV0@PBD@Z
// AT v26 0x0054c510 ??H@YA?AVCYString@@PBDABV0@@Z
// AT v26 0x00609684 __wtoi
// AT v26 0x00609596 _atoi
// AT v26 0x004caf10 ?compareTo@CYString@@QBEHPBGW4caseCompare@1@@Z
// AT v26 0x004cb0a0 ?compareTo@CYString@@QBEHPBDW4caseCompare@1@@Z
// AT v26 0x004cb2f0 ?toUTF8@CYString@@QAEXXZ
// AT v26 0x004cb420 ?fromUTF8@CYString@@QAEXXZ
// AT v26 0x004cb550 ?toUpper@CYString@@QAEXXZ
// AT v26 0x004cb5b0 ?toLower@CYString@@QAEXXZ
// AT v26 0x004cb680 ?index@CYString@@QBEHUCYChar@@@Z
// AT v26 0x004cbee0 ?toTag@CYString@@QBEKXZ
// AT v26 0x004cbff0 ?index@CYString@@QBEHPBDHHH@Z
// AT v26 0x004ca190 ?copyTo@CYString@@QBE_NPAD@Z
// AT v26 0x004cc500 ?storeSize@CYString@@QBEHXZ
// AT v26 0x004cc520 ?store@CYString@@SAHPBV1@PAVClass_004c0630@@@Z
// AT v26 0x004cc550 ?store@CYString@@QBEHPAVClass_004c0630@@@Z
// AT v26 0x004cc5f0 ?write@CYString@@QBEHPAVClass_004c0630@@@Z
// AT v26 0x004cc650 ?writeQuoted@CYString@@QBEHPAVClass_004c0630@@@Z
// AT v26 0x004cc750 ?restore@CYString@@QAEHPAVClass_004c0d80@@@Z
// AT v26 0x004de0a0 ?at@CYString@@QBE?AUCYChar@@H@Z
// AT v26 0x004ccc70 ??8@YA_NABVCYString@@PBD@Z
// AT v26 0x004ccd60 ??8@YA_NPBDABVCYString@@@Z

#endif

// What the getter of a name gives: a copy in 1.0.0.4, the member itself from 1.0.0.26 on.
#if VERSION >= V1_0_0_26
typedef const CYString &CYName;
#else
typedef CYString CYName;
#endif

// One string for the text a function is building.
#if VERSION >= V1_0_0_26
extern CYString g_v26_0067ede8;
#endif

// The help texts of the controllers: from 1.0.0.26 on assigned in a small function of their own.
#if VERSION > 8
// (the program has no copy of the function)
#define SET_TEXT(to, text) do { const CYString &text_ = text; *(to) = text_; } while (0)
#elif VERSION >= V1_0_0_26
inline void SetText_v26(CYString *to, CYText text) { *to = text; }
#define SET_TEXT(to, text) SetText_v26(to, text)
#else
#define SET_TEXT(to, text) *(to) = text
#endif

#if VERSION > 8
// Behind the operators: in obj039 the copies of these three stand together, right in front of those of the next header.
inline void CYString::Widen(const char *s) { Widen_v1522(s); }                      // (0044ece0)
#ifndef CYSTRING_SMALL_BELOW
#line 470
inline CYString &CYString::operator+=(const char *s) { return Append_v1522(s); }    // (0044ecf0)
#ifndef CYSTRING_CHECK_BELOW
inline bool CYString::isNarrow() const { return !isWide_; }                         // (0044ed00)
#endif
#endif
#endif
#endif
