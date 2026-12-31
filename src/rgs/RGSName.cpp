// CL_FLAGS: /O2 /GX /MT /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /MT /Ob2 /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj495 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004c0610 ??1Sentry_004c0610@@QAE@XZ
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532cce ?append@RWCString@@QAEAAV1@DI@Z
// AT 0x00532cec ??8@YA_NABVRWCString@@PBD@Z
// AT 0x005e87cd _sprintf
// AT 0x005ea630 _strncmp
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x005e532c ??1ifstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x00655204 ?_Nil@?$_Tree@IU?$pair@$$CBIVClass_005a4f50@@@std@@U_Kfn@?$map@IVClass_005a4f50@@U?$less@I@std@@V?$allocator@VClass_005a4f50@@@3@@2@U?$less@I@2@V?$allocator@VClass_005a4f50@@@2@@std@@1PAU_Node@12@A
// AT 0x006fe148 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIVClass_005a4f50@@@std@@U_Kfn@?$map@IVClass_005a4f50@@U?$less@I@std@@V?$allocator@VClass_005a4f50@@@3@@2@U?$less@I@2@V?$allocator@VClass_005a4f50@@@2@@std@@1IA
// AT v26 0x005c1d20 ?FUN_005a5680@Class_005a4f50@@QAEAAVCYString@@XZ
// AT v26 0x005c1d30 ?FUN_005a5690@Class_005a4f50@@QAEAAVCYString@@XZ
// AT 0x00456d10 ??1?$pair@$$CBIVClass_005a4f50@@@std@@QAE@XZ
// FITTED, not evidence: which headers stand before and behind #pragma hdrstop is chosen so that the initializers fall where the
// original has them (the compiler numbers the functions of the precompiled part apart).
#include "common/version.h"
#if VERSION < V1_0_0_26
#include <iostream>
#endif
#include "common/angle.h"
#include <stdio.h>
#include <string.h>
#include <fstream.h>
#if VERSION < V1_0_0_26
#pragma hdrstop
#endif
#include "rw/cstring.h"
#include "common/pathcopy.h"
#include "rw/tvmap.h"
#include "cglib/CYString.h"

// Writes to a file (its functions lie in another object).
class Sentry_004c0610 {
public:
    void *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
    Sentry_004c0610(void *p) : m_00(p), m_04(0), m_08(0), m_0c(0) {}
#else
    Sentry_004c0610(void *p) : m_00(p), m_04(0), m_08(0) {}
#endif
    ~Sentry_004c0610();
};

// Reads from a file: the stream, the error and a flag.
class Class_004c0d80 {
public:
    void *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#if VERSION > 7
    int m_0c;
    int m_v1512_18;
    Class_004c0d80(void *p) : m_00(p), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Class_004c0d80(void *p) : m_00(p), m_04(0), m_08(0), v26_09(0) {}
#endif
#else
    Class_004c0d80(void *p) : m_00(p), m_04(0), m_08(0) {}
#endif
    ~Class_004c0d80();
    int FUN_004c0dc0(void *p, int n);
};

// A line of the game-mode table: a tag and three strings.
#if VERSION > 8
// A quest's id: 1.5.2.28 has a class for it (its functions return one through a hidden pointer).
struct Id_v1522 {
    __declspec(dllimport) __forceinline Id_v1522() {}       // (FITTED: no copy)
    __declspec(dllimport) __forceinline operator unsigned long() const { return m_00; }     // (FITTED: the program has no free place for a copy of this one)
    unsigned long m_00;
};
#endif
class Class_005a4f50 {
public:
    Class_005a4f50();
    ~Class_005a4f50();
#if VERSION > 8
    Id_v1522 FUN_005a5310();
#else
    unsigned FUN_005a5310();
#endif
    CYString &FUN_005a5680();
    CYString &FUN_005a5690();
#if VERSION > 7
#if VERSION > 8
    void FUN_v1512_00606e30(const CYString &name);
    void FUN_v1512_00606ec0(const CYString &text);
    void FUN_v1512_00606f10(const CYString &text);
#else
    void FUN_v1512_00606e30(CYString name);
    void FUN_v1512_00606ec0(CYString text);
    void FUN_v1512_00606f10(CYString text);
#endif
#endif
#if VERSION > 8
    unsigned long m_00;             // (the id's number: the program has no copy of a constructor of the id with a number)
    CYString m_04;
#else
    unsigned m_00;
    CYString m_04;
#endif
    CYString m_08;
    CYString m_0c;
};

