// The service over Steam: finds and makes sessions (1.5.2.28-steam).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 2
#include "common/sessions_v1522.h"
#include <stddef.h>          // the precompiled part reaches to here
#include "net/steam/netsteam_v1528.h"

using namespace GSSteam;
template <> __declspec(dllimport) __forceinline Counted<Class_0052d700>::Counted(const Counted<Class_0052d700> &h) : m_00(h.m_00), m_04(h.m_04) { InterlockedIncrement(m_04); }     // (FITTED: Steam has no copy of it)

void __cdecl FUN_v1522_00533400(int kind, P2PService *service);

// FUNCTION v1522 0x00532c00
GSSteam::P2PService::P2PService(Class_0052d6e0 *transport) : m_14(0), m_18(transport), m_1c(0)
{
    if (0)
        delete m_1c;          // FITTED: makes no code; by the place of 00532b00
}

// FUNCTION v1522 0x00532b20
Class_0052d6e0 *GSSteam::P2PService::V1()
{
    return m_18;
}

// FUNCTION v1522 0x00532b30
const char *GSSteam::P2PService::V2()
{
    return "Steam P2P";
}

// FUNCTION v1522 0x00532b40
int GSSteam::P2PService::V3()
{
    return 0;
}

// FUNCTION v1522 0x00532b50
short GSSteam::P2PService::V5()
{
    delete m_1c;
    m_1c = 0;
    return 0;
}

// FUNCTION v1522 0x00532b80
char GSSteam::P2PService::V6()
{
    return m_1c ? 1 : 0;
}

// FUNCTION v1522 0x00532b90
short GSSteam::P2PService::V7(Info_0052df00 *out)
{
    return 0;
}

// FUNCTION v1522 0x00532ba0
void GSSteam::P2PService::V2c()
{
    FUN_v1522_00525cc0();
}

// FUNCTION v1522 0x00532c60
short GSSteam::P2PService::V9(const char *name, const char *password, int maxPlayers, int flags, int kind, Handle_00442bc0 *out)
{
    P2PSession *s = new P2PSession(this, &m_04, 0, true);
    s->V10(name);
    s->FUN_v1522_005338f0(kind);
    *out = Handle_00442bc0(s);
    return 0;
}

// FUNCTION v1522 0x00532d80
short GSSteam::P2PService::FUN_v1522_00532d80(CSteamID lobby, Handle_00442bc0 *out)
{
    P2PSession *s = new P2PSession(this, &m_04, 0, lobby);
    const char *t = SteamMatchmaking()->V4c(lobby, "name");
    if (t && *t)
        s->V10(t);
    *out = Handle_00442bc0(s);
    return 0;
}

// FUNCTION v1522 0x00533400
void __cdecl FUN_v1522_00533400(int kind, P2PService *service)
{
    if (service && kind == 0)
        service->FUN_v1522_005330e0();
}

// FUNCTION v1522 0x00533420
GSSteam::P2PService::~P2PService()
{
    delete m_1c;
    delete m_14;
}

// FUNCTION v1522 0x005334c0
short GSSteam::P2PService::V4(char flag)
{
    m_1c = new LobbyBrowser;
    m_1c->FUN_v1528_00510690(FUN_v1522_00533400, this);
    return 0;
}

// FUNCTION v1522 0x00533540
short GSSteam::P2PService::V8(SessionMap **out, char wait, char passwords)
{
    if (m_1c) {
        short err = 0;
        if (!m_1c->FUN_v1528_0050ee00()) {
            m_1c->FUN_v1528_00511290();
            SteamFriends()->Vac("status", "Finding lobbies");
            if (!wait) {
                int n = 2000;
                while (m_1c->FUN_v1528_0050ee00()) {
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
short GSSteam::P2PService::FUN_v1522_005330e0()
{
    if (m_1c) {
        if (!m_1c->FUN_v1528_0050ee00()) {
            if (!m_14)
                m_14 = new SessionMap;
            else
                m_14->clear();
            const std::list<LobbyEntry> *l = m_1c->FUN_v1528_0050ee10();
            for (std::list<LobbyEntry>::const_iterator it = l->begin(); it != l->end(); ++it) {
                P2PSession *s = new P2PSession(this, &m_04, (*it).m_00.Account(), (*it).m_00);
                s->V10((*it).m_08);
                Handle_00442bc0 h(s);
                (*m_14)[(*it).m_00.Account()] = h;
            }
            return 0;
        }
        return -14;
    }
    return -1;
}
#endif
#endif
