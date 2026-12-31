// Network play over GOG Galaxy (1.5.2.28-gog only): the parts of Galaxy's interface that the program calls. The classes' and free functions' names are in the
// program's import table and type records; the members' names are made up (their slot in the function table), what they do is said where the program shows it.
#ifndef GALAXY_V1522_H
#define GALAXY_V1522_H

namespace galaxy {
namespace api {

#pragma pack(push, 4)           // (a class that holds one is not a multiple of 8 bytes: P2PLobby has 4ch)
// The number of a player or a lobby: 64 bits, the kind (1: a lobby) in the top byte.
class GalaxyID {
public:
    // The value of no player. LIKELY the name of Galaxy's own; MEASURED: a constant like this one leaves eight zero bytes in the first object that
    // reads this header, and they stand once in the program, at 00754280 (src/game/ui/MenuMain.cpp).
    static const unsigned __int64 UNASSIGNED_VALUE = 0;
    GalaxyID() : m_00(UNASSIGNED_VALUE) {}
    GalaxyID(unsigned __int64 id) : m_00(id) {}
    GalaxyID(const GalaxyID &o) : m_00(o.m_00) {}
    GalaxyID &operator=(const GalaxyID &o) { m_00 = o.m_00; return *this; }
#if VERSION > 8
#ifdef LOBBYINFO_LATER       // (src/net/galaxy/GalaxyInvitation.cpp has the bodies of these two at its end)
    bool operator==(const GalaxyID &o) const;
    bool operator!=(const GalaxyID &o) const;
#else
    bool operator==(const GalaxyID &o) const { return m_00 == o.m_00; }
    bool operator!=(const GalaxyID &o) const { return !(*this == o); }
#endif
#else
    bool operator==(const GalaxyID &o) const { return m_00 == o.m_00; }
    bool operator!=(const GalaxyID &o) const { return !(*this == o); }
#endif
    bool IsValid() const { return m_00 != 0; }
    unsigned __int64 ToNumber() const { return m_00; }
    unsigned __int64 Number() const { return m_00 & 0x00ffffffffffffffui64; }
    int Kind() const { return (int)(m_00 >> 56); }
    unsigned __int64 m_00;
};
#pragma pack(pop)

class IUser {
public:
    virtual ~IUser();
    virtual bool V04();
    virtual GalaxyID V08();                       // the player's own number
    virtual void V0c(); virtual void V10(); virtual void V14();
    virtual void V18(bool a, void *listener);     // signs in
    virtual void V1c(); virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c(); virtual void V30(); virtual void V34();
    virtual void V38(); virtual void V3c(); virtual void V40(); virtual void V44();
    virtual bool V48();                           // whether the player is signed in
};

class IFriends {
public:
    virtual ~IFriends();
    virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10();
    virtual const char *V14();                    // the player's own name
    virtual void V18(); virtual void V1c();
    virtual const char *V20(GalaxyID id);         // a player's name
    virtual void V24(); virtual void V28(); virtual void V2c(); virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c(); virtual void V50(); virtual void V54(); virtual void V58();
    virtual void V5c(); virtual void V60(); virtual void V64(); virtual void V68();
    virtual void V6c(const char *key, const char *value, void *listener);      // what friends see of the player ("status")
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7c(); virtual void V80(); virtual void V84(); virtual void V88();
    virtual void V8c(const char *text);           // asks whom to invite
};

class INetworking {
public:
    virtual ~INetworking();
    virtual bool V04(GalaxyID to, const void *data, unsigned size, int kind, unsigned char channel);      // sends a packet
    virtual void V08();
    virtual bool V0c(unsigned *size, unsigned char channel);                   // the size of the packet that waits
    virtual bool V10(void *data, unsigned capacity, unsigned *size, GalaxyID &from, unsigned char channel);      // reads it
};

class IMatchmaking {
public:
    virtual ~IMatchmaking();
    virtual void V04(int kind, unsigned maxMembers, bool joinable, int topology, void *created, void *entered);      // makes a lobby
    virtual void V08(bool full, void *listener);                               // asks for the list of lobbies
    virtual void V0c(); virtual void V10(); virtual void V14();
    virtual GalaxyID V18(unsigned n);             // a lobby of the list
    virtual void V1c(GalaxyID lobby, void *listener);                          // joins
    virtual void V20(GalaxyID lobby, void *listener);                          // leaves
    virtual void V24(); virtual void V28();
    virtual unsigned V2c(GalaxyID lobby);         // how many members
    virtual GalaxyID V30(GalaxyID lobby, unsigned n);                          // a member
    virtual void V34(GalaxyID lobby, int kind, void *listener);
    virtual void V38();
    virtual void V3c(GalaxyID lobby, bool joinable, void *listener);
    virtual void V40();
    virtual void V44(GalaxyID lobby, void *listener);                          // asks for a lobby's data
    virtual const char *V48(GalaxyID lobby, const char *key);                  // a lobby's data
    virtual void V4c();
    virtual void V50(GalaxyID lobby, const char *key, const char *value, void *listener);
    virtual void V54(); virtual void V58(); virtual void V5c();
    virtual const char *V60(GalaxyID lobby, GalaxyID member, const char *key);      // a member's data
    virtual void V64();
    virtual void V68(GalaxyID lobby, const char *key, const char *value, void *listener);
    virtual void V6c(); virtual void V70(); virtual void V74();
    virtual GalaxyID V78(GalaxyID lobby);         // the owner
};

// What Galaxy throws.
class IError {
public:
    virtual ~IError();
    virtual const char *V04();
    virtual const char *V08();
    virtual int V0c();
};

#pragma pack(push, 4)
// LIKELY: who the program is. The names of the members are made up; the last two are 0 here.
struct InitOptions {
    InitOptions(const char *id, const char *secret, const char *folder = ".", void *a = 0, void *b = 0)
        : m_00(id), m_04(secret), m_08(folder), m_0c(b), m_10(a) {}
    const char *m_00;
    const char *m_04;
    const char *m_08;
    void *m_0c;
    void *m_10;
};
#pragma pack(pop)

__declspec(dllimport) void __cdecl Init(const InitOptions &options);
__declspec(dllimport) void __cdecl Shutdown();
__declspec(dllimport) void __cdecl ProcessData();

// Listeners: Galaxy calls them. The program's own functions around them (constructors, destructors, registering) are what the type records name.
class IGalaxyListener {
public:
    virtual ~IGalaxyListener() {}
};

class IListenerRegistrar {
public:
    virtual ~IListenerRegistrar();
    virtual void V04(int kind, IGalaxyListener *listener);          // adds
    virtual void V08(int kind, IGalaxyListener *listener);          // takes away
};

__declspec(dllimport) IListenerRegistrar *__cdecl ListenerRegistrar();

template <int KIND>
class GalaxyTypeAwareListener : public IGalaxyListener {
public:
    static int Kind() { return KIND; }
};

template <class T, IListenerRegistrar *(__cdecl *REGISTRAR)()>
class SelfRegisteringListener : public T {
public:
    SelfRegisteringListener()
    {
        if (REGISTRAR())
            REGISTRAR()->V04(T::Kind(), this);
    }
    ~SelfRegisteringListener()
    {
        if (REGISTRAR())
            REGISTRAR()->V08(T::Kind(), this);
    }
};

// (the friends' listener in front of the lobbies': the order of the functions Kind, 005272f0 to 00527330)
class IPersonaDataChangedListener : public GalaxyTypeAwareListener<18> {
public:
    virtual void OnPersonaData(GalaxyID user, unsigned change) = 0;
};

class ILobbyListListener : public GalaxyTypeAwareListener<0> {
public:
    virtual void OnLobbyList(unsigned count, bool failed) = 0;
};

class ILobbyCreatedListener : public GalaxyTypeAwareListener<1> {
public:
    virtual void OnLobbyCreated(const GalaxyID &lobby, int result) = 0;
};

class ILobbyEnteredListener : public GalaxyTypeAwareListener<2> {
public:
    virtual void OnLobbyEntered(const GalaxyID &lobby, int result) = 0;
};

class ILobbyDataListener : public GalaxyTypeAwareListener<4> {
public:
    virtual void OnLobbyData(const GalaxyID &lobby, const GalaxyID &member) = 0;
};

class ILobbyMemberStateListener : public GalaxyTypeAwareListener<5> {
public:
    virtual void OnLobbyMemberState(const GalaxyID &lobby, const GalaxyID &member, int change) = 0;
};

class ILobbyOwnerChangeListener : public GalaxyTypeAwareListener<6> {
public:
    virtual void OnLobbyOwner(const GalaxyID &lobby, const GalaxyID &owner) = 0;
};

class IGameJoinRequestedListener : public GalaxyTypeAwareListener<20> {
public:
    virtual void OnGameJoin(GalaxyID user, const char *text) = 0;
};

class ILobbyDataRetrieveListener : public GalaxyTypeAwareListener<32> {
public:
    virtual void OnLobbyDataGot(const GalaxyID &lobby) = 0;
    virtual void OnLobbyDataFailed(const GalaxyID &lobby, int reason) = 0;
};

class IOverlayVisibilityChangeListener : public GalaxyTypeAwareListener<42> {
public:
    virtual void OnOverlay(bool shown) = 0;
};

typedef SelfRegisteringListener<ILobbyListListener, &ListenerRegistrar> GlobalLobbyListListener;
typedef SelfRegisteringListener<ILobbyCreatedListener, &ListenerRegistrar> GlobalLobbyCreatedListener;
typedef SelfRegisteringListener<ILobbyEnteredListener, &ListenerRegistrar> GlobalLobbyEnteredListener;
typedef SelfRegisteringListener<ILobbyDataListener, &ListenerRegistrar> GlobalLobbyDataListener;
typedef SelfRegisteringListener<ILobbyMemberStateListener, &ListenerRegistrar> GlobalLobbyMemberStateListener;
typedef SelfRegisteringListener<IPersonaDataChangedListener, &ListenerRegistrar> GlobalPersonaDataChangedListener;
typedef SelfRegisteringListener<ILobbyOwnerChangeListener, &ListenerRegistrar> GlobalLobbyOwnerChangeListener;
typedef SelfRegisteringListener<IGameJoinRequestedListener, &ListenerRegistrar> GlobalGameJoinRequestedListener;
typedef SelfRegisteringListener<ILobbyDataRetrieveListener, &ListenerRegistrar> GlobalLobbyDataRetrieveListener;
typedef SelfRegisteringListener<IOverlayVisibilityChangeListener, &ListenerRegistrar> GlobalOverlayVisibilityChangeListener;

__declspec(dllimport) IUser *__cdecl User();
__declspec(dllimport) IFriends *__cdecl Friends();
__declspec(dllimport) INetworking *__cdecl Networking();
__declspec(dllimport) IMatchmaking *__cdecl Matchmaking();

}
}

#endif
