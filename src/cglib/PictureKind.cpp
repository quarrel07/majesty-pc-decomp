// CL_FLAGS: /O2 /GX /Ob2 /YX
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <string.h>
#if VERSION > 7
#include "cglib/CYString.h"
#include "common/filesystem_v1512.h"
#endif
// Object obj313 of the link (config/1.0.0.4/sources.tsv).

extern "C" int __cdecl FUN_005e9e30(const char *, const char *);
void __cdecl FUN_004d3ee0(const char *src, char *out);

#if VERSION >= V1_0_0_26
#define IMAGE_TYPES 8
char g_0064d574[IMAGE_TYPES][4] = {
#include "0064d574.h"
};
#else
#define IMAGE_TYPES 7
char g_0064d574[IMAGE_TYPES][4] = {
#include "0064d574.h"
};
#endif
char g_0064d590[5][4] = {
#include "0064d590.h"
};


#if VERSION <= 8
// FUNCTION 0x00510740
int __cdecl FUN_00510740(const char *path)
{
#if VERSION > 7
    CYString ext;
    {
        CYString name(path);
        FUN_v1512_005019f0()->s80(name, &ext);
    }
#else
    char ext[4];
    FUN_004d3ee0(path, ext);
#endif
    for (int i = 0; i < IMAGE_TYPES; i++)
#if VERSION > 7
        if (ext.compareTo(g_0064d574[i], CYString::ignoreCase) == 0)
#else
        if (FUN_005e9e30(ext, g_0064d574[i]) == 0)
#endif
            return i + 1;
    return 0;
}
#endif

// FUNCTION 0x00510790
bool __cdecl FUN_00510790(int type, char *out)
{
    if (type == 0 || type > IMAGE_TYPES)
        return false;
    strcpy(out, g_0064d574[type - 1]);
    return true;
}

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (a small function of this program that nothing calls: its name is ours)
struct Part_v901_0047d180 : CYString {
    int Compare(const char *s, caseCompare cmp) const;
};
// FUNCTION v901 0x0047d180
int Part_v901_0047d180::Compare(const char *s, caseCompare cmp) const
{
    return compareTo(s, cmp);
}

#endif
// FUNCTION 0x00510740
int __cdecl FUN_00510740(const char *path)
{
#if VERSION > 7
    CYString ext;
    {
        CYString name(path);
        FUN_v1512_005019f0()->s80(name, &ext);
    }
#else
    char ext[4];
    FUN_004d3ee0(path, ext);
#endif
    for (int i = 0; i < IMAGE_TYPES; i++)
#if VERSION > 7
        if (ext.compareTo(g_0064d574[i], CYString::ignoreCase) == 0)
#else
        if (FUN_005e9e30(ext, g_0064d574[i]) == 0)
#endif
            return i + 1;
    return 0;
}
#endif

// FUNCTION 0x005107d0
int __cdecl FUN_005107d0(const char *path)
{
#if VERSION > 7
    CYString ext;
    {
        CYString name(path);
        FUN_v1512_005019f0()->s80(name, &ext);
    }
#else
    char ext[4];
    FUN_004d3ee0(path, ext);
#endif
    for (int i = 0; i < 5; i++)
#if VERSION > 7
        if (ext.compareTo(g_0064d590[i], CYString::ignoreCase) == 0)
#else
        if (FUN_005e9e30(ext, g_0064d590[i]) == 0)
#endif
            return i + 1;
    return 0;
}
