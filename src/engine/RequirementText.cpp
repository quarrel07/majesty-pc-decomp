// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005e9106 _fopen
// AT 0x005ea26a _fseek
// AT 0x005ea0e7 _ftell
// AT 0x005e8fbe _fread
// AT 0x005e8f41 _fclose
// AT 0x005ea323 _strtok
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e878c _atexit
// AT v1512 0x0065045b _strtok
// Object obj385 of the link (config/1.0.0.4/sources.tsv).

#include "common/version.h"
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include <string.h>
#include "common/angle.h"
#include <stdio.h>
#include <map>
#include <deque>
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#include "rw/tvdeque.h"
#include "rw/tpdeque.h"
#if VERSION > 8
#include "engine/terms_v1522.h"
#include "common/angle.h"
#endif
// (1.5.2.28: the precompiled part ends here)
#include "rw/tvmap.h"
#include "cglib/CYString.h"
#if VERSION > 7
#include "common/filesystem_v1512.h"
#endif

extern CYString g_006faa2c;

// Not identified yet; named after its first known function.
class Class_0055eb40 {
public:
    CYString FUN_0055eb40();
};

// Not identified yet.
class Class_0055eb70 {
public:
    void FUN_0055eb70(int a);
};

typedef RWTValOrderedVector<unsigned long> WordList;
typedef RWTValMap<unsigned long, WordList, std::less<unsigned long> > Requirements;
#if VERSION <= 8
// One term of a requirement. The queues hold small codes in place of pointers: 0 or 1 for a value, 2 for and, 3 for or,
// 4 for not.
enum Term_00426c20 { TERM_FALSE, TERM_TRUE };
#endif
typedef void (__cdecl *TestFn)(WordList *words, RWTValDeque<Term_00426c20 > *terms, unsigned int i);

// A table of requirements read from text: a tag, a colon, and the tags it needs, joined by "&&", "||" and "NOT".
class Table_00654908 {
public:
    Table_00654908();
#if VERSION > 7
    unsigned long FUN_0055ec00(const CYString &path);
#else
    unsigned long FUN_0055ec00(const char *path);
#endif
    unsigned long FUN_0055ec90(char *buf, int len, char strict);
    int FUN_0055ed40(char *line);
    bool FUN_0055eef0(unsigned long key, WordList &out);
    bool FUN_0055f100(unsigned long key, WordList &words, TestFn test);
    Requirements m_00;
};

bool FUN_0055f090(const char *s, unsigned long *out);

