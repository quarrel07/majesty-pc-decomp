// CL_FLAGS: /Od /GX
// Rogue Wave Tools.h++ 7, linked into the menu program: the library's string (classes RWCString, RWCSubString and
// RWCStringRef of rw/cstring.h).
// AT v10 0x00445620 _strlen
// AT v10 0x004456e0 _strchr
// AT v10 0x004457a0 _strpbrk
// AT v10 0x004457e0 _strrchr
// AT v10 0x00445810 _memcpy
// AT v10 0x00445b45 _tolower
// AT v10 0x00444e95 _toupper
// AT v10 0x00445c10 _memcmp
// AT v10 0x00445cc0 _memmove
// AT v10 0x00445ff5 _strcoll
// AT v10 0x00446046 _strxfrm
// AT v10 0x004460cf _mblen
// AT v10 0x0044458f ??2@YAPAXI@Z
// AT v10 0x00442726 ??3@YAXPAX@Z
// AT v10 0x0045e3a0 ___mb_cur_max
// AT v10 0x0043d6f0 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v10 0x0043e218 ?RWTOOL_NPOSINDEX@@YAPBURWCatMsg@@XZ
// AT v10 0x0043e20e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v10 0x0043e1f0 ?RWTOOL_SUBSTRING@@YAPBURWCatMsg@@XZ
// AT v10 0x0043dcef ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v10 0x0043de4b ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v10 0x0043dd14 ??1RWBoundsErr@@UAE@XZ
// AT v10 0x0043d7c2 ??1RWMessage@@QAE@XZ
// AT v10 0x004404d0 ?setRefCount@RWReference@@QAEXI@Z
// AT v10 0x004404f0 ?data@RWCStringRef@@ABEPADXZ
// AT v10 0x00440510 ?getInitialCapacity@RWCString@@SAIXZ
// AT v10 0x00440540 ?isNull@RWCSubString@@QBE_NXZ
// AT v10 0x00440560 ?startData@RWCSubString@@QBEPBDXZ
#if AUTOMENU_10                 // (two pairs of equal functions: LINK kept the other one of each)
// AT v10 0x00440520 ?length@RWCSubString@@QBEIXZ
// AT v10 0x00440580 ?data@RWCString@@QBEPBDXZ
#else
// AT v10 0x00440520 ?length@RWCStringRef@@ABEIXZ
// AT v10 0x00440580 ?value@RWSize_T@@QBEIXZ
// AT v10 0x00440520 ?length@RWCSubString@@QBEIXZ
// AT v10 0x00440580 ?data@RWCString@@QBEPBDXZ
#endif
// AT v10 0x00440590 ?addReference@RWReference@@QAEXXZ
// AT v10 0x004405b0 ?pref@RWCString@@ABEPAVRWCStringRef@@XZ
// AT v10 0x004405d0 ?unLink@RWCStringRef@@AAEXXZ
// AT v10 0x00440610 ?removeReference@RWReference@@QAEIXZ
// AT v10 0x00440630 ?references@RWReference@@QBEIXZ
// AT v10 0x00440650 ?length@RWCString@@QBEIXZ
// AT v10 0x00440670 ?cow@RWCString@@IAEXI@Z
// AT v10 0x004406b0 ?capacity@RWCString@@QBEIXZ
// AT v10 0x0043dfe0 ?capacity@RWCStringRef@@ABEIXZ
// AT v10 0x004406d0 ?rwmin@@YAIII@Z
// AT v10 0x00440700 ?getMaxWaste@RWCString@@SAIXZ
// AT v10 0x00440710 ?remove@RWCString@@QAEAAV1@I@Z
// AT v10 0x00440740 ??0RWCSubString@@QAE@ABV0@@Z
// AT v10 0x00440780 ?cow@RWCString@@IAEXXZ
// AT v10 0x004407b0 ?getResizeIncrement@RWCString@@SAIXZ
// AT v10 0x004407c0 ?isNull@RWCString@@QBE_NXZ
// AT v10 0x0043d870 ?id@?$ctype@G@std@@$D
// AT v10 0x00401440 ?id@?$ctype@G@std@@$E
#include "rw/cstring.h"
#include "rw/rwerr.h"
#include "rw/toolerr.h"
#include <ctype.h>
#include <stdlib.h>
#include <string.h>

