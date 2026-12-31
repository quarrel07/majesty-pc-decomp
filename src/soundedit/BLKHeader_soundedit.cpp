// CL_FLAGS: /O2 /GX /Ob2 /YX+
// The header of a data chunk: the one function of its file that the Sound Editor kept (that it has a file of its own is LIKELY: other
// objects call this copy, and only one object's initializers follow it).
#include <iostream>
#include "common/angle.h"

// The header of a data chunk (its other functions: src/engine/GameDescList.h).
class BLKHeader {
public:
    void Set_00430070(int a, int b);
    virtual int V0();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
};

// FUNCTION v20 0x00424290
void BLKHeader::Set_00430070(int a, int b)
{
    m_04 = a;
    m_08 = b;
    m_0c = 8;
    m_14 = 0;
}