#if VERSION <= 8
// Four letters as one number, the first in the lowest byte.
inline unsigned long MakeTag(char a, char b, char c, char d)
{
    return (((d << 8 | c) << 8 | b) << 8) | a;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0055eb40
CYString Class_0055eb40::FUN_0055eb40()
{
    return g_006faa2c;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0055eb70
void Class_0055eb70::FUN_0055eb70(int a)
{
}
#endif












#if VERSION > 8
// The library's own body, written out here so that it is taken two rounds later: the constructors of the queue wait for it with
// those of the map (as in GplSymbols.cpp). FITTED
#if VERSION > 8
#if BUILD_OF_9 == 1
#define Late_v1522 Late_v1524_00511700      // (the name of QuestData.cpp, whose copy has a place in 1.5.2.24)
#endif
#endif
inline void Late_v1522();
template <class T> struct AskLess_v1522 { static void Ask1(); };         // (a finished name, 0040d440, for an empty body at the end of the file: FITTED)
enum Key_v1522_00426410;
template <> inline void AskLess_v1522<Key_v1522_00426410>::Ask1();
namespace std {
template <> inline _Aux_cont *allocator<_Aux_cont>::allocate(size_type _Count)
{
    if (0) Late_v1522();
    return (_Allocate(_Count, (pointer)0));
}
}
inline void Late_v1522()
{
#if PROGRAM_OF_9 == 2
    if (0) FUN_0055f090(0, 0);      // (FITTED: it stands late in the file; the editor has no place for an empty one of ours)
#else
    if (0) AskLess_v1522<Key_v1522_00426410>::Ask1();
#endif
}
#endif
// FUNCTION 0x0055eb80
Table_00654908::Table_00654908()
{
}

#if VERSION >= V1_0_0_26
char *__cdecl FUN_v26_004df850(const char *s, char *to, int size);    // the path as the system wants it
#endif

#if VERSION > 7
// FUNCTION 0x0055ec00
unsigned long Table_00654908::FUN_0055ec00(const CYString &path)
{
    unsigned long r = 0xc0000002;
    int f = FUN_v1512_005019f0()->Open(FUN_v1512_005019f0()->s6c(path, 0), 0);
    if (f != -1) {
        int size = FUN_v1512_005019f0()->Seek(f, 0, SEEK_END);
        FUN_v1512_005019f0()->Seek(f, 0, SEEK_SET);
        char *buf = new char[size];
        FUN_v1512_005019f0()->Read(f, buf, size);
        FUN_v1512_005019f0()->Close((void *)f);
        r = FUN_0055ec90(buf, size, 0);
        delete[] buf;
    }
    return r;
}

#else
// FUNCTION 0x0055ec00
unsigned long Table_00654908::FUN_0055ec00(const char *path)
{
    unsigned long r = 0xc0000002;
#if VERSION >= V1_0_0_26
    FILE *f = fopen(FUN_v26_004df850(path, 0, -1), "r");
#else
    FILE *f = fopen(path, "r");
#endif
    if (f != 0) {
        fseek(f, 0, SEEK_END);
        int size = ftell(f);
        fseek(f, 0, SEEK_SET);
        char *buf = new char[size];
        fread(buf, size, 1, f);
        fclose(f);
        r = FUN_0055ec90(buf, size, 0);
        delete[] buf;
    }
    return r;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0055ec90
unsigned long Table_00654908::FUN_0055ec90(char *buf, int len, char strict)
{
    char *line = buf;
    char *end = buf + len;
    char *p = buf;
    unsigned long result = 0xc0000052;
    if (buf != 0 && len != 0) {
        char c = *p;
        result = 0;
        while (c != 0 && p < end) {
            if (c == '\r' || c == '\n') {
                *p = 0;
                if (*line != 0 && FUN_0055ed40(line) != 0 && strict) {
                    result = 0xc0000052;
                    break;
                }
                line = p + 1;
            }
#if VERSION > 7
            p++;
            if (p >= end)
                break;
            c = *p;
#else
            c = *++p;
#endif
        }
        if (c == 0 && *line != 0 && FUN_0055ed40(line) != 0 && strict)
            result = 0xc0000052;
    }
    return result;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0055ed40
int Table_00654908::FUN_0055ed40(char *line)
{
    int result = 0;
    unsigned long key = 0;
    WordList words;
    bool colon = false;
    char *tok = strtok(line, " \t\r\n");
    while (tok != 0) {
        if (*tok == '#')
            break;
        if (*tok == ':') {
            colon = true;
        } else {
            unsigned long tag;
            if (!FUN_0055f090(tok, &tag)) {
                result = 0xc0000052;
                goto done;
            }
            if (colon)
                words.append(tag);
            else
                key = tag;
        }
        tok = strtok(0, " \t\r\n");
    }
    if (colon)
        m_00[key] = words;
done:
    return result;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0055eef0
bool Table_00654908::FUN_0055eef0(unsigned long key, WordList &out)
{
    Requirements::iterator it = m_00.std().find(key);
    if (it == m_00.end())
        return false;
    out = it->second;
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0055f090
bool FUN_0055f090(const char *s, unsigned long *out)
{
    int n = strlen(s);
    if (n > 4)
        return false;
#if VERSION > 8
    char d = n >= 4 ? s[3] : ' ', c = n >= 3 ? s[2] : ' ', b = n >= 2 ? s[1] : ' ', a = s[0];
    *out = (((d << 8 | c) << 8 | b) << 8) | a;
#else
    *out = MakeTag(s[0], n >= 2 ? s[1] : ' ', n >= 3 ? s[2] : ' ', n >= 4 ? s[3] : ' ');
#endif
    return true;
}
#else
bool FUN_0055f090(const char *s, unsigned long *out);
#endif

#if VERSION <= 8
// FUNCTION 0x0055f100
bool Table_00654908::FUN_0055f100(unsigned long key, WordList &words, TestFn test)
{
    bool found = FUN_0055eef0(key, words);
    bool empty = !found || words.entries() == 0;
    if (empty)
        return true;
    RWTValDeque<Term_00426c20 > terms;
    for (unsigned int i = 0; i < words.entries(); i++) {
        switch (words[i]) {
        case 0x20202626:
            terms.pushBack((Term_00426c20 )2);
            break;
        case 0x20207c7c:
            terms.pushBack((Term_00426c20 )3);
            break;
        case 0x20544f4e:
            terms.pushBack((Term_00426c20 )4);
            break;
        default:
            test(&words, &terms, i);
            break;
        }
    }
    RWTValDeque<Term_00426c20 > values;
    while (!terms.isEmpty()) {
#if VERSION > 8
        switch ((int)terms.first()) {
#else
        int term = (int)terms.first();
        switch (term) {
#endif
        case 2: {
            terms.popFront();
            Term_00426c20 a = values.popBack();
            Term_00426c20 b = values.popBack();
            if (a && b)
                values.pushBack((Term_00426c20 )1);
            else
                values.pushBack((Term_00426c20 )0);
            break;
        }
        case 3: {
            terms.popFront();
            Term_00426c20 a = values.popBack();
            Term_00426c20 b = values.popBack();
            if (!a && !b)
                values.pushBack((Term_00426c20 )0);
            else
                values.pushBack((Term_00426c20 )1);
            break;
        }
        case 4: {
            terms.popFront();
            if (values.popBack())
                values.pushBack((Term_00426c20 )0);
            else
                values.pushBack((Term_00426c20 )1);
            break;
        }
        case 0:
        case 1:
#if VERSION > 8
            values.pushBack(terms.popFront());
#else
            terms.popFront();
            values.pushBack((Term_00426c20 )term);
#endif
            break;
        }
    }
    return values.last() == (Term_00426c20 )1;
}
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION > 8
// FUNCTION 0x0055ec90
unsigned long Table_00654908::FUN_0055ec90(char *buf, int len, char strict)
{
    char *line = buf;
    char *end = buf + len;
    char *p = buf;
    unsigned long result = 0xc0000052;
    if (buf != 0 && len != 0) {
        char c = *p;
        result = 0;
        while (c != 0 && p < end) {
            if (c == '\r' || c == '\n') {
                *p = 0;
                if (*line != 0 && FUN_0055ed40(line) != 0 && strict) {
                    result = 0xc0000052;
                    break;
                }
                line = p + 1;
            }
            p++;
            if (p >= end)
                break;
            c = *p;
        }
        if (c == 0 && *line != 0 && FUN_0055ed40(line) != 0 && strict)
            result = 0xc0000052;
    }
    return result;
}
#endif
#if VERSION > 8
// FUNCTION 0x0055ed40
int Table_00654908::FUN_0055ed40(char *line)
{
    int result = 0;
    unsigned long key = 0;
    WordList words;
    bool colon = false;
    char *tok = strtok(line, " \t\r\n");
    while (tok != 0) {
        if (*tok == '#')
            break;
        if (*tok == ':') {
            colon = true;
        } else {
            unsigned long tag;
            if (!FUN_0055f090(tok, &tag)) {
                result = 0xc0000052;
                goto done;
            }
            if (colon)
                words.append(tag);
            else
                key = tag;
        }
        tok = strtok(0, " \t\r\n");
    }
    if (colon)
        m_00[key] = words;
done:
    return result;
}
#endif
#if VERSION > 8
// FUNCTION 0x0055eef0
bool Table_00654908::FUN_0055eef0(unsigned long key, WordList &out)
{
    Requirements::iterator it = m_00.std().find(key);
    if (it == m_00.end())
        return false;
    out = (*it).second;
    return true;
}
#endif
#if VERSION > 8
// FUNCTION 0x0055f090
bool FUN_0055f090(const char *s, unsigned long *out)
{
    int n = strlen(s);
    if (n > 4)
        return false;
    char d = n >= 4 ? s[3] : ' ', c = n >= 3 ? s[2] : ' ', b = n >= 2 ? s[1] : ' ', a = s[0];
    *out = (((d << 8 | c) << 8 | b) << 8) | a;
    return true;
}
#endif
#if VERSION > 8
// FUNCTION 0x0055f100
bool Table_00654908::FUN_0055f100(unsigned long key, WordList &words, TestFn test)
{
    bool found = FUN_0055eef0(key, words);
    bool empty = !found || words.entries() == 0;
    if (empty)
        return true;
    RWTValDeque<Term_00426c20 > terms;
    for (unsigned int i = 0; i < words.entries(); i++) {
        switch (words[i]) {
        case 0x20202626:
            terms.pushBack((Term_00426c20 )2);
            break;
        case 0x20207c7c:
            terms.pushBack((Term_00426c20 )3);
            break;
        case 0x20544f4e:
            terms.pushBack((Term_00426c20 )4);
            break;
        default:
            test(&words, &terms, i);
            break;
        }
    }
    RWTValDeque<Term_00426c20 > values;
    while (terms.entries()) {
        switch ((int)terms.first()) {
        case 2: {
            terms.popFront();
            Term_00426c20 a = values.popBack();
            Term_00426c20 b = values.popBack();
            if (a && b)
                values.pushBack((Term_00426c20 )1);
            else
                values.pushBack((Term_00426c20 )0);
            break;
        }
        case 3: {
            terms.popFront();
            Term_00426c20 a = values.popBack();
            Term_00426c20 b = values.popBack();
            if (!a && !b)
                values.pushBack((Term_00426c20 )0);
            else
                values.pushBack((Term_00426c20 )1);
            break;
        }
        case 4: {
            terms.popFront();
            if (values.popBack())
                values.pushBack((Term_00426c20 )0);
            else
                values.pushBack((Term_00426c20 )1);
            break;
        }
        case 0:
        case 1:
            values.pushBack(terms.popFront());
            break;
        }
    }
    return values.last() == (Term_00426c20 )1;
}
#endif

#if VERSION > 8
#if PROGRAM_OF_9 != 2
template <> inline void AskLess_v1522<Key_v1522_00426410>::Ask1()
{
}
#endif
#endif
