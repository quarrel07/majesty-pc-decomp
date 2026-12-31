// The player's side of a session over Galaxy (1.5.2.28-gog): makes, joins and leaves lobbies.
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 3
// LOBBY_LATER: the bodies of the lobby's OwnerRef and Kind stand behind the session's MaxPlayers in the program's object of this file. LIKELY one header for
// all files, with the bodies behind the classes; the others see them in the class still (for the cleanup).
#define LOBBY_LATER
#include "net/galaxy/netp2p_v1522.h"

using namespace GSGalaxy;
using galaxy::api::GalaxyID;

// Eight zero bytes stand in front of this file's first text (0075ab80) and nothing refers to them: MEASURED, a class constant like this one leaves them.
// That it is the value of no lobby is FITTED; its class and name are ours. (Not GalaxyID's own constant: the first object that reads it keeps that.)
struct NoLobby_v1522 {
    static const unsigned __int64 VALUE = 0;
};

GSGalaxy::P2PClient *g_v1522_007e0be0;

inline const GalaxyID &GSGalaxy::P2PLobby::OwnerRef() const { return m_08; }
inline int GSGalaxy::P2PLobby::Kind() const { return m_10; }
// Nothing calls these two and they leave no copy: FITTED, for the places of the functions that the compiler makes.
inline void Ask1_v1522_0052c340(P2PLobby *p) { delete p; }

// The player's name as Galaxy has it (nothing calls it; LIKELY of this class).
// FUNCTION v1522 0x0052c3a0
const char *GSGalaxy::P2PClient::FUN_v1522_0052c3a0()
{
    return galaxy::api::Friends()->V20(m_00);
}

// FUNCTION v1522 0x0052c3d0
void GSGalaxy::P2PClient::FUN_v1522_0052c3d0()
{
    char buf[1024];
    char *p = buf;
    unsigned size;
    for (;;) {
        if (p != buf) {
            free(p);
            p = buf;
        }
        if (!galaxy::api::Networking()->V0c(&size, 0))
            break;
        if (size > sizeof(buf))
            p = (char *)malloc(size);
        GalaxyID from;
        if (!galaxy::api::Networking()->V10(p, size, &size, from, 0))
            break;
        int kind = *(int *)p;
        if (!m_cc->V08(kind, p, size, from))
            FUN_004bb4c0(30, "Received unknown message on our listen socket\r\n");
    }
}

inline void Ask2_v1522_0052c340()
{
    ClientEvent2 a;
    ClientEvent2 b(a);
    ClientEvent c;
    ClientEvent d(c);
}

// FUNCTION v1522 0x0052c530
P2PGame *GSGalaxy::P2PClient::FUN_v1522_0052c530()
{
    return m_cc;
}

// FUNCTION v1522 0x0052c540
P2PSession *GSGalaxy::P2PClient::FUN_v1522_0052c540()
{
    return m_d0;
}

// FUNCTION v1522 0x0052c550
P2PLobby *GSGalaxy::P2PClient::FUN_v1522_0052c550()
{
    return m_c8;
}

// FUNCTION v1522 0x0052c560
void GSGalaxy::P2PClient::FUN_v1522_0052c560(GalaxyID who)
{
    if (m_cc)
        m_d0->V16();
}

// FUNCTION v1522 0x0052c580
unsigned long FUN_v1522_0052c580(GalaxyID id)
{
    return (unsigned long)id.ToNumber();
}

// FUNCTION v1522 0x0052d640
GSGalaxy::P2PClient::P2PClient(P2PSession *session) : m_d0(session), m_d4(this)
{
    FUN_v1522_0052c640();
}

// FUNCTION v1522 0x0052d6f0
void GSGalaxy::P2PClient::FUN_v1522_0052d6f0()
{
    if (m_cc)
        m_cc->V04();
    if (m_c8)
        FUN_v1522_0052d440();
}

// FUNCTION v1522 0x0052d750
void GSGalaxy::P2PClient::FUN_v1522_0052d750(int state)
{
    if (m_84 == 13) {
        int had = m_c8->Kind();
        int kind = had == 0 ? 2 : had == 1 ? 1 : had == 2 ? 0 : 2;
        if (!galaxy::api::User()->V48()) {
            FUN_004bb4c0(30, "User is not logged in\r\n");
            FUN_v1522_0052cbf0(3);
            return;
        }
        try {
            galaxy::api::Matchmaking()->V04(kind, 4, true, 4, 0, 0);
        } catch (const galaxy::api::IError &err) {
            FUN_004bb4c0(30, "Failed creating a lobby %d, %s\r\n", ((galaxy::api::IError &)err).V0c(), ((galaxy::api::IError &)err).V08());
            return;
        }
        galaxy::api::Friends()->V6c("status", "Creating a lobby", 0);
        FUN_004bb4c0(30, "Creating a lobby\r\n");
    } else if (m_84 == 15) {
    } else if (m_84 == 14) {
        galaxy::api::Friends()->V6c("status", "In a lobby", 0);
    } else if (m_84 == 3) {
        FUN_v1522_0052d6f0();
        galaxy::api::Friends()->V6c("status", "Main menu", 0);
    }
}

