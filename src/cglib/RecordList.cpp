// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj294 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x006e11a0 ?remove@?$RW_VSeq@V?$vector@PAURec_00505bc0@@V?$allocator@PAURec_00505bc0@@@std@@@std@@V?$RWTValOrderedVector@PAURec_00505bc0@@@@@@QAE_NABQAURec_00505bc0@@@Z
#include <vector>
#include "rw/tvordvec.h"
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
// (nothing calls it; FITTED: with it the iterator's functions stand in front of the vector's, and the vector's in front of the list's)
struct Rec_00505bc0;
enum { SizeOfIt_v1522 = sizeof(std::_Vector_iterator<Rec_00505bc0 *, std::allocator<Rec_00505bc0 *> >) };
static inline bool IsEmpty_v1522(const std::vector<Rec_00505bc0 *> &list) { return list.begin() == list.end(); }
#endif
#include "cglib/TextBlock.h"
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// The search for reading only. (Nothing calls it, so it leaves no copy; FITTED: it asks for the const_iterator's -- and for entries() in front of Find,
// and with them all functions stand in the program's order.)
static inline std::vector<Rec_00505bc0 *>::const_iterator FindConst_v901(const RWTValOrderedVector<Rec_00505bc0 *> &list, int pos)
{
    std::vector<Rec_00505bc0 *>::const_iterator it = list.begin();
    if (!list.entries())
        return it;
    while (it != list.end() && (*it)->m_10 <= pos)
        ++it;
    if (it != list.begin())
        --it;
    return it;
}
#endif
#endif
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0064bc9c ?npos@?$RW_VBase@V?$vector@PAURec_00505bc0@@V?$allocator@PAURec_00505bc0@@@std@@@std@@V?$RWTValOrderedVector@PAURec_00505bc0@@@@@@2IA
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ

struct Class_00429150 {
    Class_00429150();
    int m_00;
    int m_04;
};

// FUNCTION 0x00505ba0
Quad_00505ba0::Quad_00505ba0()
{
    m_00 = 0;
    m_04 = 0xff;
    m_08 = 0;
    m_0c = 0;
}