// The file search (its functions lie in another object).
struct Find_004d3ad0 {
    char m_00[588];
};

void FUN_004d4040(char *out, const char *path, int n);
int FUN_004d3ad0(char *path, int a, Find_004d3ad0 *find);
char *FUN_004d3ca0(Find_004d3ad0 *find);
extern "C" unsigned FUN_0049e400(CYString name);

#if VERSION < V1_0_0_26
typedef RWTValMap<unsigned, Class_005a4f50, std::less<unsigned> > Map_006fe138;
Map_006fe138 gE_006fe138;
#endif

#if VERSION > 8
// FUNCTION v1522 0x00540e20
#else
// FUNCTION 0x005a4f50
#endif
Class_005a4f50::Class_005a4f50() : m_00(0x454e4f4e), m_04("none"), m_08(""), m_0c("")
{
}

// FUNCTION 0x005a4fc0
Class_005a4f50::~Class_005a4f50()
{
}

#if VERSION <= 7        // (Nothing here calls it; 1.5.1.2 has it no more)
// FUNCTION 0x005a5020
void *FUN_005a5020(void *in)
{
    Sentry_004c0610 s(in);
    return in;
}
#endif

#if VERSION < V1_0_0_26
// Reads the next text between brackets.
// FUNCTION 0x005a5050
CYString FUN_005a5050(Class_004c0d80 *in)
{
#if VERSION >= V1_0_0_26
    CYString name;
#else
    CYString name("");
#endif
    char c = 0;
    int err = 0;
    while (err == 0 && c != '[')
        err = in->FUN_004c0dc0(&c, 1);
    if (err != 0)
        return CYString("");
    c = 0;
    while (err == 0 && c != ']') {
        err = in->FUN_004c0dc0(&c, 1);
        if (err == 0 && c != ']')
#if VERSION >= V1_0_0_26
            name += CYChar((unsigned char)c);
#else
            name.append(c, 1);
#endif
    }
    if (err != 0)
        return CYString("");
    return name;
}
#endif

// Reads one line of the table: the tag's name and two texts.
#if VERSION >= V1_0_0_26
class Class_004b5de0 {
public:
#if VERSION > 8
    Id_v1522 FUN_v26_004ba700(const CYString &name);
#else
    unsigned FUN_v26_004ba700(const CYString &name);
#endif
};
Class_004b5de0 *FUN_004b6a80();
// AT v26 0x004b9c00 ?FUN_004b6a80@@YAPAVClass_004b5de0@@XZ
// AT v26 0x004ba700 ?FUN_v26_004ba700@Class_004b5de0@@QAEIABVCYString@@@Z

// The tag a name of four letters stands for.
#if VERSION > 8
static unsigned FUN_v26_005c1a80(const CYString &name);
#else
// FUNCTION v26 0x005c1a80
unsigned FUN_v26_005c1a80(CYString name)
{
    unsigned id = 0x454e4f4e;
    if (name.length() == 4)
        id = name.toTag();
    return id;
}
#endif

CYString FUN_005a5050(Class_004c0d80 *in);
#endif

#if VERSION <= 7     // (there src/game/app/QuestData.cpp reads the table)

// FUNCTION 0x005a5150
istream *FUN_005a5150(istream *is, Class_005a4f50 *e)
{
    Class_004c0d80 in(is);
    CYString name = FUN_005a5050(&in);
#if VERSION >= V1_0_0_26
    // the table of tags answers first; the four freestyle names moved into a function of their own
    unsigned id = FUN_004b6a80()->FUN_v26_004ba700(name);
    if (id == 0x454e4f4e)
        id = FUN_v26_005c1a80(name);
#else
    unsigned id = 0x454e4f4e;
    if (strncmp(name, "FREESTYLE", 9) != 0) {
        id = FUN_0049e400(name);
    } else {
        if (name == "FREESTYLE_ELIMINATE")
            id = 0x31305246;
        else if (name == "FREESTYLE_GOLD")
            id = 0x32305246;
        else if (name == "FREESTYLE_TIME")
            id = 0x33305246;
        else if (name == "FREESTYLE_HEADTOHEAD")
            id = 0x34305246;
    }
#endif
#if VERSION < V1_0_0_26
    if (id == 0x454e4f4e) {
        e->m_00 = 0x454e4f4e;
        return is;
    }
#endif
    e->m_04 = name;
    e->m_00 = id;
    e->m_08 = FUN_005a5050(&in);
    e->m_0c = FUN_005a5050(&in);
    return is;
}

