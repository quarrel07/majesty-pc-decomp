// The quests of 1.0.0.26: one list, asked by a quest's tag. It takes the place of the numbers and the kinds that 1.0.0.4
// keeps in globals. A tag of CURRENT_QUEST stands for the one that is played.
#ifndef QUESTS_H
#define QUESTS_H

#include "common/version.h"

#if VERSION >= V1_0_0_26
#include "cglib/CYString.h"

#if VERSION > 8
extern unsigned gQ_v1522_007d5158;      // the quest that is played, instead of a fixed code
#define CURRENT_QUEST gQ_v1522_007d5158
#else
#define CURRENT_QUEST 0x52525543        // 'CURR'
#endif

class Class_0049fb90;
class Text_v26_005c1d20;

class Quests_004b6a80 {
public:
    int FUN_v26_004ba600(int map);
    int FUN_v26_004ba5c0(int number);           // a quest's tag, from its number in the older files
    Class_0049fb90 *FUNPRW_v26_004ba2d0(int quest);
    Text_v26_005c1d20 *FUNKOY_v26_004ba3a0(int quest);
#if VERSION > 8
    CYString FUN_v26_004b9eb0(int quest);               // its title
#else
    const CYString *FUN_v26_004b9eb0(int quest);        // its title
#endif
    int FUN_v26_004bb170(int quest);            // the freestyle quest that goes with a set of data
    int FUN_v26_004bb5e0(int quest);            // which kind it is
    int FUN_v26_004bb660(int quest);
    int FUN_v26_004bb770(int quest);
    int FUN_v26_004bb810(int quest);
    int FUN_v26_004bb920(int quest);
    int FUN_v26_004ba790(int quest);            // its music
    int FUN_v26_004ba8b0(int quest);            // its picture
    const CYString &FUNA_v26_004baf40(int quest);        // the name of its script function
    char m_00[0x174];
    int m_174;                                  // the one that is played
};
Quests_004b6a80 *__cdecl FUN_004b6a80();

// The texts of a quest.
class Text_v26_005c1d20 {
public:
    const CYString *FUN_v26_005c1d20();
    const CYString *FUN_v26_005c1d30();
};
#endif

#endif
