// The Steam build of February 2017 (1.5.2.24 only): the parts of Steam's interface that the program calls. The imported functions' names are in the program's import table;
// the members' names are made up (their slot in the function table), what they do is said where the program shows it.
#ifndef STEAM_V1524_H
#define STEAM_V1524_H

class ISteamUtils {
public:
    virtual void V00() = 0; virtual void V04() = 0; virtual void V08() = 0; virtual void V0c() = 0; virtual void V10() = 0; virtual void V14() = 0;
    virtual void V18() = 0; virtual void V1c() = 0; virtual void V20() = 0; virtual void V24() = 0;
    virtual void V28(int corner) = 0;             // where the messages of the overlay come up
};

// The Workshop.
class ISteamUGC {
public:
    virtual void V00() = 0; virtual void V04() = 0; virtual void V08() = 0; virtual void V0c() = 0; virtual void V10() = 0; virtual void V14() = 0;
    virtual void V18() = 0; virtual void V1c() = 0; virtual void V20() = 0; virtual void V24() = 0; virtual void V28() = 0; virtual void V2c() = 0;
    virtual void V30() = 0; virtual void V34() = 0; virtual void V38() = 0; virtual void V3c() = 0; virtual void V40() = 0; virtual void V44() = 0;
    virtual void V48() = 0; virtual void V4c() = 0; virtual void V50() = 0; virtual void V54() = 0; virtual void V58() = 0; virtual void V5c() = 0;
    virtual void V60() = 0; virtual void V64() = 0; virtual void V68() = 0; virtual void V6c() = 0; virtual void V70() = 0; virtual void V74() = 0;
    virtual void V78() = 0; virtual void V7c() = 0; virtual void V80() = 0; virtual void V84() = 0; virtual void V88() = 0; virtual void V8c() = 0;
    virtual void V90() = 0; virtual void V94() = 0; virtual void V98() = 0; virtual void V9c() = 0; virtual void Va0() = 0; virtual void Va4() = 0;
    virtual void Va8() = 0; virtual void Vac() = 0; virtual void Vb0() = 0; virtual void Vb4() = 0; virtual void Vb8() = 0; virtual void Vbc() = 0;
    virtual void Vc0() = 0; virtual void Vc4() = 0;
    virtual unsigned Vc8() = 0;                                                    // how many items the player has taken
    virtual unsigned Vcc(unsigned __int64 *ids, unsigned room) = 0;                // their numbers
    virtual unsigned Vd0(unsigned __int64 id) = 0;                                 // an item's state (bits)
    virtual bool Vd4(unsigned __int64 id, unsigned __int64 *bytes, char *folder, unsigned room, unsigned *time) = 0;      // where it lies
};

#if VERSION > 8
#if BUILD_OF_9 == 2
#include <string.h>
// The number of a player, a lobby or a server: the account (32 bits), its place (20), its kind (4) and the world it is in (8). The name is in no table of the program; what the fields are is
// read from its code (0050d2c0 checks them one by one).
#pragma pack(push, 1)
class CSteamID {
public:
    CSteamID()
    {
        m_u.m_part.m_account = 0;
        m_u.m_part.m_kind = 0;
        m_u.m_part.m_world = 0;
        m_u.m_part.m_place = 0;
    }
#ifdef STEAMID_NO_COPY    // (src/net/galaxy/GalaxyLobby.cpp: the program's object has no copy of it; FITTED)
    __declspec(dllimport) __forceinline CSteamID(unsigned __int64 id) { m_u.m_all = id; }
#else
    CSteamID(unsigned __int64 id) { m_u.m_all = id; }
#endif
    unsigned __int64 ToNumber() const { return m_u.m_all; }
    unsigned Account() const { return m_u.m_part.m_account; }
    void Clear()
    {
        m_u.m_part.m_account = 0;
        m_u.m_part.m_kind = 0;
        m_u.m_part.m_world = 0;
        m_u.m_part.m_place = 0;
    }
    bool IsLobby() const { return m_u.m_part.m_kind == CHAT && (m_u.m_part.m_place & LOBBY_BIT); }
    bool operator==(const CSteamID &o) const { return m_u.m_all == o.m_u.m_all; }
    bool operator!=(const CSteamID &o) const { return !operator==(o); }
    bool IsValid() const;
    enum { PLAYER = 1, SERVER = 3, CLAN = 7, CHAT = 8, KINDS = 11, WORLDS = 5, LOBBY_BIT = 0x40000 };
    union {
        struct {
            unsigned m_account : 32;
            unsigned m_place : 20;
            unsigned m_kind : 4;
            int m_world : 8;
        } m_part;
        unsigned __int64 m_all;
    } m_u;
};
#pragma pack(pop)

