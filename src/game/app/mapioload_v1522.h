// The second part of src/game/app/mapio_v1522.h: the loader's argument, a map, the game's main object and the setup of a saved game in Majesty Gold HD 1.5.2.28.
#ifndef MAPIOLOAD_V1522_H
#define MAPIOLOAD_V1522_H
#include <windows.h>
#include "cglib/CYString.h"
class Class_004c0d80;
class Class_00499370;
struct Class_Map_00430a30;

class Random_005a06f0 {
public:
    // FUNCTION v1522 0x0044edf0
    int Seed() const { return m_04; }
    // FUNCTION v1522 0x0044ee00
    int *State() { return &m_08; }
    int m_00;
    int m_04;                                   // the seed
    int m_08;
};

// The loader's argument: the stream is at +4 and the mode at +0x28 (1 = reading).
struct Class_Load_00430380 {
    // FUNCTION v1522 0x0044ee10
    Class_004c0d80 *Stream() const { return m_04; }
    // FUNCTION v1522 0x0044ee20
    unsigned *Tags() const { return m_08; }
    int m_00;
    Class_004c0d80 *m_04;
    unsigned *m_08;
    char m_0c[0x1c];
    int m_28;
};

struct Class_Map_00430a30 {
    char m_00[0x54];
    int m_4c;
    char v26_50[0x4c];
    // FUNCTION v1522 0x0044ee30
    int Kind() const { return v26_9c; }
    // FUNCTION v1522 0x0044ee40
    void SetKind(int kind) { v26_9c = kind; }
    int v26_9c;
};

// The game's main object (GameStates.cpp): only the byte this function clears is declared.
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    class Class_Game *FUN_00417c50(int id);
    // FUNCTION v1522 0x0044ee50
    void SetLoaded(bool v) { m_44 = v; }
    char m_00[0x4c];
    char v26_44[8];
    char m_44;
};

#endif
