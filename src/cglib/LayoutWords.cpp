// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT 0x005e9e30 __strcmpi
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include "common/version.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include "common/through.h"
#endif

#if VERSION > 8
#define _strcmpi _stricmp           // (the program asks for one name only)
#endif
extern "C" int __cdecl _strcmpi(const char *a, const char *b);
extern "C" int __cdecl FUN_005e9c27(const char *s);

struct Entry_00501680 {
    const char *m_name;
    int m_value;
};

#if VERSION >= V1_0_0_26
// AT v26 0x004f4e50 ?Word@Class_005018f0@@QAEAAVCYString@@XZ
// The text reader of CYToken.cpp.
class Class_005018f0 {
public:
    CYString &Word();
};
typedef Class_005018f0 Arg_00501730;
#else
struct Arg_00501730 {
    int m_00;
    struct Inner {
        char m_pad[0xc];
        const char *m_0c;
    } *m_04;
    const char *Word() { return m_04->m_0c; }
};
#endif

class Target_004c0930 {
public:
    void FUN_004c0930(const char *s);
};

// A table of name and value pairs, ended by an entry without a name.
class Table_00501680 {
public:
#if VERSION > 8
    Table_00501680(Entry_00501680 *entries);
#endif
    const char *FUN_00501680(int v);
    void FUN_005016b0(Target_004c0930 *t, int v);
    bool FUN_005016f0(const char *name, int *out);
#if VERSION >= V1_0_0_26
    bool FUN_v26_005151e0(const CYString &name, int *out);
    bool FUN_v26_005152e0(const CYString &name, int *out);
#endif
    bool FUN_00501730(Arg_00501730 *a, int *out);
    bool FUN_00501780(const char *name, int *out);
    bool FUN_005017f0(Arg_00501730 *a, int *out);
    Entry_00501680 *m_00;
};

#if VERSION > 8
// Whether a text starts with a number; its calls are all in line, its argument is in ecx.
// FUNCTION v1522 0x006dc8c0
#if PROGRAM_OF_9 == 1
// FUNCTION v901 0x0048a5d0
#endif
static int IsNumber_v1522(const char *p)
{
    if (*p == '-' || *p == '+')
        p++;
    if (*p >= '0' && *p <= '9')
        return 1;
    return 0;
}
#endif

// FUNCTION 0x00501680
const char *Table_00501680::FUN_00501680(int v)
{
    Entry_00501680 *e = m_00;
    while (e->m_name) {
        if (e->m_value == v)
            return e->m_name;
        e++;
    }
    return 0;
}

// FUNCTION 0x005016b0
void Table_00501680::FUN_005016b0(Target_004c0930 *t, int v)
{
    t->FUN_004c0930(FUN_00501680(v));
}

// FUNCTION 0x005016f0
bool Table_00501680::FUN_005016f0(const char *name, int *out)
{
    Entry_00501680 *e = m_00;
    while (e->m_name) {
        if (_strcmpi(e->m_name, name) == 0) {
            *out = e->m_value;
            return true;
        }
        e++;
    }
    return false;
}

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x005151e0
bool Table_00501680::FUN_v26_005151e0(const CYString &name, int *out)
{
    Entry_00501680 *e = m_00;
    while (e->m_name) {
        if (name.compareTo(e->m_name, CYString::ignoreCase) == 0) {
            *out = e->m_value;
            return true;
        }
        e++;
    }
    return false;
}
#endif

#endif

#if VERSION <= 8
// FUNCTION 0x00501730
bool Table_00501680::FUN_00501730(Arg_00501730 *a, int *out)
{
#if VERSION >= V1_0_0_26
    return FUN_v26_005151e0(a->Word(), out);
#else
    return FUN_005016f0(a->Word(), out);
#endif
}
#endif

