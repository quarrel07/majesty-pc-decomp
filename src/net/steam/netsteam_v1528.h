// The classes of network play over Steam that the files of 1.5.2.28-steam share: what src/net/galaxy/netp2p_v1522.h is for Galaxy's build. The names GSSteam, Lobby, LobbyBrowser, NetworkClient, ServerPing,
// P2PMessaging and those of the members told by Steam (OnIPCFailure ..) are the program's (type information); the other classes have the names of Galaxy's at the same place, the members
// their places. Their bases CNTransport, CNService, CNSession and CNPlayer are Class_0052d6e0, Class_0052d6f0, Class_0052d700 and Class_0052d710 here.
#ifndef NETSTEAM_V1528_H
#define NETSTEAM_V1528_H
#include <windows.h>
#include <stdlib.h>
#include <stddef.h>
#include <map>
#include <list>
// As in Galaxy's files: a handle counts without the locked functions here.
#define InterlockedIncrement(n) (++*(n))
#define InterlockedDecrement(n) (--*(n))
// AT v1522 0x00472fe0 ??1?$Counted@VClass_0052d710@@@@QAE@XZ
// AT v1522 0x004705b0 ??1?$Counted@VClass_0052d6f0@@@@QAE@XZ
// AT v1522 0x0048c1f0 ??4?$Counted@VClass_0052d6f0@@@@QAEAAV0@ABV0@@Z
// AT v1522 0x0052db40 ??0?$Counted@VClass_0052d6f0@@@@QAE@PAVClass_0052d6f0@@@Z
// AT v1522 0x0052f220 ??0?$Counted@VClass_0052d710@@@@QAE@PAVClass_0052d710@@@Z
// AT v1522 0x00532480 ??0P2PGame@GSSteam@@QAE@PAVNetworkClient@1@@Z
// AT v1522 0x00532900 ??0P2PPlayer@GSSteam@@QAE@PAVP2PGame@1@@Z
// AT v1522 0x00532c00 ??0P2PService@GSSteam@@QAE@PAVClass_0052d6e0@@@Z
// AT v1522 0x00533f70 ??0P2PSession@GSSteam@@QAE@PAVP2PService@1@PBUQuad_0052d9c0@@H_N@Z
// AT v1522 0x00534060 ??0P2PSession@GSSteam@@QAE@PAVP2PService@1@PBUQuad_0052d9c0@@HVCSteamID@@@Z
// AT v1528 0x0050d2c0 ?IsValid@CSteamID@@QBE_NXZ
// AT v1528 0x00511b80 ?V04@ServerPing@NetworkClient@GSSteam@@UAEXXZ
// AT v1528 0x0050ed20 ??0Lobby@GSSteam@@QAE@PAVNetworkClient@1@@Z
// AT v1528 0x0050e830 ??1Lobby@GSSteam@@QAE@XZ
// AT v1528 0x005111f0 ??0LobbyBrowser@GSSteam@@QAE@XZ
// AT v1528 0x00510aa0 ??1LobbyBrowser@GSSteam@@QAE@XZ
// AT v1528 0x00512b40 ??0NetworkClient@GSSteam@@QAE@PAVP2PSession@1@@Z
// AT v1528 0x005141d0 ??1NetworkClient@GSSteam@@QAE@XZ
// AT v1528 0x005191f0 ??0P2PMessaging@GSSteam@@QAE@XZ
#include "common/counted.h"
#undef InterlockedIncrement
#undef InterlockedDecrement
#include "cglib/CYString.h"
#include "common/steam_v1524.h"

typedef std::map<unsigned long, Handle_00442bf0> PlayerMap;
typedef std::map<unsigned, Handle_00442bc0> SessionMap;

struct Quad_0052d9c0 {
    int m[4];
};

struct Info_0052df00;
struct Info_0052f9d0 {
    char m_00;
    char m_01;
    char m_02;
    int m_04;
    int m_08;
};

// A packet between players (CNPacket).
class Class_0052a4b0 {
public:
    virtual ~Class_0052a4b0();
    virtual void Set_04(Handle_00442bf0 *h);
    virtual Handle_00442bf0 *Get_04();
    virtual void Set_14(Handle_00417640 *h);
    virtual Handle_00417640 *Get_14();
    virtual void Set_0c(Handle_00442bf0 *h);
    virtual Handle_00442bf0 *Get_0c();
};