#if VERSION >= V1_0_0_26
// Reads the next text between brackets.
// FUNCTION 0x005a5050
CYString FUN_005a5050(Class_004c0d80 *in)
{
#if VERSION >= V1_0_0_26
    CYString name;
#else
    CYString name("");
#endif
    char c = 0;
    int err = 0;
    while (err == 0 && c != '[')
        err = in->FUN_004c0dc0(&c, 1);
    if (err != 0)
        return CYString("");
    c = 0;
    while (err == 0 && c != ']') {
        err = in->FUN_004c0dc0(&c, 1);
        if (err == 0 && c != ']')
#if VERSION >= V1_0_0_26
            name += CYChar((unsigned char)c);
#else
            name.append(c, 1);
#endif
    }
    if (err != 0)
        return CYString("");
    return name;
}
#endif

#endif

// FUNCTION 0x005a5310
#if VERSION > 8
Id_v1522 Class_005a4f50::FUN_005a5310()
#else
unsigned Class_005a4f50::FUN_005a5310()
#endif
{
#if VERSION > 8
    Id_v1522 id;
    id.m_00 = m_00;
    return id;
#else
    return m_00;
#endif
}

#if VERSION < V1_0_0_26
// Reads the table's files in a folder; returns their number.
// FUNCTION 0x005a5320
int FUN_005a5320(CYString dir)
{
    int count = 0;
    char folder[260];
    char pattern[260];
    Find_004d3ad0 find;
    sprintf(folder, "%s", (const char *)dir);
    strcpy(pattern, "*.qdd");
    FUN_004d4040(pattern, folder, 1);
    if (FUN_004d3ad0(pattern, 0, &find)) {
        Class_005a4f50 e;
        char *file;
        while ((file = FUN_004d3ca0(&find)) != 0) {
            char path[1024];
            count++;
            sprintf(path, "%s\\%s", folder, file);
            ifstream in(PATH_COPY(path), ios::nocreate | ios::binary);
            if (in.is_open()) {
                while (!in.eof()) {
                    FUN_005a5150(&in, &e);
                    if (e.FUN_005a5310() != 0x454e4f4e)
                        gE_006fe138[e.FUN_005a5310()] = e;
                }
            }
        }
    }
    return count;
}
#endif

#if VERSION >= V1_0_0_26
#include <iostream>
#endif

// FUNCTION 0x005a5680
CYString &Class_005a4f50::FUN_005a5680()
{
    return m_0c;
}

// FUNCTION 0x005a5690
CYString &Class_005a4f50::FUN_005a5690()
{
    return m_08;
}

#if VERSION > 8
// FUNCTION v26 0x005c1a80
static unsigned FUN_v26_005c1a80(const CYString &name)
{
    unsigned id = 0x454e4f4e;
    if (name.length() == 4)
        id = name.toTag();
    return id;
}
#endif

#if VERSION > 7
// Sets the name, and the tag the table of tags has for it or the name itself stands for.
// FUNCTION v1512 0x00606e30
#if VERSION > 8
void Class_005a4f50::FUN_v1512_00606e30(const CYString &name)
#else
void Class_005a4f50::FUN_v1512_00606e30(CYString name)
#endif
{
    m_04 = name;
    m_00 = FUN_004b6a80()->FUN_v26_004ba700(m_04);
    if (m_00 == 0x454e4f4e)
        m_00 = FUN_v26_005c1a80(m_04);
}

// FUNCTION v1512 0x00606ec0
#if VERSION > 8
void Class_005a4f50::FUN_v1512_00606ec0(const CYString &text)
#else
void Class_005a4f50::FUN_v1512_00606ec0(CYString text)
#endif
{
    m_08 = text;
}

// FUNCTION v1512 0x00606f10
#if VERSION > 8
void Class_005a4f50::FUN_v1512_00606f10(const CYString &text)
#else
void Class_005a4f50::FUN_v1512_00606f10(CYString text)
#endif
{
    m_0c = text;
}
#endif
