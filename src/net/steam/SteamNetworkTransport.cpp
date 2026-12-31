// The transport over Steam (1.5.2.28-steam).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 2
#define NETSTEAM_NO_LOBBIES
#include "net/steam/netsteam_v1528.h"

using namespace GSSteam;

void FUN_v1522_005a19f0(int kind, Class_0052d6e0 *(__cdecl *make)());

// FUNCTION v1522 0x0052dd90
GSSteam::NetworkTransport::NetworkTransport() : m_04(0)
{
}

// FUNCTION v1522 0x0052db20
const char *GSSteam::NetworkTransport::V1()
{
    return "Steam";
}

// FUNCTION v1522 0x0052db30
int GSSteam::NetworkTransport::V2()
{
    return 3;
}

// FUNCTION v1522 0x0052ddf0
Class_0052d6e0 *FUN_v1522_0052ddf0()
{
    return new NetworkTransport;
}

// FUNCTION v1522 0x0052de50
void FUN_v1522_0052de50()
{
    FUN_v1522_005a19f0(3, FUN_v1522_0052ddf0);
}

// FUNCTION v1522 0x0052ed10
short GSSteam::NetworkTransport::V3(ConnectionMap **out)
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
    if (SteamMatchmaking()) {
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
GSSteam::NetworkTransport::~NetworkTransport()
{
    delete m_04;
}

// FUNCTION v1522 0x0052eed0
short GSSteam::NetworkTransport::V4(unsigned long id, Handle_00442c70 *out)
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