#define LOWER(c) ((unsigned char)tolower((unsigned char)(c)))

// (in another object) whether the strings at two places may share their characters, and whether one at a place may share
// the empty string
int FUN_v10_004408ce(const void *a, const void *b);
int FUN_v10_004408d8(const void *a);

static void mash(unsigned &hash, unsigned chars);
static const char *findFirst(const char *s, size_t len, char c);
static const char *findFirstOf(const char *s, size_t len, const char *set, size_t setLen);
static const char *findLast(const char *s, size_t len, char c);
static int sameFolded(const char *a, const char *b, size_t n);

// How much room a new string gets, by how much it grows, and how much may stay unused.
size_t RWCString::initialCapac =
#include "v10_0045dcf0.h"
;
size_t RWCString::resizeInc =
#include "v10_0045dcf4.h"
;
size_t RWCString::freeboard =
#include "v10_0045dcf8.h"
;

// The empty string that all share.
static size_t nullref[(sizeof(RWCStringRef) + 1) / sizeof(size_t) + 1];
#define NULLREF ((RWCStringRef *)nullref)

inline void RWCStringRef::unLink()
{
    if (this != NULLREF && removeReference() == 0)
        delete (char *)this;
}

// FUNCTION v10 0x0043e2be
RWCStringRef *RWCStringRef::getRep(size_t capac, size_t nchar, void *where)
{
    if ((capac | nchar) == 0 && FUN_v10_004408d8(where))
        return NULLREF;
    size_t bytes = capac + sizeof(RWCStringRef) + 1;
    RWCStringRef *ret = (RWCStringRef *)new char[bytes];
    ret->capacity_ = capac;
    ret->setRefCount(1);
    ret->data()[ret->nchars_ = nchar] = 0;
    return ret;
}

// FUNCTION v10 0x0043e335
RWCStringRef *RWCStringRef::getRep(size_t capac, size_t nchar)
{
    if ((capac | nchar) == 0)
        return NULLREF;
    RWCStringRef *ret = (RWCStringRef *)new char[capac + sizeof(RWCStringRef) + 1];
    ret->capacity_ = capac;
    ret->setRefCount(1);
    ret->data()[ret->nchars_ = nchar] = 0;
    return ret;
}

// FUNCTION v10 0x0043e396
size_t RWCStringRef::first(char c) const
{
    const char *f = strchr(data(), c);
    return f ? f - data() : RW_NPOS;
}

// FUNCTION v10 0x0043e3e0
size_t RWCStringRef::first(char c, size_t) const
{
    const char *f = findFirst(data(), length(), c);
    return f ? f - data() : RW_NPOS;
}

// FUNCTION v10 0x0043e432
static const char *findFirst(const char *s, size_t len, char c)
{
    const char *p = 0;
    for (size_t i = 0; i < len; i++) {
        if (s[i] == c) {
            p = &s[i];
            break;
        }
    }
    return p;
}

// FUNCTION v10 0x0043e47e
size_t RWCStringRef::first(const char *s) const
{
    const char *f = strpbrk(data(), s);
    return f ? f - data() : RW_NPOS;
}

// FUNCTION v10 0x0043e4c7
size_t RWCStringRef::first(const char *s, size_t N) const
{
    const char *f = findFirstOf(data(), length(), s, N);
    return f ? f - data() : RW_NPOS;
}

// FUNCTION v10 0x0043e51d
static const char *findFirstOf(const char *s, size_t len, const char *set, size_t setLen)
{
    const char *p = 0;
    for (size_t i = 0; i < len; i++) {
        for (size_t j = 0; j < setLen; j++) {
            if (s[i] == set[j]) {
                p = &s[i];
                return p;
            }
        }
    }
    return p;
}

// FUNCTION v10 0x0043e58d
unsigned RWCStringRef::hash() const
{
    unsigned hv = (unsigned)length();
    unsigned i = length() / sizeof(unsigned);
    const unsigned *p = (const unsigned *)data();
    while (i--)
        mash(hv, *p++);
    if ((i = length() % sizeof(unsigned)) != 0) {
        unsigned h = 0;
        const char *c = (const char *)p;
        while (i--)
            h = (h << 8) | *c++;
        mash(hv, h);
    }
    return hv;
}

