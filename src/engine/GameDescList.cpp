// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /MT /GR /YX
// SOUNDEDIT_AS 1.0.0.4
// Object obj353 of the link (config/1.0.0.4/sources.tsv).
// (1.5.2.28: in front of all: <engine/descpairs_v1522.h>)
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <vector>            // FITTED, with the place of hdrstop: for the initializers' place
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#if VERSION > 7
#include <math.h>            // The forms below are FITTED, with <fstream> below: == of two strings behind _Buynode, the initializers in front of insert
#endif
#include "common/angle.h"
// AT v26 0x00558190 ??1Class_0054e9d0@@QAE@XZ
#include "cglib/CYString.h"
#include "common/pathcopy.h"
#if VERSION > 7
#include "common/filesystem_v1512.h"
#endif
#include <string.h>
#include <malloc.h>
#include <fstream.h>
#include <strstrea.h>
#include <map>
#include "rw/tvmap.h"
#if VERSION > 8
#include <list>
#if VERSION > 8
#include "rw/tvdlist.h"
#endif
#include "common/nameless.h"
#endif
#if VERSION >= V1_0_0_26 && VERSION <= 7
#pragma hdrstop
#endif
#include "engine/GameDescList.h"
#if VERSION > 7
#pragma hdrstop
#include <fstream>
#endif
#if VERSION > 8
#endif
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
// AT 0x0053eb00 ??0Class_0053eb00@@QAE@XZ
// AT 0x0053ebd0 ??1Class_0053eb00@@QAE@XZ
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x005e642f ??0ofstream@@QAE@PBDHH@Z
// AT 0x005e65fe ??1ofstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x005e6e7c ??0istrstream@@QAE@PADH@Z
// AT 0x005e6f09 ??1istrstream@@UAE@XZ
// AT 0x005e9f00 __msize
// AT 0x00564d60 ??0Loader_00564d60@@QAE@PAVClass_0053eb00@@PAVClass_Stream_004c0dc0@@@Z
// AT 0x005651b0 ??0Class_005651b0@@QAE@PAVClass_0053eb00@@PAVClass_004c0610@@@Z
// AT 0x004ea090 ??0Class_004ea090@@QAE@XZ
// AT 0x004ea0b0 ??1Class_004ea090@@QAE@XZ
// AT 0x005e62cb ?tellp@ostream@@QAEJXZ
// AT 0x005e61f7 ?seekp@ostream@@QAEAAV1@J@Z
// AT 0x004c0d60 ??1Class_Stream_004c0dc0@@QAE@XZ
// AT 0x004c0610 ??1Class_004c0610@@QAE@XZ
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ
// AT 0x006548f0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1PAU_Node@12@A
// AT 0x006fa898 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1IA
// AT v1512 0x006501cb __msize

// Calls of small functions. In 1.5.2.28 their copies stand in finished files under other names, and are called by those here. FITTED.
#if VERSION > 8
#define DESC_KIND(e) (((const CYString *)(e))->length())
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#define DESC_NAME(e) ((CYString *)((const Rec80_0053b360 *)(e))->First())
#define DESC_TEXT(e) ((CYString *)((const MoveMessage *)(e))->Target())
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define DESC_NAME(e) ((CYString *)((const Class_005a07f0 *)(e))->GetDifficulty())
#define DESC_TEXT(e) ((CYString *)((const Class_005a07f0 *)(e))->GetHistory())
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#define LIST_COUNT(l) ((int)((CYDialogManager *)(l))->Region())
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define LIST_COUNT(l) (((ListCount_v902 *)(l))->Count())
#endif
#define FILES_INDEX() ((Class_0053eb00 *)((const CYString *)FUN_0053ccf0())->data())
#define IN_STREAM(s, in) Class_004c0d80 in_##s(in); Class_Stream_004c0dc0 &s = (Class_Stream_004c0dc0 &)in_##s
#endif

#if VERSION <= 8
static Class_0053cc60 *gG_006fa8a0;
#endif

#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::_Tree<std::_Tmap_traits<unsigned long, GameDescData *, std::less<unsigned long>, std::allocator<GameDescData *>, false> >::iterator::pointer std::_Tree<std::_Tmap_traits<unsigned long, GameDescData *, std::less<unsigned long>, std::allocator<GameDescData *>, false> >::iterator::operator->() const
{
    return &**this;
}
#endif
// FUNCTION 0x0053b190
GameDescSubPart::GameDescSubPart()
{
}

// FUNCTION 0x0053b1a0
GameDescSubPart::~GameDescSubPart()
{
}

// FUNCTION 0x0053b1b0
unsigned GameDescSubPart::V2(unsigned crc)
{
    return crc;
}



// FUNCTION 0x0053b1c0
unsigned Class_0053b1c0::FUN_0053b1c0(unsigned crc)
{
    crc = FUN_004dde10(4, crc, &m_00);
    crc = FUN_004dde10(4, crc, &m_04);
    if (m_08)
#if VERSION >= V1_0_0_26
        crc = FUN_004dde10(m_08->storeSize(), crc, m_08->data());
#else
        crc = FUN_004dde10(strlen(m_08), crc, m_08);
#endif
    return crc;
}

// FUNCTION 0x0053b210
GameDescData::GameDescData()
{
    m_04.m_00 = 0;
    m_04.m_04 = 0;
    m_04.m_08 = 0;
    m_10 = 0;
    m_18 = 0;
    m_14 = 0;
    m_1c = 0;
}

// FUNCTION 0x0053b280
GameDescData::GameDescData(const GameDescData &o)
{
    m_04.m_00 = o.m_04.m_00;
    m_04.m_04 = o.m_04.m_04;
    m_1c = 0;
    m_04.m_08 = 0;
    if (o.m_04.m_08)
#if VERSION >= V1_0_0_26
        FUN_v26_00554830(*o.m_04.m_08);
#else
        FUN_004d2d10(&m_04.m_08, o.m_04.m_08);
#endif
    m_10 = 0;
    if (o.m_10)
#if VERSION >= V1_0_0_26
        FUN_v26_00554960(*o.m_10);
#else
        FUN_004d2d10(&m_10, o.m_10);
#endif
    if (o.m_14)
        m_14 = o.m_14->V1();
    else
        m_14 = 0;
    if (o.m_18)
        m_18 = o.m_18->V1();
    else
        m_18 = 0;
}

// FUNCTION 0x0053b320
GameDescData::~GameDescData()
{
#if VERSION >= V1_0_0_26
    delete m_04.m_08;
    delete m_10;
#else
    FUN_004d2ce0(&m_04.m_08);
    FUN_004d2ce0(&m_10);
#endif
    if (m_14)
        delete m_14;
    if (m_18)
        delete m_18;
}

// FUNCTION 0x0053b360
int GameDescData::FUN_0053b360(char *buf)
{
    if (buf) {
        if (m_04.m_08)
#if VERSION >= V1_0_0_26
#if VERSION > 8
            ((const Text_v1522_005bfd90 *)m_04.m_08)->Copy(buf);
#else
            m_04.m_08->copyTo(buf);
#endif
#else
            strcpy(buf, m_04.m_08);
#endif
        else
            *buf = 0;
    }
    if (m_04.m_08)
#if VERSION >= V1_0_0_26
        return m_04.m_08->length();
#else
        return strlen(m_04.m_08);
#endif
    return 0;
}

