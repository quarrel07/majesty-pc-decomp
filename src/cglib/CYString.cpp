// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v11: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// The game's own string (CYString.h): an object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv). The string of
// CharString.cpp, a char pointer and nothing else, is written the same way.
// AT v1512 0x0064b2fa ?seekg@istream@@QAEAAV1@JW4seek_dir@ios@@@Z
// INLINE v1512 0x004e7300 ?release@CYString@@AAEXXZ
// INLINE v1512 0x004e7320 ?narrowBlock@CYString@@AAEPAEH@Z
// INLINE v1512 0x004e7340 ?wideBlock@CYString@@AAEPAGH@Z
// INLINE v1512 0x004e7370 ?allocate@CYString@@AAEXH@Z
// AT v1512 0x0051fc40 ?V1@Class_005018f0@@UAE_NPBVCYString@@0_N111H@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8dd2 _toupper
// AT 0x005f0d5c _tolower
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT 0x005018f0 ??0Class_005018f0@@QAE@PAVClass_004c0d80@@HH@Z
// AT 0x00501b00 ??1Class_005018f0@@UAE@XZ
// AT v26 0x004f4100 ?V1@Class_005018f0@@UAE_NPBVCYString@@0_N111@Z
// AT v26 0x006050f2 ?opfx@ostream@@QAEHXZ
// AT v26 0x00605216 ??6ostream@@QAEAAV0@PBD@Z
// AT v26 0x00609252 _towlower
// AT v26 0x00609420 _towupper
// AT v26 0x00609684 __wtoi
// AT 0x00532cd4 ?resize@RWCString@@QAEXI@Z
// AT 0x005e9e30 __strcmpi
// AT 0x005e87cd _sprintf
// AT 0x005e9c27 _atoi
// AT 0x005e68a6 ?tellg@istream@@QAEJXZ
// AT 0x005e67d2 ?seekg@istream@@QAEAAV1@J@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532cce ?append@RWCString@@QAEAAV1@DI@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION >= V1_0_0_26
#include <fstream.h>      // in front of <iostream>: the place of its initializers is FITTED
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>
#include <ctype.h>
#include <stdio.h>
#include <iostream.h>
#include "rw/cstring.h"
#if VERSION > 7
#define CYSTRING_BLOCKS
#endif
#if VERSION > 7
#include "rw/tvordvec.h"      // FITTED: something of 11 KB or more has to stand here (the place of the locale guard)
#endif
#if VERSION > 8
#define CYSTRING_BETWEEN "common/cychar_upper_v1522.h"
#if PROGRAM_OF_9 == 1           // (the order of the small functions there)
#include "common/cychar_small_v901.h"
#endif
#endif
#include "cglib/CYString.h"
#if VERSION > 8
#include "common/cystring_small_v1522.h"
#endif
#if VERSION > 7
#include "common/cystring_blocks_v1512.h"
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#include "common/cystring_text_v901.h"
#endif
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#define PATTERN_BYTE char       // (the constructor for a byte that the program has a copy of)
#else
#define PATTERN_BYTE unsigned char
#endif
#endif

#if VERSION > 8
#include "cglib/CYString_v1522.h"
#include <stddef.h>      // (the precompiled part ends behind this line)
#else
void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
unsigned long __stdcall FUN_004d2f6e(unsigned long v);
extern "C" int __cdecl FUN_v26_00515870(const unsigned short **s, const unsigned short *end, unsigned char **d, unsigned char *room);
extern "C" int __cdecl FUN_v26_005159f0(const unsigned char **s, const unsigned char *end, unsigned short **d, unsigned short *room);

class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c08f0(const void *p, int n);
    ostream *m_00;
    int m_04;
    char m_08;
};

class Class_004c0d80 {
public:
    Class_004c0d80(istream *i) { m_00 = i; m_04 = 0; m_08 = 0; v26_09 = 0;
#if VERSION > 7
        v1512_14 = 0; v1512_18 = -1;
#endif
    }
    ~Class_004c0d80();
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_v26_004cdcb0(unsigned short *p);
    istream *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int FUN_v1512_004efb30();       // where the stream ends
    int v1512_14;
    int v1512_18;
#endif
};

#if SOUNDEDIT
// The Sound Editor has none of this file's variables: LINK dropped every function, and the numbers here are FITTED. It knows only
// a part of the functions (with more of them the locale guard comes behind the other initializers).
enum { g_v26_00671ad0 = 1, g_v26_00671ad4 = 1, g_v26_00671ad8 = 1, g_wide = 0 };
#else
static int g_v26_00671ad0 =
#include "v26_00671ad0.h"
;
static int g_v26_00671ad4 =
#include "v26_00671ad4.h"
;
static int g_v26_00671ad8 =
#include "v26_00671ad8.h"
;
#if VERSION > 8
int g_wide;
#elif VERSION > 7
static int g_wide;
#else
static int g_wide = 0;
#endif
#endif

#if VERSION > 7      // an empty string has no memory of its own
unsigned short g_emptyWide[2] = {
#include "v1512_006c5524.h"
};
unsigned char g_emptyBytes[4];
#else
#define WIDE_MARK 0xfffe
#endif

#if VERSION < 8
static inline unsigned short *wideBlock(int n)
{
    unsigned short *p = (unsigned short *)malloc(n * 2 + 4);
    *p++ = WIDE_MARK;
    return p;
}

static inline unsigned char *narrowBlock(int n)
{
    return (unsigned char *)malloc(n + 1);
}

inline void CYString::allocate(int n)
{
    if (isWide())
        wide_ = wideBlock(n);
    else
        narrow_ = narrowBlock(n);
    room_ = n;
}

inline void CYString::release()
{
    if (m_00 != 0)
        free(narrow_ - (wideness() ? 2 : 0));
}
#endif

static inline int lengthOf(const char *s)
{
    int n = 0;
#if VERSION > 8
    for (const char *p = s; *p != 0; p++)
        n++;
#else
    while (*s++ != 0)
        n++;
#endif
    return n;
}

static inline int lengthOf(const unsigned char *s)
{
    int n = 0;
    if (s != 0) {
        while (*s++ != 0)
            n++;
    }
    return n;
}

static inline int lengthOf(const unsigned short *s)
{
    int n = 0;
    if (s != 0) {
        while (*s++ != 0)
            n++;
    }
    return n;
}

static inline void copy(unsigned char *d, const unsigned char *s, int n)
{
    FUN_004d2eeb(s, d, n + 1);
}

static inline void copy(unsigned short *d, const unsigned short *s, int n)
{
    FUN_004d2eeb(s, d, n * 2 + 2);
}

#if VERSION > 8      // a function of its own, called
inline bool
#else
static inline bool
#endif
hasWide(const unsigned short *s)
{
    if (s != 0) {
        while (*s != 0) {
            if (*s++ > 0xff)
                return true;
        }
    }
    return false;
}

#if VERSION > 8      // FITTED: the program has it in line
static __forceinline void widen(unsigned short *d, const unsigned char *s)
#else
static inline void widen(unsigned short *d, const unsigned char *s)
#endif
{
    while (*s != 0)
        *d++ = *s++;
    *d = 0;
}

static inline void narrow(unsigned char *d, const unsigned short *s)
{
    while (*s != 0)
        *d++ = (unsigned char)*s++;
    *d = 0;
}
#endif

#if VERSION > 8
class Text_v1522 : public CYString {
public:
    void TrimEnd(const char *set);
    void TrimEnd(const unsigned short *set);
    bool Has(CYChar c, int ignoreCase) const;
    void TrimStart(const char *set);
    void TrimStart(const unsigned short *set);
    void Trim();
    void Trim(const char *set);
    void Trim(const unsigned short *set);
    void Trim(const CYString &set);
    bool Matches(const CYString &pattern, caseCompare cmp) const;
    bool MatchesToo(const char *pattern, caseCompare cmp) const;
    int IndexOf(const CYString &s, int n, int start, int ignoreCase) const;
    void TrimStart(const CYString &set);
    void TrimEnd(const CYString &set);
    CYString &ReplaceAll(const CYString &what, const CYString &s, int cmp);
};
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#if PROGRAM_OF_9 != 1
struct Part_v1522_0063c220 {
    void Set(unsigned p, unsigned n);
    unsigned m_00;
    unsigned m_04_0 : 24;
    unsigned m_04_24 : 1;
    unsigned m_04_25 : 1;
};
// FUNCTION v1522 0x0063c220
void Part_v1522_0063c220::Set(unsigned p, unsigned n)
{
    if (0) CYString::needsWide(0);
    m_00 = p;
    m_04_0 = n;
}
#endif
#endif
#endif
// FUNCTION v26 0x004c9970
CYString::CYString()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) ((Part_v1522_0063c220 *)0)->Set(0, 0);       // FITTED: no code; this object has the copy
#endif
    bits_ = 0;
    isWide_ = g_wide;
    allocate(0);
    *narrow_ = 0;
    length_ = 0;
}

// FUNCTION v26 0x004c99d0
CYString::CYString(int n)
{
    bits_ = 0;
    isWide_ = g_wide;
    allocate(n);
    *narrow_ = 0;
    length_ = 0;
}

#if !SOUNDEDIT
// FUNCTION v26 0x004c9a40
CYString::CYString(const unsigned short *s)
{
    bits_ = 0;
    isWide_ = 1;
#if VERSION > 8
    LENGTH_OF(n, unsigned short, s);
#else
    int n = lengthOf(s);
#endif
    allocate(n);
    FUN_004d2eeb(s, m_00, n * 2 + 2);
    length_ = n;
}

// FUNCTION v26 0x004c9ab0
CYString::CYString(const unsigned char *s)
{
    bits_ = 0;
#if VERSION > 8
    int n = 0;
    const unsigned char *p = s;
    if (p != 0) {
        while (*p != 0) {
            p++;
            n++;
        }
    }
#else
#if VERSION > 8
    LENGTH_OF(n, unsigned char, s);
#else
    int n = lengthOf(s);
#endif
#endif
    allocate(n);
    FUN_004d2eeb(s, m_00, n + 1);
    length_ = n;
}

// FUNCTION v26 0x004c9b10
CYString::CYString(const char *s)
{
    bits_ = 0;
#if VERSION > 8
    isWide_ = 0;
#endif
#if VERSION > 8
    LENGTH_OF_CHARS(n, s);
#else
    int n = lengthOf(s);
#endif
    allocate(n);
    FUN_004d2eeb(s, m_00, n + 1);
    length_ = n;
}