// FUNCTION v10 0x0043e657
static void mash(unsigned &hash, unsigned chars)
{
    hash = chars ^ ((hash << 5) | (hash >> 27));
}

// FUNCTION v10 0x0043e678
unsigned RWCStringRef::hashFoldCase() const
{
    unsigned hv = (unsigned)length();
    unsigned i = hv;
    const unsigned char *p = (const unsigned char *)data();
    while (i--) {
        mash(hv, toupper(*p));
        ++p;
    }
    return hv;
}

// FUNCTION v10 0x0043e6dc
size_t RWCStringRef::last(char c) const
{
    const char *f = strrchr(data(), (unsigned char)c);
    return f ? f - data() : RW_NPOS;
}

// FUNCTION v10 0x0043e72a
size_t RWCStringRef::last(char c, size_t) const
{
    const char *f = findLast(data(), length(), c);
    return f ? f - data() : RW_NPOS;
}

// FUNCTION v10 0x0043e77c
static const char *findLast(const char *s, size_t len, char c)
{
    const char *p = 0;
    while (len) {
        --len;
        if (s[len] == c) {
            p = &s[len];
            break;
        }
    }
    return p;
}

// FUNCTION v10 0x0043e7bb
RWCString::RWCString()
{
    if (FUN_v10_004408d8(this))
        data_ = NULLREF->data();
    else
        data_ = RWCStringRef::getRep(0, 0, this)->data();
}

// FUNCTION v10 0x0043e806
RWCString::RWCString(RWSize_T ic)
{
    data_ = RWCStringRef::getRep(ic.value(), 0, this)->data();
}

// FUNCTION v10 0x0043e839
RWCString::RWCString(const char *cs)
{
    size_t N = strlen(cs);
    data_ = RWCStringRef::getRep(N, N, this)->data();
    memcpy(data_, cs, N);
}

// FUNCTION v10 0x0043e890
RWCString::RWCString(const char *cs, size_t N)
{
    data_ = RWCStringRef::getRep(N, N, this)->data();
    memcpy(data_, cs, N);
}

// FUNCTION v10 0x0043e8d6
void RWCString::initChar(char c)
{
    data_ = RWCStringRef::getRep(getInitialCapacity(), 1, this)->data();
    data_[0] = c;
}

// FUNCTION v10 0x0043e90d
RWCString::RWCString(char c, size_t N)
{
    data_ = RWCStringRef::getRep(N, N, this)->data();
    while (N--)
        data_[N] = c;
}

// FUNCTION v10 0x0043e95d
RWCString::RWCString(const RWCSubString &s)
{
    size_t len = s.isNull() ? 0 : s.length();
    data_ = RWCStringRef::getRep(adjustCapacity(len), len, this)->data();
    memcpy(data_, s.startData(), len);
}

// FUNCTION v10 0x0043e9de
RWCString::RWCString(const RWCString &s)
{
    data_ = s.data_;
    pref()->addReference();
}

// FUNCTION v10 0x0043ea07
RWCString::~RWCString()
{
    pref()->unLink();
}

// FUNCTION v10 0x0043ea21
RWCString &RWCString::operator=(const char *cs)
{
    if (!*cs) {
        if (pref()->references() == 1) {
            pref()->nchars_ = 0;
            data_[0] = 0;
        } else {
            pref()->unLink();
            data_ = NULLREF->data();
        }
        return *this;
    }
    return replace(0, length(), cs, strlen(cs));
}

// FUNCTION v10 0x0043eaac
RWCString &RWCString::operator=(const RWCString &s)
{
    if (FUN_v10_004408ce(this, &s)) {
        if (data() == s.data())
            return *this;
        s.pref()->addReference();
        pref()->unLink();
        data_ = s.data_;
    } else {
        RWCStringRef *temp = RWCStringRef::getRep(s.length(), s.length(), this);
        memcpy(temp->data(), s.data(), s.length());
        pref()->unLink();
        data_ = temp->data();
    }
    return *this;
}

