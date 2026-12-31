// What the editor's windows use of a quest's data: the classes of the game's library that hold them (src/game/app/MapSetup.cpp, RGSFractalChart.cpp and others have the bodies).
// Only what a window names stands here; where a file of the game knows a class by another name, that name stays, since the linker needs it.
#pragma once
#include "common/version.h"
#include "rgseditor/namelist.h"
#include "rw/tvmap.h"
#include "rw/tvvector.h"

// A 16.16 fixed point number.
struct Fix {
    Fix() {}
    Fix(const Fix &o) { v = o.v; }
#ifdef QUESTDATA_PLAIN_FIX           // (DialogEditFeature: the program has no copy of Value() for it)
    Fix &operator=(const Fix &o) { if (0) ToFloat(); v = o.v; return *this; }       // (no code of its own; FITTED: compiled a round later)
#else
    Fix &operator=(const Fix &o) { v = o.Value(); return *this; }        // LIKELY: Value() stands behind it, so it is compiled a round later (its place in the editor)
#endif
    float ToFloat() const { return (float)(v / 65536.0); }
    int Value() const { return v; }
    int v;
};
inline float ToFloat(const Fix &f) { return f.ToFloat(); }
#pragma comment(linker, "/alternatename:?FUN_004c8ad0@@YA?AUFix@@ABVCYString@@@Z=?FUN_004c8ad0@@YA?AUFixed_004c8a99@@ABVCYString@@@Z")
Fix FUN_004c8ad0(const CYString &s);                // (the game's file has another name for what it returns)

const unsigned int TAG_NONE = 0x454e4f4e;           // 'NONE', the tag of what a quest has not
const unsigned int TAG_CLEAR = 0x52454c43;           // 'CLER', keep the place clear
char *__cdecl FUN_004dc960(unsigned int tag, char *text);    // a tag's text

class RGSPlayerName_v1522 {
public:
    void FUN_005ab510(const CYString &s);           // sets the name
};

#define SET_NAME(player, name) { CYString s(name); ((RGSPlayerName_v1522 *)(player))->FUN_005ab510(s); }

class RGSPlayer {
public:
    const CYString &FUN_005ab4f0();                 // the name
    void FUN_005ab880(int v);                       // gold
    void FUN_005ab890(int v);                       // crystals
    int FUN_005ab8a0();
    int FUN_005ab8b0();
    void FUN_005ab8c0(char v);                      // in use
    char FUN_005ab8d0();
    int Count();
    int FUN_005ab6f0(int i);
    void FUN_005ab800(int v);
    void FUN_005abd20();
    void FUN_005ab560(int v);
};

class Pair_005b6e00 {
public:
    Pair_005b6e00(const Pair_005b6e00 &o);
    ~Pair_005b6e00();
    Pair_005b6e00 &operator=(const Pair_005b6e00 &o);
    int FUN_005b6e80();
    int FUN_005b6e90();
    int m_00;
    int m_04;
};

class Class_Pair2_005b6a30 {
public:
    Class_Pair2_005b6a30();
    Class_Pair2_005b6a30(const Class_Pair2_005b6a30 &o);
    ~Class_Pair2_005b6a30();
    Class_Pair2_005b6a30 &operator=(const Class_Pair2_005b6a30 &o);
    void FUN_005b6b60(int a, int b);
    Pair_005b6e00 &FUN_005b6c00();
    void FUN_005b6c20(int a, int b);
    Pair_005b6e00 &FUN_005b6c40();
    int m_00[4];
};

class RGSNode {
public:
    virtual ~RGSNode();
    void *FUN_005abfe0();
    bool FUN_005abff0(void *p);
    unsigned int FUN_005ac000() const;              // the number of what it stands for
    void FUN_005ac010(unsigned int v);
    int m_04;
    int m_08;
};

class RGSLayoutNode : public RGSNode {
public:
    RGSLayoutNode();
    RGSLayoutNode(const CYString &name, unsigned a, void *b);
    virtual ~RGSLayoutNode();
    const CYString &FUN_005ace30();
    int FUN_005acdd0();
    char FUN_005acb50(int i);
    void FUN_005acd90();
    void FUN_005acbc0(char c);
    int m_0c[3];
    int m_18[6];
};

