// The player's side of a session over Steam: makes, joins and leaves lobbies, with a server of Steam's beside the lobby (1.5.2.28-steam).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 2
#include "net/steam/netsteam_v1528.h"

using namespace GSSteam;

GSSteam::NetworkClient *g_v1528_007e0810;

// (what the program knows of Steam's description of a server: its number)
class gameserveritem_t {
public:
    char m_00[0x16c];
    CSteamID m_16c;
};

// Nothing calls this and it leaves no copy: FITTED, for the places of the functions that the compiler makes.
inline void Ask1_v1528_005116e0(Lobby *p) { delete p; }

// FUNCTION v1528 0x00512b40
GSSteam::NetworkClient::NetworkClient(P2PSession *session)
{
    m_198 = session;
    FUN_v1528_00512580();
}

// FUNCTION v1528 0x005114e0
bool GSSteam::NetworkClient::FUN_v1528_005114e0(const void *data, unsigned size)
{
    if (!SteamNetworking()->V00(m_bc, data, size, 0, 0)) {
        FUN_004bb4c0(30, "Failed sending data to server\r\n");
        return false;
    }
    return true;
}

// FUNCTION v1528 0x00511530
void GSSteam::NetworkClient::OnGameJoinRequested(GameRichPresenceJoinRequested_t *o)
{
}

// FUNCTION v1528 0x00511540
void GSSteam::NetworkClient::OnAvatarImageLoaded(AvatarImageLoaded_t *o)
{
}

// FUNCTION v1528 0x00513a80
void GSSteam::NetworkClient::FUN_v1528_00513a80()
{
    if (m_e0 != 0) {
        if (m_cc)
            SteamUser()->V40(m_cc);
        m_cc = 0;
        LeaveMessage m;
        FUN_v1528_005114e0(&m, sizeof(m));
        m_e0 = 0;
    }
    if (m_194)
        m_194->V04();
    if (m_190)
        FUN_v1528_005137e0();
    if (m_bc.IsValid()) {
        SteamNetworking()->V10(m_bc);
        m_bc = CSteamID();
    }
}

// FUNCTION v1528 0x00513b60
void GSSteam::NetworkClient::FUN_v1528_00513b60(bool in, int a)
{
    if (!in) {
        FUN_v1528_005126e0("Connection failure.\nMultiplayer authentication failed\n");
        FUN_v1528_00512ed0(10);
        FUN_v1528_00513a80();
    } else if (m_e0 != 2) {
        m_e0 = 2;
        FUN_v1528_00512780();
        m_a8 = timeGetTime();
        PingMessage m;
        FUN_v1528_005114e0(&m, sizeof(m));
    }
}

// FUNCTION v1528 0x00513c10
void GSSteam::NetworkClient::FUN_v1528_00513c10()
{
    char buf[1024];
    char *p = buf;
    unsigned size;
    for (;;) {
        if (p != buf) {
            free(p);
            p = buf;
        }
        if (!SteamNetworking()->V04(&size, 0))
            break;
        if (size > sizeof(buf))
            p = (char *)malloc(size);
        CSteamID from;
        if (!SteamNetworking()->V08(p, size, &size, &from, 0))
            break;
        if (from == m_bc) {
            m_a0 = timeGetTime();
            if (m_e0 == 0 && m_84 != 9)
                continue;
            if (size < 4)
                FUN_004bb4c0(30, "Got garbage on client socket, too short\r\n");
            switch (*(int *)p) {
            case 1:
                if (size != sizeof(ServerInfoMessage)) {
                    FUN_004bb4c0(30, "Bad server info msg\r\n");
                } else {
                    ServerInfoMessage *m = (ServerInfoMessage *)p;
                    FUN_v1528_00512d80(CSteamID(m->Id()), m->Get0c(), m->Name());
                }
                break;
            case 3:
                if (size != sizeof(ServerAcceptMessage))
                    FUN_004bb4c0(30, "Bad accept connection msg\r\n");
                else
                    FUN_v1528_00513b60(true, ((ServerAcceptMessage *)p)->Get04());
                break;
            case 2:
                FUN_v1528_00513b60(false, 0);
                break;
            case 4:
                if (size != 8)
                    FUN_004bb4c0(30, "Bad server world update msg\r\n");
                break;
            case 5:
                if (size != 4)
                    FUN_004bb4c0(30, "Bad server exiting msg\r\n");
                FUN_v1528_005130e0();
                break;
            case 6: {
                unsigned __int64 took = timeGetTime() - m_a8;
                CYString s;
                FUN_v26_004d3a90(&s, "Round-trip ping time to server %d ms\r\n", (int)took);
                FUN_004bb4c0(30, s);
                m_a8 = 0;
                break;
            }
            default:
                FUN_004bb4c0(30, "Unhandled message from server\r\n");
                break;
            }
        } else {
            int kind = *(int *)p;
            if (!m_194->V08(kind, p, size, from))
                FUN_004bb4c0(30, "Received unknown message on our listen socket\r\n");
        }
    }
}

