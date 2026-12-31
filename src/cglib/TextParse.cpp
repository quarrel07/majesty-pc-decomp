// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// AT 0x005e9e30 __strcmpi
// Object obj315 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"
#include <string.h>

#if VERSION > 8
#define _strcmpi _stricmp           // (the program asks for one name only)
#endif
extern "C" int __cdecl _strcmpi(const char *a, const char *b);
extern "C" int __cdecl FUN_005e9c27(const char *s);

// A text-file line counter used by the scanning helpers below.
int gE_00697f7c;


// Whether c is one of the characters of set.
// FUNCTION v1522 0x006ad6e0
static inline int InSet(char c, const char *set)
{
    if (c == '\0')
        return 0;
    while (*set != '\0' && *set != c)
        set++;
    return *set == c;
}

// FUNCTION 0x00510ad0
char *FUN_00510ad0(char *p)
{
    if (p == 0)
        return 0;
    do {
        while (*p != '\r' && *p != '\0')
            p++;
        if (*p != '\0') {
            p++;
            if (*p == '\n')
                p++;
        }
        gE_00697f7c++;
    } while (*p == '\r');
    if (*p == '\0')
        return 0;
    char *start = p;
    while (*p == ' ' || *p == '\t' || *p == '=')
        p++;
    return (*p == '\r' || *p == '#') ? FUN_00510ad0(p) : start;
}


// FUNCTION 0x00510b50
char *FUN_00510b50(char *p)
{
    if (p == 0)
        return 0;
    if (*p == ' ' || *p == '\t' || *p == '=') {
        while (*p == ' ' || *p == '\t' || *p == '=')
            p++;
    }
    if (*p == '#' || *p == '\r' || *p == '\n')
        return FUN_00510ad0(p);
    return p;
}

// FUNCTION 0x00510ba0
char *FUN_00510ba0(char *p)
{
    if (p == 0)
        return 0;
    if (*p != ' ' && *p != '\t' && *p != '=') {
        while (*p != ' ' && *p != '\r' && *p != '\t' && *p != '\0' && *p != '=')
            p++;
        while (*p == ' ' || *p == '\t' || *p == '=')
            p++;
    } else {
        while (*p == ' ' || *p == '\t' || *p == '=')
            p++;
    }
    if (*p == '\0' || *p == '#' || *p == '\r' || *p == '\n')
        return 0;
    return p;
}

// FUNCTION 0x00510c20
unsigned char *FUN_00510c20(unsigned char *p, char ch)
{
    if (p == 0)
        return 0;
    if (*p != ' ' && *p != '\t' && *p != '=' && *p != ch) {
        while (*p != ' ' && *p != '\r' && *p != '\t' && *p != '\0' && *p != '=' && *p != ch)
            p++;
        while (*p == ' ' || *p == '\t' || *p == '=' || *p == ch)
            p++;
    } else {
        while (*p == ' ' || *p == '\t' || *p == '=' || *p == ch)
            p++;
    }
    if (*p == '\0' || *p == '#' || *p == '\r' || *p == '\n')
        return 0;
    return p;
}

// FUNCTION 0x00510ce0
char *FUN_00510ce0(char *p, char *set)
{
    if (p == 0)
        return 0;
    if (*p != ' ' && *p != '\t' && !InSet(*p, set)) {
        while (*p != ' ' && *p != '\r' && *p != '\t' && *p != '\0' && !InSet(*p, set))
            p++;
        while (*p == ' ' || *p == '\t' || InSet(*p, set))
            p++;
    } else {
        while (*p == ' ' || *p == '\t' || InSet(*p, set))
            p++;
    }
    if (*p == '\0' || *p == '#' || *p == '\r' || *p == '\n')
        return 0;
    return p;
}

// FUNCTION 0x00510e00
char *FUN_00510e00(char *p, char *set)
{
    if (p == 0)
        return 0;
    do {
        while (*p != '\r' && *p != '\0')
            p++;
        if (*p != '\0') {
            p++;
            if (*p == '\n')
                p++;
        }
        gE_00697f7c++;
    } while (*p == '\r');
    if (*p == '\0')
        return 0;
    char *start = p;
    while (*p == ' ' || *p == '\t' || InSet(*p, set))
        p++;
    return (*p == '\r' || *p == '#') ? FUN_00510e00(p, set) : start;
}