class RGSPattern {
public:
    virtual ~RGSPattern();
    virtual void FUN_005a4d80();
    virtual bool V1();
    int FUN_005a4c70();                             // its number
    bool FUN_005a4c80(int v);
    const CYString &FUN_005a4c90();                 // its name
    const CYString &FUN_005a4cd0();
    // (the game's file has these two as a char: the bytes of DialogEditRegion want a bool)
#pragma comment(linker, "/alternatename:?FUN_005a4d10@RGSPattern@@QAE_NXZ=?FUN_005a4d10@RGSPattern@@QAEDXZ")
#pragma comment(linker, "/alternatename:?FUN_005a4d30@RGSPattern@@QAE_NXZ=?FUN_005a4d30@RGSPattern@@QAEDXZ")
    bool FUN_005a4d10();                            // allowed in freestyle
    bool FUN_005a4d30();                            // allowed in multiplayer
    bool FUN_005a4d50(int v);
    int FUN_005a4d70();
    bool FUN_005a4cb0(const CYString &s);
    bool FUN_005a4cf0(const CYString &s);
    int m_04[9];
};

class Class_0049fb90;
class Elem_005ac310;                                // RGSLayoutNode, by the name that a pattern's file has for it
#define NODE(e) ((RGSLayoutNode &)(e))

class RGSLayoutPattern : public RGSPattern {
public:
    RGSLayoutPattern();
    RGSLayoutPattern(const RGSLayoutPattern &o);
    virtual ~RGSLayoutPattern();
    RGSLayoutPattern &operator=(const RGSLayoutPattern &o);
    int FUN_005a3690();                             // how many nodes
    Elem_005ac310 *Node_v1522_0053fdd0(unsigned i);
    const Elem_005ac310 &FUN_005a3bd0(unsigned i) const;
    bool FUN_005a36b0(const Elem_005ac310 &e);
    bool FUN_005a3900(Class_0049fb90 *owner, int i);
    int FUN_005a3bf0();
    void FUN_005a3c00(int v);
    int FUN_005a3c10();
    void FUN_005a3c20(int v);
    void FUN_005a3c30(char v);
    char FUN_005a3c40();
    void FUN_005a3f70(int v);
    int FUN_005a3f80();
    bool IsForPlayers1() const { return m_forPlayers1; }
    bool IsForPlayers2() const { return m_forPlayers2; }
    bool IsForPlayers3() const { return m_forPlayers3; }
    bool IsForPlayers4() const { return m_forPlayers4; }
    void SetForPlayers1(bool v) { m_forPlayers1 = v; }
    void SetForPlayers2(bool v) { m_forPlayers2 = v; }
    void SetForPlayers3(bool v) { m_forPlayers3 = v; }
    void SetForPlayers4(bool v) { m_forPlayers4 = v; }
    int GetMoney() const { return m_money; }
    int GetTime() const { return m_time; }
    int GetKillAll() const { return m_killAll; }
    void SetMoney(int v) { m_money = v; }
    void SetTime(int v) { m_time = v; }
    void SetKillAll(int v) { m_killAll = v; }
    bool IsFixed() const { return m_fixed; }
    void SetFixed(bool v) { m_fixed = v; }
    char m_28;
    bool m_fixed;                                   // not random
    int m_2c[17];
    bool m_forPlayers1;                             // the numbers of players that may have it
    bool m_forPlayers2;
    bool m_forPlayers3;
    bool m_forPlayers4;
    int m_money;                                    // how hard it is, by the ways to win
    int m_time;
    int m_killAll;
};

class Value_005a2d40;                               // RGSLayoutPattern, by the name that the set's file has for it

class RGSSetOfLayoutPatterns {
public:
    int Size();                                     // how many
    Value_005a2d40 *At(int i);
    Value_005a2d40 *FUN_005a9dc0(int i);
    Value_005a2d40 *FUN_v1522_00542950(int i);
    Value_005a2d40 *LookupA(unsigned long key);
    Value_005a2d40 *FUN_v1522_00542760(unsigned long key);
    unsigned long FindTag(const CYString &name);    // a number for a new name
    bool Add(Value_005a2d40 *e);
    void Remove(unsigned long key);
    int m_00[9];
};

class Class_005b4630;
class Class_004b5de0 {                              // the files of data
public:
    bool FUN_v1522_0051cbc0(unsigned int tag, Class_005b4630 *to);  // reads the constants of one set of data
};
Class_004b5de0 *__cdecl FUNHWO_004b6a80();
Class_005b4630 *__cdecl FUNE_005a4990();            // the constants in use

