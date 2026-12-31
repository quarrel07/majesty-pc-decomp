// The invitation that waits: the lobby a friend asked the player into (1.5.2.28-gog).
// AT v1522 0x0048c120 ??1?$Handle_v1522@VClass_0052d6e0@@@@QAE@XZ
// AT v1522 0x0048c160 ??4?$Handle_v1522@VClass_0052d6e0@@@@QAEAAV0@ABV0@@Z
// AT v1522 0x0048c150 ??C?$Handle_v1522@VClass_0052d6e0@@@@QBEPAVClass_0052d6e0@@XZ
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 3
#define LOBBYINFO_LATER
#include "net/galaxy/netp2p_v1522.h"

using namespace GSGalaxy;
using galaxy::api::GalaxyID;

struct Menus_00454ac0 {
    void FUN_v1522_00454ab0();
    void FUN_v1522_00454a90(unsigned id);
    int m_00;
    unsigned m_04;
};
Menus_00454ac0 *FUN_v1522_00454ac0();

// The front end's way into a session.
class Class_00479b10 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual bool V10(Handle_00442bc0 session, unsigned *menu);      // the menu to show for it
};
Class_00479b10 *FUN_v1522_00479b10();

// The program calls the copy of 0048c120, an earlier object's, where this file's own functions count without Windows: one name for two texts (as netp2p_v1522.h has it for Counted).
template <class T> class Handle_v1522 {
public:
    ~Handle_v1522()
    {
        if (--*m_04 == 0) {
            delete m_04;
            delete m_00;
        }
    }
    Handle_v1522(const Handle_v1522 &o)
    {
        m_00 = o.m_00;
        m_04 = o.m_04;
        ++*m_04;
    }
    Handle_v1522 &operator=(const Handle_v1522 &h)
    {
        ++*h.m_04;
        if (--*m_04 == 0) {
            delete m_04;
            delete m_00;
        }
        m_04 = h.m_04;
        m_00 = h.m_00;
        return *this;
    }
    T *operator->() const { return m_00; }
    T *m_00;
    long *m_04;
};
typedef Handle_v1522<Class_0052d6e0> Handle_0052d6e0;

struct Game_004a42a0 {
    int FUN_v1522_004f3b30();                   // the kind of transport, 0: none
    void FUN_v1522_0048ca90(const Handle_00442c70 &service);
    void SetTransport(const Handle_0052d6e0 &h) { m_20 = h; }
    const Handle_00442c70 &ServiceRef() const { return m_28; }
    Handle_00442c70 Service() const { return m_28; }
    char m_00[0x20];
    Handle_0052d6e0 m_20;
    Handle_00442c70 m_28;
};
Game_004a42a0 *FUN_004a42a0();
void __cdecl FUN_004a4310();
Handle_0052d6e0 FUN_v1522_005a0cc0(int kind);

LobbyInfo g_v1522_007e0bb8;
CYString g_v1522_007e0bd4;                 // (nothing uses it)

// FITTED: behind the variables, so that LobbyInfo's destructor, which the compiler makes, stands in front of them and is no reason for the first variable's exit function to come first.
inline void LobbyInfo::Changed() {}
inline LobbyInfo::LobbyInfo(const LobbyInfo &o) : m_00(o.m_00), m_08(o.m_08), m_10(o.m_10) {}

// FUNCTION v1522 0x00526a70
bool FUN_v1522_00526a70()
{
    return g_v1522_007e0bb8.IsValid();
}

// FUNCTION v1522 0x00526ae0
void FUN_v1522_00526ae0(GalaxyID lobby, const char *name)
{
    g_v1522_007e0bb8.m_00 = lobby;
    if (name)
        g_v1522_007e0bb8.SetName(name);
    else
        g_v1522_007e0bb8.m_10.clear();
}

// FUNCTION v1522 0x00526b40
void FUN_v1522_00526b40()
{
    g_v1522_007e0bb8.Clear();
}

// FUNCTION v1522 0x00526c10
void FUN_v1522_00526c10()
{
    bool ok = false;
    if (FUN_004a42a0()->FUN_v1522_004f3b30() != 4) {
        Handle_0052d6e0 transport = FUN_v1522_005a0cc0(4);
        {
        Game_004a42a0 &o_1 = *FUN_004a42a0();
        o_1.m_20 = transport;
        }
        Handle_00442c70 service;
        if (transport->V4(0, &service) == 0)
            FUN_004a42a0()->FUN_v1522_0048ca90(service);
    }
    Game_004a42a0 *game = FUN_004a42a0();
    Handle_00442c70 service = game->m_28;
    if (service.m_00) {
        service->V2c();
        Handle_00442bc0 session;
        if (((P2PService *)service.m_00)->FUN_v1522_00532d80(g_v1522_007e0bb8, &session) == 0) {
            unsigned menu = 0;
            if (FUN_v1522_00479b10()->V10(session, &menu)) {
                FUN_v1522_00454ac0()->FUN_v1522_00454a90(menu);
                ok = true;
            }
        }
    }
    if (0) ((LobbyInfo *)0)->LobbyInfo::LobbyInfo();     // FITTED: it waits for the constructor
    if (!ok)
        FUN_004a4310();
    g_v1522_007e0bb8.Clear();
}

// FUNCTION v1522 0x00526ed0
void FUN_v1522_00526ed0()
{
    if (0) { bool b_ = g_v1522_007e0bb8.m_00 != g_v1522_007e0bb8.m_00; }     // FITTED: it asks for the two at the end
    if (g_v1522_007e0bb8.m_00.IsValid())
        FUN_v1522_00526c10();
}

// Nothing here calls these two; FITTED: the last function asks for them, and they wait for it.
inline bool GalaxyID::operator==(const GalaxyID &o) const
{
    if (0) FUN_v1522_00526ed0();
    return m_00 == o.m_00;
}
inline bool GalaxyID::operator!=(const GalaxyID &o) const
{
    if (0) FUN_v1522_00526ed0();
    return !(*this == o);
}
#endif
#endif

