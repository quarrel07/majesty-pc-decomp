// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj of the link (config/1.0.0.4/sources.tsv): the script error (see GplException in GplType.cpp,
// which declares it with a virtual destructor; these constructors store no vtable, so the layout here is the checked one).
#include <iostream>
#include "common/angle.h"
#include <stdarg.h>
#include <stdio.h>
#include "common/version.h"
#include "cglib/CYString.h"
#if VERSION > 8                 // the texts are made with the functions that know the buffer's size
#include <stdio.h>
#include <stdarg.h>
#define sprintf(to, ...) sprintf_s(to, sizeof to, __VA_ARGS__)
#define vsprintf(to, format, values) vsprintf_s(to, sizeof to, format, values)
#endif
#if VERSION >= V1_0_0_26
// from 1.0.0.26 on the whole string goes on the argument list
struct Str_005e4c90 { int m_00, m_04, m_08; };
#define GPL_TEXT(s) (*(const Str_005e4c90 *)&(s))
#else
#define GPL_TEXT(s) (s).m_00
#endif
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005e97df _vsprintf
// AT 0x005e87cd _sprintf
// AT 0x00532cda ??H@YA?AVRWCString@@ABV0@0@Z
// AT 0x005c7e30 ??0GplString@@QAE@PBD@Z
// AT 0x00424bc0 ??1GplString@@UAE@XZ

class RWCString {
public:
    RWCString();
    RWCString(const char *s);
    ~RWCString();
    RWCString &operator=(const RWCString &o);
    operator const char *() const { return m_00; }
    char *m_00;
};
CYString operator+(const CYString &a, const CYString &b);

extern "C" char __cdecl FUN_005c70a0(int a);
extern "C" void __cdecl FUN_005c72a0(const char *fmt, ...);
extern int gEW_006fe408;

// A script error: what happened, the line and the file's name.
class GplException {
public:
    GplException(const char *fmt, ...);
    GplException(int line, const CYString &file, const char *fmt, ...);
    GplException(const CYString &what);
    GplException(int line, const CYString &file, const CYString &what);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

// FUNCTION 0x005c7510
GplException::GplException(const char *fmt, ...)
{
    char buf[1024];
    va_list args;
    va_start(args, fmt);
    vsprintf(buf, fmt, args);
    m_00 = CYString(buf);
    m_04 = gEW_006fe408;
    if (!FUN_005c70a0(0x80))
#if VERSION > 8
        FUN_005c72a0("GplError: %s, line#%d\r\n", GPL_TEXT(m_00), m_04);
#else
        FUN_005c72a0("\nGplError: %s, line#%d", GPL_TEXT(m_00), m_04);
#endif
}

// FUNCTION 0x005c75f0
GplException::GplException(int line, const CYString &file, const char *fmt, ...)
{
    char buf[1024];
    va_list args;
    va_start(args, fmt);
    vsprintf(buf, fmt, args);
    m_00 = CYString(buf);
    m_04 = line;
    m_08 = file;
    if (!FUN_005c70a0(0x80))
#if VERSION > 8
        FUN_005c72a0("GplError: %s, line#%d\r\n", GPL_TEXT(m_00), m_04);
#else
        FUN_005c72a0("\nGplError: %s, line#%d", GPL_TEXT(m_00), m_04);
#endif
}

// FUNCTION 0x005c76e0
GplException::GplException(const CYString &what)
{
    m_00 = what;
    m_04 = gEW_006fe408;
    if (!FUN_005c70a0(0x80))
#if VERSION > 8
        FUN_005c72a0("GplError: %s, line#%d\r\n", GPL_TEXT(m_00), m_04);
#else
        FUN_005c72a0("\nGplError: %s, line#%d", GPL_TEXT(m_00), m_04);
#endif
}

// FUNCTION 0x005c7770
GplException::GplException(int line, const CYString &file, const CYString &what)
{
    m_04 = line;
    m_08 = file;
    m_00 = what;
    if (!FUN_005c70a0(0x80))
#if VERSION > 8
        FUN_005c72a0("GplError: %s, line#%d\r\n", GPL_TEXT(m_00), m_04);
#else
        FUN_005c72a0("\nGplError: %s, line#%d", GPL_TEXT(m_00), m_04);
#endif
}

// FUNCTION 0x005c7810
#if VERSION > 8
inline         // (the program has it in another object, so it was in a header)
#endif
GplException::~GplException()
{
}

// The script string type (GplString.cpp); only its constructor and destructor are used here.
class GplString {
public:
    GplString(const char *s);
    virtual ~GplString();
    int m_04;
    CYString m_08;
};

// A string that writes itself, followed by a dot, to an output.
class Str_005c7860 {
public:
    GplString FUN_005c7860();
    CYString m_00;
};

// FUNCTION 0x005c7860
GplString Str_005c7860::FUN_005c7860()
{
    CYString unused;
    char dot[128];
    sprintf(dot, ".");
    return GplString((const char *)(m_00 + CYString(dot)));
}
