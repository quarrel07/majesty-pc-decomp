// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Names with a number each: what a number is called, the number of a name, one more name. New in 1.5.2.28-gog: object obj354_3 (config/1.5.2.28-gog/objects.tsv).
// The class of src/common/descfiles_v1522.h; the headers stand in this order by the order of the functions.
#include "common/version.h"
#if VERSION > 8
#include "common/nameless.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/stdhead_v1522.h"
#endif
#include <map>
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FITTED for the order of the functions: the files' header stands behind the precompiled part, so that its inline functions are numbered in front of what the texts ask for
#pragma hdrstop
#include "common/modfiles_v1522.h"
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
const CYString &FUN_v1522_0063bfa0();       // the empty text (src/common/modfiles_v1522.h)
#endif

class NumberNames : public std::map<CYString, int, string_less_ci> {
public:
    NumberNames();
    void FUN_v1522_005c9f80(const CYString &name, int n);
    bool FUN_v1522_005c9cb0(const CYString &name, unsigned *out) const;
    bool FUN_v1522_005c9d20(const CYString &name, unsigned *out) const;
    bool FUN_v1522_005c9d90(const CYString &name, unsigned *out) const;
    const CYString &FUN_v1522_005c9860(int n) const;
    void FUN_v1522_005c9e00();
};

// FUNCTION v1522 0x005c9860
const CYString &NumberNames::FUN_v1522_005c9860(int n) const
{
    for (const_iterator i = begin(); i != end(); ++i)
        if ((*i).second == n)       // ((*i), not i->: by the order of the functions)
            return (*i).first;
    return FUN_v1522_0063bfa0();
}

// FUNCTION v1522 0x005c9cb0
bool NumberNames::FUN_v1522_005c9cb0(const CYString &name, unsigned *out) const
{
    const_iterator i = find(name);
    if (i != end()) {
        *out |= (*i).second;
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c9d20
bool NumberNames::FUN_v1522_005c9d20(const CYString &name, unsigned *out) const
{
    const_iterator i = find(name);
    if (i != end()) {
        *out |= (*i).second;
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c9d90
bool NumberNames::FUN_v1522_005c9d90(const CYString &name, unsigned *out) const
{
    const_iterator i = find(name);
    if (i != end()) {
        *out |= (*i).second;
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005c9e00
void NumberNames::FUN_v1522_005c9e00()
{
    clear();
}

// FUNCTION v1522 0x005c9f80
void NumberNames::FUN_v1522_005c9f80(const CYString &name, int n)
{
    iterator i = find(name);
    if (i == end())
        (*this)[name] = n;
}

// FUNCTION v1522 0x005ca0c0
NumberNames::NumberNames()
{
}
#endif