// FUNCTION v26 0x004c9b70
CYString::CYString(const char *s, unsigned n)
{
    bits_ = 0;
    allocate(n);
    FUN_004d2eeb(s, m_00, n);
    narrow_[n] = 0;
    length_ = n;
}

// FUNCTION v26 0x004c9bc0
CYString::CYString(const CYString *s)
{
    bits_ = 0;
    m_00 = 0;
    if (s != 0)
        *this = *s;
    else {
        bits_ = 0;
        allocate(0);
        length_ = 0;
    }
}

// FUNCTION v26 0x004c9c10
CYString::CYString(const CYString &s)
{
    bits_ = 0;
    m_00 = 0;
    *this = s;
}

// FUNCTION v26 0x004c9c30
CYString::CYString(const char *a, int na, int wideA, const char *b, int nb, int wideB)
{
    bits_ = 0;
    int n;
    if (wideA != 1 && wideB != 1) {
        isWide_ = 0;
        n = na + nb;
        allocate(n);
        FUN_004d2eeb(a, m_00, na + 1);
        if (b != 0)
            FUN_004d2eeb(b, narrow_ + na, nb + 1);
    } else {
        isWide_ = 1;
        n = na + nb;
        allocate(n);
#if VERSION > 8
        unsigned short *d;
        if (wideA == 1) {
            FUN_004d2eeb(a, wide_, na * 2 + 2);
#else
        unsigned short *d = wide_;
        if (wideA == 1) {
            FUN_004d2eeb(a, d, na * 2 + 2);
#endif
            d = wide_ + na;
        } else {
#if VERSION > 8
            unsigned short *e = wide_;
#else
            unsigned short *e = d;
#endif
            const unsigned char *s = (const unsigned char *)a;
            while (*s != 0)
                *e++ = *s++;
            *e = 0;
            d = e;
        }
        if (b != 0) {
            if (wideB == 1)
                FUN_004d2eeb(b, d, nb * 2 + 2);
            else
                widen(d, (const unsigned char *)b);
        }
    }
    length_ = n;
}

#if VERSION <= 8
// FUNCTION v26 0x004c9d80
CYString::CYString(const RWCString &s)
{
    bits_ = 0;
    m_00 = 0;
    int n = s.length();
    isWide_ = 0;
    allocate(n);
    FUN_004d2eeb(s.data(), m_00, n + 1);
    length_ = n;
}
#endif

#endif
// FUNCTION v26 0x004c9de0
CYString::~CYString()
{
    release();
}

// FUNCTION v26 0x004c9e00
int CYString::reserve(int n)
{
    if (n > room() || m_00 == 0) {
        if (n - room() < g_v26_00671ad0)
            n = room() + g_v26_00671ad0;
        if (isNarrow()) {
            unsigned char *p = narrowBlock(n);
            if (m_00 != 0) {
                FUN_004d2eeb(m_00, p, length_ + 1);
#if VERSION > 7
                release();
#else
                free(narrow_ - (wideness() ? 2 : 0));
#endif
            }
            m_00 = p;
            room_ = n;
        } else {
            unsigned short *p = wideBlock(n);
            if (m_00 != 0) {
                FUN_004d2eeb(m_00, p, length_ * 2 + 2);
#if VERSION > 7
                release();
#else
                free(narrow_ - (wideness() ? 2 : 0));
#endif
            }
            m_00 = p;
            room_ = n;
        }
    }
    return room();
}

// FUNCTION v26 0x004c9f00
void CYString::resize(int n)
{
    if (n > room())
        reserve(n);
    int i = length_;
    if (i > n) {
        if (isNarrow())
            narrow_[n] = 0;
        else
            wide_[n] = 0;
    } else if (i < n) {
        if (isNarrow()) {
            unsigned char *d = narrow_ + i;
            while (i++ < n)
                *d++ = ' ';
            *d = 0;
        } else {
            unsigned short *d = wide_ + i;
            while (i++ < n)
                *d++ = ' ';
            *d = 0;
        }
    }
    length_ = n;
}

// FUNCTION v26 0x004c9fd0
CYString &CYString::remove(int i)
{
    int n = length_;
    if (i < n) {
        if (isNarrow()) {
            unsigned char *d = narrow_ + i;
            while (i++ < n) {
                d[0] = d[1];
                d++;
            }
        } else {
            unsigned short *d = wide_ + i;
            while (i++ < n) {
                d[0] = d[1];
                d++;
            }
        }
        length_--;
    }
    return *this;
}

#if !SOUNDEDIT
// FUNCTION v26 0x004ca030
CYString &CYString::remove(int i, int k)
{
    int n = length_;
    if (i < n) {
        if (isNarrow()) {
            unsigned char *d = narrow_ + i;
            for (; i + k < n; i++) {
                d[0] = d[k];
                d++;
            }
            *d = 0;
        } else {
            unsigned short *d = wide_ + i;
            for (; i + k < n; i++) {
                d[0] = d[k];
                d++;
            }
            *d = 0;
        }
        if (i + k < n)
            length_ -= k;
        else
            length_ += i - n;
    }
    return *this;
}

// FUNCTION v26 0x004ca0c0
bool CYString::copyTo(unsigned short *d) const
{
    if (isWide())
        FUN_004d2eeb(m_00, d, length_ * 2 + 2);
    else
        widen(d, narrow_);
    return true;
}

// FUNCTION v26 0x004ca110
bool CYString::copyTo(unsigned short *d, int n) const
{
    if (isWide()) {
        if (n-- != 0) {
            const unsigned short *s = wide_;
            int i = 0;
            while (*s != 0 && i < n) {
                *d++ = *s++;
                i++;
            }
            *d = 0;
        }
    } else {
        if (n-- != 0) {
            const unsigned char *s = narrow_;
            int i = 0;
            while (*s != 0 && i < n) {
                *d++ = *s++;
                i++;
            }
            *d = 0;
        }
    }
    return true;
}

// FUNCTION v26 0x004ca190
bool CYString::copyTo(char *d) const
{
    if (isNarrow()) {
        FUN_004d2eeb(m_00, d, length_ + 1);
        return true;
    }
    bool ok = true;
    const unsigned short *s = wide_;
    while (*s != 0) {
        unsigned short c = *s++;
        if (c & 0xff00)
            ok = false;
        *d++ = (char)c;
    }
    *d = 0;
    return ok;
}

// FUNCTION v26 0x004ca1e0
bool CYString::copyTo(char *d, int n) const
{
    if (isNarrow()) {
        if (n-- != 0) {
            const unsigned char *s = narrow_;
            int i = 0;
            while (*s != 0 && i < n) {
                *d++ = *s++;
                i++;
            }
            *d = 0;
        }
#if VERSION > 8
    } else {
        if (n-- == 0)
            return true;
        bool ok = true;
        {
            const unsigned short *s = wide_;
            int i = 0;
            while (*s != 0 && i < n) {
                unsigned short c = *s++;
                if (c & 0xff00)
                    ok = false;
                *d++ = (char)c;
                i++;
            }
            *d = 0;
        }
        return ok;
    }
#else
    } else if (n-- != 0) {
        bool ok = true;
        const unsigned short *s = wide_;
        int i = 0;
        while (*s != 0 && i < n) {
            unsigned short c = *s++;
            if (c & 0xff00)
                ok = false;
            *d++ = (char)c;
            i++;
        }
        *d = 0;
        return ok;
    }
#endif
    return true;
}

