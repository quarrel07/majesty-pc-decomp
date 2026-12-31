// What src/game/app/game_io.cpp (the reader and writer of the saved games) asks of others in Majesty Gold HD 1.5.2.28. These small functions are expanded wherever they are used; the program
// has one copy of each, behind the templates, and what uses them comes a round later: so they stand in the precompiled part.
// Where this header stands decides the order: behind it comes the rest, src/game/app/mapioload_v1522.h.
#ifndef MAPIO_V1522_H
#define MAPIO_V1522_H
class CYString;
#include "common/blkheader_v1522.h"
#include "common/blkheader_v1522_inl.h"

#include "cglib/CYString.h"
struct SizedHeader_v1522 : public BLKHeader {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    // FUNCTION v1522 0x0044ed10
    unsigned Tag() const { return m_04; }
#endif
    // FUNCTION v1522 0x0044ed20
    void SetSize(int size) { m_08 = size; }
};
#include "common/files_v1512.h"
#include <malloc.h>                 // FITTED: it puts the function below behind the two _Destroy of the lists, in front of what comes after them
struct VersionHeader_v1522 : public BLKHeaderEx {
    // FUNCTION v1522 0x0044ed50
    void SetVersion(int v) { m_20 = v; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    unsigned Tag() const { return m_04; }       // (whose it is: NOT KNOWN; its copy stands behind the two)
#endif
};
#endif