#if VERSION > 8
#if PROGRAM_OF_9 != 1
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006e0dd0 {
    void f();
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

// FUNCTION v1522 0x006e0dd0
void Small_v1522_006e0dd0::f()
{
    m_00 = 0x60000000;
    m_04 = 0x60000000;
    m_08 = 0;
    m_0c = -1;
}
#endif
#endif

// FUNCTION 0x00505bc0
std::vector<Rec_00505bc0 *>::iterator Class_00505bc0::Find_00505bc0(int pos)
{
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    std::vector<Rec_00505bc0 *>::iterator it;
    it = m_list.begin();
    while (it != m_list.end() && (*it)->m_10 <= pos)
        ++it;
    if (it != m_list.begin())
        --it;
    return it;
#else
    if (!m_list.entries())
        return m_list.end();
    std::vector<Rec_00505bc0 *>::iterator last = m_list.begin();
    for (std::vector<Rec_00505bc0 *>::iterator it = m_list.begin(); it != m_list.end(); ++it) {
        if ((*it)->m_10 > pos)
            break;
        last = it;
    }
    return last;
#endif
#else
    std::vector<Rec_00505bc0 *>::iterator it = m_list.begin();
    while (it != m_list.end() && (*it)->m_10 <= pos)
        ++it;
    if (it != m_list.begin())
        --it;
    return it;
#endif
}

#if VERSION > 8
template <> __declspec(dllimport) __forceinline std::vector<Rec_00505bc0 *> &RWTValOrderedVector<Rec_00505bc0 *>::std() { return *(std::vector<Rec_00505bc0 *> *)this; }          // (FITTED: no copy)
// Functions of the list that are new in 2018 (LIKELY its own: the names are ours; nothing calls the first two).
class RecList_v1522 : public Class_00505bc0 {
public:
    std::vector<Rec_00505bc0 *>::iterator First();
    void Drop(Rec_00505bc0 *p);
    void Erase(std::vector<Rec_00505bc0 *>::iterator &it);
};

// FUNCTION v1522 0x006e1350
std::vector<Rec_00505bc0 *>::iterator RecList_v1522::First()
{
    return m_list.begin();
}

// FUNCTION v1522 0x006e1380
void RecList_v1522::Drop(Rec_00505bc0 *p)
{
    m_list.remove(p);
    operator delete(p);
}

// Deletes a record and takes it out of the list.
// FUNCTION v1522 0x006e13a0
void RecList_v1522::Erase(std::vector<Rec_00505bc0 *>::iterator &it)
{
    delete *it;
    m_list.std().erase(it);
}
#endif

// FUNCTION 0x00505bf0
void Class_00505bc0::Insert_00505bf0(int pos, int n)
{
    for (std::vector<Rec_00505bc0 *>::iterator it = m_list.begin(); it != m_list.end(); ++it) {
#if VERSION > 8
        Rec_00505bc0 *r = *it;
        if (r->m_10 > pos)
            r->m_10 += n;
#else
        int v = (*it)->m_10;
        if (v > pos)
            (*it)->m_10 = v + n;
#endif
    }
}

#if VERSION > 8
// FUNCTION 0x00505c30
void Class_00505bc0::Remove_00505c30(int pos, int n)
{
    pos += n;
    int last = 0;
    for (std::vector<Rec_00505bc0 *>::iterator it = m_list.begin(); it != m_list.end(); ++it) {
        Rec_00505bc0 *r = *it;
        if (r->m_10 >= pos) {
            r->m_10 -= n;
            if (r->m_10 < 0)
                r->m_10 = 0;
            if (r->m_10 <= last) {
                ((RecList_v1522 *)this)->Erase(it);
                last = 0;
                it = m_list.begin();
            } else
                last = r->m_10;
        }
    }
}
#else
// FUNCTION 0x00505c30
void Class_00505bc0::Remove_00505c30(int pos, int n)
{
    pos += n;
    int last = 0;
    for (std::vector<Rec_00505bc0 *>::iterator it = m_list.begin(); it != m_list.end(); ++it) {
        Rec_00505bc0 *r = *it;
        int v = r->m_10;
        if (v >= pos) {
            v -= n;
            r->m_10 = v;
            if (v < 0)
                r->m_10 = 0;
            int cur = r->m_10;
            if (cur <= last) {
                delete *it;
                m_list.std().erase(it);
                it = m_list.begin();
                last = 0;
            } else
                last = cur;
        }
    }
}
#endif

// FUNCTION 0x00505cc0
void Class_00505bc0::SetAll_00505cc0(int v)
{
    for (std::vector<Rec_00505bc0 *>::iterator it = m_list.begin(); it != m_list.end(); ++it)
        (*it)->m_00 = v;
}

// FUNCTION 0x00505cf0
void Class_00505bc0::SetAll4_00505cf0(int v)
{
    for (std::vector<Rec_00505bc0 *>::iterator it = m_list.begin(); it != m_list.end(); ++it)
        (*it)->m_04 = v;
}

// FUNCTION 0x00505d20
void Class_00505bc0::Extend_00505d20(int pos, int end)
{
    std::vector<Rec_00505bc0 *>::iterator it = Find_00505bc0(pos);
    while (it != m_list.end()) {
        ++it;
        if (it == m_list.end())
            return;
        Rec_00505bc0 *next = *it;
        if (next->m_10 > end)
            return;
        ++it;
#if VERSION > 8
        if (it != m_list.end()) {
            if ((*it)->m_10 < end) {
                next->m_10 = end;
                return;
            }
        Rec_00505bc0 *gone = next;
        m_list.remove(gone);
        delete next;
        it = Find_00505bc0(pos);
        } else {
            next->m_10 = end;
            return;
        }
#else
        if (it == m_list.end() || (*it)->m_10 < end) {
            next->m_10 = end;
            return;
        }
        m_list.remove(next);
        delete next;
        std::vector<Rec_00505bc0 *>::iterator p = m_list.std().begin();
        while (p != m_list.std().end() && (*p)->m_10 <= pos)
            ++p;
        if (p != m_list.std().begin())
            --p;
        it = p;
#endif
    }
}

// FUNCTION 0x00505df0
void Class_00505bc0::InsertAt_00505df0(std::vector<Rec_00505bc0 *>::iterator &where, const Rec_00505bc0 &r)
{
    if (where == m_list.end()) {
#if VERSION > 8
        Add_004d1790(&r);
#else
        m_list.append(new Rec_00505bc0(r));
#endif
    } else {
        size_t i = m_list.index(*where);
        m_list.insertAt(i, new Rec_00505bc0(r));
    }
}

// FUNCTION 0x00505f80
Class_00505bc0 &Class_00505bc0::Assign_00505f80(const Class_00505bc0 &o)
{
#if VERSION > 8
    Clear();
#else
    for (std::vector<Rec_00505bc0 *>::iterator it = m_list.begin(); it != m_list.end(); ++it)
        delete *it;
    m_list.std().erase(m_list.begin(), m_list.end());
#endif
    for (std::vector<Rec_00505bc0 *>::const_iterator src = o.m_list.begin(); src != o.m_list.end(); ++src)
        Add_004d1790(*src);
    return *this;
}

// FUNCTION 0x00506000
void FUN_00506000()
{
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006e0e00 {
    void f(int n);
    char pad0[0x10];
    int m;
};

// FUNCTION v1522 0x006e0e00
void Small_v1522_006e0e00::f(int n)
{
    m += n;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006e0e10 {
    int f(int n);
    char pad0[0x10];
    int m;
};

// FUNCTION v1522 0x006e0e10
int Small_v1522_006e0e10::f(int n)
{
    m -= n;
    if (m < 0)
        m = 0;
    return m;
}
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_00481650 {
    Part_v901_00481650 *Same();
};
// FUNCTION v901 0x00481650
Part_v901_00481650 *Part_v901_00481650::Same()
{
    return this;
}
#endif
#endif