// FUNCTION v10 0x0043eb7c
RWCString &RWCString::append(char c, size_t rep)
{
    size_t tot = length() + rep;
    cow(tot);
    char *p = data_ + length();
    while (rep--)
        *p++ = c;
    pref()->nchars_ = tot;
    data_[tot] = 0;
    return *this;
}

// FUNCTION v10 0x0043ebf7
size_t RWCString::capacity(size_t nc)
{
    if (nc > length() && nc != capacity())
        clone(nc);
    return capacity();
}

// FUNCTION v10 0x0043ec32
int RWCString::compareTo(const char *cs2, caseCompare cmp) const
{
    const char *cs1 = data();
    size_t len = length();
    size_t i = 0;
    if (cmp == exact) {
        for (; cs2[i]; ++i) {
            if (i == len)
                return -1;
            if (cs1[i] != cs2[i])
                return (cs1[i] > cs2[i]) ? 1 : -1;
        }
    } else {
        for (; cs2[i]; ++i) {
            if (i == len)
                return -1;
            int c1 = LOWER(cs1[i]);
            int c2 = LOWER(cs2[i]);
            if (c1 != c2)
                return (c1 > c2) ? 1 : -1;
        }
    }
    return (i < len) ? 1 : 0;
}

// FUNCTION v10 0x0043ed50
int RWCString::compareTo(const RWCString &str, caseCompare cmp) const
{
    const char *s1 = data();
    const char *s2 = str.data();
    size_t len = str.length();
    if (length() < len)
        len = length();
    if (cmp == exact) {
        int result = memcmp(s1, s2, len);
        if (result != 0)
            return result;
    } else {
        for (size_t i = 0; i < len; ++i) {
            int c1 = LOWER(s1[i]);
            int c2 = LOWER(s2[i]);
            if (c1 != c2)
                return (c1 > c2) ? 1 : -1;
        }
    }
    if (length() == str.length())
        return 0;
    return (length() > str.length()) ? 1 : -1;
}

// FUNCTION v10 0x0043ee6b
RWCString RWCString::copy() const
{
    RWCString temp(*this);
    temp.clone();
    return temp;
}

// FUNCTION v10 0x0043eedf
unsigned RWCString::hash(caseCompare cmp) const
{
    return (cmp == exact) ? pref()->hash() : pref()->hashFoldCase();
}

// FUNCTION v10 0x0043ef1d
size_t RWCString::index(const char *pattern, size_t plen, size_t i, caseCompare cmp) const
{
    size_t slen = length();
    if (slen < i + plen)
        return RW_NPOS;
    if (plen == 0)
        return i;
    slen -= i + plen;
    const char *sp = data() + i;
    if (cmp == exact) {
        char first = *pattern;
        for (size_t j = 0; j <= slen; ++j)
            if (sp[j] == first && memcmp(sp + j + 1, pattern + 1, plen - 1) == 0)
                return j + i;
    } else {
        int first = LOWER(*pattern);
        for (size_t j = 0; j <= slen; ++j)
            if (LOWER(sp[j]) == first && sameFolded(sp + j + 1, pattern + 1, plen - 1))
                return j + i;
    }
    return RW_NPOS;
}

// FUNCTION v10 0x0043f062
static int sameFolded(const char *a, const char *b, size_t n)
{
    while (n--) {
        if (LOWER(*a) != LOWER(*b))
            return 0;
        ++a;
        ++b;
    }
    return 1;
}

// FUNCTION v10 0x0043f0c7
RWCString &RWCString::prepend(char c, size_t rep)
{
    size_t tot = length() + rep;
    if (pref()->references() > 1 || capacity() < tot) {
        RWCStringRef *temp = RWCStringRef::getRep(adjustCapacity(tot), tot, this);
        memcpy(temp->data() + rep, data(), length());
        pref()->unLink();
        data_ = temp->data();
    } else {
        memmove(data_ + rep, data(), length());
        pref()->nchars_ = tot;
        data_[tot] = 0;
    }
    char *p = data_;
    while (rep--)
        *p++ = c;
    return *this;
}

