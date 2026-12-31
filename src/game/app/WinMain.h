// Inline functions of 1.5.2.28 that stand between those of the library in src/game/app/WinMain.cpp: read in three parts, between its headers (FITTED).
#if OBJ_004B8850_PART == 1
// The game's options and session, by the name that src/game/orders/GSMessageManagerDecode.cpp has for them. (Its functions stand between those of <new> and <xutility>, so do the headers here.)
class Game_004a42a0 {
public:
    // FUNCTION v1522 0x00401140
    void SetA0(int v) { m_6a0 = v; }
    // FUNCTION v1522 0x00401150
    int GetA0() { return m_6a0; }
    // FUNCTION v1522 0x00401160
    void SetA8(int v) { m_6a8 = v; }
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_00[0x504];
#elif BUILD_OF_9 == 2
    char m_00[0x4f8];
#else
    char m_00[0x500];
#endif
#else
    char m_00[0x500];
#endif
    int m_6a0;
    int m_6a4;
    int m_6a8;
};
#elif OBJ_004B8850_PART == 2
// Switches of the log.
extern "C" unsigned g_00650f40;
// FUNCTION v1522 0x00401210
inline void Flag_v1522_00401210(unsigned flags, bool on)
{
    if (on)
        g_00650f40 |= flags;
    else
        g_00650f40 &= ~flags;
}
#elif OBJ_004B8850_PART == 4
extern "C" unsigned gNN_00696e44;
#if VERSION > 8
#ifdef PART_004B8850_FRONT_H            // (1.5.2.24 has read it already; this one is then nobody's)
#define Flags_v1522_004018a0 FlagsSpare_v1524
#endif
#endif
// FUNCTION v1522 0x004018a0
inline unsigned Flags_v1522_004018a0() { return gNN_00696e44; }
#if VERSION > 8
#ifdef PART_004B8850_FRONT_H
#undef Flags_v1522_004018a0
#endif
#endif
class Cursor_v1512_0043b2a0 {
public:
    virtual void vf_00();
    // FUNCTION v1522 0x004018b0
    void Set04(char threaded) { m_04 = threaded; }
    char m_04;
};
#if VERSION > 8
#if BUILD_OF_9 == 2
#include <stack>
#endif
// FITTED: nobody calls the two Ask functions and they leave no copy; what they use is made in the precompiled part.
inline void Ask7_v1522(std::vector<CYString> *v) { v->~vector(); }
// Paths, found without regard to capitals (the class of modfiles_v1522.h).
class PathList : public std::list<CYString> {
public:
    const_iterator Find(const CYString &path) const
    {
        for (const_iterator i = begin(); i != end(); ++i)
            if ((*i).compareTo(path, CYString::ignoreCase) == 0)
                return i;
        return end();
    }
};
#if BUILD_OF_9 == 2
class GplType;
enum { Ask8_v1522 = sizeof(RWTValDlist<GplType *>) };
inline void Ask9_v1522() { std::stack<GplType *, std::vector<GplType *> > v; }
#else
inline void Ask9_v1522() { std::vector<int> v; }
#endif
#endif
#endif