// FUNCTION 0x00510eb0
char *FUN_00510eb0(char *p, char *set)
{
    do {
        char *q = FUN_00510ce0(p, set);
        p = q ? q : FUN_00510e00(p, set);
    } while (p != 0 && (*p == ' ' || *p == '\t' || InSet(*p, set)));
    return p;
}

// FUNCTION 0x00510f10
char *FUN_00510f10(char *p, char *set)
{
    if (p == 0)
        return 0;
    if (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n' || InSet(*p, set))
        return FUN_00510eb0(p, set);
    return p;
}

// FUNCTION 0x00510fc0
char *FUN_00510fc0(char *p, char *out)
{
    if (p == 0) {
        *out = '\0';
        return 0;
    }
    while (*p == ' ' || *p == '\t' || *p == '=')
        p++;
    char *start = p;
    char c = *p;
    while (c != ' ' && c != '=' && c != '\t' && c != '\r' && c != '\0') {
        *out++ = c;
        c = *++p;
    }
    *out = '\0';
    return start;
}

// FUNCTION 0x00511020
unsigned char *FUN_00511020(unsigned char *p, unsigned char *out, char delim)
{
    if (p == 0) {
        *out = '\0';
        return 0;
    }
    while (*p == ' ' || *p == '\t' || *p == '=')
        p++;
    unsigned char *start = p;
    while (*p != ' ' && *p != '=' && *p != '\t' && *p != '\r' && *p != '\0' && *p != delim)
        *out++ = *p++;
    *out = '\0';
    return start;
}

// FUNCTION 0x005110a0
char *FUN_005110a0(char *p, char *out, char *set)
{
    int quoted = 0;
    if (p == 0) {
        *out = '\0';
        return 0;
    }
    while (*p == ' ' || *p == '\t')
        p++;
    while (p != 0 && (quoted || (*p != ' ' && *p != '\t')) && *p != '\r' && *p != '\0' && !InSet(*p, set)) {
        if (*p == '\\' && (p[1] == '\r' || p[1] == '\n')) {
            p = FUN_00510ad0(p);
        } else if (*p == '"') {
            p++;
            if (quoted)
                break;
            quoted = 1;
        } else {
            *out++ = *p++;
        }
    }
    *out = '\0';
    if (*p == '\0')
        p = 0;
    return p;
}

// FUNCTION 0x00511160
char *FUN_00511160(char *p, char *out, char *set)
{
    if (p == 0) {
        *out = '\0';
        return 0;
    }
    while (*p == ' ' || *p == '\t')
        p++;
    char *start = p;
    while (*p != ' ' && *p != '\t' && *p != '\r' && *p != '\0' && !InSet(*p, set))
        *out++ = *p++;
    *out = '\0';
    return start;
}

// FUNCTION 0x005111f0
void FUN_005111f0(char **pp)
{
    if (*pp != 0) {
        *pp = *pp + 1;
        if (**pp == '\0')
            *pp = 0;
    }
}

// FUNCTION 0x00511210
char *FUN_00511210(char *p)
{
    if (p != 0) {
        char c = p[1];
        p++;
        if (c != '\0' && c != '#' && c != '\r' && c != '\n')
            return p;
    }
    return 0;
}

// FUNCTION 0x00511240
char *FUN_00511240(char *p, char *section)
{
    char buf[256];
    int found = 0;
    p = FUN_00510b50(p);
    while (!found && p != 0 && section != 0) {
        FUN_00510fc0(p, buf);
        if (_strcmpi(section, "[]") == 0) {
            if ((buf[0] == '[' && buf[strlen(buf) - 1] == ']'))
                found = 1;
            else
                p = FUN_00510ad0(p);
        } else {
            if (_strcmpi(buf, section) == 0)
                found = 1;
            else
                p = FUN_00510ad0(p);
        }
    }
    return p;
}

// FUNCTION 0x00511350
char *FUN_00511350(char *p, int n)
{
    for (;;) {
        p = FUN_00511240(p, "[]");
        if (p == 0 || n-- == 0)
            break;
        p = FUN_00510ad0(p);
    }
    return p;
}

// FUNCTION 0x00511470
int FUN_00511470(char *p)
{
    int n = 0;
    for (;;) {
        p = FUN_00511240(p, "[]");
        if (p == 0)
            break;
        p = FUN_00510ad0(p);
        n++;
    }
    return n;
}

// FUNCTION 0x00511590
char *FUN_00511590(char *p, char *section, int n)
{
    p = FUN_00511240(p, section);
    if (section != 0)
        p = FUN_00510ad0(p);
    while (n-- != 0 && p != 0 && *p != '[')
        p = FUN_00510ad0(p);
    if (p != 0 && *p == '[')
        p = 0;
    return p;
}

// FUNCTION 0x005116d0
int FUN_005116d0(char *p, char *section)
{
    int n = 0;
    while (FUN_00511590(p, section, n) != 0)
        n++;
    return n;
}

// FUNCTION 0x00511820
int FUN_00511820(char *p)
{
    char buf[256];
    FUN_00510fc0(p, buf);
    if (_strcmpi(buf, "true") == 0)
        return 1;
    if (_strcmpi(buf, "false") == 0)
        return 0;
    return FUN_005e9c27(buf);
}

// FUNCTION 0x005118c0
bool FUN_005118c0(char *p, char *name)
{
    char buf[256];
    FUN_00510fc0(p, buf);
    return _strcmpi(buf, name) == 0;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION v1522 0x006ae0c0
char *FUN_v1522_006ae0c0(char *p, char *section, int value)      // the line of a section whose number is VALUE
{
    char *q;
    p = FUN_00511240(p, section);
    if (p != 0) {
        do {
            p = FUN_00510ad0(p);
            if (p == 0 || *p == '[') {
                p = 0;
                break;
            }
            q = FUN_00510ba0(p);
        } while (q == 0 || FUN_00511820(q) != value);
    }
    return p;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00511930
char *FUN_00511930(char *p, char *section, int want)
{
#if VERSION > 8
    char *s = FUN_00511240(p, section);
    while (s) {
        s = FUN_00510ad0(s);
        if (s == 0 || *s == '[')
            return 0;
        char *q = FUN_00510ba0(s);
        if (q != 0 && FUN_00511820(q) == want)
            return s;
    }
    return s;
#else
    p = FUN_00511240(p, section);
    if (p != 0) {
        char *q;
        do {
            do {
                p = FUN_00510ad0(p);
                if (p == 0 || *p == '[')
                    return 0;
                q = FUN_00510ba0(p);
            } while (q == 0);
        } while (FUN_00511820(q) != want);
    }
    return p;
#endif
}
#endif

// FUNCTION 0x00511b00
int FUN_00511b00(char *p, char *section, char *key, int *out)
{
    char buf[256];
    p = FUN_00511240(p, section);
    if (p != 0) {
#if VERSION > 8
        p = FUN_00510ad0(p);
        while (p != 0 && *p != '[') {
            FUN_00510fc0(p, buf);
            if (_strcmpi(buf, key) == 0) {
                char *q = FUN_00510ba0(p);
                if (q != 0) {
                    *out = FUN_00511820(q);
                    return 1;
                }
                break;
            }
            p = FUN_00510ad0(p);
        }
        return 0;
#else
        int found = 0;
        while (!found) {
            p = FUN_00510ad0(p);
            if (p == 0 || *p == '[')
                return 0;
            FUN_00510fc0(p, buf);
            found = _strcmpi(buf, key) == 0;
        }
        char *q = FUN_00510ba0(p);
        if (q != 0) {
            *out = FUN_00511820(q);
            return 1;
        }
#endif
    }
    return 0;
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
class Class_004c0d80 {
public:
    int FUN_004c0d80();
};
struct Part_v901_00484690 {
    bool Get() const;
    char m_00_[0x10];
    Class_004c0d80 *m_10;
};
// FUNCTION v901 0x00484690
bool Part_v901_00484690::Get() const
{
    return m_10->FUN_004c0d80() == 0x2000000a;
}

struct Part_v901_004846b0 {
    int Get() const;
    char m_00_[0x10];
    Class_004c0d80 *m_10;
};
// FUNCTION v901 0x004846b0
int Part_v901_004846b0::Get() const
{
    return m_10->FUN_004c0d80();
}
#endif
#endif

#if VERSION > 8
char *FUN_v1522_006ae0c0(char *p, char *section, int value);
#endif