// FUNCTION v10 0x0043f1d4
RWCString &RWCString::replace(size_t pos, size_t n1, const char *cs, size_t n2)
{
    size_t len = length();
    n1 = rwmin(n1, len - pos);
    if (!cs)
        n2 = 0;
    size_t tot = len - n1 + n2;
    size_t rem = len - n1 - pos;
    if (pref()->references() > 1 || capacity() < tot || (tot < len && capacity() - tot > getMaxWaste())
        || (cs && cs >= data() && cs < data() + len)) {
        RWCStringRef *temp = RWCStringRef::getRep(adjustCapacity(tot), tot, this);
        if (pos)
            memcpy(temp->data(), data(), pos);
        if (n2)
            memcpy(temp->data() + pos, cs, n2);
        if (rem)
            memcpy(temp->data() + pos + n2, data() + pos + n1, rem);
        pref()->unLink();
        data_ = temp->data();
    } else {
        if (rem)
            memmove(data_ + pos + n2, data() + pos + n1, rem);
        if (n2)
            memmove(data_ + pos, cs, n2);
        pref()->nchars_ = tot;
        data_[tot] = 0;
    }
    return *this;
}

// FUNCTION v10 0x0043f3b6
void RWCString::resize(size_t N)
{
    if (N < length())
        remove(N);
    else
        append(' ', N - length());
}

// FUNCTION v10 0x0043f3f6
RWCSubString RWCString::strip(stripType st, char c)
{
    size_t start = 0;
    size_t end = length();
    const char *direct = data();
    if (st & leading)
        while (start < end && direct[start] == c)
            ++start;
    if (st & trailing)
        while (start < end && direct[end - 1] == c)
            --end;
    if (end == start)
        start = end = RW_NPOS;
    return RWCSubString(*this, start, end - start);
}

// FUNCTION v10 0x0043f4b7
RWCSubString RWCString::strip(stripType st, char c) const
{
    return ((RWCString *)this)->strip(st, c);
}

// FUNCTION v10 0x0043f4e6
void RWCString::toLower()
{
    cow();
    size_t N = length();
    char *p = data_;
    while (N--) {
        *p = tolower((unsigned char)*p);
        p++;
    }
}

// FUNCTION v10 0x0043f53e
void RWCString::toUpper()
{
    cow();
    size_t N = length();
    char *p = data_;
    while (N--) {
        *p = toupper((unsigned char)*p);
        p++;
    }
}

// FUNCTION v10 0x0043f596
char &RWCString::operator[](size_t i)
{
    assertElement(i);
    cow();
    return data_[i];
}

// FUNCTION v10 0x0043f5bf
void RWCString::assertElement(size_t i) const
{
    if (i >= length()) {
        if (i == RW_NPOS)
            RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
        else
            RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, (unsigned)i, (unsigned)length())));
    }
}

// FUNCTION v10 0x0043f6d7
RWCString::RWCString(const char *a1, size_t N1, const char *a2, size_t N2)
{
    if (!a1)
        N1 = 0;
    if (!a2)
        N2 = 0;
    size_t tot = N1 + N2;
    data_ = RWCStringRef::getRep(adjustCapacity(tot), tot, this)->data();
    memcpy(data_, a1, N1);
    memcpy(data_ + N1, a2, N2);
}

// FUNCTION v10 0x0043f764
size_t RWCString::adjustCapacity(size_t nc)
{
    size_t ic = getInitialCapacity();
    if (nc <= ic)
        return ic;
    size_t rs = getResizeIncrement();
    return (nc - ic + rs - 1) / rs * rs + ic;
}

// FUNCTION v10 0x0043f7a4
void RWCString::clobber(size_t nc)
{
    if (pref()->references() > 1 || capacity() < nc) {
        pref()->unLink();
        data_ = RWCStringRef::getRep(nc, 0, this)->data();
    } else {
        pref()->nchars_ = 0;
        data_[0] = 0;
    }
}

// FUNCTION v10 0x0043f818
void RWCString::clone()
{
    RWCStringRef *temp = RWCStringRef::getRep(length(), length(), this);
    memcpy(temp->data(), data(), length());
    pref()->unLink();
    data_ = temp->data();
}

