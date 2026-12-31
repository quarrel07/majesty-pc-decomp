// The service over Galaxy (1.5.2.28-gog): finds and makes sessions.
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 3
#include "common/sessions_v1522.h"
#include <stddef.h>          // the precompiled part reaches to here
#include "net/galaxy/netp2p_v1522.h"

using namespace GSGalaxy;
using galaxy::api::GalaxyID;

void __cdecl FUN_v1522_00533400(int kind, P2PService *service);

// FUNCTION v1522 0x00532c00
GSGalaxy::P2PService::P2PService(Class_0052d6e0 *transport) : m_14(0), m_18(transport), m_1c(0)
{
    if (0)
        delete m_1c;          // FITTED: makes no code; by the place of 00532b00
}

// FUNCTION v1522 0x00532b20
Class_0052d6e0 *GSGalaxy::P2PService::V1()
{
    return m_18;
}

// FUNCTION v1522 0x00532b30
const char *GSGalaxy::P2PService::V2()
{
    return "Galaxy P2P";
}

// FUNCTION v1522 0x00532b40
int GSGalaxy::P2PService::V3()
{
    return 0;
}

// FUNCTION v1522 0x00532b50
short GSGalaxy::P2PService::V5()
{
    delete m_1c;
    m_1c = 0;
    return 0;
}

// FUNCTION v1522 0x00532b80
char GSGalaxy::P2PService::V6()
{
    return m_1c ? 1 : 0;
}

// FUNCTION v1522 0x00532b90
short GSGalaxy::P2PService::V7(Info_0052df00 *out)
{
    return 0;
}

// FUNCTION v1522 0x00532ba0
void GSGalaxy::P2PService::V2c()
{
    FUN_v1522_00525cc0();
}

// FUNCTION v1522 0x00532c60
short GSGalaxy::P2PService::V9(const char *name, const char *password, int maxPlayers, int flags, int kind, Handle_00442bc0 *out)
{
    P2PSession *s = new P2PSession(this, &m_04, 0, true);
    s->V10(name);
    s->V12(maxPlayers);
    s->FUN_v1522_005338f0(kind);
    *out = Handle_00442bc0(s);
    return 0;
}

// FUNCTION v1522 0x00532d80
short GSGalaxy::P2PService::FUN_v1522_00532d80(LobbyInfo info, Handle_00442bc0 *out)
{
    P2PSession *s = new P2PSession(this, &m_04, 0, info);
    GalaxyID id = info.Lobby();
    const char *t = galaxy::api::Matchmaking()->V48(id, "name");
    if (t && *t)
        s->V10(t);
    t = galaxy::api::Matchmaking()->V48(id, "max_players");
    if (t && *t) {
        int n = atoi(t);
        if (n >= 1 && n <= 4)
            s->V12(n);
    }
    *out = Handle_00442bc0(s);
    return 0;
}

// FUNCTION v1522 0x00532fb0
void GSGalaxy::P2PService::V20()
{
    if (m_14)
        m_14->clear();
}

// FUNCTION v1522 0x00533400
void __cdecl FUN_v1522_00533400(int kind, P2PService *service)
{
    if (service && kind == 0)
        service->FUN_v1522_005330e0();
}

// FUNCTION v1522 0x00533420
GSGalaxy::P2PService::~P2PService()
{
    delete m_1c;
    delete m_14;
}

// FUNCTION v1522 0x005334c0
short GSGalaxy::P2PService::V4(char flag)
{
    m_1c = new LobbyBrowser;
    m_1c->FUN_v1522_0052b680(FUN_v1522_00533400, this);
    return 0;
}

// FUNCTION v1522 0x00533540
short GSGalaxy::P2PService::V8(SessionMap **out, char wait, char passwords)
{
    if (m_1c) {
        short err = 0;
        if (!m_1c->FUN_v1522_005298a0()) {
            m_1c->FUN_v1522_005298c0();
            galaxy::api::Friends()->V6c("status", "Finding lobbies", 0);
            if (!wait) {
                int n = 2000;
                while (m_1c->FUN_v1522_005298a0()) {
                    Sleep(30);
                    FUN_v1522_00525cc0();
                    if (n-- == 0)
                        break;
                }
                FUN_v1522_005330e0();
            }
        } else
            err = -14;
        *out = m_14 ? new SessionMap(*m_14) : new SessionMap;
        return err;
    }
    return -1;
}

// FUNCTION v1522 0x005330e0
short GSGalaxy::P2PService::FUN_v1522_005330e0()
{
    if (m_1c) {
        if (!m_1c->FUN_v1522_005298a0()) {
            if (!m_14)
                m_14 = new SessionMap;
            else
                m_14->clear();
            const std::list<LobbyEntry> *l = m_1c->FUN_v1522_005298b0();
            for (std::list<LobbyEntry>::const_iterator it = l->begin(); it != l->end(); ++it) {
                if ((*it).m_18) {
                    unsigned id = FUN_v1522_0052c580(it->m_00);
                    LobbyInfo info(galaxy::api::GalaxyID(), it->m_00);
                    P2PSession *s = new P2PSession(this, &m_04, id, info);
                    s->V10(it->m_08);
                    s->V12(it->m_14);
                    (*m_14)[id] = Handle_00442bc0(s);
                }
            }
            return 0;
        }
        return -14;
    }
    return -1;
}
#endif
#endif
