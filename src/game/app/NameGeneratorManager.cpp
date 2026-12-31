// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj195 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00617980 ??_7NameGenerator@@6B@
// AT 0x006179a8 ??_7NameGeneratorManager@@6B@
// AT 0x006567a4 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVNameGenerator@@@std@@U_Kfn@?$map@IPAVNameGenerator@@U?$less@I@std@@V?$allocator@PAVNameGenerator@@@3@@2@U?$less@I@2@V?$allocator@PAVNameGenerator@@@2@@std@@1PAU_Node@12@A
// AT 0x006567a0 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVNameGenerator@@@std@@U_Kfn@?$map@IPAVNameGenerator@@U?$less@I@std@@V?$allocator@PAVNameGenerator@@@3@@2@U?$less@I@2@V?$allocator@PAVNameGenerator@@@2@@std@@1IA
// AT 0x005e878c _atexit
// AT 0x00656781 __Wios_init
// AT 0x00656780 _?$S47@?1??FUNC_004b3a70@@YAPAVNameGeneratorManager@@XZ@4EA
// AT 0x00656788 _?gT@?1??FUNC_004b3a70@@YAPAVNameGeneratorManager@@XZ@4V2@A
#if VERSION > 8
#include "common/stdhead_v1522.h"
#include <comdef.h>
#endif
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include <vector>
#include <windows.h>
#if VERSION > 8
#include "game/app/NameGeneratorManager.h"
#endif
#include "common/angle.h"
// (1.5.2.28: the precompiled part ends here)
#include "common/version.h"
#include <map>
#include <functional>
#include "rw/tvmap.h"
#if EXPANSION
#include "rw/idenset.h"     // for the numbers of the guards (FITTED); before the hdrstop, where it moves no initializer
#if VERSION <= V1_1_0_11
#include "rw/btrdict.h"
#endif
#endif
#if VERSION > V1_0_0_26
#pragma hdrstop          // (here, and the first two headers behind it: for the place of the initializers, FITTED)
#endif
#if VERSION <= V1_0_0_26
#include "rw/regexp.h"
#endif
#if VERSION >= V1_0_0_28 && !EXPANSION
#include <fstream>
#include <comutil.h>
#include "rw/btrdict.h"     // for the numbers of the guards (FITTED)
#endif
#if VERSION > V1_1_0_11 && !EXPANSION
#include "rw/tvset.h"       // (the same for SP5)
#elif VERSION > V1_1_0_11
#include <limits>
#include <fstream>
#include <iomanip.h>
#elif EXPANSION
#include <iomanip.h>
#include "rw/re.h"
#endif

// FITTED, for the numbers of the guards: "rw/regexp.h". The static member it declares counts in the compiler's
// name for the guard of the static in 004b3a70, and by that name the guard stands before <iostream>'s two objects in .bss, as in
// the original (00656780). After 1.0.0.26 it stands behind them: without that header.

// The binary data stream the chunks are written to and read from (another object file).
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0630();
    int FUN_004c0d80();
};

// The header of a data chunk (vtable 0x615ad0, the extended form 0x6147a8, in the type information as BLKHeaderEx).
class BLKHeader {
public:
#if VERSION > 8
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
    }
    BLKHeader(class Class_004c0d80 *in, unsigned tag, int size) : m_1c((Class_Stream_004c0dc0 *)in)
    {
        m_18 = 0;
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
    }
#else
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    BLKHeader(Class_Stream_004c0dc0 *s) : m_1c(s)
    {
        m_18 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
    BLKHeaderEx(Class_004c0d80 *in, unsigned tag, unsigned size, int version, int count) : BLKHeader(in, tag, size)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
#else
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int m20 = 0) : BLKHeader(tag, s)
    {
        m_20 = m20;
        m_24 = 0;
        m_0c = 0x10;
    }
    BLKHeaderEx(Class_Stream_004c0dc0 *s) : BLKHeader(s)
    {
        m_20 = 0;
        m_24 = 0;
        m_0c = 0x10;
    }
#endif
    int FUN_004c03f0();
    int FUN_004c04e0();
    int m_20;
    int m_24;
};

// The loader context the save and load functions get: its stream and a pointer to the chunk's tag.
struct Class_Load_004b4c20 {
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    unsigned *m_08;
};

extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);

// The game's settings record (one instance, its getter is 0x004a42a0): only the field used here.
struct Game_004a42a0 {
    char m_00[0x100];
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION >= V1_0_0_26
    char v26_100[8];
#endif
#if VERSION > 7                                    // (the options grew)
#if VERSION > 8
#if BUILD_OF_9 == 2
    char m_v1512_f8[0x48];
#else
    char m_v1512_f8[0x50];
#endif
#else
    char m_v1512_f8[0x50];
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524[4];
#endif
#endif
#endif
    int m_100;
};
extern "C" Game_004a42a0 *__cdecl FUN_004a42a0();