inline bool CSteamID::IsValid() const
{
    if (m_u.m_part.m_kind <= 0 || m_u.m_part.m_kind >= KINDS)
        return false;
    if (m_u.m_part.m_world <= 0 || m_u.m_part.m_world >= WORLDS)
        return false;
    if (m_u.m_part.m_kind == PLAYER) {
        if (m_u.m_part.m_account == 0 || m_u.m_part.m_place > 4)
            return false;
    }
    if (m_u.m_part.m_kind == CLAN) {
        if (m_u.m_part.m_account == 0 || m_u.m_part.m_place != 0)
            return false;
    }
    if (m_u.m_part.m_kind == SERVER) {
        if (m_u.m_part.m_account == 0)
            return false;
    }
    return true;
}

struct P2PSessionState_t {
    unsigned char m_00[8];
    int m_08;
    unsigned m_0c;                                  // the other side's address
    unsigned short m_10;                            // and socket
};

// The player.
class ISteamUser {
public:
    virtual void V00() = 0;
    virtual bool V04() = 0;                                                                          // whether Steam is reached
    virtual CSteamID V08() = 0;                                                                      // the player's own number
    virtual void V0c() = 0; virtual void V10() = 0; virtual void V14() = 0; virtual void V18() = 0; virtual void V1c() = 0; virtual void V20() = 0;
    virtual void V24() = 0; virtual void V28() = 0; virtual void V2c() = 0; virtual void V30() = 0;
    virtual unsigned V34(void *ticket, int room, unsigned *bytes) = 0;                               // a ticket that proves who the player is
    virtual void V38() = 0; virtual void V3c() = 0;
    virtual void V40(unsigned ticket) = 0;                                                           // the ticket is not used any more
};

// What Steam knows of other players.
class ISteamFriends {
public:
    virtual const char *V00() = 0;                                                                   // the player's own name
    virtual void V04() = 0; virtual void V08() = 0; virtual void V0c() = 0; virtual void V10() = 0; virtual void V14() = 0; virtual void V18() = 0;
    virtual const char *V1c(CSteamID who) = 0;                                                       // a player's name
    virtual void V20() = 0; virtual void V24() = 0; virtual void V28() = 0; virtual void V2c() = 0; virtual void V30() = 0; virtual void V34() = 0;
    virtual void V38() = 0; virtual void V3c() = 0; virtual void V40() = 0; virtual void V44() = 0; virtual void V48() = 0; virtual void V4c() = 0;
    virtual void V50() = 0; virtual void V54() = 0; virtual void V58() = 0; virtual void V5c() = 0; virtual void V60() = 0; virtual void V64() = 0;
    virtual bool V68(CSteamID who, CSteamID where) = 0;                                              // whether a player is in a lobby
    virtual void V6c() = 0; virtual void V70() = 0; virtual void V74() = 0; virtual void V78() = 0; virtual void V7c() = 0; virtual void V80() = 0;
    virtual void V84(CSteamID lobby) = 0;                                                            // asks whom to invite
    virtual void V88() = 0; virtual void V8c() = 0; virtual void V90() = 0; virtual void V94() = 0; virtual void V98() = 0; virtual void V9c() = 0;
    virtual void Va0() = 0; virtual void Va4() = 0; virtual void Va8() = 0;
    virtual bool Vac(const char *key, const char *value) = 0;                                        // what friends see of the player ("status")
};

