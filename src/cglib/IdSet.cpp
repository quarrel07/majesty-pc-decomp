// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj206 of the link (config/1.0.0.4/sources.tsv).
// AT 0x006544e0 ?_Nil@?$_Tree@KKU_Kfn@?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@U?$less@K@3@V?$allocator@K@3@@std@@1PAU_Node@12@A
// AT 0x006544dc ?_Nilrefs@?$_Tree@KKU_Kfn@?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@U?$less@K@3@V?$allocator@K@3@@std@@1IA
#include "common/version.h"
#include "common/version.h"
// The order of the headers and <strstream> are FITTED (they give the order of the set's members in the object).
#include <vector>
#if VERSION > 7
#include <comdef.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include <strstream>
#include "common/angle.h"
#include <windows.h>
#include "rw/tvset.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#include "rw/bstream.h"     // for the order of the functions (FITTED)
#endif

class Class_005e592c {          // the sink behind an archive: writes and reads a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
    Class_005e592c *m_00;
    int FUN_004c0d80();
    int FUN_004c0630();
    void FUN_004c0dc0(void *buf, int n);
#if VERSION >= V1_0_0_26
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
#endif
};

#if VERSION >= V1_0_0_26
class Class_004c0630 {          // a stream being written
public:
    int FUN_004c07a0(unsigned long v);
    int FUN_004c0750(int v);
    int FUN_004c0630();
};
#endif

