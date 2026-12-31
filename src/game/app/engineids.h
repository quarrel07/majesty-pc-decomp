// The game's identifiers of four characters, and the engine's own five ('A', 'E'): a header of ScriptAttributeNames.cpp's precompiled
// part. Evidence: the original has these five initializers behind those of all others and of <iostream>, where the compiler
// writes what a precompiled header defines. The file's name is ours.
#ifndef ENGINEIDS_H
#define ENGINEIDS_H
#include "cglib/CYString.h"

// Rogue Wave string (one pointer); its constructors and destructor are in the program.
class RWCString {
    char *m_data;
public:
    RWCString(const char *s);
    ~RWCString();
};

// Entry of the program's table of four-character identifiers (named by a string).
struct IdEntry {
    unsigned id;
};

// Registers (or looks up) the identifier built from four character codes under a name.
extern IdEntry *__cdecl FUN_0053a640(const CYString &name, unsigned c0, unsigned c1, unsigned c2, unsigned c3);

#if VERSION > 8
#define MakeId(name, c0, c1, c2, c3) (FUN_0053a640(name, c0, c1, c2, c3)->id)      // LIKELY: its object there has no copy of a function
#else
inline unsigned MakeId(const CYString &name, unsigned c0, unsigned c1, unsigned c2, unsigned c3) {
    return FUN_0053a640(name, c0, c1, c2, c3)->id;
}
#endif

unsigned gAPY_006547ec = MakeId("ATTRIB_AgentID", 'A', 'E', 0, 0);
unsigned gQX_006547d8 = MakeId("ATTRIB_PlayingEnvironmentalSound1", 'A', 'E', 0, 1);
unsigned gPZZ_006547dc = MakeId("ATTRIB_PlayingEnvironmentalSound2", 'A', 'E', 0, 2);
unsigned gAAB_006547e0 = MakeId("ATTRIB_PlayingEnvironmentalSound3", 'A', 'E', 0, 3);
unsigned gAPY_006547e4 = MakeId("ATTRIB_PlayingEnvironmentalSound4", 'A', 'E', 0, 4);

#endif