#if VERSION <= 8
class NameGeneratorIMP;

// The object the creation functions hang on (see KeyboardControllerIMP.cpp).
class Class_004b0560 {
public:
    NameGeneratorIMP *FUN_004b0980(unsigned id0, unsigned id1, unsigned id2, unsigned id3, int seed);
};
Class_004b0560 *FUNA_004b0560();

// The handle the game holds: owns one generator and deletes it with its virtual destructor (see NameGenerator.cpp).
class NameGenerator {
public:
    NameGenerator(unsigned id0, unsigned id1, unsigned id2, unsigned id3, int seed)
    {
        m_04 = FUNA_004b0560()->FUN_004b0980(id0, id1, id2, id3, seed);
    }
    virtual ~NameGenerator();
    unsigned long FUN_004b23b0();
    int FUN_004b23c0(int a);
    void FUN_004b23d0(Class_Stream_004c0dc0 *s);
    void FUN_004b23e0(Class_Stream_004c0dc0 *s);
    void FUN_004b2420(int seed);
    NameGeneratorIMP *m_04;
};
#endif

// The name generators, by the tag of the list (NM01 and on).
typedef RWTValMap<unsigned, NameGenerator *, std::less<unsigned> > NameMap;

class NameGeneratorManager {
public:
    NameGeneratorManager();
    virtual ~NameGeneratorManager();
    unsigned long FUN_004b4640(unsigned key);
    int FUN_004b47a0(int a, unsigned key);
    void FUN_004b4900(BLKHeaderEx *h);
    int FUN_004b49e0(BLKHeaderEx *h);
    void FUN_004b4ac0();
    void FUN_004b4b50(int seed);
#if VERSION <= 8
    NameMap &Map() { return m_04; }     // FITTED, as are the std().begin() below: they keep the number of inline calls
#endif
    NameMap m_04;
    int m_14;
};

#if VERSION > 8
static NameGeneratorManager *gT;

// FUNCTION v1522 0x00510960
void FUN_v1522_00510960()
{
    delete gT;
    gT = 0;
}
#endif

// FUNCTION 0x004b3a70
NameGeneratorManager *FUNC_004b3a70()
{
#if VERSION > 8
    if (gT == 0)
        gT = new NameGeneratorManager;
    return gT;
#else
    static NameGeneratorManager gT;
    return &gT;
#endif
}

// FUNCTION 0x004b3ac0
NameGeneratorManager::NameGeneratorManager()
{
    int seed = FUN_004a42a0()->m_100;
    m_04[0x31304d4e] = new NameGenerator(0x31304e48, 0x32304e48, 0x33304e48, 0x34304e48, seed);
    m_04[0x32304d4e] = new NameGenerator(0x35304e48, 0x36304e48, 0x37304e48, 0x38304e48, seed);
    m_04[0x33304d4e] = new NameGenerator(0x39304e48, 0x30314e48, 0x31314e48, 0x32314e48, seed);
    m_04[0x34304d4e] = new NameGenerator(0x33314e48, 0x34314e48, 0x35314e48, 0x36314e48, seed);
    m_04[0x35304d4e] = new NameGenerator(0x37314e48, 0x38314e48, 0x39314e48, 0x30324e48, seed);
    m_04[0x36304d4e] = new NameGenerator(0x31324e48, 0x32324e48, 0x33324e48, 0x34324e48, seed);
    m_04[0x37304d4e] = new NameGenerator(0x35324e48, 0x36324e48, 0x37324e48, 0x38324e48, seed);
    m_04[0x38304d4e] = new NameGenerator(0x39324e48, 0x30334e48, 0x31334e48, 0x32334e48, seed);
    m_04[0x39304d4e] = new NameGenerator(0x33334e48, 0x34334e48, 0x35334e48, 0x36334e48, seed);
    m_04[0x30314d4e] = new NameGenerator(0x37334e48, 0x38334e48, 0x39334e48, 0x30344e48, seed);
    m_04[0x31314d4e] = new NameGenerator(0x31344e48, 0x32344e48, 0x33344e48, 0x34344e48, seed);
    m_04[0x32314d4e] = new NameGenerator(0x35344e48, 0x36344e48, 0x37344e48, 0x38344e48, seed);
    m_04[0x33314d4e] = new NameGenerator(0x39344e48, 0x30354e48, 0x31354e48, 0x32354e48, seed);
    m_04[0x34314d4e] = new NameGenerator(0x33354e48, 0x34354e48, 0x35354e48, 0x36354e48, seed);
    m_04[0x35314d4e] = new NameGenerator(0x37354e48, 0x38354e48, 0x39354e48, 0x30364e48, seed);
    m_04[0x36314d4e] = new NameGenerator(0x31364e48, 0x32364e48, 0x33364e48, 0x34364e48, seed);
    m_04[0x37314d4e] = new NameGenerator(0x31304e42, 0x32304e42, 0x33304e42, 0x34304e42, seed);
    m_14 = 1;
}