unsigned int __cdecl FUN_004dca10(const char *text);        // a tag from its text
unsigned int __cdecl FUN_v1522_00536b10(const GUID &id);    // a quest's number from its GUID

class Class_005a4c70;                               // RGSPattern
class Class_005b6a30;                               // Class_Pair2_005b6a30
class RGSSetOfDistPatterns;

class RGSFractalSettings {
public:
    RGSFractalSettings(Fix hurst, Fix offset, int key, const CYString &name);
    ~RGSFractalSettings();
    int FUN_005b7a70();                             // its number
    const CYString &FUN_005b7b10();                 // its name
    void FUN_005b7a80(Fix v);
    Fix FUN_005b7ad0();                             // the Hurst exponent
    void FUN_005b7af0(Fix v);
    Fix FUN_005b7b00();                             // the largest offset
    int m_00[8];
};

class RGSSetOfFractalSettings {
public:
    int FUN_005b9550();                             // how many
    RGSFractalSettings &FUN_005b9440(unsigned long key);
    RGSFractalSettings &FUN_005b9560(unsigned long key);
    const RGSFractalSettings &FUN_v1522_0055a930(int i) const;
    unsigned long FUN_005b95c0(const CYString &name);
    void FUN_005b9450(unsigned long key);           // removes
    bool FUN_005b9410(RGSFractalSettings &o);       // adds a copy
};

class Class_005b4630 {                              // the constants of a quest
public:
    Class_005b4630();
    ~Class_005b4630();
    Class_005b4630 &operator=(const Class_005b4630 &o);
    int FUN_005b5580();
    void FUN_005b5590(int v);
    void *FUN_v1522_00555fe0(int v);
    int FUN_005b57d0();
    int FUN_005b57e0();
    int FUN_005b57f0();
    Class_005a4c70 *FUN_005b5800(int i);
    int FUN_005b5ab0();
    Class_005a4c70 *FUN_005b5ae0(int i);
    int FUN_005b5b20();
    Class_005a4c70 *FUN_005b5d70(int i);
    Class_005b6a30 *FUN_005b5d90(int i);
    bool FUN_005b5db0(int i, const Class_005b6a30 *values);
    RGSSetOfDistPatterns *FUN_005b5e00();
    RGSSetOfDistPatterns *FUN_005b5e30();
    RGSSetOfDistPatterns *FUN_005b6040();
    RGSSetOfDistPatterns *FUN_005b6060();
    RGSSetOfFractalSettings *FUN_005b6070();
    Class_005a4c70 *FUN_005b60f0(int i);
    NameList FUN_005b5840(int key);                 // what uses a surface pattern
    NameList FUN_v26_005c9e60(int key);             // what uses a terrain pattern
    NameList FUN_v26_005c9fa0(int key);             // what uses a landscape pattern
    NameList FUN_005b5b30(int key);                 // what uses a pattern of objects
    NameList FUN_v26_005c9790(int key);             // what uses fractal settings
    bool operator==(const Class_005b4630 &o) const;
    bool operator!=(const Class_005b4630 &o) const { return !(*this == o); }
    unsigned int GetTag() const { return m_04; }
    void Set08(bool v) { m_08 = v; }
    int m_00;
    unsigned int m_04;                              // the set of data they are for
    bool m_08;
    int m_0c[65];
};

class RGSDistributionPattern;
class Class_005a4640;                               // RGSDistNode, by the name that a pattern's file has for it

class RGSDistNode : public RGSNode {
public:
    RGSDistNode(unsigned int key, int a, int b, void *share, char c);
    RGSDistNode(const RGSDistNode &o);
    virtual ~RGSDistNode();
    bool FUN_005a48a0(int v);
    int FUN_005a48c0();
    // (the game's file has it as a char: the bytes of DialogEditMobject want a bool)
#pragma comment(linker, "/alternatename:?FUN_005a48d0@RGSDistNode@@QAE_NXZ=?FUN_005a48d0@RGSDistNode@@QAEDXZ")
    bool FUN_005a48d0();
    int GetArtifice() const { return m_artifice; }
    void SetArtifice(int v) { m_artifice = v; }
    int m_0c[3];
    int m_artifice;                                 // of a lair's monster
};

