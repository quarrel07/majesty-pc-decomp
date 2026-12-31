// The classes of src/gpl/GplAI.cpp in 1.5.2.28: they stand inside the precompiled part, so their inline functions come behind the templates.
#ifndef OBJ_005C7490_H
#define OBJ_005C7490_H
#include "common/version.h"
#include <stdarg.h>
#include <stdio.h>
#include <windows.h>
#include <map>
#include <set>
#include "rw/tvset.h"
#include "cglib/CYString.h"

extern unsigned g_00650f40;
struct Flags_00650f40 {
    unsigned lo : 8;
    unsigned b8 : 1;
};
extern char gF_006fe680[5000];

#include "common/filesystem_v1512.h"
#include "gpl/gplarchive_v1512.h"
// The archive the compiled scripts are read from (src/engine/MemSerialBlockFront.cpp has the full class).
class Archive_0057c620 {
public:
    Archive_0057c620(int mode);
    ~Archive_0057c620();
    void FUN_0057c830(int version);
    void FUN_0057c720(int &v);
    void FUN_0057c840();
    void *FUN_0057c8b0();
    HANDLE FUN_0057c8c0(const CYString &name, int a);
    int m_00;
    int m_04;
};
extern "C" void __cdecl free(void *p);

struct Elem_005c2e80 {
    CYString m_00;
    int m_04;
    int m_08;
};
inline bool operator<(const Elem_005c2e80 &a, const Elem_005c2e80 &b);

class Class_005cc180;
class GplFunctionSet {
public:
    GplFunctionSet();
    virtual ~GplFunctionSet();
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
};
class GplSymbols {
public:
    GplSymbols();
    virtual ~GplSymbols();
    int FUN_005d9860(class Class_004c0d80 *a);
    char m_pad[VERSION > 8 ? 0x80 : 0x40];
};
class GplTapeStoreContainer {
public:
    GplTapeStoreContainer();
    virtual ~GplTapeStoreContainer();
    int FUN_005babd0(class Class_004c0d80 *a);
    char m_pad[VERSION > 8 ? 0x40 : 0x38];
};
class GplTapeMachineContainer {
public:
    GplTapeMachineContainer();
    virtual ~GplTapeMachineContainer();
    void FUN_005d4770(GplTapeStoreContainer *p);
    char m_pad[VERSION > 8 ? 0x2c : 0x1c];
};
class GplDataInitializationTable {
public:
    GplDataInitializationTable();
    virtual ~GplDataInitializationTable();
    int FUN_005d6ab0(class Class_004c0d80 *a);
    char m_pad[VERSION > 8 ? 0x40 : 0x20];
};
class Class_005c84e0 {          // the script values' pool
public:
    void FUN_v26_005e5f40(int kind, int count);
    void FUN_v26_005e5f60(int percent);
};

// A number of the scripts (the class is in the scripts' files).
struct GplNum_005cf0c0 {
    int Get() const { return m_00; }
    int m_00;
};

// FUNCTION v1522 0x0055c6a0
inline int Debug_v26() { return g_00650f40; }       // (the name GE_MusicManager.cpp has for it)

// The agent manager (src/gpl/GplAIImplementation.cpp has the full class); only what the facade calls.
#if VERSION > 8
class CYString;
class GameDescData {
public:
    const CYString *Name() const { return (const CYString *)m_10; }
    char m_00[0x10];
    void *m_10;
};
#endif
class Class_005c20c0 {
public:
    Class_005c20c0();
    virtual ~Class_005c20c0();
    void FUN_005c2550(int key, CYString s);
    void FUN_005c25d0(int key, CYString s, int c);
    void FUN_005c2650(int key);
    void FUN_005c2680(int key);
    void FUN_005c26b0(class Class_004c0630 *a);
    void FUN_005c2770(class Class_004c0d80 *a);
    int FUN_005c2a20();
    class Agent_005c5700 *FUN_v26_005de7c0(const char *name, const CYString &b);
    void FUN_005c24f0(int a);
    // FUNCTION v1522 0x0055c6b0
    GplSymbols *&P0c() { return m_0c; }
    // FUNCTION v1522 0x0055c6c0
    GplTapeMachineContainer *&P14() { return m_14; }
    GplDataInitializationTable *Inits_v1522() const { return m_18; }
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_005c84e0 *Agents_v1522() const { return m_20; }       // (FITTED: no copy)
#else
    Class_005c84e0 *Agents_v1522() const { return m_20; }
#endif
    // FUNCTION v1522 0x0055c6d0
    void SetAt30(int v) { m_30 = v; }
    // FUNCTION v1522 0x0055c6e0
    int At30() { return m_30; }
    Class_005cc180 *m_04;
    GplFunctionSet *m_08;
    GplSymbols *m_0c;
    GplTapeStoreContainer *m_10;
    GplTapeMachineContainer *m_14;
    GplDataInitializationTable *m_18;
    Class_005c84e0 *m_20;
    char m_pad[0x10];
    int m_30;
    int m_34;
};