// FUNCTION 0x00501780
bool Table_00501680::FUN_00501780(const char *name, int *out)
{
#if VERSION > 8
    if (IsNumber_v1522(name)) {
#else
    const char *p = name;
    if (*name == '-' || *name == '+')
        p = name + 1;
    if (*p >= '0' && *p <= '9') {
#endif
        *out = FUN_005e9c27(name);
        return true;
    }
    return FUN_005016f0(name, out);
}

#if VERSION > 8
// Whether a text starts with a number; its calls are all in line, its argument is in eax.
// FUNCTION v1522 0x006dc9f0
static int CYStartsNumber_table(const CYString &s)     // (src/cglib/LayoutReader.cpp has one like it)
{
    int i = 0;
    if (s.at(0).wide == CYChar('-').wide || s.at(0).wide == CYChar('+').wide)
        i = 1;
    return s.at(i).wide >= CYChar('0').wide && s.at(i).wide <= CYChar('9').wide;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x005152e0
bool Table_00501680::FUN_v26_005152e0(const CYString &name, int *out)
{
#if VERSION > 8
    if (CYStartsNumber_table(name)) {
#else
    bool number = name.startsNumber();
    if (number) {
#endif
        int value = name.toInt();
        *out = value;
        return true;
    }
#if VERSION > 8
    return FUN_v26_005151e0(name, out);
#else
    bool found = FUN_v26_005151e0(name, out);
    if (found)
        return true;
    return false;
#endif
}
#endif

#endif

#if VERSION <= 8
#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005153c0
#else
// FUNCTION 0x005017f0
#endif
bool Table_00501680::FUN_005017f0(Arg_00501730 *a, int *out)
{
#if VERSION >= V1_0_0_26
    return FUN_v26_005152e0(a->Word(), out);
#else
    return FUN_00501780(a->Word(), out);
#endif
}
#endif

#if VERSION > 8
// FUNCTION v26 0x005151e0
bool Table_00501680::FUN_v26_005151e0(const CYString &name, int *out)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    Entry_00501680 *e = m_00;
    while (e->m_name) {
        if (name.compareTo(e->m_name, CYString::ignoreCase) == 0) {
            *out = e->m_value;
            return true;
        }
        e++;
    }
    return false;
}

// FUNCTION 0x00501730
bool Table_00501680::FUN_00501730(Arg_00501730 *a, int *out)
{
#if VERSION >= V1_0_0_26
    return FUN_v26_005151e0(a->Word(), out);
#else
    return FUN_005016f0(a->Word(), out);
#endif
}

// FUNCTION v26 0x005152e0
bool Table_00501680::FUN_v26_005152e0(const CYString &name, int *out)
{
#if VERSION > 8
    if (CYStartsNumber_table(name)) {
#else
    bool number = name.startsNumber();
    if (number) {
#endif
        int value = name.toInt();
        *out = value;
        return true;
    }
#if VERSION > 8
    return FUN_v26_005151e0(name, out);
#else
    bool found = FUN_v26_005151e0(name, out);
    if (found)
        return true;
    return false;
#endif
}
#if PROGRAM_OF_9 == 1

// (a small function of this program that nothing calls: its name is ours)
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005153c0
#else
// FUNCTION 0x005017f0
#endif
bool Table_00501680::FUN_005017f0(Arg_00501730 *a, int *out)
{
#if VERSION >= V1_0_0_26
    return FUN_v26_005152e0(a->Word(), out);
#else
    return FUN_00501780(a->Word(), out);
#endif
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_0048a850 {
    Part_v901_0048a850(int v);
    int m_00;
};
// FUNCTION v901 0x0048a850
Part_v901_0048a850::Part_v901_0048a850(int v)
{
    Through((Class_Stream_004c0dc0 *)0);          // (FITTED: the function comes a round later)
    m_00 = v;
}
#endif
#endif
#endif

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// In the scripts' compiler the tables of words stand here (LIKELY: their data stand behind src/cglib/CYStrTbl.cpp's, and its Rich header
// has no object left for a file of their own, src/cglib/LayoutTables.cpp). A table's variable is the pointer alone: nothing makes it at the start.
#define Class_00501730 NameValue *
#define TABLE_00500b80(x) x
#include "cglib/LayoutTables_words.h"
#endif
#endif