// FUNCTION 0x0053b3c0
void GameDescData::FUN_0053b3c0(const char *s)
{
#if VERSION >= V1_0_0_26
    delete m_04.m_08;
    m_04.m_08 = 0;
    if (s)
        m_04.m_08 = new CYString(s);
#else
    FUN_004d2d10(&m_04.m_08, s);
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00554830
void GameDescData::FUN_v26_00554830(const CYString &s)
{
    delete m_04.m_08;
    m_04.m_08 = 0;
    if (&s)
        m_04.m_08 = new CYString(s);
}
#endif

// FUNCTION 0x0053b3e0
int GameDescData::FUN_0053b3e0(char *buf)
{
    if (buf) {
        if (m_10)
#if VERSION >= V1_0_0_26
#if VERSION > 8
            ((const Text_v1522_005bfd90 *)m_10)->Copy(buf);
#else
            m_10->copyTo(buf);
#endif
#else
            strcpy(buf, m_10);
#endif
        else
            *buf = 0;
    }
    if (m_10)
#if VERSION >= V1_0_0_26
        return m_10->length();
#else
        return strlen(m_10);
#endif
    return 0;
}

// FUNCTION 0x0053b440
void GameDescData::FUN_0053b440(const char *s)
{
#if VERSION >= V1_0_0_26
    delete m_10;
    m_10 = 0;
    if (s)
        m_10 = new CYString(s);
#else
    FUN_004d2d10(&m_10, s);
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00554960
void GameDescData::FUN_v26_00554960(const CYString &s)
{
    delete m_10;
    m_10 = 0;
    if (&s)
        m_10 = new CYString(s);
}
#endif

// FUNCTION 0x0053b460
GameDescData *GameDescData::V3()
{
    return new GameDescData(*this);
}

// FUNCTION 0x0053b4c0
int GameDescData::FUN_0053b4c0(int v)
{
#if VERSION > 8
    if (Data() && Data()->m_04 == v)
#else
    if (m_1c && m_1c->m_04 == v)
#endif
        return 1;
    return 0;
}

#if VERSION > 7
// FUNCTION v1512 0x0059b740
int GameDescData::FUN_0053b4e0(const CYString &s)
{
#if VERSION > 8
    if (Data() && s == Data()->m_10)
#else
    if (m_1c && s == m_1c->m_10)
#endif
        return 1;
    return 0;
}
#else
// FUNCTION 0x0053b4e0
int GameDescData::FUN_0053b4e0(const char *s)
{
    if (m_1c) {
        if (FUN_005e9e30(s, m_1c->m_10) == 0)
            return 1;
    }
    return 0;
}
#endif

// FUNCTION 0x0053b510
int GameDescData::FUN_0053b510(Class_0053b4c0 *p)
{
    return m_1c == p;
}

// FUNCTION 0x0053b530
unsigned GameDescData::V1(unsigned crc)
{
    crc = m_04.FUN_0053b1c0(crc);
    if (m_14)
        crc = m_14->V2(crc);
    if (m_18)
        crc = m_18->V2(crc);
    return crc;
}

// FUNCTION 0x0053b5a0
bool GameDescData::V2(Class_004c0610 *out)
{
    if (m_10) {
        out->FUN_004c0930("LABEL=");
        out->FUN_004c0ba0(m_04.m_00);
        out->FUN_004c0930(",");
#if VERSION >= V1_0_0_26
        if (m_10)
            m_10->write((Class_004c0630 *)out);
#else
        out->FUN_004c0930(m_10);
#endif
        out->FUN_004c0930("\r\n");
    }
    return out->FUN_004c0630() == 0;
}

// FUNCTION 0x0053b600
GameDescList::GameDescList()
{
    m_04 = -1;
    m_18 = 0;
    m_19 = 0;
}

// FUNCTION 0x0053b6c0
GameDescList::~GameDescList()
{
    FUN_0053bab0();
}

// FUNCTION 0x0053b8e0
bool GameDescList::FUN_0053b8e0(int id, GameDescData *e, char replace)
{
#if VERSION > 8
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    // (through the class's own accessor: how deep it is expanded shows in which find is called)
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = m_08.std().find(id);
#else
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = m_08.std().find(id);
#endif
    if (!(it == m_08.std().end()) && !replace)
#else
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    // (through the class's own accessor: how deep it is expanded shows in which find is called)
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = Look(id);
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = m_08.std().find(id);
#endif
    if (!(it == m_08.std().end()) && !replace)
#endif
        return false;
#if VERSION > 8
    if (!(it == ((DescTable<GameDescData> *)this)->EndRec())) {
#else
    if (!(it == end())) {
#endif
        FUN_0053b980(it);
    }
    e->m_04.m_00 = id;
    m_08.insert(id, e);
#if VERSION > 8
    m_18 = 1;
#else
    SetDirty();
#endif
    return true;
}

// FUNCTION 0x0053b980
#if VERSION > 8
void GameDescList::FUN_0053b980(RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it)
#else
void GameDescList::FUN_0053b980(RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it)
#endif
{
    V5(it->second);
    m_08.std().erase(it);
#if VERSION > 8
    m_18 = 1;
#else
    SetDirty();
#endif
}

// FUNCTION 0x0053b9b0
void GameDescList::FUN_0053b9b0(GameDescData *e)
{
#if VERSION > 8
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First();
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin();
#endif
#if VERSION > 8
    while (it != ((DescTable<GameDescData> *)this)->EndRec()) {
#else
    while (it != end()) {
#endif
        if (it->second == e) {
            FUN_0053b980(it);
            return;
        }
        ++it;
    }
}

// FUNCTION 0x0053ba30
void GameDescList::FUN_0053ba30(int id)
{
#if VERSION > 8
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = m_08.std().find(id);
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = m_08.std().find(id);
#endif
#if VERSION > 8
    if (it != ((DescTable<GameDescData> *)this)->EndRec()) {
#else
    if (it != end()) {
#endif
        FUN_0053b980(it);
    }
}

// FUNCTION 0x0053bab0
void GameDescList::FUN_0053bab0()
{
#if VERSION > 8
    for (RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First(); it != ((DescTable<GameDescData> *)this)->EndRec(); it = ((DescTable<GameDescData> *)this)->First())
#else
    for (RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin(); it != end(); it = begin())
#endif
#if VERSION > 8
        FUN_0053b980(it);
    m_19 = 0;
}
#else
        FUN_0053b980(it);
}
#endif

// FUNCTION 0x0053baf0
#if VERSION > 8
GameDescData *GameDescList::FUN_0053baf0(RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it)
#else
GameDescData *GameDescList::FUN_0053baf0(RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it)
#endif
{
    GameDescData *e = it->second;
    m_08.std().erase(it);
#if VERSION > 8
    m_18 = 1;
#else
    SetDirty();
#endif
    return e;
}

#if VERSION <= 8
// FUNCTION 0x0053bb20
GameDescData *GameDescList::FUN_0053bb20(GameDescData *e)
{
#if VERSION > 8
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = begin();
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin();
#endif
    while (it != end()) {
        if (it->second == e) {
            return FUN_0053baf0(it);
        }
        ++it;
    }
    return 0;
}
#endif

#if VERSION > 8
// The n-th description, for a list that is only read.
// FUNCTION v1522 0x005c1c80
RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::const_iterator GameDescList::FUN_v1522_005c1c80(int n) const
{
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::const_iterator it;
    it = ((const RW_VBase<std::map<unsigned long, GameDescData *, std::less<unsigned long>, std::allocator<GameDescData *> >, RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> > > &)m_08).std().begin();
    while (it != end() && n-- != 0)
        ++it;
    return it;
}

// How many descriptions have this kind.
// FUNCTION v1522 0x005c1ce0
int GameDescList::FUN_v1522_005c1ce0(unsigned flags) const
{
    int n = 0;
    for (RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::const_iterator it = begin(); it != end(); ++it) {
        if ((*it).second->m_04.m_04 == flags)
            n++;
    }
    return n;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_005c2070 : GameDescList {
    GameDescData *f(GameDescData *e);
};

// FUNCTION v1522 0x005c2070
GameDescData *Small_v1522_005c2070::f(GameDescData *e)
{
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First();
    while (it != ((DescTable<GameDescData> *)this)->EndRec()) {
        if (it->second == e) {
            GameDescData *d = it->second;
            m_08.std().erase(it);
            m_18 = 1;
            return d;
        }
        ++it;
    }
    return 0;
}
#endif

// FUNCTION 0x0053bba0
GameDescData *GameDescList::FUN_0053bba0(int id)
{
#if VERSION > 8
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = m_08.std().find(id);
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = m_08.std().find(id);
#endif
#if VERSION > 8
    if (it != ((DescTable<GameDescData> *)this)->EndRec()) {
#else
    if (it != end()) {
#endif
        return FUN_0053baf0(it);
    }
    return 0;
}

#if VERSION > 8
// FUNCTION v1522 0x005c2190
RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator GameDescList::FUN_0053bc20(int n)
{
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it;
    it = m_08.std().begin();
#else
// FUNCTION 0x0053bc20
RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator GameDescList::FUN_0053bc20(int n)
{
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = m_08.std().begin();
#endif
#if VERSION > 8
    while (it != ((DescTable<GameDescData> *)this)->EndRec() && n-- != 0)
#else
    while (it != end() && n-- != 0)
#endif
        ++it;
    return it;
}

#if VERSION > 8
// FUNCTION v1522 0x005c21f0
GameDescData *GameDescList::Get(int n)
{
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it;
    it = ((DescTable<GameDescData> *)this)->First();
    while (it != ((DescTable<GameDescData> *)this)->EndRec() && n-- != 0)
        ++it;
    if (it != ((DescTable<GameDescData> *)this)->EndRec())
        return it->second;
    return 0;
}
#endif


#if VERSION <= 8
// FUNCTION 0x0053bc80
GameDescData *GameDescList::FUN_0053bc80(int n)
{
#if VERSION > 8
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = begin();
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin();
#endif
    for (; it != end(); ++it) {
        if (n-- == 0)
            break;
    }
    if (it != end())
        return it->second;
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0053bcf0
int GameDescList::FUN_0053bcf0(unsigned flags)
{
    int n = 0;
    unsigned mask = (((flags & 0xff) != 0) ? 0xff : 0) + 0xff00;
#if VERSION > 8
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = begin();
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin();
#endif
    while (it != end()) {
        if ((it->second->m_04.m_00 & mask) == flags)
            n++;
        ++it;
    }
    return n;
}
#endif

// FUNCTION 0x0053bd70
// FUNCTION v1522 0x005c22a0
GameDescData *GameDescList::FUN_0053bd70(unsigned flags, int n)
{
#if VERSION > 8
#else
    unsigned mask = (((flags & 0xff) != 0) ? 0xff : 0) + 0xff00;
#endif
#if VERSION > 8
    for (RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First(); it != ((DescTable<GameDescData> *)this)->EndRec(); ++it) {
#else
    for (RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin(); it != end(); ++it) {
#endif
#if VERSION > 8
        if (it->second->m_04.m_04 == flags && n-- <= 0)
#else
        if ((it->second->GetId() & mask) == flags && n-- <= 0)
#endif
            return it->second;
    }
    return 0;
}

// FUNCTION 0x0053be00
GameDescData *GameDescList::FUN_0053be00(const char *name)
{
    if (name) {
#if VERSION > 8
        for (RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First(); it != ((DescTable<GameDescData> *)this)->EndRec(); ++it) {
#else
        for (RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin(); it != end(); ++it) {
#endif
            GameDescData *e = it->second;
#if VERSION >= V1_0_0_26
            if (e->m_04.m_08 && e->m_04.m_08->compareTo(name, CYString::ignoreCase) == 0)
#else
            if (e->m_04.m_08 && FUN_005e9e30(e->m_04.m_08, name) == 0)
#endif
                return e;
        }
    }
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00555400
GameDescData * GameDescList::FUN_v26_00555400(const CYString &name)
{
#if VERSION > 8
    for (RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First(); it != ((DescTable<GameDescData> *)this)->EndRec(); ++it) {
#else
    for (RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin(); it != end(); ++it) {
#endif
        GameDescData *e = it->second;
#if VERSION > 8
        if (DESC_NAME(e) && DESC_NAME(e)->compareTo(name, CYString::ignoreCase) == 0)
#else
        if (e->Name() && e->Name()->compareTo(name, CYString::ignoreCase) == 0)
#endif
            return e;
    }
    return 0;
}
#endif

// FUNCTION 0x0053be90
int GameDescList::FUN_0053be90(const char *name)
{
    if (name) {
#if VERSION > 8
        for (RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First(); it != ((DescTable<GameDescData> *)this)->EndRec(); ++it) {
#else
        for (RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin(); it != end(); ++it) {
#endif
            GameDescData *e = it->second;
#if VERSION >= V1_0_0_26
#if VERSION > 8
            CYString *s = DESC_NAME(e);
#else
            CYString *s = e->Name();
#endif
            if (s && s->compareTo(name, CYString::ignoreCase) == 0)
#else
            if (e->m_04.m_08 && FUN_005e9e30(e->m_04.m_08, name) == 0)
#endif
                return e->GetId();
        }
    }
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005554f0
int GameDescList::FUN_v26_005554f0(const CYString &name)
{
#if VERSION > 8
    for (RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First(); it != ((DescTable<GameDescData> *)this)->EndRec(); ++it) {
#else
    for (RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin(); it != end(); ++it) {
#endif
        GameDescData *e = it->second;
#if VERSION > 8
        if (DESC_NAME(e) && DESC_NAME(e)->compareTo(name, CYString::ignoreCase) == 0)
#else
        if (e->Name() && e->Name()->compareTo(name, CYString::ignoreCase) == 0)
#endif
            return e->GetId();
    }
    return 0;
}
#endif

// FUNCTION 0x0053bf20
int GameDescList::V7(GameDescData *e)
{
    if (e->m_14)
        delete e->m_14;
    e->m_14 = 0;
    return 0;
}

// FUNCTION 0x0053bf40
int GameDescList::V8(GameDescData *e)
{
    return 0;
}

// FUNCTION 0x0053bf50
int GameDescList::V9(GameDescData *e)
{
    if (e->m_18)
        delete e->m_18;
    e->m_18 = 0;
    return 0;
}

// FUNCTION 0x0053bf70
int GameDescList::V10(GameDescData *e)
{
    return 0;
}

// FUNCTION 0x0053bf80
int GameDescList::V11(GameDescData *e)
{
    return 0;
}

// FUNCTION 0x0053bf90
int GameDescList::V12(GameDescData *e)
{
    return 0;
}

// FUNCTION 0x0053bfa0
void GameDescList::V5(GameDescData *e)
{
    if (e) {
        V7(e);
        V9(e);
        delete e;
    }
}

// FUNCTION 0x0053bfd0
GameDescData *GameDescList::V6(int id)
{
#if VERSION > 8
    GameDescData *e = new GameDescData;
    e->m_04.m_04 = id;
    if (!FUN_0053ccf0()->Quiet_v1522()) {
        V8(e);
        V10(e);
    }
    return e;
#else
    GameDescData *e = new GameDescData;
    e->m_04.m_04 = id;
    V8(e);
    V10(e);
    return e;
#endif
}

// FUNCTION 0x0053c020
bool GameDescList::FUN_0053c020(Class_0053c020 *e)
{
#if VERSION > 8
    e->m_08 = ((DescTable<GameDescData> *)this)->Rec(e->m_04);
    return e->m_08 != 0;
#else
#if VERSION > 8
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = m_08.std().find(e->m_04);
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = m_08.std().find(e->m_04);
#endif
    GameDescData *p = (it != end()) ? it->second : 0;
    e->m_08 = p;
    return p != 0;
#endif
}

// FUNCTION 0x0053c090
void GameDescList::FUN_0053c090(GameDescData *e)
{
    V11(e);
    V12(e);
}

// FUNCTION 0x0053c0b0
void GameDescList::FUN_0053c0b0()
{
    int n = 0;
    GameDescData *e;
    while ((e = Get(n)) != 0) {
        FUN_0053c090(e);
        n++;
    }
}

// FUNCTION 0x0053c120
unsigned GameDescList::V4()
{
    return ~V3(0xffffffff);
}

// FUNCTION 0x0053c130
unsigned GameDescList::V3(unsigned crc)
{
#if VERSION > 8
    for (RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First(); it != ((DescTable<GameDescData> *)this)->EndRec(); ++it)
#else
    for (RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin(); it != end(); ++it)
#endif
        crc = it->second->V1(crc);
    return crc;
}

// FUNCTION 0x0053c190
#if VERSION > 8
bool GameDescList::V2(const CYString &filename)
#else
bool GameDescList::V2(const char *filename)
#endif
{
    bool ok = false;
#if VERSION > 7
    ofstream f(FUN_v1512_005019f0()->s6c(filename, 0).data(), ios::out | ios::trunc | ios::binary);
#else
    ofstream f(PATH_COPY(filename), ios::out | ios::trunc | ios::binary);
#endif
    if (f.is_open()) {
#if VERSION > 8
        Class_004c0630 out_w(&f);
        Class_004c0610 &w = (Class_004c0610 &)out_w;
#else
        Class_004c0610 w(&f);
#endif
        w.FUN_004c0930("# Long Names from a description list\r\n");
        w.FUN_004c0930("# Translator note: Only translate text after LABEL=xxxx,\r\n\r\n");
#if VERSION > 8
        RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First();
#else
        RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin();
#endif
#if VERSION > 8
        for (; w.FUN_004c0630() == 0 && it != ((DescTable<GameDescData> *)this)->EndRec(); ++it)
#else
        for (; w.FUN_004c0630() == 0 && it != end(); ++it)
#endif
            it->second->V2(&w);
        ok = w.FUN_004c0630() == 0;
    }
    return ok;
}

// FUNCTION 0x0053c2d0
bool GameDescList::V1(Class_Names_0053c2d0 *names)
{
    if (names) {
#if VERSION > 8
        for (RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First(); it != ((DescTable<GameDescData> *)this)->EndRec(); ++it) {
#else
        for (RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = begin(); it != end(); ++it) {
#endif
            GameDescData *e = it->second;
#if VERSION >= V1_0_0_26
            const CYString *s = names->V3(e->GetId());
            if (s)
                e->FUN_v26_00554960(*s);
#else
            const char *s = names->V3(e->GetId());
            if (s)
                e->FUN_0053b440(s);
#endif
        }
        return true;
    }
    return false;
}

// FUNCTION 0x0053c350
int GameDescList::FUN_0053c350() const
{
    int best = -1;
#if VERSION > 8
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::const_iterator it = begin();
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::const_iterator it = begin();
#endif
    for (; it != ((DescTable<GameDescData> *)this)->EndRec(); ++it) {
#if VERSION > 8
        GameDescData *e = (*it).second;
#else
        GameDescData *e = it->second;
#endif
#if VERSION > 8
        int v = FUN_004ca8e0()->v5(e->Data());
#else
        Class_0053b4c0 *q = e->m_1c;
        int v = FUN_004ca8e0()->v5(q);
#endif
        if (v > best)
            best = v;
    }
    if (best >= 0)
        return FUN_004ca8e0()->v6(best);
    return 0;
}


// FUNCTION 0x0053c3e0
int __cdecl FUN_0053c3e0(GameDescList *list, Class_Reader_0053c3e0 *r, GameDescData **out)
{
#if VERSION > 8
    BLKHeaderEx hdr((Class_004c0d80 *)r->m_1c, 0, 0, 0, 0);
#else
    BLKHeaderEx hdr(r->m_1c);
#endif
    *out = 0;
    int err = hdr.FUN_004c0510();
    if (err == 0) {
        Rec_0053c3e0 *p = hdr.FUN_004c0360();
        if (p) {
#if VERSION >= V1_0_0_26 || SOUNDEDIT
            int type = p->m_04;
            GameDescData *e = list->V6(type);
#else
            GameDescData *e = list->V6(p->m_04);
#endif
            if (e) {
                e->m_04.m_00 = p->m_00;
#if VERSION >= V1_0_0_26
                if (FUN_004d2c60(p->m_08))
                    e->FUN_0053b3c0(p->m_08);
                char *a = p->m_08;
                a += FUN_004d2c60(a) + 1;
                if (FUN_004d2c60(a))
                    e->FUN_0053b440(a);
                FUN_004d2c60(a);
#else
                char *a = p->m_08;
                if (FUN_004d2c60(a))
                    e->FUN_0053b3c0(a);
                a += FUN_004d2c60(a) + 1;
                if (FUN_004d2c60(a))
                    e->FUN_0053b440(a);
                FUN_004d2c60(a);
#endif
                *out = e;
            }
            FUN_005e8b95(p);
        } else {
            err = hdr.m_1c->FUN_004c0d80();
        }
    }
    return err;
}

#if VERSION > 8
#include "rw/tvordvec.h"
// The lists of descriptions in files of XML's form (the other side: src/engine/DescriptionReader.cpp). The names here are LIKELY.
namespace CyXml {
class Attribute {
public:
    virtual ~Attribute();
    virtual CYString &Name();
    virtual const CYString &Value() const;
};
class Element {
public:
    virtual ~Element();
    virtual bool IsNull() const;
    virtual bool Add(Element *child);
    virtual const RWTValOrderedVector<Element *> *Children() const;
    virtual RWTValOrderedVector<Element *> *v10();
    virtual Element *Child(const char *name, int skip);
    virtual const Element *Child(const char *name, int skip) const;
    virtual Element *Remove(const char *name, int skip);
    virtual void v20();
    virtual Attribute *Attr(const char *name);
    virtual const Attribute *Attr(const char *name) const;
    CYString m_04;
    char m_10[0x1c];
};
class ElementTag : public Element {
public:
    ElementTag(const CYString &name);
    virtual ~ElementTag();
    virtual Element *Child(const char *name, int skip);
    virtual const Element *Child(const char *name, int skip) const;
    int m_2c[12];
};
}
class IdNames;
class NumberNames;
class Manager_00538370;
class Class_004c0630;
bool FUN_v1522_005c4b20(const CyXml::Element *e, const char *name, IdNames *t, unsigned *out);
bool FUN_v1522_005c4b70(const CyXml::Element *e, const char *name, const NumberNames *t, unsigned *out);
bool FUN_v1522_005c62f0(const CyXml::Element *e, const char *name, CYString *out);
bool FUN_v1522_005c6c50(CyXml::Element *in, const char *tag, CyXml::Element **out);
bool FUN_v1522_005c6df0(CyXml::Element *e, const char *name, const CYString *value);
bool FUN_v1522_005c6e80(CyXml::Element *e, const char *name, const CYString &value);
bool FUN_v1522_005c7cb0(CyXml::Element *e, const char *name, const NumberNames *t, int n);
bool FUN_v1522_005c7d70(CyXml::Element *e, const char *name, IdNames *t, unsigned id);
int LoadFromXml(const CYString &path, Manager_00538370 *root);
int FUN_v1512_0052e6e0(CyXml::Element *node, Class_004c0630 *file, int indent);
const CYString &FUN_v1522_0063bfa0();           // the empty text
int FUN_v26_004d3a90(CYString *s, const char *fmt, ...);

// A kind of description by its name, and what reads (or writes) its two parts.
struct Entry_v1522_1c {
    CYString m_00;
    int m_0c;
    int (*m_10)(CyXml::Element *e, GameDescData *desc);
    int (*m_14)(CyXml::Element *e, GameDescData *desc);
};
struct Entry_v1522_54 {
    CYString m_00;
    int m_0c;
    int (*m_10)(CyXml::Element *e, GameDescData *desc);
    int (*m_14)(CyXml::Element *e, GameDescData *desc);
};

// The text of a description, with its name or its number behind it if another one has the same text.
// FUNCTION v1522 0x005c29c0
CYString GameDescList::FUN_v1522_005c29c0(GameDescData *e)
{
    if (e && e->m_10) {
        for (RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it = ((DescTable<GameDescData> *)this)->First(); it != ((DescTable<GameDescData> *)this)->EndRec(); ++it) {
            GameDescData *other = it->second;
            if (other != e && other->m_10) {
                bool same;
                {
                    CYString text(e->m_10);
                    same = other->m_10->compareTo(text, CYString::exact) == 0;
                }
                if (same) {
                    CYString s;
                    if (e->m_04.m_08)
                        FUN_v26_004d3a90(&s, "%s (%s)", e->m_10->print(), e->m_04.m_08->print());
                    else
                        FUN_v26_004d3a90(&s, "%s (%c%c%c%c)", e->m_10->print(), (unsigned)e->m_04.m_00);
                    return s;
                }
            }
        }
        return *e->m_10;
    }
    return FUN_v1522_0063bfa0();
}
#endif

// FUNCTION 0x0053c4f0
int __cdecl FUN_0053c4f0(Loader_00564d60 *ld)
{
    int err = 0;
#if VERSION > 8
    ld->m_3c = 0;
    GameDescList *list = ld->m_34;
#else
    GameDescList *list = ld->m_34;
    ld->m_3c = 0;
#endif
    if (list) {
#if VERSION > 8
        char quiet = FUN_0053ccf0()->Quiet_v1522();
        int i = 0;
        while (err == 0) {
#else
        int i = 0;
        while (err == 0) {
#endif
            if (i >= ld->m_2c)
                break;
#if VERSION > 8
            BLKHeaderEx hdr((Class_004c0d80 *)ld->m_04, 0, 0, 0, 0);
#else
            BLKHeaderEx hdr(ld->m_04);
#endif
            GameDescData *rec;
            err = hdr.FUN_004c0510();
            if (err == 0) {
                err = FUN_0053c3e0(list, (Class_Reader_0053c3e0 *)&hdr, &rec);
                if (err == 0) {
                    if (rec) {
#if VERSION > 8
                        if (!quiet) {
                            hdr.LessOne_v1522();
                            err = ld->FUN_00564e30(hdr.m_24, rec);
                        }
#else
                        hdr.m_24--;
                        err = ld->FUN_00564e30(hdr.m_24, rec);
#endif
                        list->FUN_0053b8e0(rec->m_04.m_00, rec, 1);
                    } else {
                        FUN_004bbce0("The CAM file has inconsistent versioning.  Use an previous version of the CAM and re-save the entities.");
                        err = 1;
                    }
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
                    ld->m_3c = rec;
#else
                    ld->SetCurrent(rec);
#endif
                }
            }
            i++;
        }
    }
    return err;
}

#if VERSION > 8
// FUNCTION v1522 0x005c0250
int ReadDescHead(GameDescList *list, CyXml::Element *node, GameDescData **out)
{
    IdNames *ids = FUN_0053ccf0()->Ids();
    unsigned type = 0;
    if (FUN_v1522_005c4b70(node, "subType", (const NumberNames *)&list->v1522_38, &type)) {
        unsigned id = 0;
        FUN_v1522_005c4b20(node, "ID", ids, &id);
        GameDescData *desc = list->V6(type);
        if (desc) {
            ((RGSCell &)desc->m_04).FUN_005ad120(id);
            CYString text;
            if (FUN_v1522_005c62f0(node, "Name", &text))
                desc->FUN_0053b3c0(text);
            if (FUN_v1522_005c62f0(node, "Description", &text))
                desc->FUN_0053b440(text);
            *out = desc;
            return 0;
        }
    }
    return 1;
}
#endif

// FUNCTION 0x0053c660
int GameDescList::FUN_0053c660(int *type)
{
    int err = 0;
    if (type) {
#if VERSION > 8
        char quiet = FUN_0053ccf0()->Quiet_v1522();
        int id = *type;
        Info_0053c660 *info;
        char *data = FUN_004ca8e0()->Load_v1522(0, 0x43534544, id, &info);
        if (data) {
            istrstream in(data, _msize(data));
            IN_STREAM(s, &in);
            Loader_00564d60 ld(FILES_INDEX(), &s);
            ld.m_34 = this;
            err = ld.FUN_005650b0();
            if (ld.m_3c)
#if VERSION > 8
                ld.m_3c->SetData((Class_0053b4c0 *)((const EnterBuildingMessage *)info->Holder())->GetB());
#else
                ld.m_3c->SetData(info->Source()->Holder()->Data());
#endif
            FUN_004ca8e0()->Free_v1522(data);
            if (!quiet) {
                ((ListState_v1522 *)this)->SetDirty_v1522(0);
                m_19 = 1;
            }
#else
        int id = *type;
        Info_0053c660 *info;
        char *data = FUN_004ca8e0()->v12(0, 0x43534544, id, 0, 0x80000001, &info);
        if (data) {
            istrstream in(data, _msize(data));
            Class_Stream_004c0dc0 s(&in);
            Loader_00564d60 ld(FUN_0053ccf0()->Index(), &s);
            ld.m_34 = this;
            err = ld.FUN_005650b0();
            if (ld.m_3c)
#if VERSION > 8
                ld.m_3c->SetData((Class_0053b4c0 *)((const EnterBuildingMessage *)info->Holder())->GetB());
#else
                ld.m_3c->SetData(info->Source()->Holder()->Data());
#endif
            FUN_004ca8e0()->v14(data, 1);
            m_18 = 0;
            m_19 = 1;
#endif
        }
        Entry_0053c660 e;
        int i = 0;
        while (FUN_004ca8e0()->v2(0, *type, i++, &e)) {
            int id = e.m_00;
            int kind = *type;
            Info_0053c660 *info;
#if VERSION > 8
            char *data = FUN_004ca8e0()->Load_v1522(0, kind, id, &info);
#else
            char *data = FUN_004ca8e0()->v12(0, kind, id, 0, 0x80000001, &info);
#endif
            if (data) {
                istrstream in(data, _msize(data));
#if VERSION > 8
                IN_STREAM(s, &in);
                Loader_00564d60 ld(FILES_INDEX(), &s);
#else
                Class_Stream_004c0dc0 s(&in);
                Loader_00564d60 ld(FUN_0053ccf0()->Index(), &s);
#endif
                ld.m_34 = this;
                err = ld.FUN_005650b0();
                if (ld.m_3c)
#if VERSION > 8
                    ld.m_3c->SetData((Class_0053b4c0 *)((const EnterBuildingMessage *)info->Holder())->GetB());
#else
                    ld.m_3c->SetData(info->Source()->Holder()->Data());
#endif
#if VERSION > 8
                FUN_004ca8e0()->Free_v1522(data);
#else
                FUN_004ca8e0()->v14(data, 1);
#endif
#if VERSION > 8
                if (!quiet) {
                    ((ListState_v1522 *)this)->SetDirty_v1522(0);
                    m_19 = 1;
                }
#else
                m_18 = 0;
                m_19 = 1;
#endif
            }
        }
    }
    return err;
}

#if VERSION > 8
// A description's head for a file of XML's form. (nothing calls it; its name is LIKELY)
// FUNCTION v1522 0x005c06b0
int WriteDescHead_v1522(GameDescList *list, CyXml::Element *node, GameDescData *e, const CYString &type)
{
    IdNames *ids = FUN_0053ccf0()->Ids();
    FUN_v1522_005c6e80(node, "type", type);
    FUN_v1522_005c7cb0(node, "subType", (const NumberNames *)&list->v1522_38, DESC_KIND(e));
    FUN_v1522_005c7d70(node, "ID", ids, e->GetId());
    FUN_v1522_005c6df0(node, "Name", DESC_NAME(e));
    FUN_v1522_005c6df0(node, "Description", DESC_TEXT(e));
    return 0;
}

static inline void WriteDescHead(GameDescList *list, Entry_v1522_54 *kind, GameDescData *e, CyXml::Element *node)
{
    IdNames *ids = FUN_0053ccf0()->Ids();
    FUN_v1522_005c6e80(node, "type", kind->m_00);
    FUN_v1522_005c7cb0(node, "subType", (const NumberNames *)&list->v1522_38, DESC_KIND(e));
    FUN_v1522_005c7d70(node, "ID", ids, e->GetId());
    FUN_v1522_005c6df0(node, "Name", DESC_NAME(e));
    FUN_v1522_005c6df0(node, "Description", DESC_TEXT(e));
}


// FUNCTION v1522 0x005c12b0
bool DescPairs::Has(int list, int id) const
{
    for (const_iterator it = begin(); it != end(); ++it) {
        if ((*it).m_00 == list && (*it).m_04 == id)
            return true;
    }
    return false;
}

// Reads the descriptions of one kind from the files that are listed.
// FUNCTION v1522 0x005c2cb0
int GameDescList::FUN_v1522_005c2cb0(void *entry)
{
    Entry_v1522_1c *kind = (Entry_v1522_1c *)entry;
    int err = 0;
    if (kind) {
        Class_0053cc60 *files = FUN_0053ccf0();
        char quiet = FUN_0053ccf0()->Quiet_v1522();
        for (RWTValDlist<CYString>::iterator it = ((std::list<CYString> &)((const Point3 *)files)->FUN_00421660()).begin(); it != ((std::list<CYString> &)((const Point3 *)files)->FUN_00421660()).end(); ++(std::list<CYString>::const_iterator &)it) {
            CyXml::ElementTag root("Root");
            if (LoadFromXml(*it, (Manager_00538370 *)&root) == 0) {
                RWTValOrderedVector<CyXml::Element *> *nodes = root.Child("Majesty", 0)->v10();
                if (nodes) {
#if VERSION > 8
                    for (RWTValOrderedVector<CyXml::Element *>::iterator n = ((std::vector<CyXml::Element *> &)*nodes).begin(); n != ((std::vector<CyXml::Element *> &)*nodes).end(); ++n) {
#else
                    for (RWTValOrderedVector<CyXml::Element *>::iterator n = nodes->begin(); n != nodes->end(); ++n) {
#endif
                        CyXml::Element *node = *n;
                        if (node->m_04.compareTo("Description", CYString::exact) == 0
                            && node->Attr("type")->Value().compareTo(kind->m_00, CYString::exact) == 0) {
                            GameDescData *desc;
                            err = ReadDescHead(this, node, &desc);
                            if (err == 0) {
                                if (desc) {
                                    if (!quiet) {
                                        if (kind->m_10)
                                            err = kind->m_10(node, desc);
                                        if (err == 0 && kind->m_14)
                                            err = kind->m_14(node, desc);
                                    }
                                    if (err == 0) {
                                        FUN_0053b8e0(desc->m_04.m_00, desc, 1);
                                        if (!quiet) {
                                            ((ListState_v1522 *)this)->SetDirty_v1522(0);
                                            m_19 = 1;
                                        }
                                    }
                                } else {
                                    err = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return err;
}
#endif

// FUNCTION 0x0053c9a0
void GameDescList::FUN_0053c9a0(int id)
{
    if (id == 0)
        id = m_04;
#if VERSION > 8
    if (!FUN_0053c660((int *)FILES_INDEX()->FUN_0053ec90(id)))
        FUN_v1522_005c2cb0(FILES_INDEX()->FUN_v1522_005ccf30(v1522_08));
#else
    Class_0053eb00 *idx = FUN_0053ccf0()->m_00;
    FUN_0053c660((int *)idx->FUN_0053ec90(id));
#endif
}

// FUNCTION 0x0053c9d0
void __cdecl FUN_0053c9d0(Class_Stream_004c0dc0 *s, int *p, unsigned tag, int n)
{
#if VERSION > 8
    BLKHeaderEx hdr(s, tag, 0, 0, 0);
#else
    BLKHeaderEx hdr(tag, s);
#endif
    int i = 0;
    hdr.m_08 = n * 8;
#if VERSION > 8
    ((Class_00541910 *)&hdr)->SetKind(n);
#else
    hdr.m_24 = n;
#endif
    int err = hdr.FUN_004c03f0();
    if (err == 0) {
        for (; i < n; i++, p += 3) {
            if (err != 0)
                return;
            int rec[2];
            rec[0] = p[0];
            rec[1] = p[1];
            err = s->FUN_004c08f0(rec, 8);
        }
    }
}

// FUNCTION 0x0053ca60
int __cdecl FUN_0053ca60(Class_Stream_004c0dc0 *s, int *dst)
{
    int rec[2];
    int err = s->FUN_004c0dc0(rec, 8);
    if (err == 0) {
        dst[1] = rec[1];
        dst[0] = rec[0];
    }
    return err;
}

// FUNCTION 0x0053ca90
int __cdecl FUN_0053ca90(Class_Stream_004c0dc0 *s, GameDescData *e)
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x44414548, 0, 0, 0);
#else
    BLKHeaderEx hdr(0x44414548, s, 0, 0, 0);
#endif
#else
    BLKHeaderEx hdr(0x44414548, s);
#endif
#if VERSION >= V1_0_0_26
    int size;
    if (e->m_04.m_08)
        size = e->m_04.m_08->storeSize() + 8;
    else
        size = 9;
    if (e->m_10)
        size += e->m_10->storeSize();
    else
        size++;
    hdr.m_08 = size;
#else
    int size = 8;
    if (e->m_04.m_08)
        size = FUN_004d2c60(e->m_04.m_08) + 8;
    size++;
    if (e->m_10)
        size += FUN_004d2c60(e->m_10);
    hdr.m_08 = size + 1;
#endif
    int err = hdr.FUN_004c03f0();
    if (err == 0) {
        int rec[2];
        rec[0] = e->m_04.m_00;
        rec[1] = e->m_04.m_04;
        err = s->FUN_004c08f0(rec, 8);
        if (err == 0) {
#if VERSION >= V1_0_0_26
            err = CYString::store(e->m_04.m_08, (Class_004c0630 *)s);
            if (err == 0)
#if VERSION > 8
                err = CYString::store(DESC_TEXT(e), (Class_004c0630 *)s);
#else
                err = CYString::store(e->Text(), (Class_004c0630 *)s);
#endif
#else
            err = s->FUN_004c06d0(e->m_04.m_08);
            if (err >= 0)
                err = s->FUN_004c06d0(e->m_10);
#endif
        }
    }
    return err;
}

// FUNCTION 0x0053cb60
int __cdecl FUN_0053cb60(Class_0053cb60 *ctx, GameDescData *e)
{
    int err = 0;
    if (e) {
#if VERSION > 8
        BLKHeaderEx outer(ctx->m_04, *ctx->m_08, 0, 0, 0);
#else
        BLKHeaderEx outer(*ctx->m_08, ctx->m_04, 0, 0, 0);
#endif
        err = outer.FUN_004c03f0();
        if (err == 0) {
#if VERSION > 8
            BLKHeaderEx inner(outer.m_18, 0x41544144, 0, 0, 0);
#else
            BLKHeaderEx inner(0x41544144, outer.m_18);
#endif
            err = inner.FUN_004c03f0();
            if (err == 0) {
                err = FUN_0053ca90(outer.m_18, e);
                if (err == 0) {
                    inner.m_24++;
                    err = ctx->FUN_00565220(&inner, e);
                    if (err == 0)
                        err = inner.FUN_004c04e0();
                }
                outer.m_24++;
                if (err == 0)
                    outer.FUN_004c04e0();
            }
        }
    }
    return err;
}

#if VERSION <= 8        // (1.5.2.28-gog: src/engine/DescriptionFiles.cpp)
#if SOUNDEDIT
void __cdecl FUN_004f6000(int a);       // the log of what runs: one step in, one step out
void __cdecl FUN_004f6100();
#endif
// FUNCTION 0x0053cc60
#if VERSION > 8
Class_0053cc60::Class_0053cc60()
{
    v1522_40 = 0;
#else
Class_0053cc60::Class_0053cc60()
{
#endif
#if SOUNDEDIT
    FUN_004f6000((int)"GameDescManager::GameDescManager\r\n");
#endif
    m_00 = new Class_0053eb00;
#if SOUNDEDIT
    FUN_004f6100();
#endif
}

// FUNCTION 0x0053ccd0
Class_0053cc60::~Class_0053cc60()
{
    if (m_00)
        delete m_00;
}

// FUNCTION 0x0053ccf0
Class_0053cc60 *FUN_0053ccf0()
{
    if (!gG_006fa8a0)
        gG_006fa8a0 = new Class_0053cc60;
    return gG_006fa8a0;
}

// FUNCTION 0x0053cd80
void __cdecl FUN_0053cd80(Class_0053cc60 *p)
{
    if (gG_006fa8a0)
        delete gG_006fa8a0;
    gG_006fa8a0 = p;
}
#endif

#if VERSION >= V1_0_0_26
// Whether a description's name starts with "t_".
// FUNCTION v26 0x00556420
bool FUN_v26_00556420(GameDescData *d)
{
#if VERSION > 8
    if (d->m_04.m_08 && d->m_04.m_08->length() >= 2 && d->m_04.m_08->at(0).wide == 't' && d->m_04.m_08->at(1).wide == '_')
#else
    if (d->m_04.m_08 && d->m_04.m_08->length() >= 2 && d->m_04.m_08->at(0) == CYChar('t') && d->m_04.m_08->at(1) == CYChar('_'))
#endif
        return true;
    return false;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0053cdd0
bool __cdecl FUN_0053cdd0(GameDescData *e)
{
    const char *name = e->m_04.m_08;
    if (name && strlen(name) >= 2 && name[0] == 't' && name[1] == '_')
        return true;
    return false;
}
#endif

#if VERSION > 7
// AT v1512 0x004ee910 ??0Class_004c0610@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004ef460 ?IsOpen_v1512_004ef460@Class_004c0610@@QAEHXZ
static inline bool Wanted(GameDescData *e, const CYString &file, char filter, char keepUnnamed)
{
    return !filter || (e->Data() && file == e->Data()->m_10) || (!e->Data() && keepUnnamed);
}

// FUNCTION 0x0053ce00
bool __cdecl FUN_0053ce00(GameDescList **lists, const char *file, char filter, char keepUnnamed)
{
    bool saved = false;
    bool changed = false;
    Class_004ea090 *lib = new Class_004ea090;
    CYString name;
    if (lib) {
        if (!file) {
            int ver = 0;
#if VERSION > 8
            for (GameDescList **p = lists; *p; p++) {
                int id = (*p)->FUN_0053c350();
                ver = FUN_004ca8e0()->v7(id, ver);
            }
#else
            for (GameDescList **p = lists; *p; p++)
                ver = FUN_004ca8e0()->v7((*p)->FUN_0053c350(), ver);
#endif
#if VERSION > 8         // (the program has no copy of the accessor in a file in front of this one)
            name = ((File_0053ce00 *)ver)->m_10;
#else
            name = ((File_0053ce00 *)ver)->Name();
#endif
        } else {
            name = file;
        }
        int total = 0;
        int kept = 0;
        GameDescList **p = lists;
        int count = 0;
        for (; *p; p++) {
            GameDescList *list = *p;
#if VERSION > 8
            if (FILES_INDEX()->FUN_0053ee40(list->Id())) {
#else
            if (FUN_0053ccf0()->Index()->FUN_0053ee40(list->Id())) {
#endif
                int n = 0;
#if VERSION > 8
                for (int i = 0; i < LIST_COUNT(list); i++) {
#else
                for (int i = 0; i < list->Count(); i++) {
#endif
#if VERSION > 8
                    GameDescData *e = list->Get(i);
#else
                    GameDescData *e = list->At(i);
#endif
#if VERSION > 8
                    if ((!filter || (e->Data() && name == e->Data()->m_10) || (!e->Data() && keepUnnamed))) {
#else
                    if (Wanted(e, name, filter, keepUnnamed)) {
#endif
                        n++;
                        kept++;
                    }
                    total++;
                }
                if (n) {
#if VERSION > 8
                    lib->FUN_004ead10(list->m_04, 0);
#else
                    lib->FUN_004ead10(list->Id(), 0);
#endif
                    lib->FUN_004ead80(list->Id(), n);
                    changed = true;
                }
                count++;
            }
        }
        if (changed) {
            bool freed = false;
            File_0053ce00 *h = FUN_004ca8e0()->v3(name);
            if (h && h->Handle()) {
                FUN_004ca8e0()->v27(h->Handle());
                freed = true;
            }
            Class_004c0610 s(&FUN_v1512_005019f0()->s6c(name, 0), ios::out | ios::trunc | ios::binary, filebuf::openprot);
            if (s.IsOpen_v1512_004ef460()) {
                lib->FUN_004eaa90(&s);
                if (h == 0)
                    h = FUN_004ca8e0()->v26_03(name, 0);
#if VERSION > 8
                int pos = s.m_00->tellp();
#else
                int pos = s.Tell();
#endif
#if VERSION > 8
                Class_005651b0 w(FILES_INDEX(), &s);
#else
                Class_005651b0 w(FUN_0053ccf0()->Index(), &s);
#endif
                for (int j = 0; j < count && s.FUN_004c0630() == 0; j++, lists++) {
                    GameDescList *list = *lists;
                    int index = 0;
#if VERSION > 8
                    for (int i = 0; i < LIST_COUNT(list); i++) {
#else
                    for (int i = 0; i < list->Count(); i++) {
#endif
#if VERSION > 8
                        GameDescData *e = list->Get(i);
#else
                        GameDescData *e = list->At(i);
#endif
#if VERSION > 8
                        if ((!filter || (e->Data() && name == e->Data()->m_10) || (!e->Data() && keepUnnamed))) {
#else
                        if (Wanted(e, name, filter, keepUnnamed)) {
#endif
#if VERSION > 8
                            int start = s.m_00->tellp();
#else
                            int start = s.Tell();
#endif
                            int failed = w.FUN_00565310(list->Id(), e);
                            if (failed == 0) {
#if VERSION > 8
                                int len = s.m_00->tellp() - (std::streamoff)start;
#else
                                int len = s.Tell();
                                len -= start;
#endif
                                if (e->Data() == 0)
                                    e->SetData((Class_0053b4c0 *)h);
                                Class_Entry_004ea2b0 *r = lib->FUN_004e9ac0(list->Id(), index++);
                                if (r) {
                                    r->FUN_004ea330();
                                    r->m_00 = e->GetId();
#if VERSION > 8
                                    r->FUN_004ea3c0(*DESC_NAME(e));
#else
                                    r->FUN_004ea3c0(*e->Name());
#endif
#if VERSION > 8
                                    r->m_08 = pos; r->m_0c = len;
#else
                                    r->SetPlace(pos, len);
#endif
                                }
                                pos += len;
                            }
                        }
                    }
                }
#if VERSION > 8
                s.m_00->seekp((std::streamoff)0);
#else
                s.Seek(0);
#endif
                lib->FUN_004eaa90(&s);
                saved = true;
            } else {
                FUN_004bbce0("Error saving: %s couldn't be opened. EXIT THE EDITOR before checking out this CAM from VSS!!", name);
            }
            if (h && freed)
#if VERSION > 8
                FUN_004ca8e0()->v25(h->m_10);
#else
                FUN_004ca8e0()->v25(h->Name());
#endif
        }
        delete lib;
    }
    return saved;
}

#if VERSION > 8
// Writes the descriptions of some lists: those of one kind (-1: all), of one library (0x7fffffff: all) and of the pairs given.
// FUNCTION v1522 0x005c3530
bool SaveDescLists(GameDescList **lists, const CYString *path, int type, int lib, DescPairs *only)
{
    bool saved = false;
    bool any = false;
    CyXml::ElementTag root("Root");
    CYString name;
    if (!path) {
        int file = 0;
        for (GameDescList **p = lists; *p; p++) {
            int last = (*p)->FUN_0053c350();
            file = FUN_004ca8e0()->v7(last, file);
        }
        name = ((File_0053ce00 *)file)->m_10;
    } else {
        name = *path;
    }
    for (GameDescList **p = lists; *p; p++) {
        GameDescList *list = *p;
        if (FILES_INDEX()->FUN_v1522_005ccfc0(((const CYString &)((Class_005c29d0 *)list)->Functions()))) {
            int count = 0;
            for (int i = 0; i < LIST_COUNT(list); i++) {
                GameDescData *e = list->Get(i);
                if ((!only || only->Has(list->m_04, e->GetId())) && (type == -1 || e->m_04.m_04 == type)
                    && (lib == 0x7fffffff || !e->Data() || (int)e->Data() == FUN_004ca8e0()->v6(lib)))
                    count++;
            }
            if (count != 0)
                any = true;
        }
    }
    if (any) {
        CyXml::Element *top;
        FUN_v1522_005c6c50(&root, "Majesty", &top);
        for (; *lists; lists++) {
            GameDescList *list = *lists;
            for (int i = 0; i < LIST_COUNT(list); i++) {
                GameDescData *e = list->Get(i);
                if ((!only || only->Has(list->m_04, e->GetId())) && (type == -1 || e->m_04.m_04 == type)
                    && (lib == 0x7fffffff || !e->Data() || (int)e->Data() == FUN_004ca8e0()->v6(lib))) {
                    Entry_v1522_54 *kind = FILES_INDEX()->FUN_v1522_005ccfc0(((const CYString &)((Class_005c29d0 *)list)->Functions()));
                    if (kind) {
                        CyXml::Element *node;
                        FUN_v1522_005c6c50(top, "Description", &node);
                        {
                        GameDescList *list_1 = list;
                        Entry_v1522_54 *kind_1 = kind;
                        GameDescData *e_1 = e;
                        CyXml::Element *node_1 = node;
                        IdNames *ids = FUN_0053ccf0()->Ids(); FUN_v1522_005c6e80(node_1, "type", kind_1->m_00); FUN_v1522_005c7cb0(node_1, "subType", (const NumberNames *)&list_1->v1522_38, DESC_KIND(e_1)); FUN_v1522_005c7d70(node_1, "ID", ids, e_1->GetId()); FUN_v1522_005c6df0(node_1, "Name", DESC_NAME(e_1)); FUN_v1522_005c6df0(node_1, "Description", DESC_TEXT(e_1));
                        }
                        if (kind->m_10)
                            kind->m_10(node, e);
                        if (kind->m_14)
                            kind->m_14(node, e);
                    }
                }
            }
        }
        Class_004c0610 out(&FUN_v1512_005019f0()->s6c(name, 0), 0x32, 0);
        FUN_v1512_0052e6e0(top, (Class_004c0630 *)&out, 0);
        saved = true;
    }
    return saved;
}
#endif
#else
static inline bool Wanted(GameDescData *e, const char *file, char filter, char keepUnnamed)
{
    return !filter || (e->Data() && FUN_005e9e30(file, e->Data()->m_10) == 0) || (!e->Data() && keepUnnamed);
}

// FUNCTION 0x0053ce00
bool __cdecl FUN_0053ce00(GameDescList **lists, const char *file, char filter, char keepUnnamed)
{
    bool saved = false;
    bool changed = false;
    Class_004ea090 *lib = new Class_004ea090;
    if (lib) {
        if (!file) {
            int ver = 0;
            for (GameDescList **p = lists; *p; p++)
                ver = FUN_004ca8e0()->v7((*p)->FUN_0053c350(), ver);
            file = (const char *)(ver + 0x10);
        }
        int total = 0;
        int kept = 0;
        GameDescList **p = lists;
        int count = 0;
        for (; *p; p++) {
            GameDescList *list = *p;
            if (FUN_0053ccf0()->Index()->FUN_0053ee40(list->Id())) {
                int n = 0;
                for (int i = 0; i < list->Count(); i++) {
#if VERSION > 8
                    GameDescData *e = list->Get(i);
#else
                    GameDescData *e = list->At(i);
#endif
                    if (Wanted(e, file, filter, keepUnnamed)) {
                        n++;
                        kept++;
                    }
                    total++;
                }
                if (n) {
                    lib->FUN_004ead10(list->Id(), 0);
                    lib->FUN_004ead80(list->Id(), n);
                    changed = true;
                }
                count++;
            }
        }
        if (changed) {
            changed = false;
            File_0053ce00 *h = FUN_004ca8e0()->v3(file);
            if (h && h->Handle()) {
                FUN_004ca8e0()->v27(h->Handle());
                changed = true;
            }
            ofstream f(PATH_COPY(file), ios::out | ios::trunc | ios::binary);
            if (f.is_open()) {
#if VERSION > 8
                Class_004c0630 out_s(&f);
                Class_004c0610 &s = (Class_004c0610 &)out_s;
#else
                Class_004c0610 s(&f);
#endif
                lib->FUN_004eaa90(&s);
#if VERSION >= V1_0_0_26
                if (h == 0)
                    h = FUN_004ca8e0()->v26_03(file, 0);
#endif
                int pos = s.Tell();
                Class_005651b0 w(FUN_0053ccf0()->Index(), &s);
                for (int j = 0; j < count && s.FUN_004c0630() == 0; j++, lists++) {
                    GameDescList *list = *lists;
                    int index = 0;
                    for (int i = 0; i < list->Count(); i++) {
#if VERSION > 8
                        GameDescData *e = list->Get(i);
#else
                        GameDescData *e = list->At(i);
#endif
                        if (Wanted(e, file, filter, keepUnnamed)) {
                            int start = s.Tell();
                            int failed = w.FUN_00565310(list->Id(), e);
                            if (failed == 0) {
                                int len = s.Tell();
                                len -= start;
#if VERSION >= V1_0_0_26
                                if (e->Data() == 0)
                                    e->SetData((Class_0053b4c0 *)h);
#endif
                                Class_Entry_004ea2b0 *r = lib->FUN_004e9ac0(list->Id(), index++);
                                if (r) {
                                    r->FUN_004ea330();
                                    r->m_00 = e->GetId();
#if VERSION >= V1_0_0_26
                                    r->FUN_004ea3c0(*e->Name());
#else
                                    r->FUN_004ea3c0(e->m_04.m_08);
#endif
                                    r->SetPlace(pos, len);
                                }
                                pos += len;
                            }
                        }
                    }
                }
                s.Seek(0);
                lib->FUN_004eaa90(&s);
                saved = true;
            } else {
                FUN_004bbce0("Error saving: %s couldn't be opened. EXIT THE EDITOR before checking out this CAM from VSS!!", file);
            }
            if (h && changed)
#if VERSION > 8
                FUN_004ca8e0()->v25(h->m_10);
#else
                FUN_004ca8e0()->v25(h->Name());
#endif
        }
        delete lib;
    }
    return saved;
}
#endif

// AT v1522 0x005c6a50 ??1Class_0053cc60@@QAE@XZ
// AT v1522 0x0041d430 ??1?$_Tree@V?$_Tmap_traits@IIU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@QAE@XZ
