// The classes of src/gpl/GplTapeStoreContainer.cpp in 1.5.2.28: a header of their own, inside the precompiled part (LIKELY: the order of the functions, as src/gpl/GplScheduler_v1522.h; the file name is ours).
#ifndef OBJ_005BB670_V1522_H
#define OBJ_005BB670_V1522_H
#include "common/version.h"
#include "gpl/gplarchive_v1512.h"
// FITTED, as in src/gpl/GplScheduler_v1522.h: a container of some other type inside the precompiled part makes what the maps need wait a round, as in
// the program. Which class it was is not known.
struct Codes_v1522 {
    Codes_v1522() {}
    std::vector<unsigned long> m_00;
};

// The saving and loading archive (other files declare the same class).
class Archive_0057c620 {
public:
    int FUN_0057c870();                     // reading?
    void FUN_0057c830(int version);
    void FUN_0057c720(int &v);
    void FUN_0057c800(CYString &s);
    void Text(CYString &s) { FUN_0057c800(s); }
    void FUN_0057c840();
};

// A record of the script system (its functions are in other objects).
class Class_005dc6c0 {
public:
    int FUN_005dcdd0();
};

#if VERSION > 8
#if PROGRAM_OF_9 == 1
#define HEAD_V1522              // (Head() has its number for a name, as in the scripts' compiler itself: 00405e60)
#endif
#endif
// A script statement record (0x6c bytes); its functions are in other objects.
class GTS_Frame {
public:
    GTS_Frame();
    GTS_Frame(const GTS_Frame &o);
    virtual ~GTS_Frame();
    Class_005dc6c0 *FUN_005dd730();
    char m_04[0x60];
#ifndef HEAD_V1522
    Class_005dc6c0 *Head() { return &m_64; }
#endif
    Class_005dc6c0 m_64;
    int m_68[0xb];
};
#ifdef HEAD_V1522
#define Head FUN_005dd730
inline Class_005dc6c0 *GTS_Frame::FUN_005dd730() { return &m_64; }
#endif

// The list owner kept by pointer in the table's first map (GplTapeStore.cpp has its constructor).
class GplTapeStore {
public:
    GplTapeStore();
    virtual ~GplTapeStore();
    int FUN_v1512_0063bc50(Class_004c0630 *a);
    int FUN_005dd980(Class_004c0d80 *a);
    const CYString &FUN_v1522_00594350();       // the name in the second record
    const CYString &FUN_v1522_00594360();       // the first's
#ifndef HEAD_V1522
    int Count() const { return m_04.length(); }     // (length() is the copy at 0056f4f0; entries() stands in the script interpreter, 0055f7c0)
#else
#define Count Length             // (as the scripts' compiler itself has it: 00407bb0)
    int Length() { return m_04.length(); }
#endif
    RWTValOrderedVector<GTS_Frame> m_04;
};

// (nothing calls it; whose it is: NOT KNOWN; it stands with the functions of the headers there: 0056ee40)
struct Small_v1522_0056ee40 {
    void f(const char *s, int n) { m.append(s, n); }
    CYString m;
};
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (as the one above: nothing calls it; whose it is: NOT KNOWN; the name is ours)
struct Small_v901_00430fd0 {
    // FUNCTION v901 0x00430fd0
    int Get() const { return m_08; }
    int m_00[2];
    int m_08;
};
#endif
#endif

#if VERSION > 8
template <> struct OwnLess<std::less<int> > { typedef std::less<int> type; };        // (as src/gpl/GplInterpreter.cpp has it; FITTED)
#endif
typedef RWTValMap<int, CYString, std::less<int> > Lines_v1522;             // a file's lines by number
typedef RWTValMap<CYString, Lines_v1522, string_less_ci> Files_v1522;      // the files read so far
// A table of named statement lists and of named string lists (class not identified yet, named after its constructor).
// The statement lists are its base.
class GplTapeStoreContainer : public RWTValMap<CYString, GplTapeStore *, string_less_ci> {
public:
    GplTapeStoreContainer();
    virtual ~GplTapeStoreContainer();
    int FUN_v1512_0061c110(Class_004c0630 *a);
    int FUN_005babd0(Class_004c0d80 *a);
    const CYString &FUN_v1522_00571260(unsigned n);
    const CYString &FUN_v1522_00571330(unsigned n);
    const CYString &FUN_v1522_00572490(const CYString &name);
    CYString FUN_v1522_00573720(const CYString &name, int line);
    void FUN_005bb1c0(const CYString &name);
    void FUN_005bb1f0(const CYString &name);
    bool FUN_005bb250(int a);
    int FUN_005bb280(const CYString &key);
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    enum { kList = sizeof(std::list<CYString>) };        // (the list of names is known here before the files' map is: FITTED)
#endif
#endif
    Files_v1522 m_24;
};
#if VERSION > 8
#if PROGRAM_OF_9 != 1
// FITTED: a class of a header there goes through a list of names (the order of the list's functions). Which one is not known.
struct Paths_v1522 {
    void Walk()              // (nothing calls it: with it the list's functions have numbers of the precompiled part)
    {
        std::list<CYString>::iterator i = m_00.end();
        ++i;
    }
    std::list<CYString> m_00;
};
#endif
#endif

#endif
