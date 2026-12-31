// The Sound Editor's named values of a script: $NAME VALUE sets one, $(NAME) stands for it. The names are ours.
#ifndef SCRIPTDEFINES_V20_H
#define SCRIPTDEFINES_V20_H

#include "rw/tvdlist.h"

char *__cdecl FUN_004d2cc0(int n);
void __cdecl FUN_004d2af0(char *dst, const char *src);
void __cdecl FUN_004d2ce0(char **p);

struct ScriptDefine_v20 {
    ScriptDefine_v20(const char *name, const char *value)
    {
        m_00 = FUN_004d2cc0(strlen(name));
        FUN_004d2af0(m_00, name);
        m_04 = FUN_004d2cc0(strlen(value));
        FUN_004d2af0(m_04, value);
    }
    ~ScriptDefine_v20()
    {
        FUN_004d2ce0(&m_00);
        FUN_004d2ce0(&m_04);
    }
    void SetValue(const char *value)
    {
        if (m_04)
            FUN_004d2ce0(&m_04);
        m_04 = FUN_004d2cc0(strlen(value));
        FUN_004d2af0(m_04, value);
    }
    char *m_00;
    char *m_04;
};

class ScriptDefines_v20_0044560c {
public:
    typedef RWTValDlist<ScriptDefine_v20 *> List;
    ~ScriptDefines_v20_0044560c();
    ScriptDefine_v20 *FUN_v20_00401140(const char *name);
    void FUN_v20_00401180(const char *name, const char *value);
    void Clear()
    {
        for (List::iterator it = m_00.begin(); it != m_00.end(); ++it)
            delete *it;
        m_00.clear();
    }
    List m_00;
};

#endif