// FUNCTION v1528 0x00513f60
void GSSteam::NetworkClient::FUN_v1528_00513f60(int state)
{
    if (m_84 == 13) {
        if (!m_f0.IsActive()) {
            int kind = m_190->Kind();
            // (how Steam counts the kinds, as in the lobby's own function)
            if (kind == 0)
                kind = 2;
            else if (kind == 1)
                kind = 1;
            else if (kind == 2)
                kind = 0;
            else
                kind = 2;
            unsigned __int64 call = SteamMatchmaking()->V34(kind, 4);
            m_f0.Set(call, this, &NetworkClient::FUN_v1528_00513180);
        }
        SteamFriends()->Vac("status", "Creating a lobby");
        FUN_004bb4c0(30, "Creating a lobby\r\n");
    } else if (m_84 == 15) {
    } else if (m_84 == 14) {
        SteamFriends()->Vac("status", "In a lobby");
    } else if (m_84 == 3) {
        FUN_v1528_00513a80();
        SteamFriends()->Vac("status", "Main menu");
    }
}

// FUNCTION v1528 0x00514040
void GSSteam::NetworkClient::FUN_v1528_00514040()
{
    FUN_v1528_00513c10();
    if (m_e0 && timeGetTime() - m_a0 > 60000) {
        m_b0 = "Game server connection failure.";
        FUN_v1528_00513a80();
        FUN_v1528_00512ed0(10);
    }
    SteamAPI_RunCallbacks();
    if (m_88) {
        m_88 = false;
        FUN_v1528_00513f60(m_84);
    }
    switch (m_84) {
    case 9:
    case 16:
        if (m_88)
            ;
        break;
    case 21:
        RaiseException(0xc0000025, 1, 0, 0);
        FUN_v1528_00512ed0(3);
        break;
    default:
        break;
    case 5:
        FUN_v1528_00513a80();
        return;
    }
    if (m_194) {
        Handle_00442bf0 h = m_194->V18();
        if (!h.IsNull() && !((P2PPlayer *)h.Get())->V54())
            FUN_v1528_00512ed0(3);
    }
}

// FUNCTION v1528 0x00513760
void GSSteam::NetworkClient::OnP2PSessionConnectFail(P2PSessionConnectFail_t *o)
{
    if (o->m_00 == m_bc) {
        FUN_004bb4c0(30, "Failed to make P2P connection\r\n");
        FUN_v1528_005130e0();
    }
}

// FUNCTION v1528 0x005137a0
void GSSteam::NetworkClient::FUN_v1528_005137a0(CSteamID lobby)
{
    if (lobby.IsLobby()) {
        ClientEvent2 e;
        e.m_00 = lobby;
        e.m_08 = 16;
        FUN_v1528_005133f0(e);
    }
}

// FUNCTION v1528 0x005137e0
void GSSteam::NetworkClient::FUN_v1528_005137e0()
{
    if (m_e4.IsValid()) {
        ClientEvent e;
        e.m_00 = 2;
        FUN_v1528_00513480(e);
    }
}

// FUNCTION v1528 0x00513830
void GSSteam::NetworkClient::FUN_v1528_00513830()
{
    if (m_e4.IsValid()) {
        ClientEvent e;
        e.m_00 = 1;
        FUN_v1528_00513480(e);
    }
}

// FUNCTION v1528 0x00513880
void GSSteam::NetworkClient::FUN_v1528_00513880()
{
    if (m_e4.IsValid()) {
        ClientEvent e;
        e.m_00 = 0;
        FUN_v1528_00513480(e);
    }
}

// FUNCTION v1528 0x005138d0
void GSSteam::NetworkClient::FUN_v1528_005138d0(CSteamID who)
{
    if (m_e4.IsValid()) {
        ClientEvent e;
        e.m_00 = 3;
        e.m_04 = who;
        FUN_v1528_00513480(e);
    }
}