// Lobbies. What takes time gives the number of a call; its result comes to a CCallResult.
class ISteamMatchmaking {
public:
    virtual void V00() = 0; virtual void V04() = 0; virtual void V08() = 0; virtual void V0c() = 0;
    virtual unsigned __int64 V10() = 0;                                                              // asks for the list of lobbies
    virtual void V14() = 0; virtual void V18() = 0; virtual void V1c() = 0; virtual void V20() = 0; virtual void V24() = 0; virtual void V28() = 0;
    virtual void V2c() = 0;
    virtual CSteamID V30(int n) = 0;                                                                 // a lobby of the list
    virtual unsigned __int64 V34(int kind, int members) = 0;                                         // makes a lobby
    virtual unsigned __int64 V38(CSteamID lobby) = 0;                                                // joins
    virtual void V3c(CSteamID lobby) = 0;                                                            // leaves
    virtual void V40() = 0;
    virtual int V44(CSteamID lobby) = 0;                                                             // how many members
    virtual CSteamID V48(CSteamID lobby, int n) = 0;                                                 // a member
    virtual const char *V4c(CSteamID lobby, const char *key) = 0;                                    // a lobby's data
    virtual bool V50(CSteamID lobby, const char *key, const char *value) = 0;                        // sets them
    virtual void V54() = 0; virtual void V58() = 0; virtual void V5c() = 0;
    virtual const char *V60(CSteamID lobby, CSteamID member, const char *key) = 0;                   // a member's data
    virtual void V64(CSteamID lobby, const char *key, const char *value) = 0;                        // sets the player's own
    virtual void V68() = 0; virtual void V6c() = 0;
    virtual bool V70(CSteamID lobby) = 0;                                                            // asks for a lobby's data
    virtual void V74() = 0; virtual void V78() = 0; virtual void V7c() = 0; virtual void V80() = 0;
    virtual bool V84(CSteamID lobby, int kind) = 0;                                                  // who can see it
    virtual bool V88(CSteamID lobby, bool joinable) = 0;                                             // whether it can be joined
    virtual CSteamID V8c(CSteamID lobby) = 0;                                                        // the owner
};

// (This class's name is in the program.) Told when a server answers.
class ISteamMatchmakingPingResponse {
public:
    virtual void V00(class gameserveritem_t &server) = 0;
    virtual void V04() = 0;                         // it did not answer
};

// Lists of servers.
class ISteamMatchmakingServers {
public:
    virtual void V00() = 0; virtual void V04() = 0; virtual void V08() = 0; virtual void V0c() = 0; virtual void V10() = 0; virtual void V14() = 0;
    virtual void V18() = 0; virtual void V1c() = 0; virtual void V20() = 0; virtual void V24() = 0; virtual void V28() = 0; virtual void V2c() = 0;
    virtual void V30() = 0;
    virtual int V34(unsigned ip, unsigned short socket, ISteamMatchmakingPingResponse *told) = 0;      // asks one server
};

// Packets between players.
class ISteamNetworking {
public:
    virtual bool V00(CSteamID to, const void *data, unsigned size, int kind, int channel) = 0;       // sends a packet
    virtual bool V04(unsigned *size, int channel) = 0;                                               // the size of the packet that waits
    virtual bool V08(void *data, unsigned room, unsigned *size, CSteamID *from, int channel) = 0;    // reads it
    virtual bool V0c(CSteamID who) = 0;                                                              // takes packets of this player
    virtual bool V10(CSteamID who) = 0;                                                              // ends the connection
    virtual void V14() = 0;
    virtual bool V18(CSteamID who, P2PSessionState_t *state) = 0;                                    // how the connection is
};

