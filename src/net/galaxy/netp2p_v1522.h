// The classes of network play over Galaxy that the files of 1.5.2.28-gog share. The names of the classes are the program's (type records); their bases CNTransport,
// CNService, CNSession and CNPlayer are Class_0052d6e0, Class_0052d6f0, Class_0052d700 and Class_0052d710 here, as in the DirectPlay files.
#ifndef NETP2P_V1522_H
#define NETP2P_V1522_H
#include <windows.h>
#include <stdlib.h>
#include <map>
#include <list>
// The program's code: in the files of Galaxy a handle counts without the locked functions, everywhere else with them.
#define InterlockedIncrement(n) (++*(n))
#define InterlockedDecrement(n) (--*(n))
// AT v1522 0x00472fe0 ??1?$Counted@VClass_0052d710@@@@QAE@XZ
// AT v1522 0x004705b0 ??1?$Counted@VClass_0052d6f0@@@@QAE@XZ
// AT v1522 0x0048c1f0 ??4?$Counted@VClass_0052d6f0@@@@QAEAAV0@ABV0@@Z
// AT v1522 0x0052db40 ??0?$Counted@VClass_0052d6f0@@@@QAE@PAVClass_0052d6f0@@@Z
// AT v1522 0x0052f220 ??0?$Counted@VClass_0052d710@@@@QAE@PAVClass_0052d710@@@Z
// AT v1522 0x00532540 ??0P2PNet@GSGalaxy@@QAE@XZ
// AT v1522 0x00532480 ??0P2PGame@GSGalaxy@@QAE@PAVP2PClient@1@@Z
// AT v1522 0x00532900 ??0P2PPlayer@GSGalaxy@@QAE@PAVP2PGame@1@@Z
// AT v1522 0x00532c00 ??0P2PService@GSGalaxy@@QAE@PAVClass_0052d6e0@@@Z
// AT v1522 0x00533f70 ??0P2PSession@GSGalaxy@@QAE@PAVP2PService@1@PBUQuad_0052d9c0@@H_N@Z
// AT v1522 0x00534060 ??0P2PSession@GSGalaxy@@QAE@PAVP2PService@1@PBUQuad_0052d9c0@@HVLobbyInfo@1@@Z
#include "common/counted.h"
#undef InterlockedIncrement
#undef InterlockedDecrement
#include "cglib/CYString.h"
#include "common/galaxy_v1522.h"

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
#if VERSION > 8
    virtual ~Class_0052d6e0() = 0;
#else
    Class_0052d6e0() {}
    virtual ~Class_0052d6e0();
#endif
    virtual const char *V1() = 0;
    virtual int V2() = 0;
    virtual short V3(ConnectionMap **out) = 0;
    virtual short V4(unsigned long id, Handle_00442c70 *out) = 0;
};

#if VERSION > 8
namespace GSGalaxy {
// What is known of a lobby before it is joined (1ch bytes).
class LobbyInfo {
public:
    LobbyInfo() { Clear(); }
    LobbyInfo(galaxy::api::GalaxyID who, galaxy::api::GalaxyID lobby) : m_00(who), m_08(lobby) {}
    void Clear()
    {
        m_00.m_00 = 0;           // (the program keeps no copy of the constructor from a number)
        m_08.m_00 = 0;
        m_10.clear();
        Changed();
    }
    bool IsValid() const { return m_00.IsValid(); }
    void SetName(const char *name)
    {
        if (name)
            m_10 = name;
        Changed();
    }
    // (whatever changes it calls an empty function further down: 00526a90, 00526ac0 and 00533a30 come a round late; the name is ours)
    LobbyInfo &operator=(const LobbyInfo &o)
    {
        m_00 = o.m_00;
        m_08 = o.m_08;
        m_10 = o.m_10;
        Changed();
        return *this;
    }
#ifdef LOBBYINFO_LATER       // (src/net/galaxy/GalaxyInvitation.cpp has the bodies of these two behind its variables)
    void Changed();
    LobbyInfo(const LobbyInfo &o);
#else
    void Changed() {}
#endif
    galaxy::api::GalaxyID Lobby() const { return m_08; }
    galaxy::api::GalaxyID m_00;
    galaxy::api::GalaxyID m_08;
    CYString m_10;
};
}
#endif

