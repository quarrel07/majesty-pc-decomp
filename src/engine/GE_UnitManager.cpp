// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object GE_UnitManager of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0061d9d4 ??_7GE_UnitManager@@6B@
// AT 0x00597e10 ??0Class_00597e10@@QAE@XZ
// AT 0x00597e40 ??1Class_00597e10@@QAE@XZ

#include <iostream>
#include "common/angle.h"
#include "common/version.h"

class Class_00597e10 {
public:
    Class_00597e10();
    ~Class_00597e10();
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
};
extern Class_00597e10 *g_006fde68;

#if VERSION > 8
#include "cglib/CYString.h"
struct UnitType_v1522 {
    int m[3];
    const char **m_0c;
};
struct NamedUnit_v1522 {
    char p[0x90];
    UnitType_v1522 *m_90;
};
#endif

struct NamedUnit_v1522;
class GE_UnitManager {
public:
    GE_UnitManager();
#if VERSION > 8
    virtual ~GE_UnitManager();
#else
    ~GE_UnitManager();
#endif
    virtual void V0(char v);
    virtual char V1();
#if VERSION > 8
    virtual const char *TypeName_v1522(NamedUnit_v1522 *of);
    virtual CYString Name_v1522(NamedUnit_v1522 *of);
#endif
    char m_04;
};
static GE_UnitManager *g_006facd8;

#if VERSION <= 8
#if VERSION < V1_0_0_26 || VERSION > 8
class Other_0058f070 {
public:
    int FUN_0058f070();
    char m_pad[0x38];
    int m_38;
};

// FUNCTION 0x0058f070
int Other_0058f070::FUN_0058f070()
{
    return m_38;
}
#endif
#endif


// FUNCTION 0x0058f080
GE_UnitManager::GE_UnitManager() : m_04(0)
{
    g_006fde68 = new Class_00597e10;
}

// FUNCTION 0x0058f0e0
GE_UnitManager::~GE_UnitManager()
{
    if (g_006fde68) {
        delete g_006fde68;
        g_006fde68 = 0;
    }
}

// FUNCTION 0x0058f110
char GE_UnitManager::V1()
{
    return m_04;
}

#if VERSION > 8
// FUNCTION v1522 0x005b5460
#else
// FUNCTION 0x0058f120
#endif
void GE_UnitManager::V0(char v)
{
    m_04 = v;
}

#if VERSION > 8
// FUNCTION v1522 0x005b5470
CYString GE_UnitManager::Name_v1522(NamedUnit_v1522 *)
{
    return "Unknown";
}
#endif

// FUNCTION 0x0058f130
GE_UnitManager *FUN_0058f130()
{
    if (!g_006facd8)
        g_006facd8 = new GE_UnitManager;
    return g_006facd8;
}

// FUNCTION 0x0058f1c0
void FUN_0058f1c0(GE_UnitManager *n)
{
    delete g_006facd8;
    g_006facd8 = n;
}

// FUNCTION 0x0058f220
void FUN_0058f220()
{
    delete g_006facd8;
    g_006facd8 = 0;
}

#if VERSION > 8
// FUNCTION v1522 0x005b55c0
const char *GE_UnitManager::TypeName_v1522(NamedUnit_v1522 *of)
{
    if (0)                                      // FITTED for the order of the functions: this one stands behind the destructor
        GE_UnitManager::~GE_UnitManager();
    if (of && of->m_90 && of->m_90->m_0c)
        return *of->m_90->m_0c;
    return "Unknown Type";
}
#endif