// FUNCTION 0x004b4480
NameGeneratorManager::~NameGeneratorManager()
{
    for (NameMap::iterator it = m_04.begin(); it != m_04.end(); ++it) {
#if VERSION > 8
        if (m_04[(*it).first])
            delete m_04[(*it).first];
#else
        if (m_04[it->first])
            delete m_04[it->first];
#endif
    }
}

// FUNCTION 0x004b4640
unsigned long NameGeneratorManager::FUN_004b4640(unsigned key)
{
    return m_04[key]->FUN_004b23b0();
}

// FUNCTION 0x004b47a0
int NameGeneratorManager::FUN_004b47a0(int a, unsigned key)
{
    return m_04[key]->FUN_004b23c0(a);
}

// The loops use ++it: the iterator's operator++(int) stands where only erase calls it.
// FUNCTION 0x004b4900
void NameGeneratorManager::FUN_004b4900(BLKHeaderEx *h)
{
    Class_Stream_004c0dc0 *s = h->m_18;
#if VERSION > 8
    for (NameMap::iterator it = m_04.begin(); it != m_04.end(); ++it) {
#else
    for (NameMap::iterator it = m_04.std().begin(); it != m_04.end(); ++it) {
#endif
#if VERSION > 8
        unsigned key = (*it).first;
#else
        unsigned key = it->first;
#endif
        if (m_04[key])
#if VERSION > 8
            m_04[key]->FUN_004b23d0(s);
#else
            Map()[key]->FUN_004b23d0(s);
#endif
    }
    s->FUN_004c0630();
}

// FUNCTION 0x004b49e0
int NameGeneratorManager::FUN_004b49e0(BLKHeaderEx *h)
{
    int err = 0;
    Class_Stream_004c0dc0 *s = h->m_1c;
#if VERSION > 8
    for (NameMap::iterator it = m_04.begin(); it != m_04.end(); ++it) {
#else
    for (NameMap::iterator it = m_04.std().begin(); it != m_04.end(); ++it) {
#endif
        unsigned key = (*it).first;
        NameGenerator *g = m_04[key];
        if (g != 0) {
#if VERSION > 8
            m_04[key]->FUN_004b23e0(s);
#else
            NameGenerator *mine = Map()[key];
            mine->FUN_004b23e0(s);
#endif
        }
    }
    err = s->FUN_004c0d80();
    return err;
}

// FUNCTION 0x004b4ac0
void NameGeneratorManager::FUN_004b4ac0()
{
    for (int i = 0; i < 10; i++) {
        unsigned long v = m_04[0x31304d4e]->FUN_004b23b0();
        FUN_004bb6a0("\n\nName=%s", m_04[0x31304d4e]->FUN_004b23c0(v));
    }
}

// FUNCTION 0x004b4b50
void NameGeneratorManager::FUN_004b4b50(int seed)
{
    for (NameMap::iterator it = m_04.begin(); it != m_04.end(); ++it) {
#if VERSION > 8
        unsigned key = (*it).first;
#else
        unsigned key = it->first;
#endif
        if (m_04[key])
            m_04[key]->FUN_004b2420(seed);
    }
}

// FUNCTION 0x004b4c20
int FUN_004b4c20(Class_Load_004b4c20 *ld, int save)
{
    int err = 0;
    if (save) {
#if VERSION > 8
        BLKHeaderEx hdr(ld->m_04, *ld->m_08, 0, 1, 0);
#else
        BLKHeaderEx hdr(*ld->m_08, ld->m_04, 1);
#endif
        err = hdr.FUN_004c03f0();
        if (err == 0) {
            FUNC_004b3a70()->FUN_004b4900(&hdr);
            err = hdr.FUN_004c04e0();
        }
    }
    return err;
}

// FUNCTION 0x004b4d80
void FUN_004b4d80(Class_Load_004b4c20 *ld)
{
#if VERSION > 8
    BLKHeaderEx hdr((Class_004c0d80 *)ld->m_04, 0, 0, 0, 0);
#else
    BLKHeaderEx hdr(ld->m_04);
#endif
    FUNC_004b3a70()->FUN_004b49e0(&hdr);
}