#endif
#endif
extern "C" {
__declspec(dllimport) bool __cdecl SteamAPI_Init();
__declspec(dllimport) void __cdecl SteamAPI_Shutdown();
__declspec(dllimport) void __cdecl SteamAPI_RunCallbacks();
__declspec(dllimport) void __cdecl SteamAPI_RegisterCallback(class CCallbackBase *c, int kind);
__declspec(dllimport) void __cdecl SteamAPI_UnregisterCallback(class CCallbackBase *c);
__declspec(dllimport) void __cdecl SteamAPI_SetMiniDumpComment(const char *text);
__declspec(dllimport) void __cdecl SteamAPI_WriteMiniDump(unsigned code, void *exception, unsigned build);
__declspec(dllimport) ISteamUtils *__cdecl SteamUtils();
__declspec(dllimport) ISteamUGC *__cdecl SteamUGC();
#if VERSION > 8
#if BUILD_OF_9 == 2
__declspec(dllimport) void __cdecl SteamAPI_RegisterCallResult(class CCallbackBase *c, unsigned __int64 call);
__declspec(dllimport) void __cdecl SteamAPI_UnregisterCallResult(class CCallbackBase *c, unsigned __int64 call);
__declspec(dllimport) ISteamUser *__cdecl SteamUser();
__declspec(dllimport) ISteamFriends *__cdecl SteamFriends();
__declspec(dllimport) ISteamMatchmaking *__cdecl SteamMatchmaking();
__declspec(dllimport) ISteamMatchmakingServers *__cdecl SteamMatchmakingServers();
__declspec(dllimport) ISteamNetworking *__cdecl SteamNetworking();
#endif
#endif
}

#if VERSION > 8
#if PROGRAM_OF_9 == 2
template <class T>        // (nor has the editor; FITTED)
#endif
#if BUILD_OF_9 == 2
template <class T>        // (1.5.2.28-steam has no such eight bytes among the files that read this: a template that nobody asks for leaves none; FITTED)
#endif
#endif
struct NoCall_v1524 {
    static const unsigned __int64 VALUE = 0;
};

// (These classes' names are in the program, in its type information.)
// What Steam calls when something happens: the base (12 bytes), a layer for each size of what is told, and one for each class and kind.
class CCallbackBase {
public:
    CCallbackBase() { m_04 = 0; m_08 = 0; }
    virtual void Run(void *what) = 0;
    virtual void Run(void *what, bool failed, unsigned __int64 call) = 0;
    virtual int Size() = 0;
    enum { IS_CALLED = 1, IS_SERVER = 2 };
    unsigned char m_04;
    int m_08;
};

template <int SIZE> class CCallbackImpl : protected CCallbackBase {
public:
    ~CCallbackImpl()
    {
        if (m_04 & IS_CALLED)
            SteamAPI_UnregisterCallback(this);
    }
    void SetServer() { m_04 |= IS_SERVER; }
protected:
    virtual void Run(void *what) = 0;
    virtual void Run(void *what, bool failed, unsigned __int64 call) { Run(what); }
    virtual int Size() { return SIZE; }
};

// (No destructor of its own: a written one stores the class's function table first, and the program's 0050a610 does not.)
template <class T, class P, bool SERVER_SIDE> class CCallback : public CCallbackImpl<sizeof(P)> {
public:
    typedef void (T::*Member)(P *);
    CCallback(T *who, Member what) : m_0c(0), m_10(0)
    {
        if (SERVER_SIDE)
            this->SetServer();
        Register(who, what);
    }
    void Register(T *who, Member what)
    {
        if (!who || !what)
            return;
        if (this->m_04 & CCallbackBase::IS_CALLED)
            Unregister();
        m_0c = who;
        m_10 = what;
        SteamAPI_RegisterCallback(this, P::KIND);
    }
    void Unregister() { SteamAPI_UnregisterCallback(this); }
protected:
    virtual void Run(void *what) { (m_0c->*m_10)((P *)what); }
    T *m_0c;
    Member m_10;
};

