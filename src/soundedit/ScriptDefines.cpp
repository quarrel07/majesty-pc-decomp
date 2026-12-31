// CL_FLAGS: /O2 /GX /Ob2 /YX+
// SOUNDEDIT_AS 1.0.0.4
// The Sound Editor's named values of a script.
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include "rw/tvdlist.h"
extern "C" int __cdecl strcmpi(const char *a, const char *b);
#include "soundedit/scriptdefines_v20.h"        // (behind the precompiled part: the order of the library's functions)

// AT v20 0x0042b15a ??2@YAPAXI@Z
// AT v20 0x00426a70 ??3@YAXPAX@Z
// AT v20 0x0042c2d0 _strcmpi

// FUNCTION v20 0x00401000
ScriptDefines_v20_0044560c::~ScriptDefines_v20_0044560c()
{
    Clear();
}

// FUNCTION v20 0x00401140
ScriptDefine_v20 *ScriptDefines_v20_0044560c::FUN_v20_00401140(const char *name)
{
    for (List::iterator it = m_00.begin(); it != m_00.end(); ++it) {
        if (strcmpi(name, (*it)->m_00) == 0)
            return *it;
    }
    return 0;
}

// FUNCTION v20 0x00401180
void ScriptDefines_v20_0044560c::FUN_v20_00401180(const char *name, const char *value)
{
    ScriptDefine_v20 *define = FUN_v20_00401140(name);
    if (define == 0)
        m_00.append(new ScriptDefine_v20(name, value));
    else
        define->SetValue(value);
}
