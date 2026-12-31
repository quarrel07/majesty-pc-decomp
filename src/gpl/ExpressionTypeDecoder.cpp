// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj543 of the link (config/1.0.0.4/sources.tsv).
// AT 0x006ffbe8 _$S30
// AT 0x006ffc08 ?_Nil@?$_Tree@U?$pair@HU?$pair@HH@std@@@std@@U?$pair@$$CBU?$pair@HU?$pair@HH@std@@@std@@H@2@U_Kfn@?$map@U?$pair@HU?$pair@HH@std@@@std@@HU?$less@U?$pair@HU?$pair@HH@std@@@std@@@2@V?$allocator@H@2@@2@U?$less@U?$pair@HU?$pair@HH@std@@@std@@@2@V?$allocator@H@2@@std@@1PAU_Node@12@A
// AT 0x006ffc04 ?_Nilrefs@?$_Tree@U?$pair@HU?$pair@HH@std@@@std@@U?$pair@$$CBU?$pair@HU?$pair@HH@std@@@std@@H@2@U_Kfn@?$map@U?$pair@HU?$pair@HH@std@@@std@@HU?$less@U?$pair@HU?$pair@HH@std@@@std@@@2@V?$allocator@H@2@@2@U?$less@U?$pair@HU?$pair@HH@std@@@std@@@2@V?$allocator@H@2@@std@@1IA
#include "common/version.h"
#if VERSION > 8
#include "common/stdhead_v1522.h"
#endif
#include <vector>     // before <iostream>: FITTED for the place of the initializers
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/toolkit.h"       // for the numbers of the guards (FITTED)
#include "common/netlib.h"
#include "rw/cstring.h"
#include <windows.h>
#include <map>
#include <utility>

// The table (in the program's data) that the map is filled from: a, b, c, value; the end is a == 0x18.
struct Entry_006512a8 {
    int a, b, c, value;
};

Entry_006512a8 g_006512a8[68] = {
#include "006512a8.h"
};

typedef std::pair<int, std::pair<int, int> > Key_005de550;
typedef std::map<Key_005de550, int> Map_005de550;

// Looks a value up by three numbers, in a map shared by all.
class ExpressionTypeDecoder {
public:
    ExpressionTypeDecoder();
    virtual ~ExpressionTypeDecoder();
    static int FUN_005de550(int a, int b, int c);
    static void FUN_005de660();
    static Map_005de550 g_006ffbf0;
};

#if VERSION > 8
inline Key_005de550 MakeKey(int a, int b, int c)
{
    return Key_005de550(a, std::pair<int, int>(b, c));
}

// FUNCTION v1522 0x00595350
#else
// FUNCTION 0x005de3e0
#endif
ExpressionTypeDecoder::ExpressionTypeDecoder()
{
}

// FUNCTION 0x005de410
ExpressionTypeDecoder::~ExpressionTypeDecoder()
{
}

Map_005de550 ExpressionTypeDecoder::g_006ffbf0;

#if VERSION <= 8
inline Key_005de550 MakeKey(int a, int b, int c)
{
    return Key_005de550(a, std::pair<int, int>(b, c));
}
#endif

// FUNCTION 0x005de550
int ExpressionTypeDecoder::FUN_005de550(int a, int b, int c)
{
#if VERSION > 8
    if (g_006ffbf0.size() == 0)
#else
    if (g_006ffbf0.empty())
#endif
        FUN_005de660();
    Map_005de550::const_iterator it = g_006ffbf0.find(MakeKey(a, b, c));
    if (it == g_006ffbf0.end())
        return 0xc;
    return (*it).second;
}

// FUNCTION 0x005de660
void ExpressionTypeDecoder::FUN_005de660()
{
    for (int i = 0; g_006512a8[i].a != 0x18; i++)
        g_006ffbf0.insert(Map_005de550::value_type(MakeKey(g_006512a8[i].a, g_006512a8[i].b, g_006512a8[i].c), g_006512a8[i].value));
}
