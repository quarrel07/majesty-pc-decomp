// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj477 of the link (config/1.0.0.4/sources.tsv).

// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c86 ?compareTo@RWCString@@QBEHABV1@W4caseCompare@1@@Z
// AT 0x005e8b95 _free

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FITTED for the order of the functions: _Iterator_base_aux's constructor has to be numbered in front of the map's, and bad_alloc's behind them. Which headers the authors had: NOT KNOWN.
#include <iterator>
#include "common/stdhead_v1522.h"
#include <strsafe.h>
#include <commctrl.h>
#include <math.h>
#include <comdef.h>
#endif
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>
#include <map>
#include "cglib/CYString.h"
#if VERSION > 8
#include "common/nameless_v1522.h"
#include "rw/tvmap.h"
#endif

#if VERSION <= 8
class RWCString {
public:
    RWCString();
    RWCString(const RWCString &s);
    RWCString(const char *s);
    ~RWCString();
    RWCString &operator=(const RWCString &s);
    enum caseCompare { exact, ignoreCase };
    int compareTo(const RWCString &s, caseCompare cmp) const;
    const char *data() const { return m_00; }
    char *m_00;
};
#endif

#if VERSION < V1_0_0_26
inline bool operator<(const CYString &a, const CYString &b)
{
    return a.compareTo(b, CYString::exact) < 0;
}
#endif

// The binary data stream (BuildingDesc.cpp); the members used here.
class Class_Stream_004c0dc0 {
public:
    void FUN_004c07a0(int v);
    int FUN_004c0630();
    bool Ok() { return FUN_004c0630() == 0; }
    void FUN_004c0930(const char *s);
    void FUN_004c0e50(int *v);
    int FUN_004c0d80();
    char *FUN_004c0f50();
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
typedef RWTValMap<CYString, CYString, std::less<CYString> > StringMap_v902;
typedef std::map<CYString, CYString, std::less<CYString>, std::allocator<CYString> > StringMapBase_v902;
#endif
// A map of strings to strings, saved as pairs.
#if VERSION > 8
class Class_0059c860 : public RWTValMap<CYString, CYString, std::less<CYString> > {
#else
class Class_0059c860 : public std::map<CYString, CYString> {
#endif
public:
#if VERSION >= V1_0_0_26
    int FUN_0059c6e0(Class_Stream_004c0dc0 *s);
#else
    void FUN_0059c6e0(Class_Stream_004c0dc0 *s);
#endif
    void FUN_0059c860(Class_Stream_004c0dc0 *s);
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FITTED for the order of the functions: nothing uses it and it leaves no code; it asks for the constant iterator's ++ before the iterator's own.
inline void Next(Class_0059c860::const_iterator &i) { i++; }
#endif

// FUNCTION 0x0059c6e0
#if VERSION >= V1_0_0_26
int Class_0059c860::FUN_0059c6e0(Class_Stream_004c0dc0 *s)
{
    CYString key;
    CYString value;
    int n;
    s->FUN_004c0e50(&n);
    while (n-- != 0 && s->FUN_004c0d80() == 0) {
        key.restore((Class_004c0d80 *)s);
        value.restore((Class_004c0d80 *)s);
#if VERSION > 8
        CYString &to = (*this)[key];
        to = value;
#else
        (*this)[key] = value;
#endif
    }
    return s->FUN_004c0d80();
}
#else
void Class_0059c860::FUN_0059c6e0(Class_Stream_004c0dc0 *s)
{
    int n;
    s->FUN_004c0e50(&n);
    while (n-- != 0 && s->FUN_004c0d80() == 0) {
        char *key = s->FUN_004c0f50();
        char *value = s->FUN_004c0f50();
        (*this)[CYString(key)] = CYString(value);
        free(key);
        free(value);
    }
    s->FUN_004c0d80();
}
#endif

// FUNCTION 0x0059c860
void Class_0059c860::FUN_0059c860(Class_Stream_004c0dc0 *s)
{
#if VERSION > 8
    s->FUN_004c07a0(entries());
#else
    s->FUN_004c07a0(size());
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
        for (iterator it = begin(); it != end() && s->FUN_004c0630() == 0; it++) {
#else
        for (iterator it = begin(); it != end() && s->FUN_004c0630() == 0; ++it) {
#endif
#else
        for (iterator it = begin(); it != end() && s->Ok(); ++it) {
#endif
#if VERSION >= V1_0_0_26
        (*it).first.store((Class_004c0630 *)s);
        (*it).second.store((Class_004c0630 *)s);
#else
        const char *a = (*it).first.data();
        const char *b = (*it).second.data();
        s->FUN_004c0930(a);
        s->FUN_004c0930(b);
#endif
    }
    s->FUN_004c0630();
}
// AT v1522 0x0066b130 ?FUN_004c0e50@Class_Stream_004c0dc0@@QAEXPAH@Z
