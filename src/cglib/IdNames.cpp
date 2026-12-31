// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Ids and their names: the tables that the files of XML's form are read with. New in 1.5.2.28-gog; the class names are made up.
#include "common/version.h"
#if VERSION > 8
#if PROGRAM_OF_9 == 2
#define CYSTRING_DATA_FIRST     // (src/cglib/CYString.h: the order of the functions)
#endif
#define CYCHAR_OF_BYTE          // (src/cglib/CYString.h)
#include "common/modfiles_v1522.h"
#include <vector>
#include "rw/tvordvec.h"
#define LESS_CI_IS_CLASS        // (src/common/descfiles_v1522.h)
#include "common/descfiles_v1522.h"
#include <vector>               // (a second time: without the line the functions come in another order)
// The checksum of a run of bytes (src/common/sum_v1512.h has the class with the functions that are used there).
class Sum_v1512 {
public:
    Sum_v1512() : m_00(-1), m_04(0), m_18(false) {}
    unsigned FUN_v1512_00513500(int n, const void *p);
    unsigned m_00;
    int m_04;
    RWTValOrderedVector<unsigned char> m_data;
    bool m_18;
};

#if PROGRAM_OF_9 == 2
#define PAIR_OF(i) (&*(i))      // (the editor has copies of the map's own *)
#else
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const; };        // (FITTED, with Ids_v1522: the iterator's -> by 150's name, that has a place)
typedef std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > Ids_v1522;
#define PAIR_OF(i) ((std::pair<const CYString, unsigned> *)&*((Ids_v1522::iterator &)(i)))
#endif
// FUNCTION v1522 0x00678920
void IdTable_v1522::FUN_v1522_00678920()
{
    clear();
    if (0) begin();             // (FITTED: no code; the order of the functions)
}

// The name an id stands under.
// FUNCTION v1522 0x006787f0
const CYString &IdNames::FUN_v1522_006787f0(unsigned id) const
{
    for (const_iterator it = begin(); it != end(); ++it) {
        if (PAIR_OF(it)->second == id)
            return PAIR_OF(it)->first;
    }
    return FUN_v1522_0063bfa0();
}

// FUNCTION v1522 0x00678950
bool IdTable_v1522::FUN_v1522_00678950(const CYString &name, unsigned *out) const
{
    if (name.length() > 0) {
        const_iterator it = find(name);
        if (it != end()) {
            *out = PAIR_OF(it)->second;
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x006789c0
bool IdTable_v1522::FUN_v1522_006789c0(const CYString &name, unsigned *out) const
{
    if (name.length() > 0) {
        const_iterator it = find(name);
        if (it != end()) {
            *out = PAIR_OF(it)->second;
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x00678a30
bool IdTable_v1522::FUN_v1522_00678a30(const CYString &name, unsigned *out) const
{
    if (name.length() > 0) {
        const_iterator it = find(name);
        if (it != end()) {
            *out = PAIR_OF(it)->second;
            return true;
        }
    }
    return false;
}

// The id of a name: four characters are the id itself, digits a number, and anything else gives its check sum.
// FUNCTION v1522 0x00678b30
unsigned long FUN_v1522_00678b30(const CYString &name)
{
    if (0) ((IdNames *)0)->find(name);          // (FITTED: no code; the order of the functions)
    if (name.length() > 0) {
        if (name.length() == 4)
            return name.toTag();
        if (name.at(0).wide >= '0' && name.at(0).wide <= '9')
            return name.toInt();
        Sum_v1512 sum;
        return sum.FUN_v1512_00513500(name.length(), name.data());
    }
    return 0;
}

// FUNCTION v1522 0x00678c20
unsigned long FUN_v1522_00678c20(const char *name)
{
    if (name)
        return FUN_v1522_00678b30(CYString(name));
    return 0;
}

// As the one above, but a name of the table has the id that stands there, and a check sum is kept in it.
// FUNCTION v1522 0x00678ca0
unsigned IdNames::FUN_v1522_00678ca0(const CYString &name)
{
    if (name.length() > 0) {
        iterator it = find(name);
        if (it != end())
            return PAIR_OF(it)->second;
        if (name.length() == 4)
            return name.toTag();
        if (name.at(0).wide >= '0' && name.at(0).wide <= '9')
            return name.toInt();
        Sum_v1512 sum;
        unsigned id = sum.FUN_v1512_00513500(name.length(), name.data());
        (*this)[name] = id;
        return id;
    }
    return 0;
}

// FUNCTION v1522 0x00678dd0
unsigned IdNames::FUN_v1522_00678dd0(const char *name)
{
    if (name)
        return FUN_v1522_00678ca0(CYString(name));
    return 0;
}

// Adds a name; one that is there keeps its id.
// FUNCTION v1522 0x00678e60
void IdTable_v1522::FUN_v1522_00678e60(const CYString &name, int id)
{
    if (name.length() > 0) {
        iterator it = find(name);
        if (it == end())
            (*this)[name] = id;
    }
}

// FUNCTION v1522 0x00678ec0
void IdTable_v1522::FUN_v1522_00678ec0(const char *name, int id)
{
    if (name)
        FUN_v1522_00678e60(CYString(name), id);
}
#endif
