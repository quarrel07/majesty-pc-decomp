// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj414 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004290e0 ?find@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@QAE?AViterator@12@ABI@Z

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <map>

// The grit list (Class_00541130 in GE_LevelUnits, a GameDescList list): grit records by id at +8.
// The record type is the lists' GameDescData (GE_SoundGroupDescList); a grit keeps its name block at +0x14.
class GameDescData {
public:
    char m_00[0x14];
    char *m_14;
#if VERSION <= 8                // (the program has no copy of it)
    const char *Name() const
    {
        const char *block = m_14;
        return block + 4;
    }
#endif
};
#if VERSION > 8
#include "rw/tvmap.h"
#include "common/desctable.h"
typedef DescTable<GameDescData> Class_00541130;
#define Find Rec
#else
class Class_00541130 {
public:
    void *m_vtbl_00;
    int m_04;
    std::map<unsigned, GameDescData *> m_08;
    GameDescData *Find(unsigned key)
    {
        std::map<unsigned, GameDescData *>::const_iterator it = m_08.find(key);
        if (it != m_08.end())
            return it->second;
        return 0;
    }
};
#endif
extern Class_00541130 *g_006fac28;

class Class_0056c990 {
public:
    bool FUN_0056ca50(const char *p);
};
class Class_Disp_80 {
public:
    char m_00[4];
    Class_0056c990 m_04;
};

class GE_Level {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual bool V17(unsigned id);
    char m_04[VERSION > 8 ? 0x5c : 0x54];
    unsigned m_58;
    char m_5c[0x24];
    Class_Disp_80 *m_80;
};

class GS_Level : public GE_Level {
public:
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
};

// FUNCTION 0x0057c540
bool GE_Level::V17(unsigned id)
{
    GameDescData *grit = g_006fac28->Find(id);
    if (grit) {
#if VERSION > 8
        const char *name = grit->m_14 + 4;
#else
        const char *name = grit->Name();
#endif
        m_58 = id;
        m_80->m_04.FUN_0056ca50(name);
        return true;
    }
    return false;
}