Class_005c20c0 &Instance_005c29d0();
int FUN_005e97df(char *buf, const char *fmt, char *args);
void FUN_005fe990(char *s);
void ErrorBox_004bbce0(char *fmt, ...);


// The error's text, for the traces (FUN_005c7860 of the exceptions' file).
class GplString {
public:
    ~GplString();
    const char *FUN_005c83e0();
    void *m_00;
    int m_04;
    CYString m_08;
};
class GplException {
public:
    GplString FUN_005c7860();
    GplException(int code, const CYString &what, const char *msg, ...);
    GplException(const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};


struct Info_005c72d0 {
    const CYString &Name_v1522();
    char m_00[0x80];
    unsigned m_64;
};
struct Kind_005c72d0 {
    int m_00;
    int m_04;
    int m_08;
    const char *m_0c;
    int m_10;
    Info_005c72d0 *m_14;
    const char *Name() const { return m_0c; }
};
class Unit_005c72d0 {
public:
    void FUN_005421b0(int a);
    char m_00[VERSION > 8 ? 0x6c : 0x5c];
    int m_5c;
    int m_60;
    char m_64[0x1c];
    Kind_005c72d0 *m_80;
};
class Agent_005c5700 {
public:
    void FUN_005c5700(Unit_005c72d0 *u);
    int FUN_005c5710();
    void FUN_005c5770(int a);
};

// The facade over the agent manager: GplAI in the program (type information of 1.1); Class_005c20c0 is its Implementation.
// (a template: its comparison stands among the templates of the set; compareTo is written in place, or it would come a round later)
template <class T> struct NameLess_v1522 : public std::binary_function<T, T, bool> {
    // FUNCTION v1522 0x0055cc00
    bool operator()(const T &a, const T &b) const { return (b.isWide() ? a.compareTo((const unsigned short *)b.data(), CYString::exact) : a.compareTo(b.data(), CYString::exact)) < 0; }
};
typedef NameLess_v1522<CYString> NameLess_005c5790;
typedef RWTValSet<CYString, NameLess_005c5790> FileNames_v26;
template <class S, class K>
class NameLook_v26 {
public:
    static bool Has(const S &s, const K &k) { return s.contains(k); }
};
typedef const CYString &FileName_005c7490;
void Trace_005c7230(const char *fmt, ...);
void Trace_005c7260(const char *fmt, ...);

class Facade_005c70c0 {
public:
    Facade_005c70c0();
    ~Facade_005c70c0();
    void V70e0(int key, CYString s);
    void V7150(int key, CYString s, int c);
    void V71c0(int key);
    void V71d0(int key);
    // FUNCTION v1522 0x0055c6f0
    void V71e0(int v)
    {
        m_00->SetAt30(v);
    }
    // FUNCTION v1522 0x0055c700
    int V71f0()
    {
        return m_00->At30();
    }
    void V7200(class Class_004c0630 *a);
    void V7220(class Class_004c0d80 *a);
    // FUNCTION v1522 0x0055c710
    void V72d0(Unit_005c72d0 *u, int b)
    {
        if ((g_00650f40 >> 3 & 1 ? true : false)) {
            try {
                Kind_005c72d0 *k = u->m_80;
                if (k->m_08 == 3 || k->m_08 == 2 || (k->m_08 == 5 && (k->m_14->m_64 >> 16 & 1 ? false : true)) || u->m_5c == 4) {
                    const CYString *name = k->m_14->Name_v1522().length() ? &k->m_14->Name_v1522() : (const CYString *)k->m_0c;
                    Agent_005c5700 *a = 0;
                    if (name)
                        a = m_00->FUN_v26_005de7c0((const char *)name, CYString(""));
                    if (a == 0)
                        throw GplException("NewAgent() could not successfully initialize object %s", name ? *(const char **)name : "null");
                    a->FUN_005c5770(u->m_60);
                    a->FUN_005c5700(u);
                    u->FUN_005421b0(a->FUN_005c5710());
                }
            } catch (GplException &e) {
                Trace_005c7230("NewAgent() encountered an error:\n");
                Trace_005c7230("  %s\n", e.FUN_005c7860().FUN_005c83e0());
            }
        }
    }
    // FUNCTION v1522 0x0055c880
    void V7410(int a)
    {
        if ((g_00650f40 & 8) && (g_00650f40 & 4)) {
            try {
                m_00->FUN_005c24f0(a);
            } catch (GplException &e) {
                Trace_005c7230("DeleteAgent() encountered an error:\n");
                Trace_005c7230("  %s\n", e.FUN_005c7860().FUN_005c83e0());
            }
        }
    }
    int V7480();
    void FUN_v26_005e3df0();
    void FUN_v26_005e3eb0();
    bool FUN_v26_005e4140(FileName_005c7490 name);
    bool FUN_v26_005e41e0(FileName_005c7490 name);
    // FUNCTION v1522 0x0055c930
    void FUN_v26_005e42b0()
    {
        g_00650f40 |= 1;
        Instance_005c29d0().Agents_v1522()->FUN_v26_005e5f40(1, 20000);
        Instance_005c29d0().Agents_v1522()->FUN_v26_005e5f40(2, 1000);
        Instance_005c29d0().Agents_v1522()->FUN_v26_005e5f40(4, 2000);
        Instance_005c29d0().Agents_v1522()->FUN_v26_005e5f40(5, 10000);
        Instance_005c29d0().Agents_v1522()->FUN_v26_005e5f40(6, 1000);
        Instance_005c29d0().Agents_v1522()->FUN_v26_005e5f40(7, 1000);
        Instance_005c29d0().Agents_v1522()->FUN_v26_005e5f40(8, 400);
        { Class_005c20c0 &ai = Instance_005c29d0(); Instance_005c29d0().P14()->FUN_005d4770(ai.m_10); }
        if (!(g_00650f40 >> 13 & 1 ? true : false))
        {
            delete (GplTapeStoreContainer *)((const GameDescData &)Instance_005c29d0()).Name();       // (FITTED: the getter by a name that has a place)
            Instance_005c29d0().m_10 = 0;
            delete Instance_005c29d0().P0c();
            Instance_005c29d0().P0c() = 0;
        }
        Instance_005c29d0().Agents_v1522()->FUN_v26_005e5f60(100);
        g_00650f40 &= ~1;
    }
    // FUNCTION v1522 0x0055ca40
    bool FUN_v26_005e43c0(FileName_005c7490 name)
    {
        Class_004c0d80 ar(name, 0x20, 0);
        if (ar.FUN_v1512_004efcf0()) {
            int magic;
            if (ar.FUN_v26_004cdd00(&magic) == 0) {
                Block_v1512_00665df0 block;
                int bad;
                if (block.FUN_v1512_00665ed0(&ar) == 0 && ar.FUN_004c0e50(&bad) == 0) {
                    if (bad)
                        Trace_005c7260("Warning: the Gpl Bytecode \"%s\" has compilation errors;", name);
                    { Class_005c20c0 &ai = Instance_005c29d0(); ai.m_10->FUN_005babd0(&ar); }
                    Instance_005c29d0().P0c()->FUN_005d9860(&ar);
                    { Class_005c20c0 &ai = Instance_005c29d0(); ai.m_18->FUN_005d6ab0(&ar); }
                    block.FUN_v1512_00665f10(&ar);
                }
            }
            return ar.FUN_004c0d80() == 0;
        }
        return false;
    }
    static Facade_005c70c0 *FUN_v26_005e45f0();
    static void FUN_v26_005e46d0(Facade_005c70c0 *p);
    static void FUN_v26_005e4710();

    FileNames_v26 m_files;             // the script files that are loaded, in small letters
    Class_005c20c0 *m_00;
};

void FUN_v26_005def80();                    // the agent manager's end
extern "C" void __cdecl FUN_004d3fd0(const char *path, char *name);

#endif
