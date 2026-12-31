// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): the name generator handle.

// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00617980 ??_7NameGenerator@@6B@
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <windows.h>
#include <mmsystem.h>
#include "game/app/NameGenerator.h"

// FUNCTION 0x004b1fa0
void FUN_004b1fa0()
{
    int seed = timeGetTime();
    NameGenerator *g0 = new NameGenerator(0x31304e48, 0x32304e48, seed);
    NameGenerator *g1 = new NameGenerator(0x35304e48, 0x36304e48, seed);
    NameGenerator *g2 = new NameGenerator(0x39304e48, 0x30314e48, 0x31314e48, seed);
    NameGenerator *g3 = new NameGenerator(0x33314e48, 0x34314e48, seed);
    NameGenerator *g4 = new NameGenerator(0x37314e48, 0x38314e48, seed);
    NameGenerator *g5 = new NameGenerator(0x31324e48, 0x32324e48, seed);
    NameGenerator *g6 = new NameGenerator(0x35324e48, 0x36324e48, seed);
    NameGenerator *g7 = new NameGenerator(0x39324e48, 0x30334e48, seed);
    NameGenerator *g8 = new NameGenerator(0x33334e48, 0x34334e48, seed);
    NameGenerator *g9 = new NameGenerator(0x37334e48, 0x38334e48, seed);
    NameGenerator *g10 = new NameGenerator(0x31344e48, 0x32344e48, seed);
    NameGenerator *g11 = new NameGenerator(0x35344e48, 0x36344e48, seed);
    NameGenerator *g12 = new NameGenerator(0x39344e48, 0x30354e48, seed);
    NameGenerator *g13 = new NameGenerator(0x33354e48, 0x34354e48, seed);
    NameGenerator *g14 = new NameGenerator(0x37354e48, 0x38354e48, 0x39354e48, seed);
    g11->FUN_004b23f0();
}

#if VERSION > 8
// (in the header in the older versions)
NameGenerator::NameGenerator(unsigned id0, unsigned id1, int seed)
{
    Set(FUNA_004b0560()->FUN_004b0880(id0, id1, seed));
}

NameGenerator::NameGenerator(unsigned id0, unsigned id1, unsigned id2, int seed)
{
    Set(FUNA_004b0560()->FUN_004b0900(id0, id1, id2, seed));
}
#endif

// FUNCTION 0x004b23b0
unsigned long NameGenerator::FUN_004b23b0()
{
    return m_04->FUN_004b34e0();
}

// FUNCTION 0x004b23c0
int NameGenerator::FUN_004b23c0(int a)
{
    return m_04->FUN_004b35c0(a);
}

// FUNCTION 0x004b23d0
void NameGenerator::FUN_004b23d0(Stream_004b37c0 *s)
{
    m_04->FUN_004b37c0(s);
}

// FUNCTION 0x004b23e0
void NameGenerator::FUN_004b23e0(Stream_004b37c0 *s)
{
    m_04->FUN_004b37f0(s);
}

// FUNCTION 0x004b23f0
void NameGenerator::FUN_004b23f0()
{
    m_04->FUN_004b36a0();
}

// FUNCTION 0x004b2400
NameGenerator::~NameGenerator()
{
    delete m_04;
}

// FUNCTION 0x004b2420
void NameGenerator::FUN_004b2420(int seed)
{
    m_04->FUN_004b3060(seed);
}

#if VERSION > 8
// Read behind the functions that call it (they are compiled last); its name and place are ours: LIKELY.
// AT v1522 0x004dd9c0 ?Set@NameGenerator@@QAEXPAVNameGeneratorIMP@@@Z
inline void NameGenerator::Set(NameGeneratorIMP *p) { m_04 = p; }
#endif