// AT v1522 0x0059c280 ??0Class_0052ad60@@QAE@HPAV?$Counted@VClass_0052d710@@@@@Z
// A player came (0) or went (1).
class Class_0052ad60 : public Class_0052a4b0 {
public:
    Class_0052ad60(int kind, Handle_00442bf0 *who);
    virtual ~Class_0052ad60();
    char m_04[0x34];
};

typedef std::map<unsigned long, Handle_00442c70> ConnectionMap;

// AT v1522 0x005a1cc0 ??1Class_0052d6e0@@UAE@XZ
class Class_0052d6e0 {
public:
    virtual ~Class_0052d6e0() = 0;
    virtual const char *V1() = 0;
    virtual int V2() = 0;
    virtual short V3(ConnectionMap **out) = 0;
    virtual short V4(unsigned long id, Handle_00442c70 *out) = 0;
};

// AT v1522 0x005a1cd0 ??1Class_0052d6f0@@UAE@XZ
class Class_0052d6f0 {
public:
    virtual ~Class_0052d6f0() = 0;
    virtual Class_0052d6e0 *V1() = 0;
    virtual const char *V2() = 0;
    virtual int V3() = 0;
    virtual short V4(char flag) = 0;
    virtual short V5() = 0;
    virtual char V6() = 0;
    virtual short V7(Info_0052df00 *out) = 0;
    virtual short V8(SessionMap **out, char wait, char passwords) = 0;
    virtual short V9(const char *name, const char *password, int maxPlayers, int flags, int kind, Handle_00442bc0 *out) = 0;
    virtual void V2c() {}
};

// AT v1522 0x005a1cf0 ??1Class_0052d710@@UAE@XZ
class Class_0052d710 {
public:
    Class_0052d710() {}
    virtual ~Class_0052d710() = 0;
    virtual Class_0052d700 *V1() = 0;
    virtual const char *V2() = 0;
    virtual short V3(const char *name) = 0;
    virtual unsigned long V4() = 0;
    virtual bool V5() = 0;
    virtual void V6() = 0;
    virtual int V7(Handle_00442bf0 *to, unsigned long timeout) = 0;
    virtual short V8(Class_0052a4b0 *msg) = 0;
    virtual short V9(Class_0052a4b0 *msg) = 0;
    virtual short V10(Class_0052a4b0 *msg, Handle_00442bf0 *to) = 0;
    virtual short V11(Class_0052a4b0 *msg) = 0;
    virtual short V12(Class_0052a4b0 *msg, Handle_00442bf0 *to) = 0;
    virtual short V13(Class_0052a4b0 *msg) = 0;
    virtual short V14(Class_0052a4b0 **out, char wait) = 0;
    virtual short V15(void (__cdecl *cb)(Class_0052a4b0 *msg, int ctx), int ctx) = 0;
    virtual char V16() = 0;
    virtual void V17() = 0;
    virtual int V18() = 0;
};

namespace GSSteam {

class P2PSession;
class P2PService;
class P2PGame;
class P2PMessaging;
class Lobby;
class LobbyBrowser;
class NetworkClient;
struct ClientEvent;
struct ClientEvent2;

// The player's side of a session: its state (m_84) and what it is made of (1c0h bytes).
class NetworkClient {
public:
    NetworkClient(P2PSession *session);
    ~NetworkClient();
    void FUN_v1528_005116d0();
    P2PGame *FUN_v1528_005116e0();
    Lobby *FUN_v1528_00511700();
    P2PSession *FUN_v1528_005116f0();
    int State() const { return m_84; }
    void FUN_v1528_00511710(CSteamID who);
    bool FUN_v1528_005114e0(const void *data, unsigned size);
    void FUN_v1528_00512580();
    void FUN_v1528_005126e0(const char *text);
    void FUN_v1528_00512780();
    void FUN_v1528_00512890(CSteamID who);
    void FUN_v1528_005129b0(CSteamID who);
    void FUN_v1528_00512d80(CSteamID server, bool a, const char *name);
    void FUN_v1528_00512ed0(int state);
    void FUN_v1528_00512f10(unsigned ip, unsigned short socket);
    void FUN_v1528_00512fe0(CSteamID server);
    void FUN_v1528_005130e0();
    void FUN_v1528_00513180(LobbyCreated_t *o, bool failed);
    void FUN_v1528_00513310(LobbyEnter_t *o, bool failed);
    void FUN_v1528_005133f0(ClientEvent2 e);
    void FUN_v1528_00513480(ClientEvent e);
    void FUN_v1528_005137a0(CSteamID lobby);
    void FUN_v1528_005137e0();
    void FUN_v1528_00513830();
    void FUN_v1528_00513880();
    void FUN_v1528_005138d0(CSteamID who);
    void FUN_v1528_00513910(const char *ip, const char *lobby);
    void FUN_v1528_00513a80();
    void FUN_v1528_00513b60(bool a, int b);
    void FUN_v1528_00513c10();
    void FUN_v1528_00513f60(int state);
    void FUN_v1528_00514040();