// FUNCTION v10 0x0043f885
void RWCString::clone(size_t nc)
{
    size_t len = length();
    if (len > nc)
        len = nc;
    RWCStringRef *temp = RWCStringRef::getRep(nc, len, this);
    memcpy(temp->data(), data(), len);
    pref()->unLink();
    data_ = temp->data();
}

// FUNCTION v10 0x0043f8fe
RWBoolean operator==(const RWCString &s1, const char *s2)
{
    const char *data = s1.data();
    size_t len = s1.length();
    size_t i;
    for (i = 0; s2[i]; ++i)
        if (data[i] != s2[i] || i == len)
            return FALSE;
    return i == len;
}

// FUNCTION v10 0x0043f96c
RWCString toLower(const RWCString &str)
{
    size_t N = str.length();
    RWCString temp((char)0, N);
    const char *uc = str.data();
    char *lc = (char *)temp.data();
    while (N--) {
        *lc++ = tolower((unsigned char)*uc);
        uc++;
    }
    return temp;
}

// FUNCTION v10 0x0043fa2e
RWCString toUpper(const RWCString &str)
{
    size_t N = str.length();
    RWCString temp((char)0, N);
    const char *uc = str.data();
    char *lc = (char *)temp.data();
    while (N--) {
        *lc++ = toupper((unsigned char)*uc);
        uc++;
    }
    return temp;
}

// FUNCTION v10 0x0043faf0
RWCString operator+(const RWCString &s, const char *cs)
{
    return RWCString(s.data(), s.length(), cs, strlen(cs));
}

// FUNCTION v10 0x0043fb36
RWCString operator+(const char *cs, const RWCString &s)
{
    return RWCString(cs, strlen(cs), s.data(), s.length());
}

// FUNCTION v10 0x0043fb7c
RWCString operator+(const RWCString &s1, const RWCString &s2)
{
    return RWCString(s1.data(), s1.length(), s2.data(), s2.length());
}

// FUNCTION v10 0x0043fbc2
size_t RWCString::initialCapacity(size_t ic)
{
    size_t ret = initialCapac;
    initialCapac = ic;
    return ret;
}

// FUNCTION v10 0x0043fbde
size_t RWCString::resizeIncrement(size_t ri)
{
    size_t ret = resizeInc;
    resizeInc = ri;
    return ret;
}

// FUNCTION v10 0x0043fbfa
size_t RWCString::maxWaste(size_t mw)
{
    size_t ret = freeboard;
    freeboard = mw;
    return ret;
}

// FUNCTION v10 0x0043fc16
unsigned RWCString::hash(const RWCString &str)
{
    return str.hash();
}

// FUNCTION v10 0x0043fc25
RWCSubString::RWCSubString(const RWCString &str, size_t start, size_t len) : str_((RWCString *)&str), begin_(start), extent_(len)
{
}

// FUNCTION v10 0x0043fc4f
RWCSubString RWCString::operator()(size_t start, size_t len)
{
    return RWCSubString(*this, start, len);
}

// FUNCTION v10 0x0043fc7e
RWCSubString RWCString::subString(const char *pattern, size_t startIndex, caseCompare cmp)
{
    size_t len = strlen(pattern);
    size_t i = index(pattern, len, startIndex, cmp);
    return RWCSubString(*this, i, i == RW_NPOS ? 0 : len);
}

// FUNCTION v10 0x0043fce1
char &RWCSubString::operator[](size_t i)
{
    assertElement(i);
    str_->cow();
    return str_->data_[begin_ + i];
}

// FUNCTION v10 0x0043fd16
char &RWCSubString::operator()(size_t i)
{
    str_->cow();
    return str_->data_[begin_ + i];
}

// FUNCTION v10 0x0043fd3f
RWCSubString RWCString::operator()(size_t start, size_t len) const
{
    return RWCSubString(*this, start, len);
}

// FUNCTION v10 0x0043fd6e
RWCSubString RWCString::subString(const char *pattern, size_t startIndex, caseCompare cmp) const
{
    size_t len = strlen(pattern);
    size_t i = index(pattern, len, startIndex, cmp);
    return RWCSubString(*this, i, i == RW_NPOS ? 0 : len);
}

