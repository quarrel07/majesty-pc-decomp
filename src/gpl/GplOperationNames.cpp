// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj549 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"

// The interpreter's operators: the name of each and the text it stands for.
char g_006517c4[39][2][25] = {
#include "006517c4.h"
};

// FUNCTION 0x005e1840
CYString FUN_005e1840(int op, int n)
{
    if (op < 43) {
        if (n == 0)
            return CYString(g_006517c4[op][0]);
        return CYString(g_006517c4[op][1]);
    }
    return CYString("illegal op");
}