// Steam's overlay was opened or closed.
struct GameOverlayActivated_t {
    enum { KIND = 331 };
    unsigned char m_00;
};
#if VERSION > 8
#if BUILD_OF_9 == 2
// What Steam answers to a call that takes time: one answer to one member function.
template <class T, class P> class CCallResult : private CCallbackBase {
public:
    typedef void (T::*Member)(P *, bool);
    CCallResult()
    {
        m_10 = 0;
        m_18 = 0;
        m_1c = 0;
        m_08 = P::KIND;
    }
    void Set(unsigned __int64 call, T *who, Member what)
    {
        if (m_10)
            SteamAPI_UnregisterCallResult(this, m_10);
        m_10 = call;
        m_18 = who;
        m_1c = what;
        if (call)
            SteamAPI_RegisterCallResult(this, call);
    }
    bool IsActive() const { return m_10 != 0; }
    void Cancel()
    {
        if (m_10) {
            SteamAPI_UnregisterCallResult(this, m_10);
            m_10 = 0;
        }
    }
    ~CCallResult() { Cancel(); }
private:
    virtual void Run(void *what)
    {
        m_10 = 0;
        (m_18->*m_1c)((P *)what, false);
    }
    virtual void Run(void *what, bool failed, unsigned __int64 call)
    {
        if (call == m_10) {
            m_10 = 0;
            (m_18->*m_1c)((P *)what, failed);
        }
    }
    virtual int Size() { return sizeof(P); }
    unsigned __int64 m_10;
    T *m_18;
    Member m_1c;
};

// A callback that is a member of the class it calls (the names CCallbackInternal_ and the member's are in the program's type information).
#define STEAM_TOLD(CLASS, NAME, WHAT)                                                                                         \
    struct CCallbackInternal_##NAME : private CCallbackImpl<sizeof(WHAT)> {                                                   \
        CCallbackInternal_##NAME() { SteamAPI_RegisterCallback(this, WHAT::KIND); }                                           \
    private:                                                                                                                  \
        virtual void Run(void *what) { ((CLASS *)((char *)this - offsetof(CLASS, m_told_##NAME)))->NAME((WHAT *)what); }        \
    } m_told_##NAME;                                                                                                          \
    void NAME(WHAT *what)

// What is told. The names are the program's (type information), the numbers and sizes stand in its code.
struct SteamServersConnected_t { enum { KIND = 101 }; };
struct SteamServerConnectFailure_t { enum { KIND = 102 }; int m_00; bool m_04; };
struct SteamServersDisconnected_t { enum { KIND = 103 }; int m_00; };
struct IPCFailure_t { enum { KIND = 117 }; unsigned char m_00; };
struct GameWebCallback_t { enum { KIND = 164 }; char m_00[256]; };
struct PersonaStateChange_t { enum { KIND = 304 }; unsigned __int64 m_00; int m_08; };
struct GameLobbyJoinRequested_t { enum { KIND = 333 }; CSteamID m_00; CSteamID m_08; };
struct AvatarImageLoaded_t { enum { KIND = 334 }; CSteamID m_00; int m_08, m_0c, m_10; };
struct GameRichPresenceJoinRequested_t { enum { KIND = 337 }; CSteamID m_00; char m_08[256]; };
struct LobbyInvite_t { enum { KIND = 503 }; unsigned __int64 m_00, m_08, m_10; };
struct LobbyEnter_t { enum { KIND = 504 }; unsigned __int64 m_00; unsigned m_08; bool m_0c; unsigned m_10; };
struct LobbyDataUpdate_t { enum { KIND = 505 }; unsigned __int64 m_00, m_08; bool m_10; };
struct LobbyChatUpdate_t { enum { KIND = 506 }; unsigned __int64 m_00, m_08, m_10; unsigned m_18; };
struct LobbyGameCreated_t { enum { KIND = 509 }; unsigned __int64 m_00, m_08; unsigned m_10; unsigned short m_14; };
struct LobbyMatchList_t { enum { KIND = 510 }; unsigned m_00; };
struct LobbyCreated_t { enum { KIND = 513 }; int m_00; unsigned __int64 m_08; };
struct SteamShutdown_t { enum { KIND = 704 }; };
struct P2PSessionRequest_t { enum { KIND = 1202 }; CSteamID m_00; };
#pragma pack(push, 1)
struct P2PSessionConnectFail_t { enum { KIND = 1203 }; CSteamID m_00; unsigned char m_08; };
#pragma pack(pop)
#endif
#endif
#endif
