// A game over Galaxy (1.5.2.28-gog): its players and the packets that wait.
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 3
#include "net/P2PGame_part.h"
#include <stddef.h>
#include "net/galaxy/netp2p_v1522.h"

using namespace GSGalaxy;
using galaxy::api::GalaxyID;

typedef char Size_v1522[sizeof(Handle_00442bf0)];        // (the handle's class is complete before the map's: the order of their functions; FITTED)

// FUNCTION v1522 0x0052f0b0
Class_0052d700 *GSGalaxy::P2PGame::V24()
{
    return m_04 ? m_04->FUN_v1522_0052c540() : 0;
}

// FUNCTION v1522 0x0052f0c0
Class_0052d710 *GSGalaxy::P2PGame::V2c()
{
    return new P2PPlayer(this);
}

// FUNCTION v1522 0x0052f130
PlayerMap *GSGalaxy::P2PGame::V1c()
{
    return m_08;
}

// FUNCTION v1522 0x0052f140
void GSGalaxy::P2PGame::V34(unsigned long id, GalaxyID who)
{
    V28(id, who, 0);
}

// FUNCTION v1522 0x0052f170
GalaxyID GSGalaxy::P2PGame::FUN_v1522_0052f170()
{
    return galaxy::api::User()->V08();
}

// FUNCTION v1522 0x0052f190
P2PNet *GSGalaxy::P2PGame::V20()
{
    return m_0c;
}

// FUNCTION v1522 0x0052f1a0
short GSGalaxy::P2PGame::FUN_v1522_0052f1a0(GalaxyID who)
{
    V34(FUN_v1522_0052c580(who), who);
    return 0;
}

// FUNCTION v1522 0x0052f1e0
short GSGalaxy::P2PGame::FUN_v1522_0052f1e0(GalaxyID who)
{
    V30(FUN_v1522_0052c580(who));
    return 0;
}

// FUNCTION v1522 0x0052f9b0
int GSGalaxy::P2PGame::V10()
{
    return m_08 ? m_08->size() : 0;
}

// FUNCTION v1522 0x0052f9c0
short GSGalaxy::P2PGame::FUN_v1522_0052f9c0(Class_0052a4b0 *msg)
{
    if (!msg)
        return -8;
    if (msg->Get_0c()->IsNull())
        return -8;
    GalaxyID id = ((P2PPlayer *)msg->Get_0c()->m_00)->V58();
    int size;
    char *p = (char *)FUN_0052a820(msg, &size, 4, 0);
    if (p == 0)
        return -8;
    *(int *)p = 0x25a;
    V20()->FUN_v1522_00532560(id, p, size);
    delete p;
    return 0;
}

// FUNCTION v1522 0x0052fa60
short GSGalaxy::P2PGame::FUN_v1522_0052fa60(Class_0052a4b0 *msg)
{
    return FUN_v1522_0052f9c0(msg);
}

// FUNCTION v1522 0x0052fa70
short GSGalaxy::P2PGame::FUN_v1522_0052fa70(Class_0052a4b0 *msg, Handle_00442bf0 *to)
{
    if (!msg)
        return -8;
    if (to->IsNull())
        return -8;
    GalaxyID id = ((P2PPlayer *)to->m_00)->V58();
    int size;
    char *p = (char *)FUN_0052a820(msg, &size, 4, 0);
    if (p == 0)
        return -8;
    *(int *)p = 0x25a;
    V20()->FUN_v1522_00532560(id, p, size);
    delete p;
    return 0;
}

// FUNCTION v1522 0x0052fb00
short GSGalaxy::P2PGame::FUN_v1522_0052fb00(Class_0052a4b0 *msg, Handle_00442bf0 *to)
{
    return FUN_v1522_0052fa70(msg, to);
}

// FUNCTION v1522 0x00530e60
void GSGalaxy::P2PGame::FUN_v1522_00530e60()
{
    for (std::list<Class_0052a4b0 *>::iterator it = m_10.begin(); it != m_10.end(); ++it)
        delete *it;
    m_10.clear();
}

// FUNCTION v1522 0x00530f00
int GSGalaxy::P2PGame::FUN_v1522_00530f00(GalaxyID who)
{
    for (PlayerMap::iterator it = m_08->begin(); it != m_08->end(); ++it) {
        if (((P2PPlayer *)it->second.m_00)->V58() == who)
            return it->second->V4();
    }
    return -1;
}