// A set of ids that saves and loads itself.
#if VERSION > 8
// (the order of the numbers is a structure of its own there: 012's constructors of the same set clear its temporary, 00420450; std::less gives none)
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct IdLess_v1522 : std::less<unsigned long> { };      // (the comparison is std::less's: see src/common/proptable.h)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };
#endif
typedef std::set<unsigned long, IdLess_v1522, std::allocator<unsigned long> > Ids_v1522;
#if PROGRAM_OF_9 != 2       // (the editor has this copy)
template <> __declspec(dllimport) __forceinline Ids_v1522 &RWTValSet<unsigned long, IdLess_v1522>::std() { return *(Ids_v1522 *)this; }          // (FITTED: no copy)
#endif
#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
#if PROGRAM_OF_9 != 2       // (the editor has these copies)
template <> __declspec(dllimport) __forceinline Ids_v1522::iterator RW_VBase<Ids_v1522, RWTValSet<unsigned long, IdLess_v1522> >::end() { return ((Ids_v1522 *)this)->end(); }
#endif
#endif
class IdSet_004c2950 : public RWTValSet<unsigned long, IdLess_v1522> {
#else
class IdSet_004c2950 : public RWTValSet<unsigned long, std::less<unsigned long> > {
#endif
public:
#if VERSION > 8
    iterator First() { return begin(); }        // (its name is ours: LIKELY, by its place between the tree's insert and Find)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    iterator Last() { return end(); }           // (its name is ours: LIKELY, as First's)
#endif
    iterator Find(unsigned long id) { return std().find(id); }
#if VERSION > 7
    bool Has(unsigned long id) { return Find(id) != end(); }
#if VERSION <= 8
    bool Add(const unsigned long &id) { return insert(id); }
#endif
#else
    bool Has(const unsigned long &id) { if (Find(id) == end()) return false; return true; }
    // Through RWTValSet::insert, as the place of the tree's insert shows; the std() in front is FITTED (one more inline call).
    bool Add(const unsigned long &id) { std(); return insert(id); }
#endif
    // Called nowhere; the rotations stand where erase wants them, not insert.
    void Remove(unsigned long id) { std().erase(Find(id)); }
    void FUN_004c2600(unsigned long id);
    void FUN_004c2750(const unsigned long *ids);
    void Merge(const IdSet_004c2950 &other);
    void Save(Class_004c0d80 *ar);
    void Load(Class_004c0d80 *ar);
    iterator FUN_004c2bd0(int n);
};

#if VERSION <= 8
// Adds one id, if it is not there.
// FUNCTION 0x004c2600
void IdSet_004c2950::FUN_004c2600(unsigned long id)
{
    if (!Has(id))
#if VERSION > 8
        insert(id);
#else
        Add(id);
#endif
}
#endif

#if VERSION <= 8
// Adds the ids of a list that ends with 0.
// FUNCTION 0x004c2750
void IdSet_004c2950::FUN_004c2750(const unsigned long *ids)
{
    while (*ids != 0) {
        FUN_004c2600(*ids);
        ids++;
    }
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x004f13d0
// FUNCTION 0x004c28b0
void IdSet_004c2950::Merge(const IdSet_004c2950 &other)
{
    for (IdSet_004c2950::const_iterator it = other.begin(); it != other.end(); ++it)
        FUN_004c2600(*it);
}
#endif

// FUNCTION 0x004c2950
#if VERSION >= V1_0_0_26
#if VERSION <= 8
void IdSet_004c2950::Save(Class_004c0d80 *ar)
{
    Class_004c0630 *out = (Class_004c0630 *)ar;
    if (!out->FUN_004c07a0(1) && !out->FUN_004c07a0(entries())) {
        for (std::set<unsigned long>::iterator it = begin(); it != end(); ++it) {
            if (out->FUN_004c0630())
                break;
            out->FUN_004c0750(*it);
        }
    }
    out->FUN_004c0630();
}
#endif
#else
void IdSet_004c2950::Save(Class_004c0d80 *ar)
{
    struct {
        int version;
        int count;
    } head;
    head.version = 1;
    head.count = entries();
    ar->m_00->FUN_005e59b4(&head, 8);
    if (!ar->FUN_004c0630()) {
        for (std::set<unsigned long>::iterator it = begin(); it != end(); ++it) {
            if (ar->FUN_004c0630())
                break;
            unsigned long id = *it;
            ar->m_00->FUN_005e59b4(&id, 4);
            ar->FUN_004c0630();
        }
    }
    ar->FUN_004c0630();
}
#endif

// FUNCTION 0x004c2a10
#if VERSION >= V1_0_0_26
#if VERSION <= 8
void IdSet_004c2950::Load(Class_004c0d80 *ar)
{
    struct {
        unsigned long version;
        unsigned long count;
    } head;
    if (!ar->FUN_004c0e50(&head.version) && !ar->FUN_004c0e50(&head.count)) {
        while (head.count-- != 0 && ar->FUN_004c0d80() == 0) {
            int id;
            if (!ar->FUN_004c0e00(&id))
                FUN_004c2600(id);
        }
    }
    ar->FUN_004c0d80();
}
#endif
#else
void IdSet_004c2950::Load(Class_004c0d80 *ar)
{
    struct {
        int version;
        int count;
    } head;
    ar->m_00->FUN_005e592c(&head, 8);
    if (ar->FUN_004c0d80() == 0) {
        while (head.count-- != 0 && ar->FUN_004c0d80() == 0) {
            unsigned long id;
            ar->FUN_004c0dc0(&id, 4);
            if (ar->FUN_004c0d80() == 0)
                FUN_004c2600(id);
        }
    }
    ar->FUN_004c0d80();
}
#endif

#if VERSION <= 8
// The iterator of the nth id, or the end.
// FUNCTION 0x004c2bd0
IdSet_004c2950::iterator IdSet_004c2950::FUN_004c2bd0(int n)
{
#if VERSION > 8
    IdSet_004c2950::iterator it;
    it = First();
#else
    IdSet_004c2950::iterator it = begin();
#endif
    while (it != end() && n-- != 0)
        ++it;
    return it;
}
#endif

#if VERSION > 8
// The set's `++` stands behind its `--` in the program, a round later than any direct use of it can put it. FITTED: written out here, with a call that makes no code.
typedef std::set<unsigned long, IdLess_v1522, std::allocator<unsigned long> >::_Mybase IdTree_v1522;
#include <map>
// (FITTED: the set's own * has no place; that of the table of descriptions has the same bytes, and a place)
typedef std::map<unsigned long, class GameDescData *, std::less<unsigned long>, std::allocator<class GameDescData *> > Recs_v1522;
#if PROGRAM_OF_9 == 2
#define ID_OF(i) (*(i))         // (the editor has the copy of the set's own *)
#else
#define ID_OF(i) ((*(Recs_v1522::iterator &)(i)).first)
#endif
template <>
inline IdTree_v1522::iterator &IdTree_v1522::iterator::operator++()
{
    if (0) ID_OF(*this);
    ++*(IdTree_v1522::const_iterator *)this;
    return *this;
}
#if PROGRAM_OF_9 == 2
// (FITTED: likewise the empty iterator, which the editor has behind `++`)
template <>
inline IdTree_v1522::const_iterator::const_iterator() : _Ptr(0)
{
    if (0) ID_OF(*(IdTree_v1522::iterator *)this);
}
#endif

// (FITTED: the program has no free place for a copy of this one, nor for its base's; made this way they leave none)
#if PROGRAM_OF_9 != 2       // (the editor has these copies)
template <> __declspec(dllimport) __forceinline IdTree_v1522::iterator::iterator() {}
#endif

void IdSet_004c2950::Save(Class_004c0d80 *ar)
{
    Class_004c0630 *out = (Class_004c0630 *)ar;
    if (!out->FUN_004c07a0(1) && !out->FUN_004c07a0(entries())) {
        for (iterator it = begin(); it != end(); ++it) {
            if (out->FUN_004c0630())
                break;
            out->FUN_004c0750(ID_OF(it));
        }
    }
    out->FUN_004c0630();
}

// The iterator of the nth id, or the end.
// FUNCTION 0x004c2bd0
IdSet_004c2950::iterator IdSet_004c2950::FUN_004c2bd0(int n)
{
#if VERSION > 8
    IdSet_004c2950::iterator it;
    it = First();
#else
    IdSet_004c2950::iterator it = begin();
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    while (it != Last() && n-- != 0)
#else
    while (it != end() && n-- != 0)
#endif
        ++it;
    return it;
}

// Adds one id, if it is not there.
// FUNCTION 0x004c2600
void IdSet_004c2950::FUN_004c2600(unsigned long id)
{
    if (!Has(id))
#if VERSION > 8
        insert(id);
#else
        Add(id);
#endif
}

// Adds the ids of a list that ends with 0.
// FUNCTION 0x004c2750
void IdSet_004c2950::FUN_004c2750(const unsigned long *ids)
{
    while (*ids != 0) {
        FUN_004c2600(*ids);
        ids++;
    }
}

// FUNCTION v1512 0x004f13d0
// FUNCTION 0x004c28b0
void IdSet_004c2950::Merge(const IdSet_004c2950 &other)
{
    for (IdSet_004c2950::const_iterator it = other.begin(); it != other.end(); ++it)
        FUN_004c2600(ID_OF(it));
}

void IdSet_004c2950::Load(Class_004c0d80 *ar)
{
    struct {
        unsigned long version;
        unsigned long count;
    } head;
    if (!ar->FUN_004c0e50(&head.version) && !ar->FUN_004c0e50(&head.count)) {
        while (head.count-- != 0 && ar->FUN_004c0d80() == 0) {
            int id;
            if (!ar->FUN_004c0e00(&id))
                FUN_004c2600(id);
        }
    }
    ar->FUN_004c0d80();
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct Part_v1522_00677a60 {
    int Get() const;
    int m_00;
};
// FUNCTION v1522 0x00677a60
int Part_v1522_00677a60::Get() const
{
    if (0) ((IdSet_004c2950 *)0)->insert(*(unsigned long *)0);      // (no code; FITTED: the function stands among the late ones)
    return m_00;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct Part_v1522_00677a70 {
    int Get() const;
    char m_00[0x4];
    int m_04;
};
// FUNCTION v1522 0x00677a70
int Part_v1522_00677a70::Get() const
{
    if (0) ((IdSet_004c2950 *)0)->insert(*(unsigned long *)0);      // (no code; FITTED: the function stands among the late ones)
    return m_04;
}
#endif
#endif