    // Asks a server that is known by its address only for its number.
    class ServerPing : public ISteamMatchmakingPingResponse {
    public:
        ServerPing() : m_04(-1), m_08(0) {}
        void Ping(NetworkClient *client, unsigned ip, unsigned short socket)
        {
            m_08 = client;
            m_04 = SteamMatchmakingServers()->V34(ip, socket, this);
        }
        virtual void V00(gameserveritem_t &server);
        virtual void V04() { m_04 = -1; }
        int m_04;
        NetworkClient *m_08;
    };

    CSteamID m_00;                              // the player's own number
    CSteamID m_08[15];
    int m_80;
    int m_84;                                   // the state (FUN_v1528_00513f60 says some of them)
    bool m_88;                                  // the state is new
    unsigned __int64 m_90;                      // since when it is so
    unsigned __int64 m_98;
    unsigned __int64 m_a0;                      // when the server was last heard
    unsigned __int64 m_a8;
    CYString m_b0;                              // the last error
    CSteamID m_bc;                              // the server
    unsigned m_c4;                              // its address
    unsigned short m_c8;                        // and socket
    unsigned m_cc;                              // the ticket that proves who the player is
    bool m_d0;
    ServerPing m_d4;
    int m_e0;                                   // the way to the server: 0 none, 2 there
    CSteamID m_e4;                              // the lobby
    CCallResult<NetworkClient, LobbyCreated_t> m_f0;
    CCallResult<NetworkClient, LobbyEnter_t> m_110;
    STEAM_TOLD(NetworkClient, OnLobbyGameCreated, LobbyGameCreated_t);
    STEAM_TOLD(NetworkClient, OnGameJoinRequested, GameRichPresenceJoinRequested_t);
    STEAM_TOLD(NetworkClient, OnAvatarImageLoaded, AvatarImageLoaded_t);
    STEAM_TOLD(NetworkClient, OnSteamServersConnected, SteamServersConnected_t);
    STEAM_TOLD(NetworkClient, OnSteamServersDisconnected, SteamServersDisconnected_t);
    STEAM_TOLD(NetworkClient, OnSteamServerConnectFailure, SteamServerConnectFailure_t);
    STEAM_TOLD(NetworkClient, OnGameOverlayActivated, GameOverlayActivated_t);
    STEAM_TOLD(NetworkClient, OnGameWebCallback, GameWebCallback_t);
    Lobby *m_190;
    P2PGame *m_194;
    P2PSession *m_198;
    STEAM_TOLD(NetworkClient, OnP2PSessionConnectFail, P2PSessionConnectFail_t);
    STEAM_TOLD(NetworkClient, OnIPCFailure, IPCFailure_t);
    STEAM_TOLD(NetworkClient, OnSteamShutdown, SteamShutdown_t);
};

}

// Sixteen bytes of a session whose constructor does nothing. INFERRED: what they are is NOT KNOWN
struct Part_v1522_005336a0 {
    Part_v1522_005336a0() {}
    char m[0x10];
};

