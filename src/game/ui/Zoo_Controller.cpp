// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj157 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the dialog of the expansion's zoo.
#include "common/version.h"
#if EXPANSION
#include <iostream>
#include "common/angle.h"
#include "game/ui/expansionbuilding.h"

class Zoo_Controller : public Base_BuildingController {
public:
    Zoo_Controller(int a, int b);
    virtual ~Zoo_Controller();
    virtual void V1();
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
};

// FUNCTION v107 0x0048d250
Zoo_Controller::Zoo_Controller(int a, int b) : Base_BuildingController(a, b)
{
    unsigned long key = FUN_00415740()->m_24;
#if VERSION > 8
    AddKey(std::pair<unsigned long, int>(key, 0));
#else
    AddKey(std::make_pair(key, 0));
#endif
}

#if VERSION > 8
inline      // the compiler puts it behind the constructor in 2018, which calls AddKey (FITTED for the order of the functions)
#endif
// FUNCTION v107 0x0048d380
Zoo_Controller::~Zoo_Controller()
{
}

// FUNCTION v107 0x0048d390
void Zoo_Controller::V1()
{
    Base_BuildingController::V1();
}

// FUNCTION v107 0x0048d3a0
int Zoo_Controller::V3(int a)
{
    return Base_BuildingController::V3(a);
}

// FUNCTION v107 0x0048d3b0
void Zoo_Controller::V7(int a, int b, unsigned c, int d)
{
    Base_BuildingController::V7(a, b, c, d);
}

// FUNCTION v107 0x0048d3d0
void Zoo_Controller::V6(int a, int b, int c, int d)
{
    Base_BuildingController::V6(a, b, c, d);
}
#endif