// FUNCTION v10 0x0043fdd1
RWCSubString &RWCSubString::operator=(const RWCString &str)
{
    if (!isNull()) {
        size_t len = str.length();
        str_->replace(begin_, extent_, str.data(), len);
        extent_ = len;
    }
    return *this;
}

// FUNCTION v10 0x0043fe2d
RWCSubString &RWCSubString::operator=(const RWCSubString &s)
{
    if (!isNull()) {
        str_->replace(begin_, extent_, s.startData(), s.length());
        extent_ = s.length();
    }
    return *this;
}

// FUNCTION v10 0x0043fe86
RWCSubString &RWCSubString::operator=(const char *s)
{
    if (!isNull()) {
        size_t len = strlen(s);
        str_->replace(begin_, extent_, s, len);
        extent_ = len;
    }
    return *this;
}

// FUNCTION v10 0x0043fee1
RWBoolean operator==(const RWCSubString &ss, const char *cs)
{
    if (ss.isNull())
        return *cs == 0;
    const char *data = ss.str_->data() + ss.begin_;
    size_t i;
    for (i = 0; cs[i]; ++i)
        if (cs[i] != data[i] || i == ss.extent_)
            return FALSE;
    return i == ss.extent_;
}

// FUNCTION v10 0x0043ff72
RWBoolean operator==(const RWCSubString &ss, const RWCString &s)
{
    if (ss.isNull())
        return s.isNull();
    if (ss.extent_ != s.length())
        return FALSE;
    return !memcmp(ss.str_->data() + ss.begin_, s.data(), ss.extent_);
}

// FUNCTION v10 0x0043ffd4
RWBoolean operator==(const RWCSubString &s1, const RWCSubString &s2)
{
    if (s1.isNull())
        return s2.isNull();
    if (s1.extent_ != s2.extent_)
        return FALSE;
    return !memcmp(s1.str_->data() + s1.begin_, s2.str_->data() + s2.begin_, s1.extent_);
}

// FUNCTION v10 0x0044003c
void RWCSubString::toLower()
{
    if (!isNull()) {
        str_->cow();
        char *p = (char *)(str_->data() + begin_);
        size_t N = extent_;
        while (N--) {
            *p = tolower((unsigned char)*p);
            p++;
        }
    }
}

// FUNCTION v10 0x004400b0
void RWCSubString::toUpper()
{
    if (!isNull()) {
        str_->cow();
        char *p = (char *)(str_->data() + begin_);
        size_t N = extent_;
        while (N--) {
            *p = toupper((unsigned char)*p);
            p++;
        }
    }
}

// FUNCTION v10 0x00440124
void RWCSubString::subStringError(size_t sr, size_t start, size_t n) const
{
    RWTHROW(RWBoundsErr(RWMessage(RWTOOL_SUBSTRING, (unsigned)start, (unsigned)n, (unsigned)sr)));
}

// FUNCTION v10 0x004401c0
void RWCSubString::assertElement(size_t i) const
{
    if (i >= length()) {
        if (i == RW_NPOS)
            RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
        else
            RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, (unsigned)i, (unsigned)length())));
    }
}

// FUNCTION v10 0x004402d8
RWBoolean RWCString::isAscii() const
{
    const char *cp = data();
    for (size_t i = 0; i < length(); ++i)
        if (cp[i] & ~0x7f)
            return FALSE;
    return TRUE;
}

// FUNCTION v10 0x00440327
int RWCStringRef::collate(const char *cs) const
{
    return strcoll(data(), cs);
}

// FUNCTION v10 0x00440349
RWCString strXForm(const RWCString &cs)
{
    size_t N = strxfrm(0, cs.data(), 0) + 1;
    RWCString temp((char)0, N);
    if (strxfrm((char *)temp.data(), cs.data(), N) >= N)
        return RWCString();
    return temp;
}

// FUNCTION v10 0x00440412
size_t RWCString::mbLength() const
{
    const char *cp = data();
    size_t i = 0;
    size_t len = 0;
    mblen((const char *)0, MB_CUR_MAX);
    while (i < length() && cp[i]) {
        int n = mblen(cp + i, MB_CUR_MAX);
        if (n <= 0)
            return RW_NPOS;
        i += n;
        len++;
    }
    if (i > length())
        return RW_NPOS;
    return len;
}
