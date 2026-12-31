// The base of the expansion's dialogs that show a list of units (obj_v107_0048*.cpp).
#ifndef EXPANSIONLIST_H
#define EXPANSIONLIST_H
#include "rw/tvset.h"
#include "rw/tvsrtvec.h"
#include "game/ui/expansionbuilding.h"
// AT 0x0045e860 ?V12@Base_UnitListController@@UAEXXZ
// AT 0x0045efe0 ?V7@Base_UnitListController@@UAEXHHIH@Z
// AT 0x0045e750 ??0Base_UnitListController@@QAE@HH@Z
// AT 0x0045e7e0 ??1Base_UnitListController@@UAE@XZ
// AT 0x0045eaf0 ?V1@Base_UnitListController@@UAEXXZ
// AT 0x0045edc0 ?V3@Base_UnitListController@@UAEHH@Z
// AT 0x004726b0 ?V6@Base_UnitListController@@UAEXHHHH@Z
// AT 0x0045efe0 ?V7@Base_UnitListController@@UAEXHHHH@Z
// AT 0x0054d8d0 ?FUN_0054d8d0@Handle_0054d8a0@@QAEPAUHolder_0054d8d0@@H@Z
// AT 0x0045e5a0 ??MClass_0045e5a0@@QBE_NABV0@@Z

// The element of the list: one unit, in the order of operator<.
class Class_0045e5a0 {
public:
    Class_0045e5a0() {}
    Class_0045e5a0(Unit_00477450 *u) : m_00(u) {}
    bool operator<(const Class_0045e5a0 &r) const;
    Unit_00477450 *m_00;
};

class Vec_0045f810 : public RWTValSortedVector<Class_0045e5a0, std::less<Class_0045e5a0> > {
public:
    void FUN_0045f810(int i);
    Unit_00477450 *At(int i) { return std()[i].m_00; }
    Unit_00477450 *Checked(int i) { FUN_0045f810(i); return std()[i].m_00; }
};

class Base_UnitListController : public StatsWindowController {
public:
    Base_UnitListController(int a, int b);
    virtual ~Base_UnitListController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V4();
    virtual void V5();
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void V9();
    virtual int V10();
    virtual void V11(int a);
    virtual void V12();
    Vec_0045f810 m_20;
    void ClearUnits() { m_20.std().erase(m_20.std().begin(), m_20.std().end()); }
};

#endif
