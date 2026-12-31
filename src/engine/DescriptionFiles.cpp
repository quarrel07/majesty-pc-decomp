// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// The holder of the lists of descriptions: which files were read, the paths, the reader. New form in 1.5.2.28-gog, an object of its own
// there (its pointer stands behind the readers' table in .bss, its text in front of all the writers' texts; one object gives neither); in the older versions it stands in
// src/engine/GameDescList.cpp. The class names are made up.
#include "common/version.h"
#if VERSION > 8
#define CYCHAR_OF_BYTE          // (src/cglib/CYString.h)
#define PATHLIST_FIND_CONST      // (src/common/modfiles_v1522.h: one copy in the program, 004025b0)
#include "common/modfiles_v1522.h"
#define Loader_v1522 Class_0053eb00      // the reader by the name it has in src/engine/GameDescList.h: 395 makes the same copy of 005c6930
#include "common/descfiles_v1522.h"

class Bytes_v1512 : public CYString {
public:
    bool toBytes_v1512_004e3e80(CYString *to) const;
};

// FUNCTION v1522 0x005c6950
void DescriptionFiles::FUN_v1522_005c6950()
{
    m_04.clear();
}

// FUNCTION v1522 0x005c6960
void DescriptionFiles::FUN_v1522_005c6960(const CYString &path)
{
    if (((const PathList &)m_04).Find(path) == m_04.end()) {
        if (g_v1522_007e778c & 0x10) {
            CYString s;
            ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80(&s);
            // (a text of bytes; of a text of two bytes a character it gives what stands before, as the original does)
            FUN_004bb6a0("Description file added: %s\r\n", (const char *)s.narrow_ - (s.bits_ >> 23 & 2));
        }
        m_04.push_back(path);
    }
}

// FUNCTION v1522 0x005c6a50
DescriptionFiles::~DescriptionFiles()
{
    delete m_00;
}

// FITTED: nothing calls it; the function that destroys and frees gets its number here (005c6ae0, in front of the constructor)
inline void Drop(DescriptionFiles *p) { delete p; }

// FUNCTION v1522 0x005c6b00
DescriptionFiles::DescriptionFiles() : m_40(false)
{
    m_00 = new Loader_v1522;
}

static class Class_0053cc60 *gG_006fa8a0;       // (the older versions' name for DescriptionFiles)

// FUNCTION v1522 0x005c6ba0
Class_0053cc60 *FUN_0053ccf0()
{
    if (!gG_006fa8a0)
        gG_006fa8a0 = (Class_0053cc60 *)new DescriptionFiles;
    return gG_006fa8a0;
}

// FUNCTION v1522 0x005c6c10
void __cdecl FUN_0053cd80(Class_0053cc60 *p)
{
    if (gG_006fa8a0)
        delete (DescriptionFiles *)gG_006fa8a0;
    gG_006fa8a0 = p;
}

#endif
