// CL_FLAGS: /O2 /GX /Ob2 /YX
// SOUNDEDIT_AS 1.0.0.4
// Object obj281 of the link (config/1.0.0.4/sources.tsv).
// A script parser's value readers: each asks the parser for the next token (V1, with the delimiters " ,\t\r\n" and the
// comment character "#"), then converts it. The named values (flag, style, color ...) are tables, one global each.

#include <iostream>
#include "common/angle.h"
#pragma hdrstop
#include <vector>
#include <string.h>
#include "common/version.h"

#if VERSION > 8
// In 2018 the tables and their constructor are all there is of this file (LIKELY: the readers are in the parsers, src/cglib/CYDialog.cpp and others).
struct Entry_00501680;
class Table_00501680 {
public:
    Table_00501680(Entry_00501680 *entries);
    Entry_00501680 *m_00;
};

// FUNCTION v1522 0x006dc8b0
// FUNCTION v902 0x0058ebd0
Table_00501680::Table_00501680(Entry_00501680 *entries)
{
    m_00 = entries;
}

#define Class_00501730 Table_00501680
#define TABLE_00500b80(x) ((Entry_00501680 *)x)
#include "cglib/LayoutTables_words.h"
#else
extern "C" int __cdecl FUN_005e9c27(const char *s);
extern "C" void *__cdecl FUN_005e94fb(unsigned size);
extern "C" int __cdecl FUN_005e8dd2(int c);

class Class_00500d50;

// The writer that FUN_00500cf0 uses: value, then separator.
class Class_004c0b20 {
public:
    void FUN_004c0b20(int a);
    void FUN_004c0c70();
    void FUN_004c0cc0();
};

// A table of the names of one kind of value, with the one lookup.
class Class_00501730 {
public:
    Class_00501730(const void *table) { m_00 = table; }
    char FUN_00501730(Class_00500d50 *p, int *out);
    char FUN_005016f0(const char *name, int *out);
    const void *m_00;
};

struct Token_00500d50 {
    char m_00[0xc];
    const char *m_0c;
};

struct Flags_00500fa0 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

class Class_00500d50 {
public:
    virtual void V0();
    virtual bool V1(const char *delims, const char *comment, int a, int b, int c, int d);
    bool FUN_00500d50(int *out);
    bool FUN_00500db0(int *out);
    bool FUN_00500f00(int *out);
    bool FUN_00500f60(int *out);
    bool FUN_00500fa0(Flags_00500fa0 *out);
    bool FUN_00501000(int *out);
    bool FUN_00501040(int *out);
    bool FUN_00501080(int *out);
    bool FUN_00501150(int *out);
    bool FUN_005011f0(char **out);
    bool FUN_005011b0(int *out);
    bool FUN_00501270(int *out);
    bool FUN_005013e0(char **name, int *value, bool *flag);
    bool FUN_00501360(int *out);
    char FUN_00501b80();
    bool FUN_00501570(int *out);
    Token_00500d50 *m_04;
};

// The words a layout file may use, and their values.
struct NameValue {
    const char *name;
    int value;
};

extern "C" NameValue g_0064ab60[24] = {
#include "0064ab60.h"
};

extern "C" NameValue g_0064ac20[3] = {
#include "0064ac20.h"
};

extern "C" NameValue g_0064ac38[7] = {
#include "0064ac38.h"
};

extern "C" NameValue g_0064ac70[17] = {
#include "0064ac70.h"
};

extern "C" NameValue g_0064acf8[5] = {
#include "0064acf8.h"
};

extern "C" NameValue g_0064ad20[7] = {
#include "0064ad20.h"
};

extern "C" NameValue g_0064ad58[11] = {
#include "0064ad58.h"
};

extern "C" NameValue g_0064adb0[15] = {
#include "0064adb0.h"
};

#if VERSION >= V1_0_0_26
extern "C" NameValue g_0064ae28[64] = {
#else
extern "C" NameValue g_0064ae28[62] = {
#endif
#include "0064ae28.h"
};

extern "C" NameValue g_0064b018[7] = {
#include "0064b018.h"
};

extern "C" NameValue g_0064b050[9] = {
#include "0064b050.h"
};

extern "C" NameValue g_0064b098[10] = {
#include "0064b098.h"
};

extern "C" NameValue g_0064b0e8[34] = {
#include "0064b0e8.h"
};

extern "C" NameValue g_0064b1f8[10] = {
#include "0064b1f8.h"
};

extern "C" NameValue g_0064b248[6] = {
#include "0064b248.h"
};

#if VERSION > 8
#define gO_00697be8 gO_v1522_007defc4
#endif
#if VERSION > 8
#define gM_00697bec gM_v1522_007defa0
#endif
Class_00501730 gE_00697bf4((char *)g_0064ab60);
Class_00501730 gF_00697bd8((char *)g_0064ac20);
Class_00501730 gM_00697bec((char *)g_0064ac38);
Class_00501730 gR_00697bfc((char *)g_0064ac70);
Class_00501730 g_00697bdc((char *)g_0064acf8);
Class_00501730 gH_00697bf8((char *)g_0064ad20);
Class_00501730 g_00697bd0((char *)g_0064ad58);
Class_00501730 gI_00697bcc((char *)g_0064adb0);
Class_00501730 gH_00697c04((char *)g_0064ae28);
Class_00501730 gM_00697c00((char *)g_0064b018);
Class_00501730 gQ_00697bd4((char *)g_0064b050);
Class_00501730 gO_00697be8((char *)g_0064b098);
Class_00501730 gH_00697c08((char *)g_0064b0e8);
Class_00501730 gG_00697bf0((char *)g_0064b1f8);
Class_00501730 gN_00697be4((char *)g_0064b248);

#endif