// FUNCTION v1522 0x0052d900
void GSGalaxy::P2PClient::FUN_v1522_0052d900()
{
    FUN_v1522_0052c3d0();
    if (m_bc && timeGetTime() - m_a0 > 60000) {
        m_b0 = "Game server connection failure.";
        FUN_v1522_0052d6f0();
        FUN_v1522_0052cbf0(10);
    }
    FUN_v1522_00525cc0();
    if (m_88) {
        m_88 = false;
        FUN_v1522_0052d750(m_84);
    }
    switch (m_84) {
    case 5:
        FUN_v1522_0052d6f0();
        break;
    case 21:
        RaiseException(0xc0000025, 1, 0, 0);
        FUN_v1522_0052cbf0(3);
    default:
        if (m_cc) {
            Handle_00442bf0 h = m_cc->V18();
            if (!h.IsNull() && !((P2PPlayer *)h.Get())->V54())
                FUN_v1522_0052cbf0(3);
        }
        break;
    }
}

// FUNCTION v1522 0x0052da60
GSGalaxy::P2PClient::~P2PClient()
{
    FUN_v1522_0052d6f0();
    delete m_cc;
    m_cc = 0;
    delete m_c8;
    m_c8 = 0;
}
// FUNCTION v1522 0x0052d3f0
void GSGalaxy::NetworkClientListener::OnLobbyCreated(const GalaxyID &lobby, int result)
{
    m_08->FUN_v1522_0052cc30(lobby, result);
}

// FUNCTION v1522 0x0052d400
void GSGalaxy::NetworkClientListener::OnLobbyEntered(const GalaxyID &lobby, int result)
{
    m_08->FUN_v1522_0052ce30(lobby, result);
}

// FUNCTION v1522 0x0052d410
void GSGalaxy::P2PClient::FUN_v1522_0052d410(GalaxyID lobby)
{
    if (lobby.Kind() == 1) {
        ClientEvent2 e;
        e.m_00 = lobby;
        e.m_08 = 16;
        FUN_v1522_0052cf00(e);
    }
}

// FUNCTION v1522 0x0052d440
void GSGalaxy::P2PClient::FUN_v1522_0052d440()
{
    if (m_c0.IsValid()) {
        ClientEvent e;
        e.m_00 = 2;
        FUN_v1522_0052d060(e);
    }
}

// FUNCTION v1522 0x0052d470
void GSGalaxy::P2PClient::FUN_v1522_0052d470()
{
    if (m_c0.IsValid()) {
        ClientEvent e;
        e.m_00 = 1;
        FUN_v1522_0052d060(e);
    }
}

// FUNCTION v1522 0x0052d4a0
void GSGalaxy::P2PClient::FUN_v1522_0052d4a0()
{
    if (m_c0.IsValid()) {
        ClientEvent e;
        e.m_00 = 0;
        FUN_v1522_0052d060(e);
    }
}

// FUNCTION v1522 0x0052d4d0
void GSGalaxy::P2PClient::FUN_v1522_0052d4d0(GalaxyID who)
{
    if (m_c0.IsValid()) {
        ClientEvent e;
        e.m_00 = 3;
        e.m_04 = who;
        FUN_v1522_0052d060(e);
    }
}

// FUNCTION v1522 0x0052cbf0
void GSGalaxy::P2PClient::FUN_v1522_0052cbf0(int state)
{
    if (m_84 != state) {
        m_88 = true;
        m_90 = timeGetTime();
        m_84 = state;
        FUN_v1522_0052c7a0();
    }
}

// FUNCTION v1522 0x0052cc30
void GSGalaxy::P2PClient::FUN_v1522_0052cc30(const GalaxyID &lobby, int result)
{
    if (m_84 == 13) {
        if (result == 0) {
            m_c0 = lobby;
            m_c8->FUN_v1522_00526fd0(m_c0);
            m_c8->FUN_v1522_00527120(galaxy::api::User()->V08());
            CYString name;
            if (m_d0->V2())
                name = m_d0->V2();
            if (name.length() == 0)
                FUN_v26_004d3a90(&name, "%s's lobby", galaxy::api::Friends()->V14());
            galaxy::api::Matchmaking()->V50(m_c0, "name", name, 0);
            CYString n;
            FUN_v26_004d3a90(&n, "%d", FUN_v1522_0052c540()->MaxPlayers());
            galaxy::api::Matchmaking()->V50(m_c0, "max_players", n, 0);
            FUN_004bb4c0(30, "Created lobby %s\r\n", (const char *)name);
            m_c8->FUN_v1522_00529690();
            FUN_v1522_0052cbf0(14);
        } else {
            m_b0 = "Failed to create lobby (lost connection to back-end servers.";
            FUN_004bb4c0(30, "Failed to create lobby (lost connection to back-end servers.\r\n");
            FUN_v1522_0052cbf0(10);
        }
    }
}