// AT v1522 0x005a1ce0 ??1Class_0052d700@@UAE@XZ
class Class_0052d700 {
public:
    Class_0052d700() {}
    virtual ~Class_0052d700() = 0;
    virtual Class_0052d6f0 *V1() = 0;
    virtual const char *V2() = 0;
    virtual int V3() = 0;
    virtual short V4(int a) = 0;
    virtual short V5() = 0;
    virtual short V6(const char *name, Handle_00442bf0 *out) = 0;
    virtual short V7(Info_0052f9d0 *out) = 0;
    virtual char V8() = 0;
    virtual char V9() = 0;
    virtual short V10(const char *name) = 0;
    virtual short V11(const char *password) = 0;
    virtual short V12(int maxPlayers) = 0;
    virtual short V13() = 0;
    virtual short V14(PlayerMap **out) = 0;
    virtual char V15(unsigned long id, Handle_00442bf0 *out) = 0;
    virtual void V16() = 0;
    virtual void V17() = 0;
};

namespace GSSteam {

// What a server and its players say to each other. The numbers and sizes stand in the program's code, the names are ours.
#pragma pack(push, 1)
struct ServerInfoMessage {                      // 1: who the server is
    unsigned __int64 Id() const { return m_04; }
    bool Get0c() const { return m_0c; }
    const char *Name() const { return m_0d; }
    int m_00;
    unsigned __int64 m_04;
    bool m_0c;
    char m_0d[128];
};
struct ServerAcceptMessage {                    // 3: the player is in the game
    int Get04() const { return m_04; }
    int m_00;
    int m_04;
};
struct ConnectMessage {
    ConnectMessage() : m_00(0x1f5) {}
    int m_00;
};
struct TicketMessage {
    TicketMessage() : m_00(0x1f6) {}
    void Set(const char *ticket, unsigned size)
    {
        m_04 = size;
        memcpy(m_08, ticket, size < sizeof(m_08) ? size : sizeof(m_08));
    }
    unsigned Size() const { return m_04; }
    int m_00;
    unsigned m_04;
    char m_08[1024];
    unsigned __int64 m_408;
};
struct LeaveMessage {
    LeaveMessage() : m_00(0x1f8) {}
    int m_00;
};
struct PingMessage {
    PingMessage() : m_00(0x1f9) {}
    int m_00;
};
#pragma pack(pop)

struct LobbyMember {
    LobbyMember() : m_14(false) {}
    CSteamID m_00;
    CYString m_08;                              // the name
    bool m_14;                                  // ready to play
};

#ifndef NETSTEAM_NO_LOBBIES
// The lobby a client is in (70h bytes).
class Lobby {
public:
    Lobby(NetworkClient *client);
    ~Lobby();
    CSteamID Id() const { return m_00; }
    const CSteamID &OwnerRef() const { return m_08; }
    int Kind() const { return m_10; }
    void FUN_v1528_0050d390(const CSteamID &id);
    void FUN_v1528_0050d3b0(int kind);
    void FUN_v1528_0050d400(bool started);
    void FUN_v1528_0050d4b0(const CSteamID &owner);
    std::list<LobbyMember> *FUN_v1528_0050d4d0();
    void OnPersonaStateChange(PersonaStateChange_t *o);
    void OnLobbyDataUpdate(LobbyDataUpdate_t *o);
    LobbyMember *FUN_v1528_0050e600(const CSteamID &who);
    void FUN_v1528_0050e8b0(const CSteamID &who);
    void FUN_v1528_0050e9f0(const CSteamID &who);
    void OnLobbyChatUpdate(LobbyChatUpdate_t *o);
    void FUN_v1528_0050ec00();
    CSteamID m_00;
    CSteamID m_08;                              // its owner
    int m_10;                                   // the kind; 2: nobody can join (LIKELY)
    std::list<LobbyMember> m_14;
    NetworkClient *m_30;
    CCallback<Lobby, PersonaStateChange_t, false> m_34;
    CCallback<Lobby, LobbyDataUpdate_t, false> m_48;
    CCallback<Lobby, LobbyChatUpdate_t, false> m_5c;
};
#endif

struct LobbyEntry {
    CSteamID m_00;
    CYString m_08;                              // the name
};

typedef void(__cdecl *BrowserCallback)(int kind, P2PService *service);

struct BrowserWaiter {
    BrowserWaiter(BrowserCallback done, P2PService *service) : m_00(done), m_04(service) {}
    BrowserCallback m_00;
    P2PService *m_04;
};

#ifndef NETSTEAM_NO_LOBBIES
// The lobbies that can be joined (78h bytes).
class LobbyBrowser {
public:
    LobbyBrowser();
    ~LobbyBrowser();
    bool FUN_v1528_0050ee00();
    std::list<LobbyEntry> *FUN_v1528_0050ee10();
    void FUN_v1528_00510690(BrowserCallback done, P2PService *service);
    void FUN_v1528_00510b40(BrowserCallback done);
    void OnLobbyMatchList(LobbyMatchList_t *o, bool failed);
    void OnLobbyDataUpdate(LobbyDataUpdate_t *o);
    void FUN_v1528_00511290();
    bool m_00;                                  // a list is asked for
    CCallResult<LobbyBrowser, LobbyMatchList_t> m_08;
    CCallback<LobbyBrowser, LobbyDataUpdate_t, false> m_28;
    std::list<LobbyEntry> m_3c;
    std::list<BrowserWaiter> m_58;
};
#endif

// Sends packets to one player (28h bytes).
class P2PMessaging {
public:
    P2PMessaging();
    bool FUN_v1528_00518de0(CSteamID to, const void *data, int size);
    void FUN_v1528_00518e10(CSteamID to);
    void OnP2PSessionRequest(P2PSessionRequest_t *o);
    void OnP2PSessionConnectFail(P2PSessionConnectFail_t *o);
    bool FUN_v1528_00518f60(CSteamID who, CSteamID to, unsigned size, const char *ticket);
    CCallback<P2PMessaging, P2PSessionRequest_t, false> m_00;
    CCallback<P2PMessaging, P2PSessionConnectFail_t, false> m_14;
};

// A player's messages: who is in the game, and what waits to be read (2ch bytes).
class P2PGame {
public:
    P2PGame(NetworkClient *client);
    virtual ~P2PGame();
    virtual void V04();
    virtual bool V08(int kind, const void *data, int size, CSteamID from);
    virtual bool V0c(Class_0052a4b0 *msg);
    virtual int V10();
    virtual Handle_00442bf0 V14(unsigned long id);
    virtual Handle_00442bf0 V18();
    virtual PlayerMap *V1c();
    virtual P2PMessaging *V20();
    virtual Class_0052d700 *V24();
    virtual void V28(unsigned long id, CSteamID who, int a);
    virtual Class_0052d710 *V2c();
    virtual void V30(unsigned long id);
    virtual void V34(unsigned long id, CSteamID who);
    short FUN_v1522_0052f9c0(Class_0052a4b0 *msg);
    short FUN_v1522_0052fa60(Class_0052a4b0 *msg);
    short FUN_v1522_0052fa70(Class_0052a4b0 *msg, Handle_00442bf0 *to);
    short FUN_v1522_0052fb00(Class_0052a4b0 *msg, Handle_00442bf0 *to);
    short FUN_v1522_005312c0(Class_0052a4b0 *msg);
    short FUN_v1522_005313e0(Class_0052a4b0 *msg);
    CSteamID FUN_v1522_0052f170();
    short FUN_v1522_0052f1a0(CSteamID who);
    short FUN_v1522_0052f1e0(CSteamID who);
    void FUN_v1522_00530e60();
    int FUN_v1522_00530f00(CSteamID who);
    void FUN_v1522_00531c50(unsigned long id);
    Class_0052a4b0 *FUN_v1522_005322a0(unsigned long id);
    NetworkClient *m_04;
    PlayerMap *m_08;
    P2PMessaging *m_0c;
    std::list<Class_0052a4b0 *> m_10;
};

// A player of the game (20h bytes).
class P2PPlayer : public Class_0052d710 {
public:
    P2PPlayer(P2PGame *game);
    virtual ~P2PPlayer();
    virtual Class_0052d700 *V1();
    virtual const char *V2();
    virtual short V3(const char *name);
    virtual unsigned long V4();
    virtual bool V5();
    virtual void V6();
    virtual int V7(Handle_00442bf0 *to, unsigned long timeout);
    virtual short V8(Class_0052a4b0 *msg);
    virtual short V9(Class_0052a4b0 *msg);
    virtual short V10(Class_0052a4b0 *msg, Handle_00442bf0 *to);
    virtual short V11(Class_0052a4b0 *msg);
    virtual short V12(Class_0052a4b0 *msg, Handle_00442bf0 *to);
    virtual short V13(Class_0052a4b0 *msg);
    virtual short V14(Class_0052a4b0 **out, char wait);
    virtual short V15(void (__cdecl *cb)(Class_0052a4b0 *msg, int ctx), int ctx);
    virtual char V16();
    virtual void V17();
    virtual int V18();
    virtual void V4c();
    virtual int V50(unsigned long id, CSteamID who);
    virtual bool V54();
    virtual CSteamID V58();
    virtual bool V5c(int a, int b);
    unsigned long m_04;
    CSteamID m_08;
    unsigned __int64 m_10;
    P2PGame *m_18;
};

struct ClientEvent {
    int m_00;                                   // 0: start, 1: ready or not, 2: leave, 3: invite
    CSteamID m_04;
};

struct ClientEvent2 {
    CSteamID m_00;
    int m_08;
};

// A session: a lobby of Steam (54h bytes).
class P2PSession : public Class_0052d700 {
public:
    P2PSession();
    P2PSession(P2PService *service, const Quad_0052d9c0 *id, int a, bool host);
    P2PSession(P2PService *service, const Quad_0052d9c0 *id, int a, CSteamID lobby);
    virtual ~P2PSession();
    virtual Class_0052d6f0 *V1();
    virtual const char *V2();
    virtual int V3();
    virtual short V4(int a);
    virtual short V5();
    virtual short V6(const char *name, Handle_00442bf0 *out);
    virtual short V7(Info_0052f9d0 *out);
    virtual char V8();
    virtual char V9();
    virtual short V10(const char *name);
    virtual short V11(const char *password);
    virtual short V12(int maxPlayers);
    virtual short V13();
    virtual short V14(PlayerMap **out);
    virtual char V15(unsigned long id, Handle_00442bf0 *out);
    virtual void V16();
    virtual void V17();
    int MaxPlayers() const { return m_1c; }
    void FUN_v1522_005338f0(int kind);
    bool FUN_v1522_00533990();
    char FUN_v1522_005339f0(CSteamID who);
    P2PService *m_04;
    CYString m_08;
    NetworkClient *m_14;
    char m_18;
    char m_19;
    char m_1a;
    char m_1b;
    int m_1c;
    int m_20;
    int m_24;
    Quad_0052d9c0 m_28;
    Part_v1522_005336a0 m_38;
    CSteamID m_48;                              // the lobby
    int m_50;
};

// The service: finds and makes sessions (20h bytes).
class P2PService : public Class_0052d6f0 {
public:
    P2PService(Class_0052d6e0 *transport);
    virtual ~P2PService();
    virtual Class_0052d6e0 *V1();
    virtual const char *V2();
    virtual int V3();
    virtual short V4(char flag);
    virtual short V5();
    virtual char V6();
    virtual short V7(Info_0052df00 *out);
    virtual short V8(SessionMap **out, char wait, char passwords);
    virtual short V9(const char *name, const char *password, int maxPlayers, int flags, int kind, Handle_00442bc0 *out);
    virtual void V2c();
    short FUN_v1522_00532d80(CSteamID lobby, Handle_00442bc0 *out);
    short FUN_v1522_005330e0();
    Quad_0052d9c0 m_04;
    SessionMap *m_14;
    Class_0052d6e0 *m_18;
    LobbyBrowser *m_1c;
};

// The transport: Steam beside DirectPlay (8 bytes).
class NetworkTransport : public Class_0052d6e0 {
public:
    NetworkTransport();
    virtual ~NetworkTransport();
    virtual const char *V1();
    virtual int V2();
    virtual short V3(ConnectionMap **out);
    virtual short V4(unsigned long id, Handle_00442c70 *out);
    ConnectionMap *m_04;
};

}

extern GSSteam::NetworkClient *g_v1528_007e0810;                // the client that lives
int FUN_v26_004d3a90(CYString *s, const char *fmt, ...);
bool FUN_v1522_00526a70();
void FUN_v1522_00525cc0();                                      // lets Steam work
extern "C" void FUN_004bb4c0(int level, const char *fmt, ...);
Class_0052a4b0 *FUN_0052a8b0(char *buf, int size);
void *FUN_0052a820(Class_0052a4b0 *msg, int *size, int before, int after);

#endif