class RGSDistributionPattern : public RGSPattern {
public:
    RGSDistributionPattern();
    virtual ~RGSDistributionPattern();
    RGSDistributionPattern &operator=(const RGSDistributionPattern &o);
    int FUN_005a24f0();                             // how many nodes
    Class_005a4640 &NodeAt(unsigned int i);
    const Class_005a4640 &GetNode(int i);
    int FUN_v26_005bd660(unsigned int i);           // the number that a node keeps beside its share
    void FUN_005a2520();                            // removes all nodes
    bool FUN_005a1d60(const Class_005a4640 &e);     // adds one
    const Class_005a4640 *Node_v1522(int i);
    bool FUN_005a20d0(int i);                       // removes one
    int m_28[6];
};

// What a quest says about a lair: the data that stand in place of its own (src/rgs/RGSNodeReader.cpp has the bodies).
class Class_005a07f0 {                              // the data of one lair (src/rgs/RGSNodeReader.cpp has the bodies)
public:
    Class_005a07f0();
    Class_005a07f0(const Class_005a07f0 &o);
    Class_005a07f0 &operator=(const Class_005a07f0 &o);
    RGSDistributionPattern *FUN_005a0b80();         // the monsters
    int GetHitPoints() const { return m_00; }
    void SetHitPoints(int v) { m_00 = v; }
    int GetSpawnRate() const { return m_04; }
    void SetSpawnRate(int v) { m_04 = v; }
    int GetDispersion() const { return m_08; }
    void SetDispersion(int v) { m_08 = v; }
    int GetDifficulty() const { return m_0c; }
    void SetDifficulty(int v) { m_0c = v; }
    int GetHistory() const { return m_10; }
    void SetHistory(int v) { m_10 = v; }
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    RWTValVector<int> &GetSpawn() { return m_54; }
    RGSDistributionPattern m_14;
    RWTValVector<int> m_54;                         // the monsters that come out when it falls
};

// The lairs by the number of their pattern of units, times 1000, and the unit's place in it.
typedef RWTValMap<unsigned long, Class_005a07f0, std::less<unsigned long> > LairMap;

class RGSSetOfDistPatterns {
public:
    int FUN_005a7fb0();                             // how many
    RGSDistributionPattern *FUN_005a7fc0(int i);
    RGSDistributionPattern &FUN_005a7fa0(unsigned int key);
    RGSDistributionPattern &FUN_v1522_005479d0(unsigned int key);
    unsigned int FUN_005a80f0(const CYString &name);        // a number for a new name
    bool FUN_005a7f70(RGSDistributionPattern &o);   // adds a copy
    void FUN_005a8090(unsigned int key);            // removes
    int m_00[9];
};

class Class_005b6410 {                              // a patch of a region
public:
    Class_005b6410();
    ~Class_005b6410();
    int GetM00();                                   // its number
    void SetM00(int v);
    int GetM08();                                   // the terrain pattern
    void SetM08(int v);
    int GetM0c();                                   // the landscape pattern
    void SetM0c(int v);
    int GetM10();                                   // the fractal settings
    void SetM10(int v);
    const CYString &GetName();
    bool SetName(const CYString &s);
    int m_00[9];
};

class RGSSetOfRegions {
public:
    bool FUN_005a6070(Class_005b6410 &o);           // adds a copy
    void FUN_005a60b0(unsigned long key);           // removes
    unsigned int FUN_005a6180(const CYString &name);        // a number for a new name
    int m_00[9];
};

class Small_v1522_004e3940 {                        // the quest's data, by the names that two members have in the game's file
public:
    Class_005b6410 *f(unsigned long key);
};
#pragma comment(linker, "/alternatename:?f@Small_v1522_004e3940@@QAEPAVClass_005b6410@@K@Z=?f@Small_v1522_004e3940@@QAEXK@Z")
class Small_v1522_004e3970 {
public:
    const Class_005b6410 &f(int i);
};

typedef CSize QuestSize;                             // (MFC's: its constructor is the copy at 00406df0)