// AT v1522 0x005a1cd0 ??1Class_0052d6f0@@UAE@XZ
class Class_0052d6f0 {
public:
#if VERSION <= 8
    Class_0052d6f0() {}                          // (later none is written: it stands right behind the first function that needs it)
#endif
#if VERSION > 8
    virtual ~Class_0052d6f0() = 0;
#else
    virtual ~Class_0052d6f0();
#endif
    virtual Class_0052d6e0 *V1() = 0;
    virtual const char *V2() = 0;
    virtual int V3() = 0;
    virtual short V4(char flag) = 0;
    virtual short V5() = 0;
    virtual char V6() = 0;
    virtual short V7(Info_0052df00 *out) = 0;
    virtual void V20() = 0;
    virtual short V8(SessionMap **out, char wait, char passwords) = 0;
    virtual short V9(const char *name, const char *password, int maxPlayers, int flags, int kind, Handle_00442bc0 *out) = 0;
    virtual void V2c() {}
};

#if VERSION > 8
// The client's class stands in front of the session's there: State() (00533690) comes in front of the constructor of Class_0052d700 (005336b0).
namespace GSGalaxy {
class P2PSession;
class P2PGame;
class P2PLobby;
class P2PClient;
struct ClientEvent;
struct ClientEvent2;
class NetworkClientListener : public galaxy::api::GlobalLobbyCreatedListener, public galaxy::api::GlobalLobbyEnteredListener {
public:
    NetworkClientListener(P2PClient *client) : m_08(client) {}
    virtual void OnLobbyCreated(const galaxy::api::GalaxyID &lobby, int result);
    virtual void OnLobbyEntered(const galaxy::api::GalaxyID &lobby, int result);
    P2PClient *m_08;
};

// The player's side of a session: its state (m_84) and what it is made of (0e0h bytes).
class P2PClient {
public:
    P2PClient(P2PSession *session);
    ~P2PClient();
    P2PGame *FUN_v1522_0052c530();
    const char *FUN_v1522_0052c3a0();
    P2PSession *FUN_v1522_0052c540();
    P2PLobby *FUN_v1522_0052c550();
    int State() const { return m_84; }
    void FUN_v1522_0052cbf0(int state);
    void FUN_v1522_0052d410(galaxy::api::GalaxyID lobby);
    void FUN_v1522_0052d6f0();
    void FUN_v1522_0052d900();
    void FUN_v1522_0052c560(galaxy::api::GalaxyID who);
    void FUN_v1522_0052c640();
    void FUN_v1522_0052c780(const char *text);
    void FUN_v1522_0052c7a0();
    void FUN_v1522_0052c880(galaxy::api::GalaxyID who);
    void FUN_v1522_0052c9b0(galaxy::api::GalaxyID who);
    void FUN_v1522_0052cc30(const galaxy::api::GalaxyID &lobby, int result);
    void FUN_v1522_0052ce30(const galaxy::api::GalaxyID &lobby, int result);
    void FUN_v1522_0052cf00(ClientEvent2 e);
    void FUN_v1522_0052d060(ClientEvent e);
    void FUN_v1522_0052d440();
    void FUN_v1522_0052d470();
    void FUN_v1522_0052d4a0();
    void FUN_v1522_0052d4d0(galaxy::api::GalaxyID who);
    void FUN_v1522_0052d750(int state);
    void FUN_v1522_0052c3d0();
    galaxy::api::GalaxyID m_00;                 // the player's own number
    galaxy::api::GalaxyID m_08[15];
    int m_80;
    int m_84;                                   // the state (FUN_v1522_0052d750 says some of them)
    bool m_88;                                  // the state is new
    unsigned __int64 m_90;                      // since when it is so
    unsigned __int64 m_98;
    unsigned __int64 m_a0;                      // when the server was last heard
    unsigned __int64 m_a8;
    CYString m_b0;                              // the last error
    int m_bc;
    galaxy::api::GalaxyID m_c0;                 // the lobby
    P2PLobby *m_c8;
    P2PGame *m_cc;
    P2PSession *m_d0;
    NetworkClientListener m_d4;
};
}

