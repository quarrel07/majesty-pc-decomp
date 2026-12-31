// A player of a game over Galaxy (1.5.2.28-gog).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 3

// (FITTED: it stands in front of the classes, as the order of the functions has it)
// FUNCTION v1522 0x005325b0
inline unsigned __int64 FUN_v1522_005325b0()
{
    return 0;
}

#include "net/galaxy/netp2p_v1522.h"

using galaxy::api::GalaxyID;

using namespace GSGalaxy;

// FUNCTION v1522 0x005325d0
Class_0052d700 *GSGalaxy::P2PPlayer::V1()
{
    if (m_18)
        return m_18->V24();
    return 0;
}

// FUNCTION v1522 0x005325f0
const char *GSGalaxy::P2PPlayer::V2()
{
    if (m_08.IsValid())
        return galaxy::api::Friends()->V20(m_08);
    return "";
}

// FUNCTION v1522 0x00532630
short GSGalaxy::P2PPlayer::V3(const char *name)
{
    return 0;
}

// FUNCTION v1522 0x00532640
unsigned long GSGalaxy::P2PPlayer::V4()
{
    return m_04;
}

// FUNCTION v1522 0x00532650
bool GSGalaxy::P2PPlayer::V5()
{
    if (m_08.IsValid())
        return galaxy::api::User()->V08() == m_08;
    return false;
}

// FUNCTION v1522 0x005326a0
void GSGalaxy::P2PPlayer::V6()
{
    if (m_18) {
        V4c();
        m_18->V20()->FUN_v1522_005325a0(galaxy::api::User()->V08());
    }
    m_18 = 0;
}

// FUNCTION v1522 0x005326f0
int GSGalaxy::P2PPlayer::V7(Handle_00442bf0 *to, unsigned long timeout)
{
    return 0;
}

// FUNCTION v1522 0x00532700
short GSGalaxy::P2PPlayer::V8(Class_0052a4b0 *msg)
{
    if (m_18)
        return m_18->FUN_v1522_005312c0(msg);
    return -1;
}

// FUNCTION v1522 0x00532720
short GSGalaxy::P2PPlayer::V9(Class_0052a4b0 *msg)
{
    if (m_18)
        return m_18->FUN_v1522_005313e0(msg);
    return -1;
}

// FUNCTION v1522 0x00532740
short GSGalaxy::P2PPlayer::V11(Class_0052a4b0 *msg)
{
    if (m_18)
        return m_18->FUN_v1522_0052f9c0(msg);
    return -1;
}

// FUNCTION v1522 0x00532760
short GSGalaxy::P2PPlayer::V10(Class_0052a4b0 *msg, Handle_00442bf0 *to)
{
    if (m_18)
        return m_18->FUN_v1522_0052fa70(msg, to);
    return -1;
}

// FUNCTION v1522 0x00532780
short GSGalaxy::P2PPlayer::V13(Class_0052a4b0 *msg)
{
    if (m_18)
        return m_18->FUN_v1522_0052fa60(msg);
    return -1;
}

// FUNCTION v1522 0x005327a0
short GSGalaxy::P2PPlayer::V12(Class_0052a4b0 *msg, Handle_00442bf0 *to)
{
    if (m_18)
        return m_18->FUN_v1522_0052fb00(msg, to);
    return -1;
}

// FUNCTION v1522 0x005327c0
short GSGalaxy::P2PPlayer::V14(Class_0052a4b0 **out, char wait)
{
    short e = -22;
    if (m_18) {
        if (out) {
            *out = m_18->FUN_v1522_005322a0(m_04);
            if (*out)
                e = 0;
        }
    }
    return e;
}

// FUNCTION v1522 0x00532800
short GSGalaxy::P2PPlayer::V15(void (__cdecl *cb)(Class_0052a4b0 *msg, int ctx), int ctx)
{
    return 0;
}

// FUNCTION v1522 0x00532810
char GSGalaxy::P2PPlayer::V16()
{
    P2PSession *s = (P2PSession *)V1();
    if (s)
        return s->FUN_v1522_005339f0(m_08);
    return 0;
}

// FUNCTION v1522 0x00532840
void GSGalaxy::P2PPlayer::V17()
{
}

// FUNCTION v1522 0x00532850
int GSGalaxy::P2PPlayer::V18()
{
    return 0;
}

// FUNCTION v1522 0x00532860
int GSGalaxy::P2PPlayer::V50(unsigned long id, GalaxyID who)
{
    m_04 = id;
    m_08 = who;
    m_10 = 0;
    return 0;
}

// FUNCTION v1522 0x00532880
void GSGalaxy::P2PPlayer::V4c()
{
    if (m_08.IsValid() && m_18 && m_18->V20())
        m_18->V20()->FUN_v1522_005325a0(m_08);
}

// FUNCTION v1522 0x005328d0
bool GSGalaxy::P2PPlayer::V54()
{
    return m_08.IsValid();
}

// FUNCTION v1522 0x005328f0
bool GSGalaxy::P2PPlayer::V5c(int a, int b)
{
    OutputDebugStringA("P2P:: Received unknown message on our listen socket\n");
    return false;
}

// FUNCTION v1522 0x00532900
GSGalaxy::P2PPlayer::P2PPlayer(P2PGame *game) : m_04(0), m_08(), m_18(game)
{
    m_10 = FUN_v1522_005325b0();
}

// FUNCTION v1522 0x00532970
GalaxyID GSGalaxy::P2PPlayer::V58()
{
    return m_08;
}

// FUNCTION v1522 0x00532990
GSGalaxy::P2PPlayer::~P2PPlayer()
{
    V6();
}
#endif
#endif