// FUNCTION v1522 0x00530fc0
Handle_00442bf0 GSGalaxy::P2PGame::V18()
{
    for (PlayerMap::iterator it = m_08->begin(); it != m_08->end(); ++it) {
        if (it->second->V16())
            return it->second;
    }
    return Handle_00442bf0();
}

// FUNCTION v1522 0x005310e0
bool GSGalaxy::P2PGame::V08(int kind, const void *data, int size, GalaxyID from)
{
    if (kind == 0x25a) {
        Class_0052a4b0 *msg = FUN_0052a8b0((char *)data + 4, size - 4);
        if (msg) {
            int id = FUN_v1522_00530f00(from);
            if (id != -1) {
                Handle_00442bf0 h = V14(id);
                if (!h.IsNull()) {
                    msg->Set_04(&h);
                    id = FUN_v1522_00530f00(FUN_v1522_0052f170());
                    if (id != -1) {
                        h = V14(id);
                        if (!h.IsNull())
                            msg->Set_0c(&h);
                    }
                }
            }
            if (!msg->Get_04()->IsNull() && !msg->Get_0c()->IsNull())
                m_10.push_back(msg);
            else
                delete msg;
        }
        return true;
    }
    return false;
}

// FUNCTION v1522 0x00531280
bool GSGalaxy::P2PGame::V0c(Class_0052a4b0 *msg)
{
    m_10.push_back(msg);
    return true;
}

// FUNCTION v1522 0x005312c0
short GSGalaxy::P2PGame::FUN_v1522_005312c0(Class_0052a4b0 *msg)
{
    if (!msg)
        return -8;
    int size;
    char *p = (char *)FUN_0052a820(msg, &size, 4, 0);
    if (!p)
        return -8;
    *(int *)p = 0x25a;
    PlayerMap *m = V1c();
    if (m) {
        for (PlayerMap::iterator it = m->begin(); it != m->end(); ++it) {
            if (!it->second->V5())
                V20()->FUN_v1522_00532560(((P2PPlayer *)it->second.m_00)->V58(), p, size);
        }
    }
    delete p;
    return 0;
}

// FUNCTION v1522 0x005313e0
short GSGalaxy::P2PGame::FUN_v1522_005313e0(Class_0052a4b0 *msg)
{
    return FUN_v1522_005312c0(msg);
}

// FUNCTION v1522 0x00532480
GSGalaxy::P2PGame::P2PGame(P2PClient *client)
{
    m_04 = client;
    m_0c = new P2PNet;
    m_08 = new PlayerMap;
}

// FUNCTION v1522 0x00531bf0
GSGalaxy::P2PGame::~P2PGame()
{
    FUN_v1522_00530e60();
}

// FUNCTION v1522 0x00531c50
void GSGalaxy::P2PGame::FUN_v1522_00531c50(unsigned long id)
{
    std::list<Class_0052a4b0 *>::iterator it = m_10.begin();
    while (it != m_10.end()) {
        if ((*(*it)->Get_0c())->V4() == id) {
            delete *it;
            it = m_10.erase(it);
        } else
            ++it;
    }
    m_10.clear();
}

// FUNCTION v1522 0x00531d40
void GSGalaxy::P2PGame::V30(unsigned long id)
{
    PlayerMap::iterator it = m_08->find(id);
    if (it != m_08->end()) {
        ((P2PPlayer *)it->second.m_00)->V4c();
        m_08->erase(it);
    }
}

// FUNCTION v1522 0x00531dc0
void GSGalaxy::P2PGame::V04()
{
    for (;;) {
        PlayerMap::iterator it = m_08->begin();
        if (!(it != m_08->end()))
            break;
        ((P2PPlayer *)it->second.m_00)->V4c();
        m_08->erase(it);
    }
}

// FUNCTION v1522 0x00531e30
Handle_00442bf0 GSGalaxy::P2PGame::V14(unsigned long id)
{
    PlayerMap::iterator it = m_08->find(id);
    if (it != m_08->end())
        return it->second;
    return Handle_00442bf0();
}

// FUNCTION v1522 0x005321b0
void GSGalaxy::P2PGame::V28(unsigned long id, GalaxyID who, int a)
{
    P2PPlayer *p = (P2PPlayer *)V2c();
    Handle_00442bf0 h(p);
    (*m_08)[id] = h;
    p->V50(id, who);
}

// FUNCTION v1522 0x005322a0
Class_0052a4b0 *GSGalaxy::P2PGame::FUN_v1522_005322a0(unsigned long id)
{
    if (m_10.size() > 0) {
        Class_0052a4b0 *msg = m_10.front();
        m_10.pop_front();
        return msg;
    }
    return 0;
}
#endif
#endif