class Class_0049fb90 {                              // the data of a quest
public:
    Class_0049fb90();
    ~Class_0049fb90();
    Class_0049fb90 &operator=(const Class_0049fb90 &o);
    bool FUN_0049c210();
    void FUN_0049e070(int v);
    int FUN_0049ee30(int v);                        // the player that has a force
    void FUN_0049ef80(int key);
    void FUN_0049f030(int key, int n);
    RGSPlayer *FUN_0049eba0(int i);
    const RGSPlayer &FUN_v1522_004e7f60(unsigned int i) const;
    int FUN_0049f920();                             // how many patterns of units
    int FUN_0049f930();                             // how many patterns of forces
    RGSLayoutPattern *Force();                      // (00463d00: LIKELY the inline function of that name in src/game/app/MapSetup.cpp)
    RGSLayoutPattern *FUN_0049ff50(unsigned long key);
    int FUN_v1522_004e38b0(unsigned long key);
    RGSLayoutPattern *FUN_v1522_004e38e0(int i);
    int FUN_004a05c0(int key);                      // (a Class_005b6410 *, by what the windows do with it)
    int FUN_v1522_004e3980(int a);
    int FUN_004a0600(int a);
    RGSDistributionPattern *FUN_004a0670(int a);
    int FUN_004a0700();
    int FUN_004a0720();                             // how many patches of regions
    NameList FUN_0049f940(int key);                 // what uses a pattern of units
    NameList FUN_004a0040(int key);                 // what uses a patch of a region
    unsigned int GetID() const { return m_0c; }
    QuestSize GetSize() const { return m_size; }
    const LairMap &GetLairs() const { return m_lairs; }
    void SetLairs(const LairMap &lairs) { m_lairs = lairs; }
#ifdef QUESTDATA_CLEARS_LAIRS       // (LIKELY: the main file wants a function in line that takes from this map, for the place of 004152e0; the name is made up)
    void ClearLairs() { m_lairs.clear(); }
#endif
    const RGSSetOfLayoutPatterns &ForcePatterns() const { return m_34; }
    RGSSetOfLayoutPatterns &ForcePatterns() { return m_34; }
    const RGSSetOfLayoutPatterns &UnitPatterns() const { return m_58; }
    RGSSetOfLayoutPatterns &UnitPatterns() { return m_58; }
    const RGSSetOfDistPatterns &Patterns() const { return m_7c; }
    RGSSetOfDistPatterns &Patterns() { return m_7c; }
    const RGSSetOfRegions &Regions() const { return m_a0; }
    RGSSetOfRegions &Regions() { return m_a0; }
    void SetSize(SIZE size) { m_size.cx = size.cx; m_size.cy = size.cy; }       // (LIKELY: the program has no copy of CSize's constructor from a SIZE)
    unsigned int GetSeed() const { return m_seed; }
    // (used by the document of a quest)
    bool FUN_0049c220(const char *name);            // reads a template; 1.5.2.28's takes the address of a CYString
    bool FUN_0049ffe0(int kind);
    int FUN_v902_00462e30();
    RGSPattern *FUN_v902_00462e70(int n);
    int FUN_v902_00468240();                        // makes the map
    const CYString &GetInit() const { return m_strInit; }
    unsigned long GetData() const { return m_data; }
    void SetData(unsigned long v) { m_data = v; }
    unsigned long Get04() const { return m_04; }
    void Set04(unsigned long v) { m_04 = v; }
    unsigned long Get08() const { return m_08; }
    void SetID(unsigned int v) { m_0c = v; }
    class Class_004805b0 *GetMap() const { return m_map; }
    unsigned long m_data;                           // the set of data the quest starts from, a tag
    int m_04;                                       // the pattern of a region the quest starts in
    int m_08;
    unsigned int m_0c;                              // the quest's number
    int m_10;
    int m_14[8];
    RGSSetOfLayoutPatterns m_34;                    // patterns of forces
    RGSSetOfLayoutPatterns m_58;                                    // patterns of units
    RGSSetOfDistPatterns m_7c;                                    // patterns of regions
    RGSSetOfRegions m_a0;                           // patches of regions
    class Class_004805b0 *m_map;
    unsigned int m_seed;
    QuestSize m_size;
    CYString m_strInit;                             // the script's function that begins the quest
    LairMap m_lairs;
    int m_100[42];
};

class Small_v1522_004e36a0 {                        // the quest's data, by the name that one member has in the game's file
public:
    void f(const CYString &s);                      // sets m_strInit
};
#define SET_INIT(quest, name) { CYString s(name); ((Small_v1522_004e36a0 &)(quest)).f(s); }      // LIKELY an inline function that takes the string by value