// FUNCTION v1528 0x00511590
void GSSteam::NetworkClient::OnIPCFailure(IPCFailure_t *o)
{
    static bool g_v1528_007e0814;               // the player knows that Steam is gone
    if (!g_v1528_007e0814) {
        OutputDebugStringA("Steam IPC Failure, shutting down\n");
        MessageBoxA(0, "Connection to Steam Lost, Exiting", "Steam Connection Error", 0);
        g_v1528_007e0814 = true;
    }
}

// FUNCTION v1528 0x005115d0
void GSSteam::NetworkClient::OnSteamShutdown(SteamShutdown_t *o)
{
    static bool g_v1528_007e0815;               // Steam's end was noted
    if (!g_v1528_007e0815) {
        OutputDebugStringA("Steam shutdown request, shutting down\n");
        g_v1528_007e0815 = true;
    }
}

// FUNCTION v1528 0x005115f0
void GSSteam::NetworkClient::OnSteamServersConnected(SteamServersConnected_t *o)
{
    if (SteamUser()->V04())
        m_84 = 3;
    else
        OutputDebugStringA("Got SteamServersConnected_t, but not logged on?\n");
}

// FUNCTION v1528 0x00511630
void GSSteam::NetworkClient::OnGameOverlayActivated(GameOverlayActivated_t *o)
{
    if (o->m_00)
        OutputDebugStringA("Steam overlay now active\n");
    else
        OutputDebugStringA("Steam overlay now inactive\n");
}

// FUNCTION v1528 0x00511660
void GSSteam::NetworkClient::OnSteamServerConnectFailure(SteamServerConnectFailure_t *o)
{
    CYString s;
    FUN_v26_004d3a90(&s, "SteamServerConnectFailure_t: %d\n", o->m_00);
}

// (nothing calls it)
// FUNCTION v1528 0x005116d0
void GSSteam::NetworkClient::FUN_v1528_005116d0()
{
}

// FUNCTION v1528 0x005116e0
P2PGame *GSSteam::NetworkClient::FUN_v1528_005116e0()
{
    return m_194;
}

// FUNCTION v1528 0x005116f0
P2PSession *GSSteam::NetworkClient::FUN_v1528_005116f0()
{
    return m_198;
}

// FUNCTION v1528 0x00511700
Lobby *GSSteam::NetworkClient::FUN_v1528_00511700()
{
    return m_190;
}

// FUNCTION v1528 0x00511710
void GSSteam::NetworkClient::FUN_v1528_00511710(CSteamID who)
{
    if (m_194)
        m_198->V16();
}

// FUNCTION v1528 0x00512d80
void GSSteam::NetworkClient::FUN_v1528_00512d80(CSteamID server, bool a, const char *name)
{
    m_e0 = 1;
    m_bc = server;
    P2PSessionState_t state;
    SteamNetworking()->V18(server, &state);
    m_c4 = state.m_0c;
    m_c8 = state.m_10;
    FUN_v1528_00512780();
    TicketMessage m;
    char ticket[1024];
    unsigned size = 0;
    m_cc = SteamUser()->V34(ticket, sizeof(ticket), &size);
    m.Set(ticket, size);
    if (m.Size() < 1)
        OutputDebugStringA("Warning: Looks like GetAuthSessionTicket didn't give us a good ticket\n");
    FUN_v1528_005114e0(&m, sizeof(m));
}

// FUNCTION v1528 0x00512ed0
void GSSteam::NetworkClient::FUN_v1528_00512ed0(int state)
{
    if (m_84 != state) {
        m_88 = true;
        m_90 = timeGetTime();
        m_84 = state;
        FUN_v1528_00512780();
    }
}

// FUNCTION v1528 0x00512f10
void GSSteam::NetworkClient::FUN_v1528_00512f10(unsigned ip, unsigned short socket)
{
    if (m_84 == 14 && m_e4.IsValid())
        SteamMatchmaking()->V3c(m_e4);
    FUN_v1528_00512ed0(9);
    m_98 = timeGetTime();
    m_a0 = m_98;
    m_c4 = ip;
    m_c8 = socket;
    m_d4.Ping(this, ip, socket);
}