// FUNCTION v1522 0x0052ce30
void GSGalaxy::P2PClient::FUN_v1522_0052ce30(const GalaxyID &lobby, int result)
{
    if (m_84 == 16) {
        if (result) {
            m_b0 = "Failed to enter lobby";
            FUN_004bb4c0(30, "Failed to join lobby\r\n");
            FUN_v1522_0052cbf0(10);
        } else {
            FUN_004bb4c0(30, "Lobby Joined\r\n");
            m_c0 = lobby;
            m_c8->FUN_v1522_00526fd0(m_c0);
            m_c8->FUN_v1522_00527120(galaxy::api::Matchmaking()->V78(m_c0));
            m_c8->FUN_v1522_00529690();
            FUN_v1522_0052cbf0(14);
        }
    }
}

// FUNCTION v1522 0x0052cf00
void GSGalaxy::P2PClient::FUN_v1522_0052cf00(ClientEvent2 e)
{
    if (e.m_08 == 16) {
        FUN_004bb4c0(30, "Joining Lobby\r\n");
        if (!galaxy::api::User()->V48()) {
            FUN_004bb4c0(30, "User is not logged in\r\n");
            FUN_v1522_0052cbf0(3);
            return;
        }
        try {
            galaxy::api::Matchmaking()->V1c(e.m_00, 0);
        } catch (const galaxy::api::IError &err) {
            FUN_004bb4c0(30, "Failed joining a lobby %d, %s\r\n", ((galaxy::api::IError &)err).V0c(), ((galaxy::api::IError &)err).V08());
            FUN_v1522_0052cbf0(3);
            return;
        }
    }
    FUN_v1522_0052cbf0(e.m_08);
}

// FUNCTION v1522 0x0052d060
void GSGalaxy::P2PClient::FUN_v1522_0052d060(ClientEvent e)
{
    if (e.m_00 == 2) {
        FUN_004bb4c0(30, "Leaving the lobby\r\n");
        galaxy::api::Matchmaking()->V20(m_c0, 0);
        m_c0.m_00 = NoLobby_v1522::VALUE;       // (the program keeps no copy of the constructor from a number)
        FUN_v1522_0052cbf0(3);
    } else if (e.m_00 == 1) {
        bool was = atoi(galaxy::api::Matchmaking()->V60(m_c0, galaxy::api::User()->V08(), "ready")) == 1;
        bool ready = !was;
        FUN_004bb4c0(30, "Toggling Ready State to %s\r\n", ready ? "true" : "false");
        galaxy::api::Matchmaking()->V68(m_c0, "ready", ready ? "1" : "0", 0);
    } else if (e.m_00 == 0) {
        galaxy::api::Matchmaking()->V50(m_c0, "game_starting", "1", 0);
        FUN_004bb4c0(30, "Starting the game...\r\n");
    } else if (e.m_00 == 3) {
        galaxy::api::Friends()->V8c("join my game");
    }
}

// FUNCTION v1522 0x0052c640
void GSGalaxy::P2PClient::FUN_v1522_0052c640()
{
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later
    if (galaxy::api::User()->V48()) {
        m_00 = galaxy::api::User()->V08();
        m_84 = 3;
    }
    g_v1522_007e0be0 = this;
    m_a0 = 0;
    m_bc = 0;
    m_88 = true;
    m_b0.clear();
    m_a8 = 0;
    m_cc = new P2PGame(this);
    m_c8 = new P2PLobby(this);
}

// FUNCTION v1522 0x0052c780
void GSGalaxy::P2PClient::FUN_v1522_0052c780(const char *text)
{
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later
    if (text)
        m_b0 = text;
}

// FUNCTION v1522 0x0052c7a0
void GSGalaxy::P2PClient::FUN_v1522_0052c7a0()
{
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later
    CYString s;
    if (m_c0.IsValid() && (FUN_v1522_0052c550()->OwnerRef() == (galaxy::api::User()->V08())) && FUN_v1522_0052c550()->Kind() != 2)
        FUN_v26_004d3a90(&s, "+connect_lobby %llu", m_c0.ToNumber());
    galaxy::api::Friends()->V6c("connect", s, 0);
}

// FUNCTION v1522 0x0052c880
void GSGalaxy::P2PClient::FUN_v1522_0052c880(GalaxyID who)
{
    if (m_cc) {
        m_cc->FUN_v1522_0052f1a0(who);
        m_d0->V16();
        Handle_00442bf0 h;
        if (m_d0->V15(FUN_v1522_0052c580(who), &h))
            m_cc->V0c(new Class_0052ad60(0, &h));
    }
}

// FUNCTION v1522 0x0052c9b0
void GSGalaxy::P2PClient::FUN_v1522_0052c9b0(GalaxyID who)
{
    if (m_cc) {
        m_d0->V16();
        Handle_00442bf0 h;
        if (m_d0->V15(FUN_v1522_0052c580(who), &h))
            m_cc->V0c(new Class_0052ad60(1, &h));
        m_cc->FUN_v1522_0052f1e0(who);
    }
}

#endif
#endif
