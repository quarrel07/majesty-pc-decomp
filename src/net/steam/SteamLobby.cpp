// The lobby the player is in, over Steam: its members, their names and who is ready (1.5.2.28-steam).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 2
#define STEAMID_NO_COPY
#include "net/steam/netsteam_v1528.h"

using namespace GSSteam;

// FUNCTION v1528 0x0050d390
void GSSteam::Lobby::FUN_v1528_0050d390(const CSteamID &id)
{
    m_00 = id;
}

// FUNCTION v1528 0x0050d3b0
void GSSteam::Lobby::FUN_v1528_0050d3b0(int kind)
{
    m_10 = kind;
    if (m_00.IsValid()) {
        // (how Steam counts the kinds: 0 private, 1 friends, 2 public)
        if (kind == 0)
            kind = 2;
        else if (kind == 1)
            kind = 1;
        else if (kind == 2)
            kind = 0;
        else
            kind = 2;
        SteamMatchmaking()->V84(m_00, kind);
    }
}

// FUNCTION v1528 0x0050d400
void GSSteam::Lobby::FUN_v1528_0050d400(bool started)
{
    if (started) {
        FUN_v1528_0050d3b0(2);
        if (m_00.IsValid())
            SteamMatchmaking()->V88(m_00, false);
    }
}

// (nothing calls it; FITTED: with it the member's destructor stands here)
static inline void Member_v1528()
{
    LobbyMember m;
}

// FUNCTION v1528 0x0050d4b0
void GSSteam::Lobby::FUN_v1528_0050d4b0(const CSteamID &owner)
{
    m_08 = owner;
}

// FUNCTION v1528 0x0050d4d0
std::list<LobbyMember> *GSSteam::Lobby::FUN_v1528_0050d4d0()
{
    return &m_14;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1528_0050d4e0 {
    int Get18();
    char pad00[0x18];
    int m_18;
};

// FUNCTION v1528 0x0050d4e0
int Small_v1528_0050d4e0::Get18()
{
    return m_18;
}

// FUNCTION v1528 0x0050ed20
GSSteam::Lobby::Lobby(NetworkClient *client) : m_10(0), m_30(client), m_34(this, &Lobby::OnPersonaStateChange), m_48(this, &Lobby::OnLobbyDataUpdate), m_5c(this, &Lobby::OnLobbyChatUpdate)
{
}

// FUNCTION v1528 0x0050e830
GSSteam::Lobby::~Lobby()
{
}

// FUNCTION v1528 0x0050d970
void GSSteam::Lobby::OnPersonaStateChange(PersonaStateChange_t *o)
{
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later
    SteamFriends()->V68(o->m_00, m_00);
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1528_0050d9a0 {
    int Get2c();
    char pad00[0x2c];
    int m_2c;
};

// FUNCTION v1528 0x0050d9a0
int Small_v1528_0050d9a0::Get2c()
{
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later
    return m_2c;
}

// FUNCTION v1528 0x0050e490
void GSSteam::Lobby::OnLobbyDataUpdate(LobbyDataUpdate_t *o)
{
    if (m_00 == o->m_00) {
        if (o->m_08 == o->m_00) {
            m_08 = SteamMatchmaking()->V8c(m_00);
            m_30->FUN_v1528_00511710(o->m_00);
        } else {
            CSteamID member = o->m_08;
            if (member.IsValid()) {
                for (std::list<LobbyMember>::iterator it = m_14.begin(); it != m_14.end(); ++it) {
                    if ((*it).m_00 == member) {
                        const char *s = SteamMatchmaking()->V60(m_00, member, "ready");
                        bool ready;
                        if (s && atoi(s) == 1)
                            ready = true;
                        else
                            ready = false;
                        (*it).m_14 = ready;
                    }
                }
            }
        }
    }
}

// FUNCTION v1528 0x0050e600
LobbyMember *GSSteam::Lobby::FUN_v1528_0050e600(const CSteamID &who)
{
    for (std::list<LobbyMember>::iterator it = m_14.begin(); it != m_14.end(); ++it) {
        if ((*it).m_00 == who)
            return &*it;
    }
    return 0;
}

// FUNCTION v1528 0x0050eb10
void GSSteam::Lobby::OnLobbyChatUpdate(LobbyChatUpdate_t *o)
{
    if (m_00 != o->m_00)
        return;
    CSteamID who = o->m_08;
    unsigned change = o->m_18;
    if (change & 1) {
        FUN_v1528_0050e8b0(who);
        FUN_004bb4c0(30, "Member %d joined the lobby\r\n", who.Account());
    } else if (change & 2) {
        FUN_v1528_0050e9f0(who);
        FUN_004bb4c0(30, "Member %d left the lobby\r\n", who.Account());
    } else if (change & 4) {
        FUN_v1528_0050e9f0(who);
        FUN_004bb4c0(30, "Member %d disconnected from the lobby\r\n", who.Account());
    } else if (change & 8) {
        FUN_v1528_0050e9f0(who);
        FUN_004bb4c0(30, "Member %d was kicked from the lobby\r\n", who.Account());
    } else if (change & 0x10) {
        FUN_v1528_0050e9f0(who);
        FUN_004bb4c0(30, "Member %d was banned from the lobby\r\n", who.Account());
    }
}

// FUNCTION v1528 0x0050ec00
void GSSteam::Lobby::FUN_v1528_0050ec00()
{
    m_14.clear();
    int n = SteamMatchmaking()->V44(m_00);
    for (int i = 0; i < n; i++) {
        LobbyMember m;
        CSteamID id = SteamMatchmaking()->V48(m_00, i);
        if (id.IsValid())
            FUN_v1528_0050e8b0(id);
    }
}

// FUNCTION v1528 0x0050e8b0
void GSSteam::Lobby::FUN_v1528_0050e8b0(const CSteamID &who)
{
    if (!FUN_v1528_0050e600(who)) {
        LobbyMember m;
        m.m_00 = who;
        if (m.m_00.IsValid()) {
            m.m_08 = SteamFriends()->V1c(m.m_00);
            const char *s = SteamMatchmaking()->V60(m_00, m.m_00, "ready");
            bool ready;
            if (s && atoi(s) == 1)
                ready = true;
            else
                ready = false;
            m.m_14 = ready;
            m_14.push_back(m);
            m_30->FUN_v1528_00512890(m.m_00);
        }
    }
}

// FUNCTION v1528 0x0050e9f0
void GSSteam::Lobby::FUN_v1528_0050e9f0(const CSteamID &who)
{
    for (std::list<LobbyMember>::iterator it = m_14.begin(); it != m_14.end(); ++it) {
        if ((*it).m_00 == who) {
            m_14.erase(it);
            m_30->FUN_v1528_005129b0(who);
            break;
        }
    }
}

#endif
#endif