// FUNCTION v1528 0x00512fe0
void GSSteam::NetworkClient::FUN_v1528_00512fe0(CSteamID server)
{
    FUN_004bb4c0(30, "Connecting to server\r\n");
    if (m_84 == 14 && m_e4.IsValid())
        SteamMatchmaking()->V3c(m_e4);
    FUN_v1528_00512ed0(9);
    m_bc = server;
    m_98 = timeGetTime();
    m_a0 = m_98;
    ConnectMessage m;
    FUN_v1528_005114e0(&m, sizeof(m));
}

// FUNCTION v1528 0x005130e0
void GSSteam::NetworkClient::FUN_v1528_005130e0()
{
    if (m_194)
        m_194->V04();
    if (m_cc)
        SteamUser()->V40(m_cc);
    m_cc = 0;
    if (m_84 == 1) {
        m_e0 = 0;
        FUN_v1528_005126e0("Game server has exited.");
        FUN_v1528_00512ed0(10);
    }
}

// FUNCTION v1528 0x00513180
void GSSteam::NetworkClient::FUN_v1528_00513180(LobbyCreated_t *o, bool failed)
{
    if (m_84 == 13) {
        if (o->m_00 == 1) {
            m_e4 = o->m_08;
            m_190->FUN_v1528_0050d390(m_e4);
            m_190->FUN_v1528_0050d4b0(SteamUser()->V08());
            CYString name;
            if (m_198->V2())
                name = m_198->V2();
            if (name.length() == 0)
                FUN_v26_004d3a90(&name, "%s's lobby", SteamFriends()->V00());
            SteamMatchmaking()->V50(m_e4, "name", name);
            FUN_004bb4c0(30, "Created lobby %s\r\n", (const char *)name);
            m_190->FUN_v1528_0050ec00();
            FUN_v1528_00512ed0(14);
        } else {
            FUN_v1528_005126e0("Failed to create lobby (lost connection to Steam back-end servers.");
            FUN_004bb4c0(30, "Failed to create lobby (lost connection to Steam back-end servers.\r\n");
            FUN_v1528_00512ed0(10);
        }
    }
}

// FUNCTION v1528 0x00513310
void GSSteam::NetworkClient::FUN_v1528_00513310(LobbyEnter_t *o, bool failed)
{
    if (m_84 == 16) {
        if (o->m_10 != 1) {
            FUN_v1528_005126e0("Failed to enter lobby");
            FUN_004bb4c0(30, "Failed to join lobby\r\n");
            FUN_v1528_00512ed0(10);
        } else {
            FUN_004bb4c0(30, "Lobby Joined\r\n");
            m_e4 = o->m_00;
            m_190->FUN_v1528_0050d390(m_e4);
            m_190->FUN_v1528_0050ec00();
            FUN_v1528_00512ed0(14);
        }
    }
}

// FUNCTION v1528 0x005133a0
void GSSteam::NetworkClient::OnLobbyGameCreated(LobbyGameCreated_t *o)
{
    if (m_84 == 14) {
        CSteamID server = o->m_08;
        if (server.IsValid())
            FUN_v1528_00512fe0(server);
    }
}

// FUNCTION v1528 0x005133f0
void GSSteam::NetworkClient::FUN_v1528_005133f0(ClientEvent2 e)
{
    if (e.m_08 == 16) {
        FUN_004bb4c0(30, "Joining Lobby\r\n");
        unsigned __int64 call = SteamMatchmaking()->V38(e.m_00);
        m_110.Set(call, this, &NetworkClient::FUN_v1528_00513310);
    }
    FUN_v1528_00512ed0(e.m_08);
}

// FUNCTION v1528 0x00513480
void GSSteam::NetworkClient::FUN_v1528_00513480(ClientEvent e)
{
    if (e.m_00 == 2) {
        FUN_004bb4c0(30, "Leaving the lobby\r\n");
        SteamMatchmaking()->V3c(m_e4);
        m_e4 = CSteamID();
        FUN_v1528_00512ed0(3);
    } else if (e.m_00 == 1) {
        bool was = atoi(SteamMatchmaking()->V60(m_e4, SteamUser()->V08(), "ready")) == 1;
        bool ready = !was;
        FUN_004bb4c0(30, "Toggling Ready State to %s\r\n", ready ? "true" : "false");
        SteamMatchmaking()->V64(m_e4, "ready", ready ? "1" : "0");
    } else if (e.m_00 == 0) {
        SteamMatchmaking()->V50(m_e4, "game_starting", "1");
        FUN_004bb4c0(30, "Starting the game...\r\n");
    } else if (e.m_00 == 3) {
        SteamFriends()->V84(e.m_04);
    }
}

