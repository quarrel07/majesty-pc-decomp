// The lobby the player is in (1.5.2.28-gog): its members, their names and who is ready.
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 3
// FITTED: the order in which the classes of the listeners are made.
#include "common/galaxy_v1522.h"
enum { ListenersOrder_v1522 = sizeof(galaxy::api::GlobalLobbyDataListener) + sizeof(galaxy::api::GlobalLobbyEnteredListener) };
#include "net/galaxy/netp2p_v1522.h"

using namespace GSGalaxy;
using galaxy::api::GalaxyID;

// FUNCTION v1522 0x00526fd0
void GSGalaxy::P2PLobby::FUN_v1522_00526fd0(const GalaxyID &id)
{
    m_00 = id;
}

// FUNCTION v1522 0x00526ff0
void GSGalaxy::P2PLobby::FUN_v1522_00526ff0(int kind)
{
    m_10 = kind;
    if (m_00.IsValid()) {
        // (how Galaxy counts the kinds: 0 private, 1 friends, 2 public; LIKELY)
        if (kind == 0)
            kind = 2;
        else if (kind == 1)
            kind = 1;
        else if (kind == 2)
            kind = 0;
        else
            kind = 2;
        galaxy::api::Matchmaking()->V34(m_00, kind, 0);
    }
}