// FUNCTION v26 0x004ca270
bool CYString::copyTo(CYString *s) const
{
    if (s != this) {
        int n = length_;
#if VERSION > 8
        if (s->room() != n || s->wideness() != wideness()) {
#else
        if (s->room() != n || s->isWide_ != isWide_) {
#endif
            s->release();
            s->isWide_ = isWide_;
            s->allocate(n);
        }
        if (isNarrow()) {
            copy(s->narrow_, narrow_, length_);
            s->length_ = length_;
        } else {
            copy(s->wide_, wide_, length_);
            s->length_ = length_;
        }
    }
    return true;
}

#if VERSION > 7
// New in 2011: strings from and to the bytes of the C library's code page. (Members of CYString (LIKELY); a class of their own here, so
// the header the other objects read stays as it is.)
class Bytes_v1512 : public CYString {
public:
    void setUTF8(bool on) { isUTF8_ = on; }
    bool toBytes_v1512_004e3e80(CYString *to) const;
    CYString &fromBytes_v1512_004e4340(const char *s);
    CYString &appendPart_v1512_004e4a00(const char *s, int from, int to);
    CYString &appendPart_v1512_004e4cc0(const unsigned short *s, int from, int to);
};

#endif

#if VERSION <= 8
// FUNCTION v26 0x004ca360
bool CYString::copyTo(RWCString *s) const
{
    if (m_00 != 0) {
        if (isNarrow()) {
            *s = (const char *)m_00;
            return true;
        }
        s->resize(0);
        bool ok = true;
        const unsigned short *p = wide_;
        while (*p != 0) {
            unsigned short c = *p++;
            if (c & 0xff00)
                ok = false;
            s->append((char)c, 1);
        }
        s->append('\0', 1);
        return ok;
    }
    s->resize(0);
    return true;
}
#endif

#if VERSION > 7
// The string as bytes of the code page; false: a character it has none for.
// FUNCTION v1512 0x004e3e80
bool Bytes_v1512::toBytes_v1512_004e3e80(CYString *to) const
{
    if ((const CYString *)to == this)
        return true;
    if (isNarrow())
        return copyTo(to);
    int r = to->room();
    const unsigned short *w = wide_;
    int n = wcstombs(0, w, 0);
    if (n >= 0) {
        if (r != n || to->isWide_) {
            to->release();
            to->isWide_ = 0;
            to->allocate(n);
        }
        int k = wcstombs((char *)to->narrow_, wide_, to->room());
        bool ok = true;
        if (k >= 0) {
            to->narrow_[k] = 0;
            to->length_ = length_;
        } else {
            to->narrow_[0] = 0;
            to->length_ = 0;
            ok = false;
        }
        return ok;
    }
    return false;
}
#endif

#endif
// FUNCTION v26 0x004ca3f0
#if VERSION > 8
CYString &CYString::Assign_v1522(const char *s)
#else
CYString &CYString::operator=(const char *s)
#endif
{
#if VERSION > 8
    LENGTH_OF_BYTES(n, s);
#else
    int n = lengthOf((const unsigned char *)s);
#endif
    if (n != room() || room() == 0 || isWide_ != 0 || m_00 == 0) {
        release();
        isWide_ = 0;
        allocate(n);
    }
    copy(narrow_, (const unsigned char *)s, n);
    length_ = n;
    return *this;
}

// FUNCTION v26 0x004ca4b0
CYString &CYString::operator=(const unsigned short *s)
{
#if VERSION > 8
    LENGTH_OF(n, unsigned short, s);
#else
    int n = lengthOf(s);
#endif
    int r = room();
    if (n != r || r == 0 || isWide_ != 1 || m_00 == 0) {
        release();
        isWide_ = 1;
        allocate(n);
    }
    copy(wide_, s, n);
    length_ = n;
    return *this;
}

// FUNCTION v26 0x004ca580
#if VERSION > 8
CYString &CYString::Assign_v1522(const CYString &s)
#else
CYString &CYString::operator=(const CYString &s)
#endif
{
    if (&s == this)
        return *this;
    int n = s.length_;
#if VERSION > 8
    if (n != room() || room() == 0 || s.wideness() != wideness() || m_00 == 0) {
#else
    if (n != room() || room() == 0 || s.isWide_ != isWide_ || m_00 == 0) {
#endif
        release();
        isWide_ = s.isWide_;
        allocate(n);
    }
    if (s.isWide())
        copy(wide_, s.wide_, n);
    else
        copy(narrow_, s.narrow_, n);
    length_ = n;
    return *this;
}

#if !SOUNDEDIT
#if VERSION <= 8
// FUNCTION v26 0x004ca650
CYString &CYString::operator=(const RWCString &s)
{
    int n = s.length();
    if (n != room() || room() == 0 || isWide_ != 0 || m_00 == 0) {
        release();
        isWide_ = 0;
        allocate(n);
    }
    FUN_004d2eeb(s.data(), m_00, n + 1);
    length_ = n;
    return *this;
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x004e4340
CYString &Bytes_v1512::fromBytes_v1512_004e4340(const char *s)
{
    int n = mbstowcs(0, s, 0);
    if (n != -1) {
        if (n != room() || room() == 0 || isWide_ != 1 || m_00 == 0) {
            release();
            isWide_ = 1;
            allocate(n);
        }
        mbstowcs(wide_, s, n);
        wide_[n] = 0;
        length_ = n;
        if (!hasWide(wide_))
            setWide(0);
    } else
        clear();
    return *this;
}
#endif

// FUNCTION v26 0x004ca700
CYString &CYString::operator+=(CYChar c)
{
    if (c & 0xff00 && isNarrow())
        setWide(1);
    int n = length_ + 1;
    if (isNarrow()) {
        if (n > room())
            reserve(n);
        unsigned char *d = narrow_ + length_;
        *d++ = (unsigned char)c;
        *d = 0;
    } else {
        if (n > room())
            reserve(n);
        unsigned short *d = wide_ + length_;
        *d++ = c;
        *d = 0;
    }
    length_ = n;
    return *this;
}

// FUNCTION v26 0x004ca790
CYString &CYString::append(CYChar c, int k)
{
    if (k > 0) {
        if (c & 0xff00 && isNarrow())
            setWide(1);
        int n = length_ + k;
        if (isNarrow()) {
            if (n > room())
                reserve(n);
            unsigned char *d = narrow_ + length_;
#if VERSION > 8
            while (k-- != 0)
#else
            while (k-- > 0)
#endif
                *d++ = (unsigned char)c;
            *d = 0;
        } else {
            if (n > room())
                reserve(n);
            unsigned short *d = wide_ + length_;
#if VERSION > 8
            while (k-- != 0)
#else
            while (k-- > 0)
#endif
                *d++ = c;
            *d = 0;
        }
        length_ = n;
    }
    return *this;
}

// FUNCTION v26 0x004ca880
CYString &CYString::operator+=(char c)
{
    int n = length_ + 1;
    if (isNarrow()) {
        if (n > room())
            reserve(n);
        unsigned char *d = narrow_ + length_;
        *d++ = c;
        *d = 0;
    } else {
        if (n > room())
            reserve(n);
        unsigned short *d = wide_ + length_;
        *d++ = c;
        *d = 0;
    }
    length_ = n;
    return *this;
}

// FUNCTION v26 0x004ca900
CYString &CYString::append(char c, int k)
{
    if (k > 0) {
        int n = length_ + k;
        if (isNarrow()) {
            if (n > room())
                reserve(n);
            unsigned char *d = narrow_ + length_;
            while (k-- > 0)
                *d++ = c;
            *d = 0;
        } else {
            if (n > room())
                reserve(n);
            unsigned short *d = wide_ + length_;
            while (k-- > 0)
                *d++ = c;
            *d = 0;
        }
        length_ = n;
    }
    return *this;
}

// FUNCTION v26 0x004ca9e0
#if VERSION > 8
CYString &CYString::Append_v1522(const CYString &s)
#else
CYString &CYString::operator+=(const CYString &s)
#endif
{
    if (s.isWide() && isNarrow())
        setWide(1);
    int k = s.length_;
    if (k != 0) {
        int n = length_ + k;
        if (isNarrow()) {
            if (n > room())
                reserve(n);
            unsigned char *d = narrow_ + length_;
            if (s.isNarrow())
                copy(d, s.narrow_, k);
            else {
                const unsigned short *p = s.wide_;
                while (*p != 0)
                    *d++ = (unsigned char)*p++;
                *d = 0;
            }
        } else {
            if (n > room())
                reserve(n);
            unsigned short *d = wide_ + length_;
            if (s.isNarrow()) {
                const unsigned char *p = s.narrow_;
                while (*p != 0)
                    *d++ = *p++;
                *d = 0;
            } else
                copy(d, s.wide_, k);
        }
        length_ = n;
    }
    return *this;
}

// FUNCTION v26 0x004cab00
#if VERSION > 8
CYString &CYString::Append_v1522(const char *s)
#else
CYString &CYString::operator+=(const char *s)
#endif
{
#if VERSION > 8
    LENGTH_OF_BYTES(k, s);
#else
    int k = lengthOf((const unsigned char *)s);
#endif
    if (k != 0) {
        int n = length_ + k;
        if (isNarrow()) {
            if (n > room())
                reserve(n);
            FUN_004d2eeb(s, narrow_ + length_, k + 1);
        } else {
            if (n > room())
                reserve(n);
            unsigned short *d = wide_ + length_;
            while (*s != 0)
                *d++ = (unsigned char)*s++;
            *d = 0;
        }
        length_ = n;
    }
    return *this;
}

// FUNCTION v26 0x004cabc0
CYString &CYString::append(const char *s, int k)
{
    if (k > 0) {
        int n = length_ + k;
        if (s[k - 1] == 0) {
            n--;
            k--;
        }
        if (isNarrow()) {
            if (n > room())
                reserve(n);
            if (k != 0)
                FUN_004d2eeb(s, narrow_ + length_, k);
            narrow_[n] = 0;
        } else {
            if (n > room())
                reserve(n);
            unsigned short *d = wide_ + length_;
            while (k-- != 0)
                *d++ = (unsigned char)*s++;
            *d = 0;
        }
        length_ = n;
    }
    return *this;
}

#if VERSION > 7
// FUNCTION v1512 0x004e4a00
CYString &Bytes_v1512::appendPart_v1512_004e4a00(const char *s, int from, int to)
{
#if VERSION > 8
    LENGTH_OF_BYTES(all, s);
#else
    int all = lengthOf((const unsigned char *)s);
#endif
    if (to > all)
        to = all;
    if (from < to) {
        int k = to - from;
        int n = length_ + k;
        s += from;
        if (isNarrow()) {
            if (n > room())
                reserve(n);
            if (k != 0)
                FUN_004d2eeb(s, narrow_ + length_, k);
            narrow_[n] = 0;
        } else {
            if (n > room())
                reserve(n);
            unsigned short *d = wide_ + length_;
            while (k-- != 0)
                *d++ = (unsigned char)*s++;
            *d = 0;
        }
        length_ = n;
    }
    return *this;
}
#endif

// FUNCTION v26 0x004cac70
CYString &CYString::operator+=(const unsigned short *s)
{
    if (isNarrow() && hasWide(s))
        setWide(1);
#if VERSION > 8
    LENGTH_OF(k, unsigned short, s);
#else
    int k = lengthOf(s);
#endif
    if (k != 0) {
        int n = length_ + k;
        if (isNarrow()) {
            if (n > room())
                reserve(n);
            unsigned char *d = narrow_ + length_;
            while (*s != 0)
                *d++ = (unsigned char)*s++;
            *d = 0;
        } else {
            if (n > room())
                reserve(n);
            unsigned short *d = wide_ + length_;
            while (*s != 0)
                *d++ = *s++;
            *d = 0;
        }
        length_ = n;
    }
    return *this;
}

// FUNCTION v26 0x004cad70
CYString &CYString::append(const unsigned short *s, int k)
{
    if (k != 0) {
        if (isNarrow() && hasWide(s))
            setWide(1);
        int n = length_ + k;
        if (s[k - 1] == 0) {
            n--;
            k--;
        }
        if (isNarrow()) {
            if (n > room())
                reserve(n);
            unsigned char *d = narrow_ + length_;
            while (k-- != 0)
                *d++ = (unsigned char)*s++;
            *d = 0;
        } else {
            if (n > room())
                reserve(n);
            unsigned short *d = wide_ + length_;
            while (k-- != 0)
                *d++ = *s++;
            *d = 0;
        }
        length_ = n;
    }
    return *this;
}

#if VERSION > 7
// FUNCTION v1512 0x004e4cc0
CYString &Bytes_v1512::appendPart_v1512_004e4cc0(const unsigned short *s, int from, int to)
{
#if VERSION > 8
    LENGTH_OF(all, unsigned short, s);
#else
    int all = lengthOf(s);
#endif
    if (to > all)
        to = all;
    if (from < to) {
        int k = to - from;
        if (isNarrow() && hasWide(s))
            setWide(1);
        int n = length_ + k;
        s += from;
        if (isNarrow()) {
            if (n > room())
                reserve(n);
            unsigned char *d = narrow_ + length_;
            while (k-- != 0)
                *d++ = (unsigned char)*s++;
            *d = 0;
        } else {
            if (n > room())
                reserve(n);
            unsigned short *d = wide_ + length_;
            while (k-- != 0)
                *d++ = *s++;
            *d = 0;
        }
        length_ = n;
    }
    return *this;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x004cae60
CYString &CYString::operator+=(const RWCString &s)
{
    int k = s.length();
    if (k != 0) {
        int n = length_ + k;
        if (isNarrow()) {
            if (n > room())
                reserve(n);
            unsigned char *d = narrow_ + length_;
            const unsigned char *p = (const unsigned char *)s.data();
            while (*p != 0)
                *d++ = *p++;
            *d = 0;
        } else {
            if (n > room())
                reserve(n);
            widen(wide_ + length_, (const unsigned char *)s.data());
        }
        length_ = n;
    }
    return *this;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x0063d020
CYString &CYString::replace(int at, int n, const char *s)      // LIKELY: its name is ours
{
    if (n > 0) {
        if (at > length_)
            at = length_;
        if (at + n > length_)
            n = length_ - at;
        int k = strlen(s);
        int total = length_ - n + k;
        if (total > room())
            reserve(total);
        if (isNarrow()) {
            FUN_004d2eeb(narrow_ + at + n, narrow_ + k + at, length_ - at - n);
            unsigned char *d = narrow_ + at;
            int i = k;
            while (i--)
                *d++ = *s++;
            narrow_[total] = 0;
        } else {
            FUN_004d2eeb(wide_ + at + n, wide_ + (k + at), (length_ - at - n) * 2);
            unsigned short *d = wide_ + length_;
            int i = k;
            while (i--)
                *d++ = *s++;
            wide_[total] = 0;
        }
        length_ += k - n;
    }
    return *this;
}
#endif

// FUNCTION v26 0x004caf10
int CYString::compareTo(const unsigned short *s, caseCompare cmp) const
{
    if (cmp == exact) {
        if (isWide()) {
            const unsigned short *p = wide_;
            while (*s != 0) {
                if (*p == 0)
                    return -1;
                if (*p != *s)
                    return *p > *s ? 1 : -1;
                s++;
                p++;
            }
            return *p != 0;
        } else {
            const unsigned char *p = narrow_;
            while (*s != 0) {
                if (*p == 0)
                    return -1;
                if (*p != *s)
                    return *p > *s ? 1 : -1;
                s++;
                p++;
            }
            return *p != 0;
        }
    } else {
        if (isWide()) {
            const unsigned short *p = wide_;
            while (*s != 0) {
                if (*p == 0)
                    return -1;
                int a = towlower(*p);
                p++;
                int b = towlower(*s);
                s++;
                if (a != b)
                    return a > b ? 1 : -1;
            }
            return *p != 0;
        } else {
            const unsigned char *p = narrow_;
            while (*s != 0) {
                if (*p == 0)
                    return -1;
                int a = tolower(*p);
                p++;
                int b = towlower(*s);
                s++;
                if (a != b)
                    return a > b ? 1 : -1;
            }
            return *p != 0;
        }
    }
}

// FUNCTION v26 0x004cb0a0
int CYString::compareTo(const char *s, caseCompare cmp) const
{
    if (cmp == exact) {
        if (isWide()) {
            const unsigned short *p = wide_;
            while (*s != 0) {
                if (*p == 0)
                    return -1;
                if (*p != (unsigned char)*s)
                    return *p > (unsigned char)*s ? 1 : -1;
                s++;
                p++;
            }
            return *p != 0;
        } else {
            const unsigned char *p = narrow_;
            while (*s != 0) {
                if (*p == 0)
                    return -1;
                if (*p != (unsigned char)*s)
                    return *p > (unsigned char)*s ? 1 : -1;
                s++;
                p++;
            }
            return *p != 0;
        }
    } else {
        if (isWide()) {
            const unsigned short *p = wide_;
            while (*s != 0) {
                if (*p == 0)
                    return -1;
                int a = towlower(*p);
                p++;
                int b = tolower((unsigned char)*s);
                s++;
                if (a != b)
                    return a > b ? 1 : -1;
            }
            return *p != 0;
        }
        return _strcmpi(data(), s);
    }
}

// FUNCTION v26 0x004cb1d0
bool CYString::setWide(int wide)
{
    if (wide != wideness()) {
        if (wide == 0) {
            if (m_00 != 0) {
                unsigned char *p = narrowBlock(length_);
                const unsigned short *s = wide_;
                unsigned char *d = p;
                bool ok = true;
                while (*s != 0) {
                    unsigned short c = *s++;
                    if (c & 0xff00)
                        ok = false;
                    *d++ = (unsigned char)c;
                }
                *d = 0;
                release();
                m_00 = p;
                isWide_ = 0;
                room_ = length_;
                return ok;
            }
        } else {
            if (m_00 != 0) {
#if VERSION > 8
                unsigned short *p = wideBlock(length());
#else
                unsigned short *p = wideBlock(length_);
#endif
                widen(p, narrow_);
                release();
                m_00 = p;
                isWide_ = 1;
                room_ = length_;
            }
        }
    }
    return true;
}

// FUNCTION v26 0x004cb2f0
void CYString::toUTF8()
{
    if (isUTF8() || isNarrow())
        return;
    int n = length_ + 1;
    const unsigned short *s = wide_;
    unsigned char *buf = new unsigned char[n * 3];
    unsigned char *d = buf;
    if (FUN_v26_00515870(&s, s + n, &d, buf + n * 3) == 0) {
#if VERSION > 8
        Assign_v1522((const char *)buf);
#else
        *this = (const char *)buf;
#endif
        isUTF8_ = 1;
    }
    delete[] buf;
}

// FUNCTION v26 0x004cb420
void CYString::fromUTF8()
{
    if (isNarrow()) {
        const unsigned char *s = narrow_;
        int n = length_ + 1;
        unsigned short *buf = new unsigned short[n + 1];
        unsigned short *d = buf;
        if (FUN_v26_005159f0(&s, s + n, &d, buf + n) == 0) {
            *this = buf;
#if VERSION > 7
#if VERSION > 8
            isUTF8_ = false;
#else
            ((Bytes_v1512 *)this)->setUTF8(false);
#endif
            bool wide = needsWide(buf);
            if (!wide)
                setWide(0);
#else
            isUTF8_ = 0;
#endif
        }
        delete[] buf;
    }
}

// FUNCTION v26 0x004cb550
void CYString::toUpper()
{
    if (m_00 != 0) {
        if (isNarrow()) {
            unsigned char *p = narrow_;
            while (*p != 0) {
                *p = toupper(*p);
                p++;
            }
        } else {
            unsigned short *p = wide_;
            while (*p != 0) {
                *p = towupper(*p);
                p++;
            }
        }
    }
}

// FUNCTION v26 0x004cb5b0
void CYString::toLower()
{
    if (m_00 != 0) {
        if (isNarrow()) {
            unsigned char *p = narrow_;
            while (*p != 0) {
                *p = tolower(*p);
                p++;
            }
        } else {
            unsigned short *p = wide_;
            while (*p != 0) {
                *p = towlower(*p);
                p++;
            }
        }
    }
}

#endif
// FUNCTION v26 0x004cb610
void CYString::move(int to, int from, int n)
{
    if (isWide())
        FUN_004d2eeb(wide_ + to, wide_ + from, n * 2);
    else
        FUN_004d2eeb(narrow_ + to, narrow_ + from, n);
    if ((to < from && from + n > length_) || (to > from && to + n > length_))
        length_ = length_ - to + from;
}

#if !SOUNDEDIT
// FUNCTION v26 0x004cb680
int CYString::index(CYChar c) const
{
    if (m_00 != 0) {
        int i = 0;
        if (isNarrow()) {
            const unsigned char *p = narrow_;
            while (*p != 0) {
                if (*p++ == c)
                    return i;
                i++;
            }
        } else {
            const unsigned short *p = wide_;
            while (*p != 0) {
                if (*p++ == c)
                    return i;
                i++;
            }
        }
    }
    return -1;
}

#if VERSION > 8
// FUNCTION v1522 0x0063f3d0
CYString &CYString::replace(int at, int n, const CYString &s)
{
    if (0) append(CYChar((unsigned short)0), 1);
    if (n > 0) {
        if (at > length_)
            at = length_;
        if (at + n > length_)
            n = length_ - at;
        int k = s.length_;
        int total = length_ - n + k;
        if (total > room())
            reserve(total);
        if (isNarrow()) {
            if (s.isNarrow()) {
                FUN_004d2eeb(narrow_ + at + n, narrow_ + k + at, length_ - at - n);
                unsigned char *d = narrow_ + at;
                const unsigned char *p = s.narrow_;
                int i = k;
                while (i--)
                    *d++ = *p++;
                narrow_[total] = 0;
            } else {
            setWide(1);
            FUN_004d2eeb(wide_ + at + n, wide_ + (k + at), (length_ - at - n) * 2);
            unsigned short *d = wide_ + at;
            const unsigned short *p = s.wide_;
            int i = k;
            while (i--)
                *d++ = *p++;
            wide_[total] = 0;
            }
        } else {
            FUN_004d2eeb(wide_ + at + n, wide_ + (k + at), (length_ - at - n) * 2);
            if (s.isNarrow()) {
                unsigned short *d = wide_ + at;
                const unsigned char *p = s.narrow_;
                int i = k;
                while (i--)
                    *d++ = *p++;
            } else {
                unsigned short *d = wide_ + at;
                const unsigned short *p = s.wide_;
                int i = k;
                while (i--)
                    *d++ = *p++;
            }
            wide_[total] = 0;
        }
        length_ += k - n;
    }
    return *this;
}

// FUNCTION v1522 0x0063f560
CYString &Text_v1522::ReplaceAll(const CYString &what, const CYString &s, int cmp)
{
    for (int i = 0; i < length_;) {
        int found = what.isWide() ? index((const unsigned short *)what.data(), what.length(), i, cmp)
                                  : index(what.data(), what.length(), i, cmp);
        if (found == -1)
            break;
        replace(found, what.length(), s);
        i = found + s.length();
    }
    return *this;
}
#endif

// FUNCTION v26 0x004cb6e0
void CYString::quote(CYString &out) const
{
    int i = 0;
    out.clear();
    out += CYChar('"');
    while (at(i) != 0) {
        CYChar c = at(i);
        switch (c) {
        case '\r':
            out += CYChar('\\');
            out += CYChar('r');
            i++;
            break;
        case '\n':
            out += CYChar('\\');
            out += CYChar('n');
            i++;
            break;
        case '\t':
            out += CYChar('\\');
            out += CYChar('t');
            i++;
            break;
        case '"':
            i++;
            break;
        case '\\':
            i++;
            if (at(i) == '"') {
                out += CYChar('\\');
                out += CYChar('"');
                i++;
            }
#if VERSION > 8
            else
                out += CYChar('\\');
#endif
            break;
        default:
            out += at(i);
            i++;
            break;
        }
    }
    out += CYChar('"');
}

#if VERSION > 8
// The first N characters of a text, from a place on.

#endif
// FUNCTION v26 0x004cb910
void CYString::unescape(CYString &out) const
{
    out.clear();
    int i = 0;
    while (at(i) != 0) {
        CYChar c = at(i);
        if (c == '\\') {
            i++;
            CYChar e = at(i);
            if (e == 'r') {
                out += CYChar('\r');
                i++;
            } else if (e == 'n') {
                out += CYChar('\n');
                i++;
            } else if (e == 't') {
                out += CYChar('\t');
                i++;
            } else if (e == '\\') {
                out += CYChar('\\');
                i++;
            } else if (e == '"') {
                out += CYChar('"');
                i++;
            } else {
                out += CYChar('\\');
                out += e;
                i++;
            }
#if VERSION > 8
        } else {
            // the names in brackets
            if (c == '[') {
                const CYString *p8;
                if ((p8 = &CYString("newline]"), p8->isWide() ? index((const unsigned short *)p8->data(), 8, i + 1, 1)
                                          : index(p8->data(), 8, i + 1, 1)) == i + 1) {
                    out += '\r';
                    out += '\n';
                    i += 9;
                    continue;
                }
                const CYString *p4;
                if ((p4 = &CYString("tab]"), p4->isWide() ? index((const unsigned short *)p4->data(), 4, i + 1, 1)
                                          : index(p4->data(), 4, i + 1, 1)) == i + 1) {
                    out += '\t';
                    i += 5;
                    continue;
                }
            }
            out += c;
            i++;
        }
#else
        } else {
            out += c;
            i++;
        }
#endif
    }
}

// FUNCTION v26 0x004cba70
void CYString::escape(CYString &out) const
{
    out.clear();
    int i = 0;
    while (at(i) != 0) {
        CYChar c = at(i);
        switch (c) {
        case '\r':
            out += CYChar('\\');
            out += CYChar('r');
            i++;
            break;
        case '\n':
            out += CYChar('\\');
            out += CYChar('n');
            i++;
            break;
        case '\t':
            out += CYChar('\\');
            out += CYChar('t');
            i++;
            break;
        case '"':
            out += CYChar('\\');
            out += CYChar('"');
            i++;
            break;
        case '\\':
            i++;
            if (at(i) == '"') {
                out += CYChar('\\');
                out += CYChar('"');
                i++;
            }
            break;
        default:
            out += at(i);
            i++;
            break;
        }
    }
}

#if VERSION > 8
#define tagText(BUF, TAG) { unsigned long t_ = (TAG); \
    if ((t_ & 0xff000000) == 0) \
        sprintf((BUF), "%d", t_); \
    else if ((t_ & 0xff) >= '0' && (t_ & 0xff) <= '9') \
        sprintf((BUF), "'%c%c%c%c'", (char)t_, (char)(t_ >> 8), (char)(t_ >> 16), (char)(t_ >> 24)); \
    else \
        sprintf((BUF), "%c%c%c%c", (char)t_, (char)(t_ >> 8), (char)(t_ >> 16), (char)(t_ >> 24)); }
#else
static inline void tagText(char *buf, unsigned long tag)
{
    if ((tag & 0xff000000) == 0)
        sprintf(buf, "%d", tag);
    else if ((tag & 0xff) >= '0' && (tag & 0xff) <= '9')
        sprintf(buf, "'%c%c%c%c'", (char)tag, (char)(tag >> 8), (char)(tag >> 16), (char)(tag >> 24));
    else
        sprintf(buf, "%c%c%c%c", (char)tag, (char)(tag >> 8), (char)(tag >> 16), (char)(tag >> 24));
}
#endif

// FUNCTION v26 0x004cbca0
void CYString::setTag(unsigned long tag)
{
    char buf[32];
    if (tag != -1) {
        tagText(buf, tag);
        *this = buf;
    } else
        clear();
}

// FUNCTION v26 0x004cbe30
void CYString::appendTag(unsigned long tag)
{
    char buf[32];
    if (tag != -1) {
        tagText(buf, tag);
        *this += buf;
    }
}

// FUNCTION v26 0x004cbee0
unsigned long CYString::toTag() const
{
    if (length_ != 0) {
    unsigned long v = 0;
    if (isNarrow()) {
        const unsigned char *s = narrow_;
        if (*s >= '0' && *s <= '9')
            return toInt();
        int i = 0;
        while (*s != 0 && i < 4) {
            if (*s == '\'' || *s == '"')
                s++;
            else {
                v = v << 8 | *s++;
                i++;
            }
        }
        while (i++ < 4)
            v = v << 8 | ' ';
    } else {
        const unsigned short *s = wide_;
        if (*s >= '0' && *s <= '9')
            return toInt();
        int i = 0;
        while (*s != 0 && i < 4) {
            if (*s == '\'' || *s == '"')
                s++;
            else {
                v = v << 8 | (unsigned char)*s++;
                i++;
            }
        }
        while (i++ < 4)
            v = v << 8 | ' ';
    }
    return FUN_004d2f6e(v);
    }
    return 0;
}

// The rest of a text behind its first character. The two that mix the widths say yes at the first difference.
#if VERSION > 8      // FITTED: the program has it in line
static __forceinline bool sameRest(const unsigned char *a, const char *b, int n)
#else
static inline bool sameRest(const unsigned char *a, const char *b, int n)
#endif
{
    return memcmp(a, b, n) == 0;
}

#if VERSION <= 8
static inline bool sameRestNoCase(const unsigned char *a, const char *b, int n)
{
    while (n-- != 0) {
        if (tolower(*a) != tolower((unsigned char)*b))
            return false;
        a++;
        b++;
    }
    return true;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x0063bcb0
static inline int sameRest(const unsigned short *a, const char *b, int n)
{
    while (n-- != 0) {
        if (*a != (unsigned char)*b)
            return false;
        a++;
        b++;
    }
    return true;
}

// FUNCTION v1522 0x0063bce0
static inline int sameRest(const unsigned short *a, const unsigned short *b, int n)
{
    while (n-- != 0) {
        if (*a != *b)
            return false;
        a++;
        b++;
    }
    return true;
}

// FUNCTION v1522 0x0063bd10
static inline int sameRest(const char *a, const unsigned short *b, int n)
{
    while (n-- != 0) {
        if ((unsigned char)*a != *b)
            return false;
        a++;
        b++;
    }
    return true;
}

#else
static inline bool sameRest(const unsigned short *a, const char *b, int n)
{
    while (n-- != 0) {
        if (*a != (unsigned char)*b)
            return true;
        a++;
        b++;
    }
    return false;
}

static inline bool sameRest(const char *a, const unsigned short *b, int n)
{
    while (n-- != 0) {
        if ((unsigned char)*a != *b)
            return true;
        a++;
        b++;
    }
    return false;
}

static inline bool sameRest(const unsigned short *a, const unsigned short *b, int n)
{
    while (n-- != 0) {
        if (*a != *b)
            return true;
        a++;
        b++;
    }
    return false;
}

#endif

// AT v1522 0x0063c080 ?Get@Part_v1522_0063c080@@QBEHXZ
// AT v1522 0x0063c090 ?Get@Part_v1522_0063c090@@QBEHXZ
// AT v1522 0x0063c0a0 ?SetLength@Part_v1522_0063c0a0@@QAEXI@Z
// AT v1522 0x0063c0c0 ?SetWide@Part_v1522_0063c0c0@@QAEXH@Z
// AT v1522 0x0063c0e0 ?SetOwn@Part_v1522_0063c0e0@@QAEX_N@Z
// AT v1522 0x0063bd90 ?sameRestNoCase@@YAHPBEPBDH@Z
// AT v1522 0x0063bde0 ?sameRestNoCase@@YAHPBDPBGH@Z
// AT v1522 0x0063be30 ?sameRestNoCase@@YAHPBG0H@Z
// FUNCTION v1522 0x0063bd40
#if VERSION > 8
static inline int sameRestNoCase(const unsigned short *a, const char *b, int n)
#else
static inline bool sameRestNoCase(const unsigned short *a, const char *b, int n)
#endif
{
    while (n-- != 0) {
        if (towlower(*a) != tolower((unsigned char)*b))
            return false;
        a++;
        b++;
    }
    return true;
}

#if VERSION > 8
// FUNCTION v1522 0x0063bd90
static inline int sameRestNoCase(const unsigned char *a, const char *b, int n)
{
    while (n-- != 0) {
        if (tolower(*a) != tolower((unsigned char)*b))
            return false;
        a++;
        b++;
    }
    return true;
}
#endif

// FUNCTION v1522 0x0063bde0
#if VERSION > 8
static inline int sameRestNoCase(const char *a, const unsigned short *b, int n)
#else
static inline bool
sameRestNoCase(const char *a, const unsigned short *b, int n)
#endif
{
    while (n-- != 0) {
        if (tolower((unsigned char)*a) != towlower(*b))
            return false;
        a++;
        b++;
    }
    return true;
}

// FUNCTION v1522 0x0063be30
#if VERSION > 8
static inline int sameRestNoCase(const unsigned short *a, const unsigned short *b, int n)
#else
static inline bool
sameRestNoCase(const unsigned short *a, const unsigned short *b, int n)
#endif
{
    while (n-- != 0) {
        if (towlower(*a) != towlower(*b))
            return false;
        a++;
        b++;
    }
    return true;
}

// FUNCTION v26 0x004cbff0
int CYString::index(const char *s, int n, int start, int ignoreCase) const
{
    int last = length_;
    if (last < start + n)
        return -1;
    if (n == 0)
        return start;
    last -= start + n;
    if (isNarrow()) {
        const unsigned char *p = narrow_ + start;
        if (ignoreCase == 0) {
#if VERSION > 8
            unsigned char f = (unsigned char)*s;
#endif
            for (unsigned i = 0; i <= last; i++) {
#if VERSION > 8
                if (p[i] == f && memcmp(p + i + 1, s + 1, n - 1) == 0)
#else
                if (p[i] == (unsigned char)*s && sameRest(p + i + 1, s + 1, n - 1))
#endif
                    return start + i;
            }
        } else {
            int c = tolower((unsigned char)*s);
            for (int i = 0; i <= last; i++) {
                if (tolower(p[i]) == c && sameRestNoCase(p + i + 1, s + 1, n - 1))
                    return start + i;
            }
        }
    } else {
        const unsigned short *p = wide_ + start;
        if (ignoreCase == 0) {
            unsigned char f = (unsigned char)*s;
            for (unsigned i = 0; i <= last; i++) {
#if VERSION > 8
                if (p[i] == CYChar((PATTERN_BYTE)f).wide && sameRest(p + i + 1, s + 1, n - 1) == 0)       // (as if it were memcmp: 2018 has it so)
#else
                if (p[i] == CYChar(f).wide && sameRest(p + i + 1, s + 1, n - 1))
#endif
                    return start + i;
            }
        } else {
            int c = tolower((unsigned char)*s);
            for (int i = 0; i <= last; i++) {
                if (tolower((unsigned char)p[i]) == c && sameRestNoCase(p + i + 1, s + 1, n - 1))
                    return start + i;
            }
        }
    }
    return -1;
}

// FUNCTION v26 0x004cc260
int CYString::index(const unsigned short *s, int n, int start, int ignoreCase) const
{
    int last = length_;
    if (last < start + n)
        return -1;
    if (n == 0)
        return start;
    last -= start + n;
    if (isNarrow()) {
        const char *p = data() + start;
        if (ignoreCase == 0) {
            for (unsigned i = 0; i <= last; i++) {
#if VERSION > 8
                if ((unsigned char)p[i] == (unsigned char)*s && sameRest(p + i + 1, s + 1, n - 1) == 0)
#else
                if ((unsigned char)p[i] == (unsigned char)*s && sameRest(p + i + 1, s + 1, n - 1))
#endif
                    return start + i;
            }
        } else {
            int c = tolower((unsigned char)*s);
            for (int i = 0; i <= last; i++) {
                if (tolower((unsigned char)p[i]) == c && sameRestNoCase(p + i + 1, s + 1, n - 1))
                    return start + i;
            }
        }
    } else {
        const unsigned short *p = wide_ + start;
        if (ignoreCase == 0) {
            unsigned char f = (unsigned char)*s;
            for (unsigned i = 0; i <= last; i++) {
#if VERSION > 8
                if (p[i] == CYChar((PATTERN_BYTE)f).wide && sameRest(p + i + 1, s + 1, n - 1) == 0)       // (as if it were memcmp: 2018 has it so)
#else
                if (p[i] == CYChar(f).wide && sameRest(p + i + 1, s + 1, n - 1))
#endif
                    return start + i;
            }
        } else {
            int c = tolower((unsigned char)*s);
            for (int i = 0; i <= last; i++) {
                if (tolower((unsigned char)p[i]) == c && sameRestNoCase(p + i + 1, s + 1, n - 1))
                    return start + i;
            }
        }
    }
    return -1;
}

#if VERSION > 8
#if PROGRAM_OF_9 != 1
// (noinline is FITTED: the program calls it from the trimming functions below)
// FUNCTION v1522 0x0063dc80
int CYString::index(CYChar c, int start, int ignoreCase) const
{
    int n = length_;
    if (ignoreCase)
        c.wide = c.wide & 0xff00 ? tolower(c.wide) : (unsigned char)tolower(c.wide);
    for (; start < n; start++) {
        CYChar a = at(start);
        if (ignoreCase == 0) {
            if (a == c.wide)
                return start;
        } else {
            unsigned short b = c.wide;
            if (tolower(a.wide) == b)
                return start;
        }
    }
    return -1;
}
#endif
#endif

#endif
// Writes the string to a stream, padded to the stream's width.
// AT v26 0x0067e230 ??_C@_00A@?$AA@
// AT v1512 0x004e7a10 ??4RWCString@@QAEAAV0@PBD@Z
// AT v1512 0x004e8510 ?resize@RWCString@@QAEXI@Z
// AT v1512 0x004e7b80 ?append@RWCString@@QAEAAV1@DI@Z
// AT v1512 0x0064db0f _wcstombs
// AT v1512 0x0064dd4a _mbstowcs
// FUNCTION v26 0x004cc500
int CYString::storeSize() const
{
    int n = length_ + 1;
    if (isWide())
        n = n * 2 + 2;
    return n;
}

// FUNCTION v26 0x004cc520
int CYString::store(const CYString *s, Class_004c0630 *out)
{
    if (s != 0)
        return s->store(out);
    else {
        char c = 0;
        return out->FUN_004c08f0(&c, 1);
    }
}

// FUNCTION v26 0x004cc550
int CYString::store(Class_004c0630 *out) const
{
    if (isWide()) {
        unsigned char a = WIDE_MARK & 0xff;
        unsigned char b = WIDE_MARK >> 8;
        out->FUN_004c08f0(&a, 1);
        out->FUN_004c08f0(&b, 1);
        if (out->FUN_004c0630() == 0) {
            int n = length_ * 2;
            if (n != 0)
                out->FUN_004c08f0(m_00, n + 2);
            else
                out->FUN_004c08f0(&n, 2);
        }
    } else {
        int n = length_;
        if (n != 0)
            out->FUN_004c08f0(m_00, n + 1);
        else
            out->FUN_004c08f0(&n, 1);
    }
    return out->FUN_004c0630();
}

// FUNCTION v26 0x004cc5f0
int CYString::write(Class_004c0630 *out) const
{
    if (isWide()) {
        if (out->FUN_004c0630() == 0) {
            int n = length_ * 2;
            if (n != 0)
                out->FUN_004c08f0(m_00, n);
        }
    } else {
        int n = length_;
        if (n != 0)
            out->FUN_004c08f0(m_00, n);
    }
    return out->FUN_004c0630();
}

#if VERSION > 7
// Small functions the reader below goes through; the names are MADE UP. How many there are decides which calls the inliner expands.
inline int Failed(Class_004c0d80 *in) { return in->FUN_004c0d80(); }
inline void Copy(const void *from, void *to, int n) { FUN_004d2eeb(from, to, n); }
#if VERSION > 8
#define Stream(IN) (*(IN)->m_00)
#else
inline istream &Stream(Class_004c0d80 *in) { return *in->m_00; }
#endif
#endif

#if !SOUNDEDIT
// FUNCTION v26 0x004cc650
int CYString::writeQuoted(Class_004c0630 *out) const
{
    CYString s;
    quote(s);
    return s.write(out);
}

#if VERSION > 7
// FUNCTION v1512 0x004e6730
int CYString::FUN_v1512_004e6730(void *out)
{
    if (isUTF8())
        return store((Class_004c0630 *)out);
    CYString t(this);
    t.toUTF8();
    t.length();                         // FITTED: one inline call more, so that the copy's own functions stay calls
    return t.store((Class_004c0630 *)out);
}
#endif

#if VERSION > 8
union Characters_v1522 {
    unsigned char narrow[0x404];
    unsigned short wide[0x200];
};
#endif
#endif
// FUNCTION v26 0x004cc750
#if VERSION > 7
// Reads ahead in pieces of 32 and keeps the first 512 characters, so that a short text is read once.
int CYString::restore(Class_004c0d80 *in)
{
#if VERSION > 8
    unsigned char part[0x40];
    unsigned char raw[0x404];
#define buf (*(Characters_v1522 *)raw)
#else
    union {
        unsigned char narrow[0x404];
        unsigned short wide[0x200];
    } buf;
    unsigned char part[0x40];
#endif
    long pos = in->m_00->tellg();
    int left = in->FUN_v1512_004efb30() - pos;
    int n = 0;
    unsigned char a;
    unsigned char b;
    release();
    isWide_ = 0;
    if (in->FUN_004c0dc0(&a, 1) == 0 && a != 0) {
        n = 1;
        buf.narrow[0] = a;
        if (in->FUN_004c0dc0(&b, 1) == 0 && b != 0) {
#if VERSION > 8
            n = 2;
            left -= 2;
#else
            left -= 2;
            n = 2;
#endif
            buf.narrow[1] = b;
            if (a == (WIDE_MARK & 0xff) && b == WIDE_MARK >> 8) {
                unsigned short c;
                pos += n;
                isWide_ = 1;
                n = 0;
                int e = in->FUN_004c0dc0(&c, 2);
                while (e == 0 && c != 0) {
                    if (n < 0x200)
                        buf.wide[n] = c;
                    n++;
                    e = in->FUN_004c0dc0(&c, 2);
                }
            } else {
                while (in->FUN_004c0d80() == 0) {
                    int m;
                    if (left > 0x20)
                        m = 0x20;
                    else
                        m = left;
                    left -= m;
                    if (in->FUN_004c0dc0(part, m) == 0) {
                        int i = 0;
                        while (part[i] != 0 && i < m) {
                            if (n < 0x200)
                                buf.narrow[n] = part[i];
                            n++;
                            i++;
                        }
                        if (i < m) {
                            int back = i - m + 1;
                            if (back != 0)
                                in->m_00->seekg(back, ios::cur);
                            break;
                        }
                    }
                }
            }
        }
    }
#if VERSION > 8
    if ((in->FUN_004c0d80()) == 0) {
#else
    if (Failed(in) == 0) {
#endif
        allocate(n);
        length_ = n;
        if (n != 0) {
            if (n <= 0x200) {
                if (!isWide_) {
#if VERSION > 8
                    FUN_004d2eeb(buf.narrow, ((void *)data()), n);
#else
                    Copy(buf.narrow, (void *)data(), n);
#endif
                    narrow_[n] = 0;
                } else {
#if VERSION > 8
                    FUN_004d2eeb(buf.wide, ((void *)data()), (n * 2));
#else
                    Copy(buf.wide, (void *)data(), n * 2);
#endif
                    wide_[n] = 0;
#if VERSION > 8
                    return in->FUN_004c0d80();
#else
                    return Failed(in);
#endif
                }
            } else {
                unsigned char *d;
                if (!isWide_) {
#if VERSION > 8
                    FUN_004d2eeb(buf.narrow, ((void *)data()), 0x200);
#else
                    Copy(buf.narrow, (void *)data(), 0x200);
#endif
                    pos += 0x200;
                    d = (unsigned char *)data() + 0x200;
                } else {
#if VERSION > 8
                    FUN_004d2eeb(buf.wide, ((void *)data()), 0x400);
#else
                    Copy(buf.wide, (void *)data(), 0x400);
#endif
                    pos += 0x400;
                    d = (unsigned char *)data() + 0x400;
                }
                Stream(in).seekg(pos);
#if VERSION > 8
                if (in->FUN_004c0dc0(d, (n - 0x1ff) * ((wideness() != 0) + 1)) != 0)
#else
                if (in->FUN_004c0dc0(d, (n - 0x200 + 1) * (isWide_ ? 2 : 1)) != 0)
#endif
                    resize(0);
            }
        } else if (isNarrow()) {
            *narrow_ = 0;
        } else {
            *wide_ = 0;
        }
    } else {
        allocate(0);
        *narrow_ = 0;
    }
#if VERSION > 8
    return in->FUN_004c0d80();
#else
    return Failed(in);
#endif
}
#if VERSION > 8
#undef buf
#endif

#else
int CYString::restore(Class_004c0d80 *in)
{
    long pos = in->m_00->tellg();
    int n = 0;
    unsigned char a;
    unsigned char b;
    release();
    isWide_ = 0;
    if (in->FUN_004c0dc0(&a, 1) == 0 && a != 0) {
        n = 1;
        if (in->FUN_004c0dc0(&b, 1) == 0 && b != 0) {
            n = 2;
            if (a == (WIDE_MARK & 0xff) && b == WIDE_MARK >> 8) {
                unsigned short c;
                pos += 2;
                isWide_ = 1;
                n = 0;
                int e = in->FUN_004c0dc0(&c, 2);
                while (e == 0 && c != 0) {
                    n++;
                    e = in->FUN_004c0dc0(&c, 2);
                }
            } else {
                char c;
                int e = in->FUN_004c0dc0(&c, 1);
                while (e == 0 && c != 0) {
                    n++;
                    e = in->FUN_004c0dc0(&c, 1);
                }
            }
        }
    }
    if (in->FUN_004c0d80() == 0) {
        allocate(n);
        if (n != 0) {
            in->m_00->seekg(pos);
            if (in->FUN_004c0dc0((void *)data(), (n + 1) * (isWide_ ? 2 : 1)) != 0)
                resize(0);
        } else if (isNarrow())
            *narrow_ = 0;
        else
            *wide_ = 0;
        length_ = n;
    } else {
        allocate(0);
        *narrow_ = 0;
    }
    return in->FUN_004c0d80();
}
#endif

// FUNCTION v26 0x004cc970
int CYString::restoreWide(Class_004c0d80 *in)
{
    long pos = in->m_00->tellg();
    int n = 0;
    unsigned short c;
    release();
    isWide_ = 1;
    if (in->FUN_v26_004cdcb0(&c) == 0 && c != 0) {
        if (c != WIDE_MARK)
            n = 1;
        else
            pos += 2;
        int e = in->FUN_004c0dc0(&c, 2);
        while (e == 0 && c != 0) {
            n++;
            e = in->FUN_004c0dc0(&c, 2);
        }
    }
    if (in->FUN_004c0d80() == 0) {
        allocate(n);
        if (n != 0) {
#if VERSION > 8
            ((istream *)((Part_v1522_0063c090 *)in)->Get())->seekg(pos);      // (FITTED: read through a small function)
#else
            in->m_00->seekg(pos);
#endif
            if (in->FUN_004c0dc0((void *)data(), n * 2 + 2) != 0)
                resize(0);
        } else
            *wide_ = 0;
        length_ = n;
    } else {
        allocate(0);
        *wide_ = 0;
    }
    return in->FUN_004c0d80();
}

#if VERSION > 7
// FUNCTION v1512 0x004e6e30
int CYString::FUN_v1512_004e6e30(void *in)
{
    int r = restore((Class_004c0d80 *)in);
    fromUTF8();
    return r;
}
#endif

#if !SOUNDEDIT
// FUNCTION v26 0x004ccaf0
int CYString::length(const unsigned char *s)
{
    int n = 0;
    if (s != 0) {
        while (*s++ != 0)
            n++;
    }
    return n;
}

// FUNCTION v26 0x004ccb10
int CYString::length(const unsigned short *s)
{
    int n = 0;
    if (s != 0) {
        while (*s++ != 0)
            n++;
    }
    return n;
}

// FUNCTION v26 0x004ccb40
int CYString::length(const char *s)
{
    int n = 0;
#if VERSION > 8
    while (*s) {
        s++;
        n++;
    }
#else
    while (*s++ != 0)
        n++;
#endif
    return n;
}

// FUNCTION v26 0x004ccb60
bool CYString::needsWide(const unsigned short *s)
{
    if (s != 0) {
        while (*s != 0) {
            if (*s++ > 0xff)
                return true;
        }
    }
    return false;
}

// FUNCTION v26 0x004ccb90
int CYString::setMinimum(int n)
{
    int old = g_v26_00671ad8;
    g_v26_00671ad8 = n;
    if (n <= 1)
        g_v26_00671ad8 = 1;
    return old;
}

// FUNCTION v26 0x004ccbb0
int CYString::setInitial(int n)
{
    int old = g_v26_00671ad4;
    g_v26_00671ad4 = n > 0 ? n : 0;
    return old;
}

// FUNCTION v26 0x004ccbd0
int CYString::setGrowth(int n)
{
    int old = g_v26_00671ad0;
    g_v26_00671ad0 = n;
    if (n <= 1)
        g_v26_00671ad0 = 1;
    return old;
}

#if VERSION > 8



#endif

// FUNCTION v26 0x004ccbf0
bool operator==(const CYString &a, const unsigned short *b)
{
    if (a.isWide()) {
        const unsigned short *p = a.wide_;
        while (*b != 0) {
            if (*p == 0 || *p != *b)
                return false;
            b++;
            p++;
        }
        return *p == 0;
    } else {
        const unsigned char *p = a.narrow_;
        while (*b != 0) {
            if (*p == 0 || *p != *b)
                return false;
            b++;
            p++;
        }
        return *p == 0;
    }
}

// FUNCTION v26 0x004ccc70
bool operator==(const CYString &a, const char *b)
{
    if (a.isWide()) {
        const unsigned short *p = a.wide_;
        while (*b != 0) {
            if (*p == 0 || *p != (unsigned char)*b)
                return false;
            b++;
            p++;
        }
        return *p == 0;
    } else {
        const unsigned char *p = a.narrow_;
        while (*b != 0) {
            if (*p == 0 || *p != (unsigned char)*b)
                return false;
            b++;
            p++;
        }
        return *p == 0;
    }
}

// FUNCTION v26 0x004ccce0
bool operator==(const unsigned short *a, const CYString &b)
{
    if (b.isWide()) {
        const unsigned short *p = b.wide_;
        while (*a != 0) {
            if (*p == 0 || *p != *a)
                return false;
            a++;
            p++;
        }
        return *p == 0;
    } else {
        const unsigned char *p = b.narrow_;
        while (*a != 0) {
            if (*p == 0 || *p != *a)
                return false;
            a++;
            p++;
        }
        return *p == 0;
    }
}

// FUNCTION v26 0x004ccd60
bool operator==(const char *a, const CYString &b)
{
    if (b.isWide()) {
        const unsigned short *p = b.wide_;
        while (*a != 0) {
            if (*p == 0 || *p != (unsigned char)*a)
                return false;
            a++;
            p++;
        }
        return *p == 0;
    } else {
        const unsigned char *p = b.narrow_;
        while (*a != 0) {
            if (*p == 0 || *p != (unsigned char)*a)
                return false;
            a++;
            p++;
        }
        return *p == 0;
    }
}

#if VERSION > 8
// A character against one of the pattern, exact or as capitals. Written out: the program has no copy of such a function. (b_, the pattern's
// first, is FITTED: the order the two are read in.)
#define CHAR_IS(I, C, CMP) ((CMP) != ignoreCase ? (bool)((b_ = CYChar(C), at(I).wide == b_.wide)) : (bool)((b_ = CYChar(C).toUpper(), at(I).toUpper().wide == b_.wide)))
#define CHAR_IS_NOT(I, C, CMP) ((CMP) != ignoreCase ? (bool)((b_ = CYChar(C), at(I).wide != b_.wide)) : (bool)((b_ = CYChar(C).toUpper(), at(I).toUpper().wide != b_.wide)))

// A pattern with * and ?; a ".*" at its end may be missing.
// FUNCTION v1522 0x0063e500
bool CYString::like(const char *p, caseCompare cmp) const
{
    CYChar b_((unsigned short)0);
    if (narrow_ == 0 || p == 0)
        return length_ == 0;
    const char *star = 0;
    int next = 0;
    unsigned i = 0;
    unsigned n = length_;
    while (i < n && *p != '*') {
        if (CHAR_IS_NOT(i, (PATTERN_BYTE)*p, cmp) && *p != '?')
            return false;
        i++;
        p++;
    }
    while (i < n) {
        if (*p == '*') {
            p++;
            if (*p == 0)
                return true;
            star = p;
            next = i + 1;
        } else if (CHAR_IS(i, (PATTERN_BYTE)*p, cmp) || *p == '?') {
            p++;
            i++;
        } else {
            p = star;
            i = next++;
        }
    }
    while (i >= n && *p == '.') {
        p++;
        while (*p == '*')
            p++;
    }
    while (*p == '*')
        p++;
    return *p == 0;
}

// FUNCTION v1522 0x0063e770
bool CYString::like(const unsigned short *p, caseCompare cmp) const
{
    CYChar b_((unsigned short)0);
    if (narrow_ == 0 || p == 0)
        return length_ == 0;
    const unsigned short *star = 0;
    int next = 0;
    unsigned i = 0;
    unsigned n = length_;
    while (i < n && *p != '*') {
        if (CHAR_IS_NOT(i, *p, cmp) && *p != '?')
            return false;
        i++;
        p++;
    }
    while (i < n) {
        if (*p == '*') {
            p++;
            if (*p == 0)
                return true;
            star = p;
            next = i + 1;
        } else if (CHAR_IS(i, *p, cmp) || *p == '?') {
            p++;
            i++;
        } else {
            p = star;
            i = next++;
        }
    }
    while (i >= n && *p == '.') {
        p++;
        while (*p == '*')
            p++;
    }
    while (*p == '*')
        p++;
    return *p == 0;
}


// FUNCTION v1522 0x0063e9f0
bool Text_v1522::Matches(const CYString &p, caseCompare cmp) const
{
    return p.isNarrow() ? like(p.data(), cmp) : like((const unsigned short *)p.data(), cmp);
}

#if PROGRAM_OF_9 != 1
// FUNCTION v1522 0x0063ea20
bool Text_v1522::MatchesToo(const char *p, caseCompare cmp) const
{
    return like(p, cmp);
}

// Functions of the string that nothing in the program calls. LIKELY: the names are ours.
// Open in Index: which registers the length and the character are in.
// FUNCTION v1522 0x0063ea30
void CYString::trimLeft()
{
    if (isNarrow()) {
        while (*narrow_ != 0 && isspace(*narrow_))
            remove(0, 1);
    } else {
        while (*wide_ != 0 && iswspace(*wide_))
            remove(0, 1);
    }
}

// The next character of the set is never looked at.
// FUNCTION v1522 0x0063eab0
static bool InSet(const char *set, CYChar c)
{
    if (0) ((CYString *)0)->remove(0, 0);
    if (set != 0) {
        while (*set != 0) {
            if ((unsigned char)*set == c.wide)
                return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x0063ead0
static bool InSet(const unsigned short *set, CYChar c)
{
    if (0) ((CYString *)0)->remove(0, 0);
    if (set != 0) {
        while (*set != 0) {
            if (*set == c.wide)
                return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x0063eaf0
void Text_v1522::TrimStart(const char *set)
{
    while (true) {
        CYChar c = at(0);
        if (c.wide == 0 || !InSet(set, c))
            break;
        remove(0, 1);
    }
}

// FUNCTION v1522 0x0063eb40
void Text_v1522::TrimStart(const unsigned short *set)
{
    while (true) {
        CYChar c = at(0);
        if (c.wide == 0 || !InSet(set, c))
            break;
        remove(0, 1);
    }
}

// FUNCTION v1522 0x0063eb90
void CYString::trimRight()
{
    if (isNarrow()) {
        while (length_ > 0 && narrow_[length_ - 1] != 0 && isspace(narrow_[length_ - 1]))
            remove(length_ - 1, 1);
    } else {
        while (length_ > 0 && wide_[length_ - 1] != 0 && iswspace(wide_[length_ - 1]))
            remove(length_ - 1, 1);
    }
}

// FUNCTION v1522 0x0063ec20
void Text_v1522::TrimEnd(const char *set)
{
    while (length_ > 0) {
        CYChar c = at(length_ - 1);
        if (c.wide == 0 || !InSet(set, c))
            break;
        remove(length_ - 1, 1);
    }
}

// FUNCTION v1522 0x0063ec80
void Text_v1522::TrimEnd(const unsigned short *set)
{
    while (length_ > 0) {
        CYChar c = at(length_ - 1);
        if (c.wide == 0 || !InSet(set, c))
            break;
        remove(length_ - 1, 1);
    }
}

// FUNCTION v1522 0x0063ece0
void Text_v1522::Trim()
{
    trimRight();
    trimLeft();
}

// FUNCTION v1522 0x0063ecf0
void Text_v1522::Trim(const char *set)
{
    TrimEnd(set);
    TrimStart(set);
}

// FUNCTION v1522 0x0063ed10
void Text_v1522::Trim(const unsigned short *set)
{
    TrimEnd(set);
    TrimStart(set);
}

// FUNCTION v1522 0x0063ed30
bool Text_v1522::Has(CYChar c, int ignoreCase) const
{
    return index(c, 0, ignoreCase) != -1;
}

// FUNCTION v1522 0x0063ed50
int Text_v1522::IndexOf(const CYString &s, int n, int start, int ignoreCase) const
{
    return s.isWide() ? index((const unsigned short *)s.data(), n, start, ignoreCase) : index(s.data(), n, start, ignoreCase);
}
#endif
#endif

// FUNCTION v26 0x004ccdd0
void CYString::setDefaultWide(int wide)
{
    g_wide = wide;
}

// FUNCTION v26 0x004ccde0
int CYString::defaultWide()
{
    return g_wide;
}

// Splits a text into words (src/cglib/CYToken.cpp).
class Class_005018f0 {
public:
#if VERSION > 7
    Class_005018f0(Class_004c0d80 *in, int size, int wide);
    virtual ~Class_005018f0();
    virtual bool V1(const CYString *delims, const CYString *comment, bool sameLine, bool invert, bool wholeLine, bool raw,
                    int v1512_g = 0);
#else
    Class_005018f0(Class_004c0d80 *in, int size, int wide);
    virtual ~Class_005018f0();
    virtual bool V1(const CYString *delims, const CYString *comment, bool sameLine, bool invert, bool wholeLine, bool raw);
#endif
    CYString *FUN_v26_004f4e50();
    CYString *m_04;
    bool m_08;
    istream *m_0c;
    Class_004c0d80 *m_10;
    int m_14;
    int m_18;
};

// FUNCTION v26 0x004ccdf0
istream &operator>>(istream &is, CYString &s)
{
    Class_004c0d80 in(&is);
    Class_005018f0 words(&in, 0, 0);
    words.V1(0, 0, false, false, false, false);
    s = *words.FUN_v26_004f4e50();
    return is;
}

#if VERSION > 8
#if PROGRAM_OF_9 != 1
// FUNCTION v1522 0x006401f0
void Text_v1522::TrimStart(const CYString &set)
{
    if (0) FUN_v1512_004e6730(0);
    while (true) {
        CYChar c = at(0);
        if (c.wide == 0 || set.index(c, 0, 0) == -1)
            break;
        remove(0, 1);
    }
}

// FUNCTION v1522 0x00640240
void Text_v1522::TrimEnd(const CYString &set)
{
    if (0) FUN_v1512_004e6730(0);
    while (length_ > 0) {
        CYChar c = at(length_ - 1);
        if (c.wide == 0 || set.index(c, 0, 0) == -1)
            break;
        remove(length_ - 1, 1);
    }
}

// FUNCTION v1522 0x006402a0
void Text_v1522::Trim(const CYString &set)
{
    if (0) { ((CYChar *)0)->toUpper(); ((Part_v1522_0063c080 *)0)->Get(); ((Part_v1522_0063c090 *)0)->Get(); ((Part_v1522_0063c0a0 *)0)->SetLength(0); ((Part_v1522_0063c0c0 *)0)->SetWide(0); ((Part_v1522_0063c0e0 *)0)->SetOwn(0); }
    if (0) FUN_v1512_004e6730(0);
    TrimEnd(set);
    TrimStart(set);
}
#endif
#endif

// FUNCTION v26 0x004cce90
ostream &operator<<(ostream &os, const CYString &s)
{
#if VERSION > 8
#if PROGRAM_OF_9 == 1       // (no code: the program has a copy of each)
    if (0) {
        CYChar &c = *(CYChar *)0; CYString *t = 0;
        CYChar a((unsigned short)0), b((char)0);
        Compare_v901_004363c0(c, c); Compare_v901_004363e0(c, 0); Same_v901_00436400(c, 0); Compare_v901_00436420(c, c); Differ_v901_00436440(c, 0);
        c.High_v901_00436460(); c.Low_v901_00436480(); (unsigned short)c; c.toUpper();
        t->room(); ((Part_v901_004364f0 *)0)->Is(); t->isNarrow(); t->isUTF8(); ((Part_v1522_0063c080 *)0)->Get(); ((Part_v1522_0063c090 *)0)->Get(); ((Part_v901_00436540 *)0)->Get();
        ((Part_v1522_0063c0a0 *)0)->SetLength(0); ((Part_v1522_0063c0c0 *)0)->SetWide(0); ((Part_v1522_0063c0e0 *)0)->SetOwn(0);
        ((Part_v1522_0063c220 *)0)->Set(0, 0); t->clear(); t->at(0); t->toInt(); ((Part_v901_00436780 *)0)->Get();
        ((Part_v901_00438f60 *)0)->Matches(0, CYString::exact); ((Part_v901_00438f70 *)0)->Set(0); ((Part_v901_00438f90 *)0)->IndexOf(*t, 0, 0); ((Part_v901_00438fc0 *)0)->IndexOf(*t, 0, 0, 0);
    }
#endif
#endif
    if (os.opfx()) {
        int len = s.length();
        int pad = os.width();
        pad = len < pad ? pad - len : 0;
        long flags = os.flags();
        os.width(pad);
        if (pad && !(flags & ios::left))
            os << "";
        os.rdbuf()->sputn(s.data(), s.length());
        if (pad && (flags & ios::left))
            os << "";
    }
    return os;
}
#endif
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
#endif

#if VERSION > 8
// An empty string for whoever has to give a reference.
static CYString gEmpty;

// FUNCTION v1522 0x0063bfa0
const CYString &FUN_v1522_0063bfa0()
{
    return gEmpty;
}



























#endif

#if VERSION > 8
#if PROGRAM_OF_9 != 1       // (they stand in the headers there)
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_0063bfb0 {
    Part_v1522_0063bfb0 *Same();
};
// FUNCTION v1522 0x0063bfb0
Part_v1522_0063bfb0 *Part_v1522_0063bfb0::Same()
{
    return this;
}

// FUNCTION v1522 0x0063bfc0
int Same_v1522_0063bfc0(const unsigned short *a, const int *b)
{
    return *a == *b;
}

// FUNCTION v1522 0x0063bfe0
int Differ_v1522_0063bfe0(const unsigned short *a, const int *b)
{
    return *a != *b;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004e9400 {
    unsigned short Get() const;
    unsigned short m_00;
};
// FUNCTION v902 0x004e9400
unsigned short Part_v902_004e9400::Get() const
{
    return m_00;
}

#endif

struct Part_v1522_0063c000 {
    int High() const;
    unsigned short m_00;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x0063c000
int Part_v1522_0063c000::High() const
{
    return (m_00 & 0xff00) != 0;
}
#endif

#endif
#endif
