// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// The functions of the lists of paths that stand nowhere else. An object of its own: the editor has it far away from the readers of texts (src/cglib/TextFiles.cpp).
#include "common/version.h"
#if VERSION > 8
#include "common/modfiles_v1522.h"

// CYString's functions that this file's objects call and CYString.h does not name.
class Bytes_v1512 : public CYString {
public:
    bool toBytes_v1512_004e3e80(CYString *to) const;
};
class Mask_v1522 : public CYString {
public:
    bool FUN_v1522_0063e9f0(const CYString &mask, caseCompare cmp) const;       // "*" stands for any text
};

// FUNCTION v1522 0x0069e070
bool PathList::operator==(const PathList &o) const
{
    if (size() != o.size())
        return false;
    const_iterator i = begin();
    for (const_iterator j = o.begin(); i != end(); ++i, ++j)
        if ((*i).compareTo(*j, CYString::ignoreCase) != 0)
            return false;
    return true;
}

// FUNCTION v1522 0x0069e160
bool PathList::operator!=(const PathList &o) const
{
    if (size() != o.size())
        return true;
    const_iterator i = begin();
    for (const_iterator j = o.begin(); i != end(); ++i, ++j)
        if ((*i).compareTo(*j, CYString::ignoreCase) != 0)
            return true;
    return false;
}

class PathList_v1522 : public PathList {
public:
    void FUN_v1522_0069e250();
    int FUN_v1522_0069e370(const CYString &mask, PathList *out) const;
};

// FUNCTION v1522 0x0069e250
void PathList_v1522::FUN_v1522_0069e250()
{
    for (iterator i = begin(); i != end(); ++(std::list<CYString>::const_iterator &)i) {
        if ((*i).isWide()) {
            CYString s;
            ((const Bytes_v1512 &)*i).toBytes_v1512_004e3e80(&s);
            *i = s;
        }
    }
}

// FUNCTION v1522 0x0069e370
int PathList_v1522::FUN_v1522_0069e370(const CYString &mask, PathList *out) const
{
    int n = 0;
    for (const_iterator i = begin(); i != end(); ++i) {
        if (((const Mask_v1522 &)*i).FUN_v1522_0063e9f0(mask, CYString::ignoreCase)) {
            n++;
            if (out != 0)
                out->push_back(*i);
        }
    }
    return n;
}
#endif
