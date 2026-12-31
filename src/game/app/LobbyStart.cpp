// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Asks the lobby that started the program for its session.
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include <iostream>

struct Game_004a42a0 {
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_00[0x504];
#elif BUILD_OF_9 == 2
    char m_00[0x4f8];
#else
    char m_00[0x500];
#endif
#else
    char m_00[0x4e0];
#endif
    int m_4e0;                      // a lobby started the program
};

Game_004a42a0 *FUN_004a42a0();
int FUN_v1512_004c98e0();
int FUN_v1512_004c9950();
void FUN_004bb6a0(const char *text, ...);
short FUN_0052bac0();

// FUNCTION v1512 0x004c3ac0
int FUN_v1512_004c3ac0()
{
    int error = FUN_v1512_004c98e0();
    if (error == 0 && FUN_004a42a0()->m_4e0) {
        FUN_004bb6a0("Getting lobby session\r\n");
        if (FUN_v1512_004c9950()) {
#if VERSION > 8
            FUN_0052bac0();
            error = 1;
#else
            FUN_0052bac0();
            return 1;
#endif
        }
    }
    return error;
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00504c80 {
    int Get() const;
    char m_00[0x14];
    int m_14;
};
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00504c70 {
    int Get() const;
    char m_00[0x10];
    int m_10;
};
// FUNCTION v1522 0x00504c70
int Part_v1522_00504c70::Get() const
{
    return m_10;
}
#endif

// FUNCTION v1522 0x00504c80
int Part_v1522_00504c80::Get() const
{
    return m_14;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00504c90 {
    void Set(int v);
    char m_00[0x20];
    int m_20;
};
// FUNCTION v1522 0x00504c90
void Part_v1522_00504c90::Set(int v)
{
    m_20 = v;
}
#endif
// AT v1522 0x0050b730 ?FUN_v1512_004c9950@@YAHXZ
