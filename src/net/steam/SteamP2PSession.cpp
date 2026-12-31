// A session over Steam: a lobby, joined or made (1.5.2.28-steam).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 2
#include <stdlib.h>
#include "net/steam/netsteam_v1528.h"

using namespace GSSteam;

// FUNCTION v1522 0x00533f70
GSSteam::P2PSession::P2PSession(P2PService *service, const Quad_0052d9c0 *id, int a, bool host)
    : m_04(service), m_18(0), m_19(1), m_1a(0), m_1b(host), m_1c(2), m_20(0), m_24(a)
{
    if (id)
        m_28 = *id;
    m_14 = new NetworkClient(this);
}

// FUNCTION v1522 0x00534060
GSSteam::P2PSession::P2PSession(P2PService *service, const Quad_0052d9c0 *id, int a, CSteamID lobby)
    : m_04(service), m_14(0), m_18(0), m_19(1), m_1a(0), m_1b(0), m_1c(2), m_20(0), m_24(a)
{
    if (id)
        m_28 = *id;
    m_48 = lobby;
}

// FUNCTION v1522 0x00533ec0
GSSteam::P2PSession::P2PSession() : m_04(0), m_14(0), m_18(0), m_19(1), m_1a(0), m_1b(0), m_1c(2), m_20(0), m_24(0)
{
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later
}

// FUNCTION v1522 0x00533a60
GSSteam::P2PSession::~P2PSession()
{
    delete m_14;
}

// FUNCTION v1522 0x005336e0
Class_0052d6f0 *GSSteam::P2PSession::V1()
{
    return m_04;
}

// FUNCTION v1522 0x005336f0
int GSSteam::P2PSession::V3()
{
    return 0;
}

// FUNCTION v1522 0x00533700
short GSSteam::P2PSession::V4(int a)
{
    if (m_48.IsValid()) {
        if (!m_14)
            m_14 = new NetworkClient(this);
        if (m_14->State() != 16 && m_14->FUN_v1528_00511700()->m_00 != m_48) {
            m_14->FUN_v1528_005137a0(m_48);
            while (m_14->State() == 16)
                V17();
            if (m_14->State() != 14) {
                FUN_004bb4c0(30, "Join Failed, unable to join the lobby\r\n");
                return -33;
            }
        }
        return 0;
    }
    FUN_004bb4c0(30, "Join Failed, invalid lobby ID\r\n");
    return 0;
}

// FUNCTION v1522 0x00533820
short GSSteam::P2PSession::V5()
{
    if (m_14)
        m_14->FUN_v1528_00513a80();
    return 0;
}

// FUNCTION v1522 0x00533830
short GSSteam::P2PSession::V7(Info_0052f9d0 *out)
{
    out->m_00 = m_18;
    out->m_01 = m_19;
    out->m_02 = m_1a;
    out->m_04 = m_1c;
    out->m_08 = m_20;
    return 0;
}

// FUNCTION v1522 0x00533860
char GSSteam::P2PSession::V8()
{
    return m_1b;
}

// FUNCTION v1522 0x00533870
char GSSteam::P2PSession::V9()
{
    if (m_14)
        return m_14->State() == 14 ? 1 : 0;
    return 0;
}

// FUNCTION v1522 0x00533890
short GSSteam::P2PSession::V11(const char *password)
{
    return 0;
}

// FUNCTION v1522 0x005338a0
short GSSteam::P2PSession::V12(int maxPlayers)
{
    return 0;
}

// FUNCTION v1522 0x005338b0
short GSSteam::P2PSession::V13()
{
    m_14->FUN_v1528_00511700()->FUN_v1528_0050d400(true);
    return 0;
}

// FUNCTION v1522 0x005338d0
void GSSteam::P2PSession::V17()
{
    if (m_14)
        m_14->FUN_v1528_00514040();
    else
        FUN_v1522_00525cc0();
}

// FUNCTION v1522 0x005338f0
void GSSteam::P2PSession::FUN_v1522_005338f0(int kind)
{
    if (m_1b) {
        if (!m_14)
            m_14 = new NetworkClient(this);
        m_14->FUN_v1528_00511700()->FUN_v1528_0050d3b0(kind);
        m_14->FUN_v1528_00512ed0(13);
    }
}

// FUNCTION v1522 0x00533990
bool GSSteam::P2PSession::FUN_v1522_00533990()
{
    if (m_14)
        return m_14->FUN_v1528_00511700()->OwnerRef() == SteamUser()->V08();
    return false;
}

// FUNCTION v1522 0x00533b00
const char *GSSteam::P2PSession::V2()
{
    if (0) FUN_v1522_005339f0(CSteamID());      // (FITTED: for the order of the functions)
    return m_08;
}

// FUNCTION v1522 0x00533b10
short GSSteam::P2PSession::V6(const char *name, Handle_00442bf0 *out)
{
    if (m_14) {
        CSteamID me = SteamUser()->V08();
        FUN_004bb4c0(30, "Creating player %s, (%d)\r\n", name ? name : "Unknown", me.Account());
        *out = m_14->FUN_v1528_005116e0()->V14(me.Account());
        if (out->IsNull()) {
            m_14->FUN_v1528_005116e0()->FUN_v1522_0052f1a0(me);
            *out = m_14->FUN_v1528_005116e0()->V14(me.Account());
        }
        return 0;
    }
    return -33;
}

// FUNCTION v1522 0x00533d10
short GSSteam::P2PSession::V10(const char *name)
{
    if (0) FUN_v1522_005339f0(CSteamID());      // (FITTED: for the order of the functions)
    if (name)
        m_08 = name;
    return 0;
}

// FUNCTION v1522 0x00533d30
char GSSteam::P2PSession::V15(unsigned long id, Handle_00442bf0 *out)
{
    if (m_14 && m_14->FUN_v1528_005116e0()) {
        Handle_00442bf0 h = m_14->FUN_v1528_005116e0()->V14(id);
        if (!h.IsNull()) {
            *out = h;
            return 1;
        }
    }
    return 0;
}

// FUNCTION v1522 0x00533df0
void GSSteam::P2PSession::V16()
{
    if (0) FUN_v1522_005339f0(CSteamID());      // (FITTED: for the order of the functions)
    if (m_08.length() == 0 && m_14->FUN_v1528_00511700()) {
        CSteamID id = m_14->FUN_v1528_00511700()->m_00;
        if (id.IsLobby()) {
            const char *s = SteamMatchmaking()->V4c(id, "name");
            if (s && *s)
                V10(s);
        }
    }
}

// FUNCTION v1522 0x005343a0
short GSSteam::P2PSession::V14(PlayerMap **out)
{
    short err = -1;
    if (m_14) {
        P2PGame *g = m_14->FUN_v1528_005116e0();
        if (g) {
            PlayerMap *m = g->V1c();
            if (m) {
                *out = new PlayerMap(*m);
                err = 0;
            }
        }
    }
    return err;
}

// FUNCTION v1522 0x005339f0
char GSSteam::P2PSession::FUN_v1522_005339f0(CSteamID who)
{
    if (m_14)
        return m_14->FUN_v1528_00511700()->OwnerRef() == who;
    return 0;
}

#endif
#endif
