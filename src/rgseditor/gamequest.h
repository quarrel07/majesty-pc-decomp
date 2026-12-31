// The game's quest, its constants and its map, as the editor's windows use them. The names are those of src/, where there are any.
#pragma once
#include "rgseditor/gamestreams.h"
#include "rgseditor/gamemap.h"
#include "rgseditor/questdata.h"
#define HELD_V1522
#define DATAFILES_WITHOUT_KEYS          // MEASURED: the destructor at 00417c50 knows none
#include "common/modfiles_v1522.h"

// (in line in the editor, a function of its own in the game)
inline const CYString &PathList::FUN_v1522_004f1720(unsigned n)
{
    for (iterator it = begin(); it != end(); ++(const_iterator &)it)
        if (n-- == 0)
            return *it;
    return FUN_v1522_0063bfa0();
}

const unsigned long NONE_TAG = 'ENON';

std::ostream *__cdecl FUN_005b5000(std::ostream *s, Class_005b4630 *o);

std::ostream *__cdecl FUN_v902_00465f90(std::ostream *s, Class_0049fb90 *quest);
std::istream *__cdecl FUN_v902_00467670(std::istream *s, Class_0049fb90 *quest);

class QuestDefinition : public Modding::Definition {
public:
    QuestDefinition(GUID id, ModFile *file);
    QuestDefinition(GUID id, unsigned long base);
    ~QuestDefinition();
    void FUN_v1522_00515310(int level);
    int FUN_v902_00457b30() const;                      // the difficulty
    const CYString &InitFunction() const { return m_14; }       // (its copy is 0040efa0)
};

class GS_GlobalData {
public:
    bool FUN_v1522_004f2910(unsigned kind);
    bool FUN_v902_0044ddf0(const DataFiles &files);
};
extern GS_GlobalData *g_006568a8;
DataFiles __cdecl FUN_v902_004569c0(Modding::Definition *definition);


int FUN_v26_004d3a90(CYString *to, const char *format, ...);
