// Packets over Galaxy (1.5.2.28-gog).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 3
#include "net/galaxy/netp2p_v1522.h"

using namespace GSGalaxy;
using galaxy::api::GalaxyID;

// FUNCTION v1522 0x00532540
GSGalaxy::P2PNet::P2PNet()
{
}

// FUNCTION v1522 0x00532550
bool GSGalaxy::P2PNet::FUN_v1522_00532550(GalaxyID from, int a, int b, int c, int d)
{
    return false;
}

// FUNCTION v1522 0x00532560
void GSGalaxy::P2PNet::FUN_v1522_00532560(GalaxyID to, const void *data, int size)
{
    galaxy::api::Networking()->V04(to, data, size, 1, 0);
}

// FUNCTION v1522 0x005325a0
void GSGalaxy::P2PNet::FUN_v1522_005325a0(GalaxyID to)
{
}
#endif
#endif
