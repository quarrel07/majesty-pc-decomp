// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj434 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0053b600 ??0GameDescList@@QAE@XZ
// AT 0x0053b6c0 ??1GameDescList@@UAE@XZ

#include <iostream>
#include "common/angle.h"
#include "common/chunks.h"
#if VERSION > 8
#include "engine/descentry_v1522.h"
#endif

#if VERSION > 8
struct Point2 {
    void SetY(int y);
    int m_00, m_04;
};
#endif
class CYString;
class GameDescData;
class GameDescList {
public:
#if VERSION > 8
    char Loaded();
#endif
    GameDescList();
    virtual ~GameDescList();
#if VERSION > 8
    virtual CYString FUN_v1522_005c29c0(GameDescData *);
#endif
    virtual bool V1(class Class_Names_0053c2d0 *names);
    virtual bool V2(const CYString &filename);
    virtual unsigned V3(unsigned crc);
    virtual unsigned V4();
    virtual void V5(class GameDescData *e);
    virtual class GameDescData *V6(int id);
    virtual int V7(class GameDescData *e);
    virtual int V8(class GameDescData *e);
    virtual int V9(class GameDescData *e);
    virtual int V10(class GameDescData *e);
    virtual int V11(class GameDescData *e);
    virtual int V12(class GameDescData *e);
#if VERSION > 8
    int m_04;
    char m_08[0x2d];
    char m_19;
    char m_1a[2];
    int m_v1522_38[8];
#endif
};

class Class_0053ecc0 {
public:
    void FUN_0053ecc0(const char *s);
    void FUN_0053eeb0(const char *s, int n);
};
Class_0053ecc0 **FUN_0053ccf0();
extern ChunkEntry g_0064fc10[3];
extern ChunkListEntry g_0064fc40[2];

int FUN_0053c4f0(class Loader_00564d60 *);
int FUN_0053cb60(class Class_0053cb60 *, class GameDescData *);

ChunkEntry g_0064fc10[3] = {
#include "0064fc10.h"
};

ChunkListEntry g_0064fc40[2] = {
#include "0064fc40.h"
};


class GE_SoundPhaseIDDescList : public GameDescList {
public:
    GE_SoundPhaseIDDescList();
    virtual ~GE_SoundPhaseIDDescList();
    int FUN_0053c9a0(int a);
    void FUN_0053bab0();
#if VERSION <= 8
    int m_04;
    char m_08[0x11];
    char m_19;
    char m_1a[2];
#endif
};
GE_SoundPhaseIDDescList *g_006fac60;

// FUNCTION 0x00586100
GE_SoundPhaseIDDescList::GE_SoundPhaseIDDescList()
{
#if VERSION > 8
    ((Point2 *)this)->SetY(0x50445344);          // (the list's tag at +4, by the finished name of these bytes, 0042bd60)
#else
    m_04 = 0x50445344;
#endif
    Class_0053ecc0 *o = *FUN_0053ccf0();
    o->FUN_0053ecc0((const char *)g_0064fc10);
    o = *FUN_0053ccf0();
    o->FUN_0053eeb0((const char *)g_0064fc40, -1);
}

// FUNCTION 0x005861a0
GE_SoundPhaseIDDescList::~GE_SoundPhaseIDDescList()
{
    FUN_0053bab0();
}


// FUNCTION 0x005861f0
char FUN_005861f0()
{
    if (g_006fac60 == 0)
        g_006fac60 = new GE_SoundPhaseIDDescList;
    return 1;
}

// FUNCTION 0x005862c0
char FUN_005862c0()
{
#if VERSION > 8
    if (!g_006fac60->Loaded()) {
#else
    if (!g_006fac60->m_19) {
#endif
        g_006fac60->FUN_0053c9a0(0x50444e53);
        if (g_006fac60->FUN_0053c9a0(0))
            return 0;
    }
    return 1;
}

// FUNCTION 0x005862f0
char FUN_005862f0()
{
    if (g_006fac60)
        delete g_006fac60;
    g_006fac60 = 0;
    return 1;
}

#if VERSION > 8
#include "engine/descentry_v1522_inl.h"
#endif
