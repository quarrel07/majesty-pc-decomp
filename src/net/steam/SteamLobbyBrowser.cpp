// The lobbies that can be joined, over Steam (1.5.2.28-steam).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 2
#include "net/steam/netsteam_v1528.h"

using namespace GSSteam;

// FUNCTION v1528 0x0050ee00
bool GSSteam::LobbyBrowser::FUN_v1528_0050ee00()
{
    return m_00;
}

// FUNCTION v1528 0x0050ee10
std::list<LobbyEntry> *GSSteam::LobbyBrowser::FUN_v1528_0050ee10()
{
    return &m_3c;
}

// FUNCTION v1528 0x00510690
void GSSteam::LobbyBrowser::FUN_v1528_00510690(BrowserCallback done, P2PService *service)
{
    for (std::list<BrowserWaiter>::iterator it = m_58.begin(); it != m_58.end(); ++it) {
        if ((*it).m_00 == done) {
            (*it).m_04 = service;
            return;
        }
    }
    m_58.push_back(BrowserWaiter(done, service));
}

// FUNCTION v1528 0x00510aa0
GSSteam::LobbyBrowser::~LobbyBrowser()
{
}

// FUNCTION v1528 0x00510b40
void GSSteam::LobbyBrowser::FUN_v1528_00510b40(BrowserCallback done)
{
    for (std::list<BrowserWaiter>::iterator it = m_58.begin(); it != m_58.end(); ++it) {
        if ((*it).m_00 == done) {
            m_58.erase(it);
            return;
        }
    }
}

// FUNCTION v1528 0x00510d90
void GSSteam::LobbyBrowser::OnLobbyMatchList(LobbyMatchList_t *o, bool failed)
{
    m_3c.clear();
    m_00 = false;
    for (unsigned i = 0; i < o->m_00; i++) {
        CSteamID id = SteamMatchmaking()->V30(i);
        LobbyEntry e;
        e.m_00 = id;
        const char *s = SteamMatchmaking()->V4c(id, "name");
        if (s && *s) {
            e.m_08 = s;
        } else {
            SteamMatchmaking()->V70(id);
            FUN_v26_004d3a90(&e.m_08, "Lobby %d", id.Account());
        }
        m_3c.push_back(e);
    }
    std::list<BrowserWaiter> waiters(m_58);
    for (std::list<BrowserWaiter>::iterator it = waiters.begin(); it != waiters.end(); ++it)
        (*it).m_00(0, (*it).m_04);
}

// FUNCTION v1528 0x00510fd0
void GSSteam::LobbyBrowser::OnLobbyDataUpdate(LobbyDataUpdate_t *o)
{
    std::list<LobbyEntry>::iterator it;
    for (it = m_3c.begin(); it != m_3c.end(); ++it) {
        if (it->m_00 == o->m_00) {
            const char *s = SteamMatchmaking()->V4c(it->m_00, "name");
            if (s && *s)
                it->m_08 = s;
            std::list<BrowserWaiter> waiters(m_58);
            for (std::list<BrowserWaiter>::iterator w = waiters.begin(); w != waiters.end(); ++w)
                (*w).m_00(1, (*w).m_04);
            break;
        }
    }
}

// FUNCTION v1528 0x005111f0
GSSteam::LobbyBrowser::LobbyBrowser() : m_28(this, &LobbyBrowser::OnLobbyDataUpdate)
{
    m_00 = false;
}

// FUNCTION v1528 0x00511290
void GSSteam::LobbyBrowser::FUN_v1528_00511290()
{
    if (!m_00 && SteamMatchmaking()) {
        m_00 = true;
        unsigned __int64 call = SteamMatchmaking()->V10();
        m_08.Set(call, this, &LobbyBrowser::OnLobbyMatchList);
    }
}
#endif
#endif
