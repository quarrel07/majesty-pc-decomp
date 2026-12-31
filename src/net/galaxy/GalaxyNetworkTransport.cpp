// The transport over Galaxy (1.5.2.28-gog).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 3
#define NETP2P_NO_LOBBIES
#include "net/galaxy/netp2p_v1522.h"

using namespace GSGalaxy;

void FUN_v1522_005a19f0(int kind, Class_0052d6e0 *(__cdecl *make)());

// FUNCTION v1522 0x0052dd90
GSGalaxy::NetworkTransport::NetworkTransport() : m_04(0)
{
}

// FUNCTION v1522 0x0052db20
const char *GSGalaxy::NetworkTransport::V1()
{
    return "Galaxy";
}

// FUNCTION v1522 0x0052db30
int GSGalaxy::NetworkTransport::V2()
{
    return 4;
}

// FUNCTION v1522 0x0052ddf0
Class_0052d6e0 *FUN_v1522_0052ddf0()
{
    return new NetworkTransport;
}

// FUNCTION v1522 0x0052de50
void FUN_v1522_0052de50()
{
    FUN_v1522_005a19f0(4, FUN_v1522_0052ddf0);
}

// FUNCTION v1522 0x0052ed10
short GSGalaxy::NetworkTransport::V3(ConnectionMap **out)
{
    if (m_04) {
        *out = new ConnectionMap(*m_04);
        if (!*out)
            return -7;
        return 0;
    }
    m_04 = new ConnectionMap;
    if (!m_04) {
        *out = 0;
        return -7;
    }
    if (galaxy::api::Matchmaking()) {
        Handle_00442c70 h(new P2PService(this));
        (*m_04)[0] = h;
    }
    ConnectionMap *m = new ConnectionMap(*m_04);
    if (!m) {
        *out = m;
        return -7;
    }
    *out = m;
    return 0;
}

// FUNCTION v1522 0x0052f010
GSGalaxy::NetworkTransport::~NetworkTransport()
{
    delete m_04;
}

// FUNCTION v1522 0x0052eed0
short GSGalaxy::NetworkTransport::V4(unsigned long id, Handle_00442c70 *out)
{
    ConnectionMap *m;
    short err = V3(&m);
    if (err == 0) {
        err = -3;
        for (ConnectionMap::iterator it = m->begin(); it != m->end(); ++it) {
            if ((*it).first == id) {
                *out = (*it).second;
                err = 0;
                break;
            }
        }
        delete m;
    }
    return err;
}
#endif
#endif
