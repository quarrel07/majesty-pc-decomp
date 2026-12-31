// The classes of src/game/units/GS_Player.cpp in 1.5.2.28: a header of their own, inside the precompiled part (LIKELY: the order of the functions; the file name is ours).
#ifndef OBJ_00429DF0_V1522_H
#define OBJ_00429DF0_V1522_H
#include "common/version.h"
#if VERSION > 8
// The same player as the finished objects know it (src/game/ui/expansionbuilding.h): only what is asked for here.
class Player_00416750 {
public:
    typedef RWTValMap<unsigned long, int, std::less<unsigned long> > Bounties;
    char m_00[0x50];
    Bounties m_30;
    Bounties::iterator First() { return m_30.begin(); }
    Bounties::iterator Last() { return m_30.end(); }
};
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the editor's player has a name and little else)
class GS_Player : public GE_Player {
public:
    GS_Player();
    virtual bool V5(unsigned key, int n);
    virtual void V6(int a, int b);
    virtual int v26_01(int a);
    int FUN_004295e0(int a);
    char FUN_004295f0(unsigned id, int *out);
    int FUN_00429640(int a, int *b);
    void FUN_00429740(class GS_Level *level, Stream_004c0630 *s);
    void FUN_00429790(class GS_Level *level, Stream_004c0630 *s);
    void FUN_v26_0042a5e0(class GS_Level *level, Stream_004c0630 *s);
    Unit_00429640 *FUN_v26_0042a490();
    void FUN_v26_0042ac80();
    CYString m_50;
};
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
class GS_Player : public GE_Player {
public:
    GS_Player();
    virtual bool V5(unsigned key, int n);
    virtual void V6(int a, int b);
    virtual int v26_01(int a);
    void FUN_00429530(CYString name);
    void FUN_00429580(int v);
    int FUN_00429590();
    Morgue *FUN_004295a0();
    void FUN_004295b0();
    void FUN_004295c0(int a, int b, int c);
    int FUN_004295e0(int a);
    char FUN_004295f0(unsigned id, int *out);
    int FUN_00429640(int a, int *b);
    void FUN_00429740(class GS_Level *level, Stream_004c0630 *s);
    void FUN_00429790(class GS_Level *level, Stream_004c0630 *s);
    void FUN_v26_0042a5e0(class GS_Level *level, Stream_004c0630 *s);
    Unit_00429640 *FUN_v26_0042a490();
    int FUN_v26_0042abd0(class GS_Level *level);
    void FUN_v26_0042ac80();
#if EXPANSION
    typedef RWTValMap<unsigned long, int, std::less<unsigned long> > Map_v107;
    Map_v107 v107_30;       // saved with the player (what it holds is not known)
    int v107_40;                // the id of a building of the kind 'ABJ'
    Unit_00429640 *FUN_v107_0042d180();
    void FUN_v107_0042d210(Unit_00429640 *palace);
    int FUN_v107_0042dc50();
    void FUN_v107_0042dc80(int v);
    int FUN_v107_0042dca0();
    void FUN_v107_0042dcd0(int v);
    int FUN_v107_0042dcf0();
    void FUN_v107_0042dd20();
    static void LoadItem(Stream_004c0630 *s, Map_v107 &map, int &version)
    {
        unsigned long key;
        s->FUN_004c0e00(&key);
        int value = 0;
        if (version >= 5)
            s->FUN_004c0e50(&value);
        map[key] = value;
    }
    void LoadMap(Stream_004c0630 *s, int &version)
    {
        int n;
        s->FUN_004c0e50(&n);
        while (n--)
            LoadItem(s, v107_30, version);
    }
#endif
    Thread_LowTreasury m_30;
    Thread_NeedHeroes m_58;
    Thread_ElvesAvailable m_78;
    Thread_DwarvesAvailable m_98;
    CYString m_b8;
    int m_bc;
    Morgue m_c0;
    int v1522_120[2];
    Class_004abf90 m_d4;
};

#endif
char gC_00654952;
#endif
