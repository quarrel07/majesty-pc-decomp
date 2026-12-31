// What is thrown for a mistake in a data file: the message goes to the console at once.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include <stdarg.h>
#include <stdio.h>
#include "cglib/CYString.h"
#include "gplbcc/defaultexception.h"

static char g_v901_004b9b88[256];

// FUNCTION v901 0x00420c50
DefaultException::DefaultException(const char *format, ...)
{
    va_list ap;
    va_start(ap, format);
    vsprintf(g_v901_004b9b88, format, ap);
    printf(g_v901_004b9b88);
}

// FUNCTION v901 0x00420c90
DefaultException::~DefaultException()
{
}

// FUNCTION v901 0x00420ca0
CYString DefaultException::Text()
{
    return m_04;
}

// AT v901 0x00498228 _kRadiansPerDegree
// AT v901 0x004b35d4 __bad_alloc_Message
// AT v901 0x004052c0 ??_GDefaultException@@UAEPAXI@Z
#endif