// FUNCTION v1522 0x00527050
void GSGalaxy::P2PLobby::FUN_v1522_00527050(bool started)
{
    if (started) {
        FUN_v1522_00526ff0(2);
        if (m_00.IsValid())
            galaxy::api::Matchmaking()->V3c(m_00, false, 0);
    }
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005270c0 {
    void f(int a, int b);
};

// FUNCTION v1522 0x005270c0
void Small_v1522_005270c0::f(int a, int b)
{
}

// (nothing calls it; FITTED: with it the member's destructor stands here)
static inline void Member_v1522()
{
    LobbyMember m;
}

// FUNCTION v1522 0x00527120
void GSGalaxy::P2PLobby::FUN_v1522_00527120(const GalaxyID &owner)
{
    m_08 = owner;
}

// FUNCTION v1522 0x00527140
std::list<LobbyMember> *GSGalaxy::P2PLobby::FUN_v1522_00527140()
{
    return &m_14;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00527150 {
    int Get18();
    char pad00[0x18];
    int m_18;
};

// FUNCTION v1522 0x00527150
int Small_v1522_00527150::Get18()
{
    return m_18;
}

// FUNCTION v1522 0x00527d70
void GSGalaxy::LobbyListener::OnLobbyOwner(const GalaxyID &lobby, const GalaxyID &owner)
{
    m_14->SetOwner(lobby, owner);
}

// FUNCTION v1522 0x00529290
void GSGalaxy::LobbyListener::OnLobbyData(const GalaxyID &lobby, const GalaxyID &member)
{
    m_14->FUN_v1522_00528f10(lobby, member);
}

// FUNCTION v1522 0x00529580
GSGalaxy::P2PLobby::P2PLobby(P2PClient *client) : m_10(0), m_30(client), m_34(this)
{
}

// FUNCTION v1522 0x005292a0
GSGalaxy::P2PLobby::~P2PLobby()
{
}

// FUNCTION v1522 0x00527600
void GSGalaxy::LobbyListener::OnPersonaData(GalaxyID user, unsigned change)
{
    if (0)      // FITTED: it waits for a function behind it
        std::swap(*(char *)0, *(char *)0);
}

// FUNCTION v1522 0x00527610
inline void GSGalaxy::P2PLobby::SetOwner(const GalaxyID &lobby, const GalaxyID &owner)
{
    if (0)      // FITTED: it waits for a function behind it
        std::swap(*(char *)0, *(char *)0);
    m_08 = owner;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00527630 {
    int Get2c();
    char pad00[0x2c];
    int m_2c;
};

// FUNCTION v1522 0x00527630
int Small_v1522_00527630::Get2c()
{
    if (0)      // FITTED: it waits for a function behind it
        std::swap(*(char *)0, *(char *)0);
    return m_2c;
}

// FUNCTION v1522 0x00528f10
void GSGalaxy::P2PLobby::FUN_v1522_00528f10(const GalaxyID &lobby, const GalaxyID &member)
{
    if (m_00 == lobby) {
        if (member == lobby)
            m_30->FUN_v1522_0052c560(lobby);
        else if (member.IsValid()) {
            for (std::list<LobbyMember>::iterator it = m_14.begin(); it != m_14.end(); ++it) {
                if ((*it).m_00 == member) {
                    const char *s = galaxy::api::Matchmaking()->V60(m_00, member, "ready");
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

// FUNCTION v1522 0x00529060
LobbyMember *GSGalaxy::P2PLobby::FUN_v1522_00529060(const GalaxyID &who)
{
    for (std::list<LobbyMember>::iterator it = m_14.begin(); it != m_14.end(); ++it) {
        if ((*it).m_00 == who)
            return &*it;
    }
    return 0;
}

// FUNCTION v1522 0x00529600
void GSGalaxy::P2PLobby::FUN_v1522_00529600(const GalaxyID &lobby, const GalaxyID &who, int change)
{
    switch (change) {
    case 1:
        FUN_v1522_00529300(who);
        FUN_004bb4c0(30, "Member %llu joined the lobby\r\n", who.Number());
        break;
    case 2:
    case 4:
    case 8:
        FUN_v1522_00529460(who);
        FUN_004bb4c0(30, "Member %llu left the lobby\r\n", who.Number());
        break;
    }
}

// FUNCTION v1522 0x00529690
void GSGalaxy::P2PLobby::FUN_v1522_00529690()
{
    m_14.clear();
    int n = galaxy::api::Matchmaking()->V2c(m_00);
    for (int i = 0; i < n; i++) {
        LobbyMember m;
        GalaxyID id = galaxy::api::Matchmaking()->V30(m_00, i);
        if (id.IsValid())
            FUN_v1522_00529300(id);
    }
}

// FUNCTION v1522 0x00529790
void GSGalaxy::LobbyListener::OnLobbyMemberState(const GalaxyID &lobby, const GalaxyID &member, int change)
{
    m_14->FUN_v1522_00529600(lobby, member, change);
}

// FUNCTION v1522 0x005297a0
void GSGalaxy::P2PLobby::FUN_v1522_005297a0(const GalaxyID &lobby, int result)
{
    if (result == 0 && lobby == m_00)
        FUN_v1522_00529690();
}

// FUNCTION v1522 0x005297d0
void GSGalaxy::LobbyListener::OnLobbyEntered(const GalaxyID &lobby, int result)
{
    m_14->FUN_v1522_005297a0(lobby, result);
}

// FUNCTION v1522 0x00529300
void GSGalaxy::P2PLobby::FUN_v1522_00529300(const GalaxyID &who)
{
    if (!FUN_v1522_00529060(who)) {
        LobbyMember m;
        m.m_00 = who;
        if (m.m_00.IsValid()) {
            m.m_08 = galaxy::api::Friends()->V20(m.m_00);
            const char *s = galaxy::api::Matchmaking()->V60(m_00, m.m_00, "ready");
            bool ready;
            if (s && atoi(s) == 1)
                ready = true;
            else
                ready = false;
            m.m_14 = ready;
            m_14.push_back(m);
            m_30->FUN_v1522_0052c880(m.m_00);
        }
    }
}

// FUNCTION v1522 0x00529460
void GSGalaxy::P2PLobby::FUN_v1522_00529460(const GalaxyID &who)
{
    for (std::list<LobbyMember>::iterator it = m_14.begin(); it != m_14.end(); ++it) {
        if ((*it).m_00 == who) {
            m_14.erase(it);
            m_30->FUN_v1522_0052c9b0(who);
            break;
        }
    }
}
#endif
#endif