// Sixteen bytes of a session whose constructor does nothing (005336a0). INFERRED: what they are is NOT KNOWN
struct Part_v1522_005336a0 {
    Part_v1522_005336a0() {}
    char m[0x10];
};
#endif

// AT v1522 0x005a1ce0 ??1Class_0052d700@@UAE@XZ
class Class_0052d700 {
public:
    Class_0052d700() {}
#if VERSION > 8
    virtual ~Class_0052d700() = 0;
#else
    virtual ~Class_0052d700();
#endif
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

// AT v1522 0x005a1cf0 ??1Class_0052d710@@UAE@XZ
class Class_0052d710 {
public:
    Class_0052d710() {}
#if VERSION > 8
    virtual ~Class_0052d710() = 0;
#else
    virtual ~Class_0052d710();
#endif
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

namespace GSGalaxy {

class P2PLobby;
class LobbyBrowser;
class P2PService;
class P2PSession;
class P2PClient;

#if VERSION <= 8
// What is known of a lobby before it is joined (1ch bytes).
class LobbyInfo {
public:
    LobbyInfo() { Clear(); }
    LobbyInfo(galaxy::api::GalaxyID who, galaxy::api::GalaxyID lobby) : m_00(who), m_08(lobby) {}
    void Clear()
    {
        m_00 = 0;
        m_08 = 0;
        m_10.clear();
    }
    void SetName(const char *name)
    {
        if (name)
            m_10 = name;
    }
    galaxy::api::GalaxyID Lobby() const { return m_08; }
    galaxy::api::GalaxyID m_00;
    galaxy::api::GalaxyID m_08;
    CYString m_10;
};
#endif

// What Galaxy says about the lobbies that can be joined (in front of LobbyListener: its type record has the flag of an ambiguous base).
class LobbyBrowserListener : public galaxy::api::GlobalLobbyListListener, public galaxy::api::GlobalLobbyDataListener,
                             public galaxy::api::GlobalLobbyDataRetrieveListener {
public:
    LobbyBrowserListener(LobbyBrowser *browser) : m_0c(browser) {}
    virtual void OnLobbyList(unsigned count, bool failed);
    virtual void OnLobbyData(const galaxy::api::GalaxyID &lobby, const galaxy::api::GalaxyID &member);
    virtual void OnLobbyDataGot(const galaxy::api::GalaxyID &lobby);
    virtual void OnLobbyDataFailed(const galaxy::api::GalaxyID &lobby, int reason);
    LobbyBrowser *m_0c;
};

// What Galaxy says about the lobby the player is in.
class LobbyListener : public galaxy::api::GlobalLobbyDataListener, public galaxy::api::GlobalLobbyEnteredListener,
                      public galaxy::api::GlobalLobbyMemberStateListener, public galaxy::api::GlobalPersonaDataChangedListener,
                      public galaxy::api::GlobalLobbyOwnerChangeListener {
public:
    LobbyListener(P2PLobby *lobby) : m_14(lobby) {}
    virtual void OnLobbyData(const galaxy::api::GalaxyID &lobby, const galaxy::api::GalaxyID &member);
    virtual void OnLobbyEntered(const galaxy::api::GalaxyID &lobby, int result);
    virtual void OnLobbyMemberState(const galaxy::api::GalaxyID &lobby, const galaxy::api::GalaxyID &member, int change);
    virtual void OnPersonaData(galaxy::api::GalaxyID user, unsigned change);
    virtual void OnLobbyOwner(const galaxy::api::GalaxyID &lobby, const galaxy::api::GalaxyID &owner);
    P2PLobby *m_14;
};

struct LobbyMember {
    LobbyMember() : m_14(false) {}
    galaxy::api::GalaxyID m_00;
    CYString m_08;                              // the name
    bool m_14;                                  // ready to play
};

#ifndef NETP2P_NO_LOBBIES                       // (the transport's file does not see the two classes that keep lists of lobbies)
// The lobby a client is in (4ch bytes).
class P2PLobby {
public:
#if VERSION > 8
    P2PLobby(P2PClient *client);
    ~P2PLobby();
#else
#if VERSION > 8
    P2PLobby(P2PClient *client);
    ~P2PLobby();
#else
#if VERSION > 8
    P2PLobby(P2PClient *client);
    ~P2PLobby();
#else
#if VERSION > 8
    P2PLobby(P2PClient *client);
    ~P2PLobby();
#else
#if VERSION > 8
    P2PLobby(P2PClient *client);
    ~P2PLobby();
#else
    P2PLobby(P2PClient *client) : m_10(0), m_30(client), m_34(this) {}
#endif
#endif
#endif
#endif
#endif
    galaxy::api::GalaxyID Id() const { return m_00; }
    galaxy::api::GalaxyID Owner() const { return m_08; }
#ifdef LOBBY_LATER
    const galaxy::api::GalaxyID &OwnerRef() const;
#else
    const galaxy::api::GalaxyID &OwnerRef() const { return m_08; }
#endif
    bool IsOwner(const galaxy::api::GalaxyID &who) const { return m_08 == who; }
#if VERSION > 8
#ifdef LOBBY_LATER       // (src/net/galaxy/GalaxyNetworkClient.cpp has the bodies of OwnerRef and this one behind the header)
    int Kind() const;
#else
    int Kind() const { return m_10; }
#endif
    void SetOwner(const galaxy::api::GalaxyID &lobby, const galaxy::api::GalaxyID &owner);
#endif
    // How Galaxy counts the kinds: 0 private, 1 friends, 2 public (LIKELY).
    static int LobbyKind(int kind)
    {
        if (kind == 0)
            return 2;
        if (kind == 1)
            return 1;
        if (kind == 2)
            return 0;
        return 2;
    }
    void FUN_v1522_00526fd0(const galaxy::api::GalaxyID &id);
    void FUN_v1522_00526ff0(int kind);
    void FUN_v1522_00527050(bool started);
    void FUN_v1522_00527120(const galaxy::api::GalaxyID &owner);
    std::list<LobbyMember> *FUN_v1522_00527140();
    void FUN_v1522_00528f10(const galaxy::api::GalaxyID &lobby, const galaxy::api::GalaxyID &member);
    LobbyMember *FUN_v1522_00529060(const galaxy::api::GalaxyID &who);
    void FUN_v1522_00529300(const galaxy::api::GalaxyID &who);
    void FUN_v1522_00529460(const galaxy::api::GalaxyID &who);
    void FUN_v1522_00529600(const galaxy::api::GalaxyID &lobby, const galaxy::api::GalaxyID &who, int change);
    void FUN_v1522_00529690();
    void FUN_v1522_005297a0(const galaxy::api::GalaxyID &lobby, int result);
    galaxy::api::GalaxyID m_00;
    galaxy::api::GalaxyID m_08;                 // its owner
    int m_10;                                   // the kind; 2: nobody can join (LIKELY)
    std::list<LobbyMember> m_14;
    P2PClient *m_30;
    LobbyListener m_34;
};
#endif

struct LobbyEntry {
    LobbyEntry() : m_14(1), m_18(false) {}
    galaxy::api::GalaxyID m_00;
    CYString m_08;                              // the name
    int m_14;                                   // how many players at most
    bool m_18;                                  // its data are here
};

typedef void(__cdecl *BrowserCallback)(int kind, P2PService *service);

struct BrowserWaiter {
    BrowserWaiter(BrowserCallback done, P2PService *service) : m_00(done), m_04(service) {}
    BrowserCallback m_00;
    P2PService *m_04;
};

#ifndef NETP2P_NO_LOBBIES
// The lobbies that can be joined (4ch bytes).
class LobbyBrowser {
public:
#if VERSION > 8
    LobbyBrowser();
    ~LobbyBrowser();
#else
    LobbyBrowser() : m_00(this) { m_10 = false; }
#endif
    void FUN_v1522_0052b680(BrowserCallback done, P2PService *service);
    void FUN_v1522_0052bb00(BrowserCallback done);
    void FUN_v1522_0052bdc0(unsigned count, bool failed);
    void FUN_v1522_0052c050(const galaxy::api::GalaxyID &lobby, const galaxy::api::GalaxyID &member);
    void FUN_v1522_0052c2e0(const galaxy::api::GalaxyID &lobby);
    bool FUN_v1522_005298a0();
    std::list<LobbyEntry> *FUN_v1522_005298b0();
    void FUN_v1522_005298c0();
    LobbyBrowserListener m_00;
    bool m_10;                                  // a list is asked for
    std::list<LobbyEntry> m_14;
    std::list<BrowserWaiter> m_30;
};
#endif

// Sends packets to one player (532540: it has no fields).
class P2PNet {
public:
    P2PNet();
    bool FUN_v1522_00532550(galaxy::api::GalaxyID from, int a, int b, int c, int d);
    void FUN_v1522_00532560(galaxy::api::GalaxyID to, const void *data, int size);
    void FUN_v1522_005325a0(galaxy::api::GalaxyID to);
};

// A player's messages: who is in the game, and what waits to be read (2ch bytes).
class P2PGame {
public:
    P2PGame(P2PClient *client);
    virtual ~P2PGame();
    virtual void V04();
    virtual bool V08(int kind, const void *data, int size, galaxy::api::GalaxyID from);
    virtual bool V0c(Class_0052a4b0 *msg);
    virtual int V10();
    virtual Handle_00442bf0 V14(unsigned long id);
    virtual Handle_00442bf0 V18();
    virtual PlayerMap *V1c();
    virtual P2PNet *V20();
    virtual Class_0052d700 *V24();
    virtual void V28(unsigned long id, galaxy::api::GalaxyID who, int a);
    virtual Class_0052d710 *V2c();
    virtual void V30(unsigned long id);
    virtual void V34(unsigned long id, galaxy::api::GalaxyID who);
    short FUN_v1522_0052f9c0(Class_0052a4b0 *msg);
    short FUN_v1522_0052fa60(Class_0052a4b0 *msg);
    short FUN_v1522_0052fa70(Class_0052a4b0 *msg, Handle_00442bf0 *to);
    short FUN_v1522_0052fb00(Class_0052a4b0 *msg, Handle_00442bf0 *to);
    short FUN_v1522_005312c0(Class_0052a4b0 *msg);
    short FUN_v1522_005313e0(Class_0052a4b0 *msg);
    galaxy::api::GalaxyID FUN_v1522_0052f170();
    short FUN_v1522_0052f1a0(galaxy::api::GalaxyID who);
    short FUN_v1522_0052f1e0(galaxy::api::GalaxyID who);
    void FUN_v1522_00530e60();
    int FUN_v1522_00530f00(galaxy::api::GalaxyID who);
    void FUN_v1522_00531c50(unsigned long id);
    Class_0052a4b0 *FUN_v1522_005322a0(unsigned long id);
    P2PClient *m_04;
    PlayerMap *m_08;
    P2PNet *m_0c;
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
    virtual int V50(unsigned long id, galaxy::api::GalaxyID who);
    virtual bool V54();
    virtual galaxy::api::GalaxyID V58();
    virtual bool V5c(int a, int b);
    unsigned long m_04;
    galaxy::api::GalaxyID m_08;
    unsigned __int64 m_10;
    P2PGame *m_18;
};

struct ClientEvent {
    int m_00;                                   // 0: start, 1: ready or not, 2: leave, 3: invite
    galaxy::api::GalaxyID m_04;
};

struct ClientEvent2 {
    galaxy::api::GalaxyID m_00;
    int m_08;
};

#if VERSION <= 8
// What Galaxy says about the lobby that is being made or joined.
class NetworkClientListener : public galaxy::api::GlobalLobbyCreatedListener, public galaxy::api::GlobalLobbyEnteredListener {
public:
    NetworkClientListener(P2PClient *client) : m_08(client) {}
    virtual void OnLobbyCreated(const galaxy::api::GalaxyID &lobby, int result);
    virtual void OnLobbyEntered(const galaxy::api::GalaxyID &lobby, int result);
    P2PClient *m_08;
};
#endif

// AT v1522 0x0052d640 ??0P2PClient@GSGalaxy@@QAE@PAVP2PSession@1@@Z
// AT v1522 0x0052da60 ??1P2PClient@GSGalaxy@@QAE@XZ
#if VERSION <= 8
// The player's side of a session: its state (m_84) and what it is made of (0e0h bytes).
class P2PClient {
public:
    P2PClient(P2PSession *session);
    ~P2PClient();
    P2PGame *FUN_v1522_0052c530();
    P2PSession *FUN_v1522_0052c540();
    P2PLobby *FUN_v1522_0052c550();
    int State() const { return m_84; }
    void FUN_v1522_0052cbf0(int state);
    void FUN_v1522_0052d410(galaxy::api::GalaxyID lobby);
    void FUN_v1522_0052d6f0();
    void FUN_v1522_0052d900();
    void FUN_v1522_0052c560(galaxy::api::GalaxyID who);
    void FUN_v1522_0052c640();
    void FUN_v1522_0052c780(const char *text);
    void FUN_v1522_0052c7a0();
    void FUN_v1522_0052c880(galaxy::api::GalaxyID who);
    void FUN_v1522_0052c9b0(galaxy::api::GalaxyID who);
    void FUN_v1522_0052cc30(const galaxy::api::GalaxyID &lobby, int result);
    void FUN_v1522_0052ce30(const galaxy::api::GalaxyID &lobby, int result);
    void FUN_v1522_0052cf00(ClientEvent2 e);
    void FUN_v1522_0052d060(ClientEvent e);
    void FUN_v1522_0052d440();
    void FUN_v1522_0052d470();
    void FUN_v1522_0052d4a0();
    void FUN_v1522_0052d4d0(galaxy::api::GalaxyID who);
    void FUN_v1522_0052d750(int state);
    void FUN_v1522_0052c3d0();
    galaxy::api::GalaxyID m_00;                 // the player's own number
    galaxy::api::GalaxyID m_08[15];
    int m_80;
    int m_84;                                   // the state (FUN_v1522_0052d750 says some of them)
    bool m_88;                                  // the state is new
    unsigned __int64 m_90;                      // since when it is so
    unsigned __int64 m_98;
    unsigned __int64 m_a0;                      // when the server was last heard
    unsigned __int64 m_a8;
    CYString m_b0;                              // the last error
    int m_bc;
    galaxy::api::GalaxyID m_c0;                 // the lobby
    P2PLobby *m_c8;
    P2PGame *m_cc;
    P2PSession *m_d0;
    NetworkClientListener m_d4;
};
#endif

// A session: a lobby of Galaxy (68h bytes).
class P2PSession : public Class_0052d700 {
public:
    P2PSession();
    P2PSession(P2PService *service, const Quad_0052d9c0 *id, int a, bool host);
    P2PSession(P2PService *service, const Quad_0052d9c0 *id, int a, LobbyInfo info);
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
    char FUN_v1522_005339f0(galaxy::api::GalaxyID who);
    P2PService *m_04;
    CYString m_08;
    P2PClient *m_14;
    char m_18;
    char m_19;
    char m_1a;
    char m_1b;
    int m_1c;
    int m_20;
    int m_24;
    Quad_0052d9c0 m_28;
#if VERSION > 8
    Part_v1522_005336a0 m_38;
#else
    char m_38[0x10];
#endif
    LobbyInfo m_48;
    int m_64;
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
    virtual void V20();
    virtual short V8(SessionMap **out, char wait, char passwords);
    virtual short V9(const char *name, const char *password, int maxPlayers, int flags, int kind, Handle_00442bc0 *out);
    virtual void V2c();
    short FUN_v1522_00532d80(LobbyInfo info, Handle_00442bc0 *out);
    short FUN_v1522_005330e0();
    Quad_0052d9c0 m_04;
    SessionMap *m_14;
    Class_0052d6e0 *m_18;
    LobbyBrowser *m_1c;
};

// The transport: Galaxy beside DirectPlay (8 bytes).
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

unsigned long FUN_v1522_0052c580(galaxy::api::GalaxyID id);     // the number a player has in the game
extern GSGalaxy::P2PClient *g_v1522_007e0be0;                   // the client that lives
int FUN_v26_004d3a90(CYString *s, const char *fmt, ...);
bool FUN_v1522_00526a70();
void FUN_v1522_00525cc0();                                      // lets Galaxy work
extern "C" void FUN_004bb4c0(int level, const char *fmt, ...);
Class_0052a4b0 *FUN_0052a8b0(char *buf, int size);
void *FUN_0052a820(Class_0052a4b0 *msg, int *size, int before, int after);

#endif
