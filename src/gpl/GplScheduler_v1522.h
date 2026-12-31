// The classes of src/gpl/GplScheduler.cpp in 1.5.2.28: a header of their own, inside the precompiled part (LIKELY: the order of the functions; the file name is ours).
#ifndef OBJ_005CD540_V1522_H
#define OBJ_005CD540_V1522_H
#include "common/version.h"
class Archive_0057c620;
#include "gpl/gplarchive_v1512.h"

#include <vector>
// FITTED: a class of a header there makes a container of unsigned long inside the precompiled part: the allocator's members then come behind this
// file's templates, and what the name map needs waits a round, as in the program. Which class it was is not known.
struct Codes_v1522 {
    Codes_v1522() {}
    std::vector<unsigned long> m_00;
};

// An entry of the table (0x2c bytes, not identified yet); its id is the key of the table's id map.
class Item_005cc630 {
public:
    Item_005cc630();
    ~Item_005cc630();
    int FUN_005c5710();
    void FUN_005c5ec0(int a, int *over);
    int FUN_v1512_00626740(Class_004c0630 *a);
    int FUN_005c5a90(Class_004c0d80 *a);
    void FUN_005c5740(const CYString &s);
    void SetDeleted(bool b) { m_20 = b; }
    void Delete() { m_20 = true; }                  // (the names of these two are made up)
    bool Done() const { return m_v1522_41; }
    char m_00[0x20];
    char v26_20[8];
    char m_v1522_28[0x10];
    bool m_20;
    char m_v1522_39[8];
    bool m_v1522_41;
    char m_v1522_42[2];
};

// The stream the table is saved to and loaded from (other object files declare it, too).
class Archive_0057c620 {
public:
    void FUN_0057c720(int *p);
    void FUN_0057c780(void *p);
    void FUN_0057c800(CYString *s);
    void FUN_0057c830(int version);
    void FUN_0057c840();
    int FUN_0057c870();
    char m_pad[8];
};

// A profiler scope (MultiplayerStagingRoomController.cpp declares it, too).
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ad0(int v);
    void FUN_005c7c90();
    void FUN_005c7ce0();
    int m_00[15];
};
extern "C" void __cdecl FUN_005c7230(const char *fmt, ...);
extern "C" char __cdecl FUN_005c70a0(int mask);
extern unsigned g_006fe480;
extern int g_006ffae4;
extern int g_006ffaf0;      // (in src/gpl/GplFunction.cpp there)
// How many instructions a frame gives the scripts: it grows when the agents run over (the names are made up).
unsigned g_v1512_006d1ae0 =                    // percent of the agents that have to run over
#include "v1512_006d1ae0.h"
;
unsigned g_v1512_006d1ae4 =                    // the target now
#include "v1512_006d1ae4.h"
;
unsigned g_v1512_006d1ae8 =                    // the target at the start
#include "v1512_006d1ae8.h"
;
typedef RWTValDlist<Item_005cc630 *> ItemList_005cc180;

// The table the manager keeps in m_04 of Class_005c20c0 (GplAIImplementation.cpp declares it, too).
class Class_005cc180 {
public:
    Class_005cc180();
    ~Class_005cc180();
    Item_005cc630 *FUN_005cc630();
    Item_005cc630 *FUN_005cc790(int key) const;
    Item_005cc630 *FUN_005cc7f0(const CYString &name) const;
    void FUN_005cc710(int id, const CYString &name);
    char FUN_005ccb00(int key) const;
    void FUN_005cca10(Item_005cc630 *p);
    void FUN_005ccaa0();
    void FUN_005ccb60(int a);
    int FUN_v1512_006336f0(Class_004c0630 *a);
    int FUN_005ccd90(Class_004c0d80 *a);
    void FUN_005cc880(int key);
    ItemList_005cc180::iterator FUN_005ccd50();
    ItemList_005cc180::iterator FUN_005ccd60();
    ItemList_005cc180::iterator FUN_005ccd70();
    ItemList_005cc180::iterator FUN_005ccd80();
    RWTValMap<int, Item_005cc630 *, std::less<int> >::iterator Begin() { return m_28.begin(); }
    RWTValMap<int, Item_005cc630 *, std::less<int> >::iterator End() { return m_28.end(); }
    RWTValMap<CYString, unsigned long, string_less_ci> m_00;      // (unsigned long: the pairs of int and of long stand at other places in the program)
    ItemList_005cc180 m_10;
    ItemList_005cc180 m_1c;
    RWTValMap<int, Item_005cc630 *, std::less<int> > m_28;
    ItemList_005cc180 *m_38;
    ItemList_005cc180 *m_3c;
    ItemList_005cc180 m_40;
};

#endif
