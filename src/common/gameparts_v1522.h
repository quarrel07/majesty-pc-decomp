// What the lists of descriptions ask the game for in Majesty Gold HD 1.5.2.28. Both functions are expanded wherever they are used; the program has one copy of each, in the first object
// that uses them (0041c100, 0041c110: src/game/units/GS_ActionDescList.cpp). Read in the precompiled part: a function that uses them is compiled a round later.
#ifndef GAMEPARTS_V1522_H
#define GAMEPARTS_V1522_H
class IdNames;
struct GameParts_v1522 {
    void *Files() const { return m_00; }        // (0041c100)
    IdNames *Names() { return (IdNames *)m_20; } // (0041c110)
    void *m_00;
    char m_04[0x1c];
    char m_20[4];
};
#define GAME_NAMES() (((GameParts_v1522 *)FUN_v1522_005c6ba0())->Names())
#define GAME_FILES(type) ((type *)((GameParts_v1522 *)FUN_0053ccf0())->Files())
#endif