// FUNCTION v1528 0x00513630
void GSSteam::NetworkClient::OnSteamServersDisconnected(SteamServersDisconnected_t *o)
{
    FUN_v1528_00512ed0(22);
    OutputDebugStringA("Got SteamServersDisconnected_t\n");
}

// FUNCTION v1528 0x00513680
void GSSteam::NetworkClient::ServerPing::V00(gameserveritem_t &server)
{
    if (m_04 != -1 && server.m_16c.IsValid())
        m_08->FUN_v1528_00512fe0(server.m_16c);
    m_04 = -1;
}

// "+connect" and "+connect_lobby" of the command line.
// FUNCTION v1528 0x00513910
void GSSteam::NetworkClient::FUN_v1528_00513910(const char *ip, const char *lobby)
{
    if (ip) {
        int a = 0, b = 0, c = 0, d = 0, socket = 0;
        if (sscanf(ip, "%d.%d.%d.%d:%d", &a, &b, &c, &d, &socket) == 5) {
            CYString s;
            FUN_v26_004d3a90(&s, "%d.%d.%d.%d", a, b, c, d);
            unsigned address = (((((a << 8) + b) << 8) + c) << 8) + d;
            FUN_v1528_00512f10(address, socket);
        }
    }
    if (lobby) {
        CSteamID id(_atoi64(lobby));
        if (id.IsValid())
            FUN_v1528_005137a0(id);
    }
}

// FUNCTION v1528 0x005141d0
GSSteam::NetworkClient::~NetworkClient()
{
    FUN_v1528_00513a80();
    delete m_194;
    m_194 = 0;
    delete m_190;
    m_190 = 0;
}

// FUNCTION v1528 0x00512580
void GSSteam::NetworkClient::FUN_v1528_00512580()
{
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later (as in Galaxy's part below)
    if (SteamUser()->V04()) {
        m_00 = SteamUser()->V08();
        m_84 = 3;
    }
    g_v1528_007e0810 = this;
    m_a0 = 0;
    m_e0 = 0;
    m_88 = true;
    m_b0.clear();
    m_c4 = 0;
    m_c8 = 0;
    m_a8 = 0;
    m_d0 = false;
    m_194 = new P2PGame(this);
    m_190 = new Lobby(this);
}

// FUNCTION v1528 0x005126e0
void GSSteam::NetworkClient::FUN_v1528_005126e0(const char *text)
{
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later (as in Galaxy's part below)
    if (text)
        m_b0 = text;
}

// FUNCTION v1528 0x00512700
void GSSteam::NetworkClient::OnGameWebCallback(GameWebCallback_t *o)
{
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later (as in Galaxy's part below)
    m_d0 = false;
    CYString s;
    FUN_v26_004d3a90(&s, "User submitted following url: %s\n", o->m_00);
    OutputDebugStringA(s);
}

// FUNCTION v1528 0x00512780
void GSSteam::NetworkClient::FUN_v1528_00512780()
{
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later (as in Galaxy's part below)
    CYString s;
    if (m_e0 == 2 && m_c4 && m_c8)
        FUN_v26_004d3a90(&s, "+connect %d:%d", m_c4, m_c8);
    else if (m_e4.IsValid() && FUN_v1528_00511700()->OwnerRef() == (SteamUser()->V08()) && FUN_v1528_00511700()->Kind() != 2)
        FUN_v26_004d3a90(&s, "+connect_lobby %llu", m_e4.ToNumber());
    SteamFriends()->Vac("connect", s);
}

// FUNCTION v1528 0x00512890
void GSSteam::NetworkClient::FUN_v1528_00512890(CSteamID who)
{
    if (m_194) {
        m_194->FUN_v1522_0052f1a0(who);
        m_198->V16();
        Handle_00442bf0 h;
        if (m_198->V15(who.Account(), &h))
            m_194->V0c(new Class_0052ad60(0, &h));
    }
}

// FUNCTION v1528 0x005129b0
void GSSteam::NetworkClient::FUN_v1528_005129b0(CSteamID who)
{
    if (m_194) {
        m_198->V16();
        Handle_00442bf0 h;
        if (m_198->V15(who.Account(), &h))
            m_194->V0c(new Class_0052ad60(1, &h));
        m_194->FUN_v1522_0052f1e0(who);
    }
}

#endif
#endif
