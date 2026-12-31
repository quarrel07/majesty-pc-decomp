// Packets over Steam (1.5.2.28-steam).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 2
#include "net/steam/netsteam_v1528.h"

using namespace GSSteam;

// A packet that brings the sender's ticket along (410h bytes).
#pragma pack(push, 1)
struct PeerTicketMessage {
    PeerTicketMessage() : m_00(0x259) {}
    void Set(const char *ticket, unsigned size)
    {
        m_04 = size;
        memcpy(m_08, ticket, size < sizeof(m_08) ? size : sizeof(m_08));
    }
    void SetWho(unsigned __int64 who) { m_408 = who; }
    int m_00;
    unsigned m_04;
    char m_08[1024];
    unsigned __int64 m_408;
};
#pragma pack(pop)

// FUNCTION v1528 0x005191f0
GSSteam::P2PMessaging::P2PMessaging() : m_00(this, &P2PMessaging::OnP2PSessionRequest), m_14(this, &P2PMessaging::OnP2PSessionConnectFail)
{
}

// FUNCTION v1528 0x00518de0
bool GSSteam::P2PMessaging::FUN_v1528_00518de0(CSteamID to, const void *data, int size)
{
    return SteamNetworking()->V00(to, data, size, 2, 0);
}

// FUNCTION v1528 0x00518e10
void GSSteam::P2PMessaging::FUN_v1528_00518e10(CSteamID to)
{
    SteamNetworking()->V10(to);
}

// FUNCTION v1528 0x00518e30
void GSSteam::P2PMessaging::OnP2PSessionRequest(P2PSessionRequest_t *o)
{
    SteamNetworking()->V0c(o->m_00);
}

// FUNCTION v1528 0x00518e50
void GSSteam::P2PMessaging::OnP2PSessionConnectFail(P2PSessionConnectFail_t *o)
{
}

// FUNCTION v1528 0x00518f60
bool GSSteam::P2PMessaging::FUN_v1528_00518f60(CSteamID who, CSteamID to, unsigned size, const char *ticket)
{
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later
    PeerTicketMessage m;
    m.Set(ticket, size);
    m.SetWho(who.ToNumber());
    return SteamNetworking()->V00(to, &m, sizeof(m), 2, 0);
}

#endif
#endif
