// The lobbies that can be joined (1.5.2.28-gog).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 3
#include "net/galaxy/netp2p_v1522.h"

using namespace GSGalaxy;
using galaxy::api::GalaxyID;

// FUNCTION v1522 0x005298a0
bool GSGalaxy::LobbyBrowser::FUN_v1522_005298a0()
{
    return m_10;
}

// FUNCTION v1522 0x005298b0
std::list<LobbyEntry> *GSGalaxy::LobbyBrowser::FUN_v1522_005298b0()
{
    return &m_14;
}

// FUNCTION v1522 0x005298c0
void GSGalaxy::LobbyBrowser::FUN_v1522_005298c0()
{
    if (!m_10 && galaxy::api::Matchmaking()) {
        m_10 = true;
        galaxy::api::Matchmaking()->V08(false, 0);
    }
}

// FUNCTION v1522 0x0052b680
void GSGalaxy::LobbyBrowser::FUN_v1522_0052b680(BrowserCallback done, P2PService *service)
{
    for (std::list<BrowserWaiter>::iterator it = m_30.begin(); it != m_30.end(); ++it) {
        if ((*it).m_00 == done) {
            (*it).m_04 = service;
            return;
        }
    }
    m_30.push_back(BrowserWaiter(done, service));
}

// FUNCTION v1522 0x0052ba90
GSGalaxy::LobbyBrowser::~LobbyBrowser()
{
}

// FUNCTION v1522 0x0052bb00
void GSGalaxy::LobbyBrowser::FUN_v1522_0052bb00(BrowserCallback done)
{
    for (std::list<BrowserWaiter>::iterator it = m_30.begin(); it != m_30.end(); ++it) {
        if ((*it).m_00 == done) {
            m_30.erase(it);
            return;
        }
    }
}

// FUNCTION v1522 0x0052bc90
GSGalaxy::LobbyBrowser::LobbyBrowser() : m_00(this)
{
    m_10 = false;
}

// FUNCTION v1522 0x0052bdc0
void GSGalaxy::LobbyBrowser::FUN_v1522_0052bdc0(unsigned count, bool failed)
{
    m_14.clear();
    m_10 = false;
    for (unsigned i = 0; i < count; i++) {
        GalaxyID id = galaxy::api::Matchmaking()->V18(i);
        LobbyEntry e;
        e.m_00 = id;
        const char *s = galaxy::api::Matchmaking()->V48(id, "name");
        if (s && *s) {
            e.m_08 = s;
            s = galaxy::api::Matchmaking()->V48(id, "max_players");
            if (s && *s) {
                int n = atoi(s);
                if (n >= 1 && n <= 4)
                    e.m_14 = n;
                e.m_18 = true;
            }
        } else {
            galaxy::api::Matchmaking()->V44(id, 0);
            FUN_v26_004d3a90(&e.m_08, "Lobby %llu", id.ToNumber());
        }
        m_14.push_back(e);
    }
    std::list<BrowserWaiter> waiters(m_30);
    for (std::list<BrowserWaiter>::iterator it = waiters.begin(); it != waiters.end(); ++it)
        (*it).m_00(0, (*it).m_04);
}

// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_00529940 {
    void f(int, int);
};

// FUNCTION v1522 0x00529940
void Small_v1522_00529940::f(int, int)
{
}

// FUNCTION v1522 0x0052c050
void GSGalaxy::LobbyBrowser::FUN_v1522_0052c050(const GalaxyID &lobby, const GalaxyID &member)
{
    std::list<LobbyEntry>::iterator it;
    for (it = m_14.begin(); it != m_14.end(); ++it) {
        if (it->m_00 == lobby) {
            const char *s = galaxy::api::Matchmaking()->V48(lobby, "name");
            if (s && *s) {
                CYString &name = it->m_08;
                name = s;
            }
            s = galaxy::api::Matchmaking()->V48(lobby, "max_players");
            if (s && *s) {
                int n = atoi(s);
                if (n >= 1 && n <= 4)
                    it->m_14 = n;
            }
            it->m_18 = true;
            std::list<BrowserWaiter> waiters(m_30);
            for (std::list<BrowserWaiter>::iterator w = waiters.begin(); w != waiters.end(); ++w)
                (*w).m_00(1, (*w).m_04);
            break;
        }
    }
}

// FUNCTION v1522 0x0052c2e0
void GSGalaxy::LobbyBrowser::FUN_v1522_0052c2e0(const GalaxyID &lobby)
{
    GalaxyID none;
    FUN_v1522_0052c050(lobby, none);
}

// FUNCTION v1522 0x0052c300
void GSGalaxy::LobbyBrowserListener::OnLobbyList(unsigned count, bool failed)
{
    m_0c->FUN_v1522_0052bdc0(count, failed);
}

// FUNCTION v1522 0x0052c310
void GSGalaxy::LobbyBrowserListener::OnLobbyData(const GalaxyID &lobby, const GalaxyID &member)
{
    m_0c->FUN_v1522_0052c050(lobby, member);
}

// FUNCTION v1522 0x0052c320
void GSGalaxy::LobbyBrowserListener::OnLobbyDataGot(const GalaxyID &lobby)
{
    m_0c->FUN_v1522_0052c2e0(lobby);
}
// FUNCTION v1522 0x00529f10
void GSGalaxy::LobbyBrowserListener::OnLobbyDataFailed(const GalaxyID &lobby, int reason)
{
    if (0)      // FITTED: it waits for a function behind it
        std::swap(*(char *)0, *(char *)0);
}
#endif
#endif
