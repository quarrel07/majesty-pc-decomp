// CL_FLAGS: /O2 /GX /MT /Ob2 /GR /YX
// AT 0x0057c620 ??0Archive_0057c620@@QAE@H@Z
// AT 0x0057c6e0 ??1Archive_0057c620@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x0055eb80 ??0Table_00654908@@QAE@XZ
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e878c _atexit
// AT 0x006567c8 _?$S55@?1??FUNHWO_004b6a80@@YAPAVClass_004b5de0@@XZ@4EA
// AT 0x006567d0 _?gFC_006567d0@?1??FUNHWO_004b6a80@@YAPAVClass_004b5de0@@XZ@4V2@A
// Object obj197 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x0049db70 ??0Class_0049fb90@@QAE@XZ
// AT v26 0x005c1980 ??0Class_005a4f50@@QAE@XZ
// AT v26 0x004bd720 ??0Class_005a4f50@@QAE@ABV0@@Z
// AT v26 0x0049cc80 ??0Class_00499370@@QAE@XZ
// AT v26 0x00607af1 ??2@YAPAXI@Z
// AT v26 0x0060806d _sprintf
// AT v26 0x006451c0 ?openprot@filebuf@@2HB
// AT v26 0x0060493d ??0ifstream@@QAE@PBDHH@Z
// AT v26 0x005c19f0 ??1Class_005a4f50@@QAE@XZ
// AT v26 0x00604b0c ??1ifstream@@UAE@XZ
// AT v26 0x00604781 ??1ios@@UAE@XZ
// AT v26 0x0049f0b0 ??0Class_0049fb90@@QAE@ABV0@@Z
// AT v26 0x0049f6f0 ??1Class_0049fb90@@QAE@XZ
// AT v26 0x0049f360 ??4Class_0049fb90@@QAEAAV0@ABV0@@Z
// AT 0x005e9590 _strncpy
// AT v1512 0x0051f8f0 ??0Class_005018f0@@QAE@PBDH@Z
// AT v1512 0x0051fa00 ??1Class_005018f0@@UAE@XZ
// AT v1512 0x004ef470 ??0Class_004c0d80@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004ef680 ??1Class_004c0d80@@QAE@XZ
// The letters in FUNHWO_004b6a80, FUNPNM_v26_004ba010, FUNKAR_v26_004ba2d0, FUNKF_v26_004ba3a0 and FUNALQ_v26_004baf40 and the names of their
// statics (gFC_006567d0, nonegy, emptyxd, nonewy, nonesw) are names made up: chosen only because their hash gives the variables and their
// guards the original's places in .bss in 1.0.0.4, 1.0.0.26 and 1.0.0.28. Other files call the functions by other names.
#include "common/version.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/debugcheck_v902.h"
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
// (1.5.2.28: in front of all: <game/app/QuestData_front_v1524.h>)
#elif BUILD_OF_9 == 2
// (1.5.2.28: in front of all: <game/app/QuestData_front_v1528.h>)
#endif
#endif
#if VERSION > 7
#include <fstream.h>         // FITTED: the order of the initializers
// (other letters for the places of 1.5.1.2: the guards have other numbers there)
#define FUNALQ_v26_004baf40 FUNI_v26_004baf40
#define nonesw nones
#define FUNKAR_v26_004ba2d0 FUNAG_v26_004ba2d0
#define emptyxd emptyxD
#define FUNKF_v26_004ba3a0 FUNAN_v26_004ba3a0
#define nonewy nonewA
#define FUNPNM_v26_004ba010 FUNATZ_v26_004ba010
#define nonegy nonegA
#define gTBB_v26_0067f5d9 gAC_v26_0067f5d9
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (FITTED for the editor, as the letters above: these two give the variables of the file their order there)
#define g_006567c4 gD_006567c4
#define gH_006567b0 gA_006567b0
#endif
#define g_v1512_006d8b3c gKWY_v1512_006d8b3c
#endif
#include <iostream>
#if VERSION >= V1_0_0_26
#include "common/toolkit.h"       // for the numbers of the guards (FITTED)
#endif
#if EXPANSION
#include "common/desctable.h"     // FITTED, for the numbers of the guards: three more
#elif VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include "rw/idenset.h"    // FITTED, for the numbers of the guards: one more
#endif
#include <windows.h>
#include <stdlib.h>
#include "common/angle.h"
#include <map>
#include <deque>
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#include "rw/tvdeque.h"
#include "rw/tvmap.h"
#include "cglib/CYString.h"
#include <fstream.h>
#include "common/pathcopy.h"
#include <vector>
#if VERSION > 8
#include "game/app/QuestData_part.h"
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#include "game/app/QuestData_v1522.h"
#endif
#endif
#if VERSION > V1_1_0_11 && EXPANSION
#pragma hdrstop             // (here, and the three headers behind it: for the place of the initializers in SP5, FITTED)
#include <math.h>
#include <fstream>
#include "rw/tvslist.h"
#endif

#if VERSION > 7
#include "common/files_v1512.h"
const CYString &__cdecl FUN_v1512_004b8ad0();      // the folder of the player's files
#endif

const char *FUN_0047c640(int idx);

// The game's main object (GameStates.cpp).
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    CYText FUN_00416790(int id);
    CYText Text(int id) { return FUN_00416790(id); }
};

// The program's central object (its functions are elsewhere); only the slots used here.
class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void v8();
    virtual void v9();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v10();
    virtual void v11();
#if VERSION > 7
    virtual void *v12(int a, int tag, int b, int c, int d, int e, int v1512_f = 0);
#else
    virtual void *v12(int a, int tag, int b, int c, int d, int e);
#endif
    virtual void v13();
    virtual void v14(void *h, int flag);
};
Mgr_004ca8e0 *FUN_004ca8e0();
extern "C" int __cdecl FUN_004c8cc0(void *p);
extern "C" int gG_00656490;

#if VERSION > 8
#if BUILD_OF_9 == 1
#define Late_v1522 Late_v1524_00511700      // (in 1.5.2.24 an earlier object has a copy of the other name)
#endif
inline void Late_v1522();         // FITTED: empty, at the end of the file; what names it waits a round
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define NO_COPY
#endif
#define NO_COPY_ANY __declspec(dllimport) __forceinline  // FITTED: the same, and the editor has none either
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#define NO_COPY __declspec(dllimport) __forceinline      // FITTED: this object has no copy of these
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Held_v1522_00411df0 Held_v902_00456bf0      // (the editor keeps this file's copy: another name than GS_GlobalData.cpp's; whose it is: NOT KNOWN)
#include "common/held_v1524.h"
// The number of the resource the table of requirements comes from, as the resource manager tells it.
struct Resource_v1512 {
    int m_00[3];
    int m_0c;               // its size
    int Size() const { return m_0c; }
};

// A file that is read, and what its reader stands on.
class Class_004c0d80 {
public:
    Class_004c0d80(const CYString &path, int mode, int prot);
    ~Class_004c0d80();
    int FUN_v1512_004efcf0();                   // open?
    int FUN_004c0d80();
    istream *m_00;
    int m_04[6];
};

// Reads a text word by word (LayoutWords.cpp).
class Class_005018f0 {
public:
    Class_005018f0(const char *text, int size);
    virtual ~Class_005018f0();
    virtual bool V1(const CYString *delims, const CYString *comment, bool sameLine, bool invert, bool wholeLine, bool raw, bool v1512_g);
    CYString *FUN_v26_004f4e50();
    bool AtEnd() { return m_10->FUN_004c0d80() == 0x2000000a; }
    int Status() { return m_10->FUN_004c0d80(); }
    CYString *m_04;
    bool m_08;
    istream *m_0c;
    Class_004c0d80 *m_10;
    int m_14;
    int m_18;
};
#endif
// A quest's id: 1.5.2.28 has a class for it (its functions return one through a hidden pointer and keep the parameter in its place).
struct QuestId_v1522 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    QuestId_v1522() : m_00(0) {}
    QuestId_v1522(unsigned long tag) : m_00(tag) {}
    operator unsigned long() const { return m_00; }
    bool operator==(const QuestId_v1522 &o) const { return m_00 == o.m_00; }
    bool operator==(const int &tag) const { return m_00 == tag; }
    bool operator!=(const int &tag) const { return m_00 != tag; }
    QuestId_v1522 &operator=(const unsigned long &tag) { m_00 = tag; return *this; }
    QuestId_v1522 &operator=(const QuestId_v1522 &o) { m_00 = o.m_00; return *this; }
    unsigned long Get() const { return m_00; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    QuestId_v1522() {}
    NO_COPY QuestId_v1522(unsigned long tag) : m_00(tag) {}
    NO_COPY operator unsigned long() const { return m_00; }
    NO_COPY bool operator==(const QuestId_v1522 &o) const { return m_00 == o.m_00; }
    bool operator==(unsigned long tag) const { return m_00 == tag; }
    bool operator!=(unsigned long tag) const { return m_00 != tag; }
    NO_COPY bool operator==(int tag) const { return m_00 == tag; }
    NO_COPY bool operator!=(int tag) const { return m_00 != tag; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void FUN_v902_00456d90(class Archive_0057c620 &archive);
#endif
    unsigned long m_00;
};
#if VERSION > 8 && PROGRAM_OF_9 == 2
// The order of ids. (Its function stands with those of the id, 00456d00, so it is no template there; the name is the other programs'.)
template <class T> struct Order_v1522;
template <> struct Order_v1522<QuestId_v1522> {
    bool operator()(const QuestId_v1522 &a, const QuestId_v1522 &b) const { return a.Get() < b.Get(); }
};
#endif
// FITTED: which class the program has here is not known. One of its members (bit 0 of the byte at 7) is compiled between those of the first map's
// classes, where the map completes the class of its order; so it is a template that the order of ids completes.
// (1.5.2.24 has it in front of all, in QuestData_front_v1524.h.)
#if BUILD_OF_9 <= 2
#else
template <class T> struct Part_v1522_00513ec0 {
    int Wide() const { return m_07 & 1; }
    char m_00[7];
    unsigned char m_07;
};
#endif
// (The name is that of src/game/debug/GplDebugView_Profiler.cpp's equal copy, 00411df0, which LINK keeps.)
class GplTapeStoreContainer;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
template <class T> struct Held_v1522_00411df0 {
    T *operator->() const { if (0) ((Part_v1522_00513ec0<unsigned char> *)0)->Wide(); return m_00; }
    T *m_00;
};
#endif
template <class T> struct Byte_v1522 {
    T Get() const { if (0) ((Held_v1522_00411df0<GplTapeStoreContainer> *)0)->operator->(); return m_00; }
    T m_00;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// The order of ids, a template of the game's own (LIKELY: the program clears it where a map of ids is made, 0051c6e0).
template <class T> struct Order_v1522 {
    enum { Size = sizeof(Part_v1522_00513ec0<unsigned char>) };
    NO_COPY bool operator()(const T &a, const T &b) const { return a < b; }
};
#endif
#endif

// What a requirement in the table came to.
#if VERSION <= 8
enum Term_00426c20 { TERM_FALSE, TERM_TRUE };
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
enum Term_00426c20 { TERM_FALSE, TERM_TRUE };
#endif
typedef RWTValOrderedVector<unsigned long> WordList;
typedef void (__cdecl *TestFn)(WordList *words, RWTValDeque<Term_00426c20> *terms, unsigned int i);

// A table of requirements read from text (RequirementText.cpp).
class Table_00654908 {
public:
    Table_00654908();
    unsigned long FUN_0055ec90(char *buf, int len, char strict);
    bool FUN_0055f100(unsigned long key, WordList &words, TestFn test);
    RWTValMap<unsigned long, WordList, std::less<unsigned long> > m_00;
};
#if VERSION > 8 && PROGRAM_OF_9 == 2
enum { WORDLIST_SIZE = sizeof(WordList) };      // (FITTED: the list's class is made here, behind the map and in front of the list of ids)
template <> __declspec(dllimport) __forceinline std::vector<unsigned long> &RW_VBase<std::vector<unsigned long>, RWTValOrderedVector<unsigned long> >::std() { return (std::vector<unsigned long> &)*this; }         // (FITTED: no copy)
inline void Ask3_v902(WordList *p) { p->~WordList(); }        // (FITTED: called by nothing; the list's destructor stands in front of the functions that have a list)
#endif

#if VERSION > 8
typedef RWTValOrderedVector<QuestId_v1522> QuestList;
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (FITTED: the program has a copy of the list's std() const, asked for two steps behind the text; these leave no copies)
template <class T> struct Std1_004580c0 { __declspec(dllimport) __forceinline static void Ask(T *) { struct L { __declspec(dllimport) static const void *Of(const T *p) { return &p->std(); } }; if (0) L::Of(0); } };
template <class T> struct Std2_004580c0 { __declspec(dllimport) __forceinline static void Ask(T *p) { if (0) Std1_004580c0<T>::Ask(p); } };
struct AskLate_v902 { __declspec(dllimport) __forceinline static void Ask() { struct L { __declspec(dllimport) static void Of() { Late_v1522(); } }; ; } };
#endif
#else
typedef RWTValOrderedVector<long> QuestList;
#endif

// The archive the game saves to and loads from (another object file).
class Archive_0057c620 {
public:
    Archive_0057c620(int mode);
    ~Archive_0057c620();
    char *FUN_0057c8b0();
#if VERSION > 8
    NO_COPY_ANY void Free() { free(FUN_0057c8b0()); }
#else
    void Free() { free(FUN_0057c8b0()); }
#endif
#if VERSION > 7
    int FUN_0057c8c0(const CYString &name, int n);
#else
    HANDLE FUN_0057c8c0(const CYString &name, int n);
#endif
    int FUN_0057c8e0(CYString *name, int *x);
#if VERSION > 7
    int Save(CYString &name)
    {
        int x = 0;
        return FUN_0057c8e0(&name, &x);
    }
    int SaveAs(const char *n)
    {
        CYString name(FUN_v1512_004b8ad0());
        FUN_v1512_005019f0()->Below(&name, n);
        return Save(name);
    }
#else
    int SaveAs(const char *n) { int x = 0; CYString name(n); return FUN_0057c8e0(&name, &x); }
#endif
    int FUN_0057c870();
    int FUN_0057c860();
    void FUN_0057c830(int version);
    void FUN_0057c740(void *p);
    void FUN_0057c780(void *p);
#if VERSION >= V1_0_0_26
    void FUN_0057c7b0(unsigned long *tag);
#endif
    void FUN_0057c840();
#if VERSION > 8
    int m_pad[(8) / 4];
#else
    char m_pad[8];
#endif
};

// One entry of the quest table: two values.
class Class_004b5da0 {
public:
    Class_004b5da0();
    ~Class_004b5da0();
    void FUN_004b5dc0(Archive_0057c620 *archive);
    int m_00;
    int m_04;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void Clear() { m_00 = 0; m_04 = 0; }
    int Won() const { return m_00; }
    void SetWon(int v) { m_00 = v; }
    int Best() const { return m_04; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    void SetWon(int v) { m_00 = v; }
#endif
#if VERSION > 8
    NO_COPY void SetBest(int v) { m_04 = v; }
#else
    void SetBest(int v) { m_04 = v; }
#endif
};

// The quest data: how each quest went, their names and texts, and what each quest needs.
#if VERSION >= V1_0_0_26
// A quest's name and texts (RGSName.cpp).
class Class_005a4f50 {
public:
    Class_005a4f50();
    ~Class_005a4f50();
#if VERSION > 8
    struct QuestId_v1522 FUN_005a5310();
    void FUN_v1512_00606e30(const CYString &name);
    void FUN_v1512_00606ec0(const CYString &title);
    void FUN_v1512_00606f10(const CYString &text);
#else
    unsigned FUN_005a5310();
#endif
#if VERSION == 8
    void FUN_v1512_00606e30(CYString name);
    void FUN_v1512_00606ec0(CYString title);
    void FUN_v1512_00606f10(CYString text);
#endif
    unsigned m_00;
    CYString m_04;
    CYString m_08;
    CYString m_0c;
};

// A quest template read from a file (MapSetup.cpp).
class Class_0049fb90 {
public:
    Class_0049fb90();
    Class_0049fb90(const Class_0049fb90 &o);
    Class_0049fb90 &operator=(const Class_0049fb90 &o);
    ~Class_0049fb90();
    bool FUN_0049c210();
    bool FUN_v26_004a3ac0();
    bool IsMade() { return FUN_0049c210(); }
    bool IsReleased() const { return m_00 == 0x6c6552; }
    unsigned long m_00;
    unsigned long m_04;
    unsigned long m_08;
    unsigned long m_0c;
#if VERSION > 8
    int m_10[0x21];
    CYString m_94;
    int m_a0[(0x1a8 - 0xa0) / 4];
#else
    char m_10[0x84];
    CYString m_94;
    char m_a0[0x138 - 0xa0];
#endif
};

// The options of the quest being played (FreestyleSettings.cpp).
#if EXPANSION
#define QUESTS_v26 34
#else
#define QUESTS_v26 19
#endif

class Class_00499370 {
public:
    Class_00499370();
    ~Class_00499370();
    char m_00[0x34];
    int m_34;
    int m_38;
#if EXPANSION
    char v107_3c[0x24];
#endif
};

class Source_v26_004ba940 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(int key);
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 7
// The number of the resource the table of requirements comes from, as the resource manager tells it.
struct Resource_v1512 {
    int m_00[3];
    int m_0c;               // its size
};

// A file that is read, and what its reader stands on.
class Class_004c0d80 {
public:
    Class_004c0d80(const CYString &path, int mode, int prot);
    ~Class_004c0d80();
    int FUN_v1512_004efcf0();                   // open?
    int FUN_004c0d80();
    istream *m_00;
    int m_04[6];
};

// Reads a text word by word (LayoutWords.cpp).
class Class_005018f0 {
public:
    Class_005018f0(const char *text, int size);
    virtual ~Class_005018f0();
    virtual bool V1(const CYString *delims, const CYString *comment, bool sameLine, bool invert, bool wholeLine, bool raw, bool v1512_g);
    CYString *FUN_v26_004f4e50();
    bool AtEnd() { return m_10->FUN_004c0d80() == 0x2000000a; }
    CYString *m_04;
    bool m_08;
    istream *m_0c;
    Class_004c0d80 *m_10;
    int m_14;
    int m_18;
};
#endif
#endif

#if VERSION > 8
typedef QuestId_v1522 QuestId;
#define M_150 m_150
// Stands for the quest being played (by the name and type that the other files have for it).
struct Id_v1522 {
    unsigned m_00;
};
extern Id_v1522 gCURR_v1522;
#define CURR (*(const QuestId_v1522 *)&gCURR_v1522)
#else
typedef unsigned long QuestId;
#define M_150 m_150[0]
#define CURR 0x52525543         // stands for the quest being played
#endif
#define NONE 0x454e4f4e

int __cdecl FUN_004c33d0(int a, unsigned tag);
void __cdecl FUN_004c3400(int h);

#if VERSION > 8
typedef std::map<QuestId_v1522, Class_004b5da0, Order_v1522<QuestId_v1522> > Scores_v26_004b9060;
#else
typedef RWTValMap<unsigned long, Class_004b5da0, std::less<unsigned long> > Scores_v26_004b9060;
#endif
#if VERSION > 8
// FITTED: called by nothing; a list of names, the list of quests, the map of the scores and the map of the texts are made in this order, as in the program.
inline unsigned AskNames_v1522() { return sizeof(std::list<CYString>); }
inline unsigned AskList_v1522() { return sizeof(QuestList); }
inline unsigned AskScores_v1522() { return sizeof(Scores_v26_004b9060); }
typedef std::map<QuestId_v1522, Class_005a4f50, Order_v1522<QuestId_v1522> > Map_006fe138;
#else
typedef RWTValMap<unsigned long, Class_005a4f50, std::less<unsigned long> > Map_006fe138;
#endif
#if VERSION > 8
typedef RWTValMap<QuestId, Class_0049fb90, Order_v1522<QuestId> > Quests_v26_004ba470;
#else
typedef RWTValMap<QuestId, Class_0049fb90, std::less<QuestId> > Quests_v26_004ba470;
#endif

// The quests' names with the list the player sees (FITTED, a made-up class: the original's template members show that a map of names, then
// a list of numbers were complete before the class below; which class of its headers holds them is not known).
class QuestNames_v26 {
public:
    Map_006fe138 m_names;
    QuestList m_quests;
};

#if VERSION > 8
void __cdecl FUN_v1522_00686720(int *id);

class PathList;
class QuestDefinition;
bool __cdecl FUN_v1522_00539e30(QuestDefinition *mod, int kind, PathList *files);

// How a folder of quests or of changes is read.
struct Load_v1522 {
#if BUILD_OF_9 <= 2
    Load_v1522() {}
    NO_COPY_ANY Load_v1522(int a) : m_00(a), m_04(true), m_05(false), m_06(false) {}
#if VERSION > 8 && PROGRAM_OF_9 == 2
    NO_COPY_ANY bool Get04() const { return m_04; }
    NO_COPY_ANY void Set04(bool v) { m_04 = v; }
    NO_COPY_ANY void Set06(bool v) { m_06 = v; }
    NO_COPY_ANY void Set05(bool v) { m_05 = v; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    bool Get04() const { if (0) Late_v1522(); return m_04; }
    void Set04(bool v) { if (0) Late_v1522(); m_04 = v; }
    void Set06(bool v) { if (0) Late_v1522(); m_06 = v; }
    void Set05(bool v) { if (0) Late_v1522(); m_05 = v; }
#endif
#endif
    int m_00;
    bool m_04, m_05, m_06;
};
// The nodes of a file of XML's form, as src/common/modfiles_v1522.h has them.
class Class_00533ed0 {
public:
    void FUN_00533f40(const CYString &s);
    CYString &FUN_00533ff0();
    CYString m_00;
    int m_0c;
    CYString m_10;
};
class Texts_v1522 {
public:
    const CYString &FUN_v1522_00662f90(const char *id);
};
Texts_v1522 *FUN_v1522_006613b0();
int __cdecl FUN_v1522_00513a80(const char *name);
const char *__cdecl FUN_v1522_00513af0(unsigned level);
struct Key_v1522 {              // a quest's mark, sixteen bytes
    unsigned long a;
    unsigned short b, c;
    char d[8];
};
void __cdecl FUN_v1522_00686720(int *id);
class CyXml {
public:
    class Attribute {
    public:
        virtual ~Attribute();
        virtual CYString &Name();
        virtual const CYString &Value() const;
        virtual void v0c();
        virtual bool IsNull() const;
    };
    class Element {
    public:
        virtual ~Element();
        virtual bool IsNull() const;
        virtual bool Add(Element *child);
        virtual const void *Children() const;
        virtual void *v10();
        virtual Element *Child(const char *name, int skip);
        virtual const Element *Child(const char *name, int skip) const;
        virtual Element *Remove(const char *name, int skip);
        virtual void v20();
        virtual Attribute *Attr(const char *name);
        virtual const Attribute *Attr(const char *name) const;
        NO_COPY_ANY const CYString &Text() const { return const_cast<Element *>(this)->m_10.FUN_00533ff0(); }
        void Text(const CYString &s) { m_10.FUN_00533f40(s); }
        CYString m_04;
        Class_00533ed0 m_10;
    };
};
class ModFile {
public:
    ModFile();
    ~ModFile();
    NO_COPY_ANY void AddRef() { ++m_00; }
    NO_COPY_ANY void Release() { if (--m_00 <= 0) delete this; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    NO_COPY_ANY
#endif
    int Kind() const { return m_20.m_00; }
    const CYString &Path() const;
    CyXml::Element *FUN_v1522_004f8ce0();
    bool FUN_v1522_004f9da0(const CYString &path);
    const CyXml::Element *FUN_v1522_004f8f80(const char *tag, GUID id) const;
    CyXml::Element *FUN_v1522_004f9000(const char *tag, GUID id);
    const CyXml::Element *FUN_v1522_004f9080(const CyXml::Element *in, const char *tag, int skip) const;
    CyXml::Element *FUN_v1522_004f90c0(CyXml::Element *in, const char *tag, int skip);
    CyXml::Element *FUN_v1522_004f92e0(CyXml::Element *in, const char *tag);
    int m_00;
    CYString m_04;
    CYString m_10;
    CyXml::Element *m_1c;
    Load_v1522 m_20;
};

class Class_005b4630;
// The files a data set has of each kind, and the lists of them (written out in src/common/modfiles_v1522.h).
class PathList : public std::list<CYString> {
public:
    const CYString &FUN_v1522_004f1720(unsigned n);         // the nth one
};
class DataFiles {
public:
    PathList &FUN_v1522_004f9460(int kind);
};
class GS_GlobalData {
public:
    DataFiles *FUN_v1522_004f0030(unsigned kind);
};
GS_GlobalData *__cdecl FUN_v26_004a6e50();

// One quest of the list 1.5.2.28 keeps besides (LIKELY those of the players' own packages).
namespace Modding {
class Definition {
public:
    Definition();
    Definition(const Definition &o);
    ~Definition();
    virtual const char *Tag() const;
    virtual const char *NameTag() const;
    virtual const char *DisplayNameTag() const;
    virtual const char *DescriptionTag() const;
    virtual const char *ShortText() const;
    virtual const char *LongText() const;
    virtual const char *DisplayNameText() const;
    void FUN_v1522_00536c20(GUID id, ModFile *file);
    void FUN_v1522_00536d50(GUID id, unsigned long base);
    GUID m_04;
    CYString m_14;
    unsigned long m_20;
    ModFile *m_24;
};
}
class QuestDefinition : public Modding::Definition {
public:
    QuestDefinition(GUID id, ModFile *file);
    QuestDefinition(GUID id, unsigned long base);
    QuestDefinition(const QuestDefinition &o);
    ~QuestDefinition();
    virtual const char *Tag() const;
    virtual const char *NameTag() const;
    virtual const char *DisplayNameTag() const;
    virtual const char *DescriptionTag() const;
    virtual const char *ShortText() const;
    virtual const char *LongText() const;
    virtual const char *DisplayNameText() const;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    NO_COPY_ANY ModFile *File() const { return m_24; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    NO_COPY ModFile *File() const;
#endif
    int FUN_v1522_00515290();
    unsigned long FUN_v1522_00535140() const;
    CYString FUN_v1522_005359b0(int n);
    CYString FUN_v1522_00515170(int n);
    CYString FUN_v1522_00515200(int n);
    void FUN_v1522_00515310(int level);
    CYString FUN_v1522_005358b0(const char *tag, int language) const;
    void FUN_v1522_00535080(int *a);
    CYString FUN_v1522_00535d60(const char *kind, int n, int m);
};
#endif

class Class_004b5de0 {
public:
    Class_004b5de0();
#if VERSION > 8
    ~Class_004b5de0();
    QuestDefinition *FUN_v1522_00517f60(QuestId quest);
    unsigned long FUN_v1522_00517ce0(QuestId quest);
    QuestId IdAt_v1522(int at);
    Key_v1522 KeyAt_v1522(int at);
    bool FUN_v1522_0051c690(QuestId quest);
    void FUN_v1522_00513b30();
    bool FUN_v1522_005150b0(const CYString &path, Class_005b4630 *to);
    bool FUN_v1522_0051cbc0(unsigned kind, Class_005b4630 *to);
    bool FUN_v1522_00519380(ModFile *f, const CyXml::Element *e, const Load_v1522 &how);
    bool FUN_v1522_00519520(ModFile *f, const Load_v1522 &how);
    bool FUN_v1522_005195a0(const CYString &path, const Load_v1522 &how);
    void FUN_v1522_00519650(const CYString &folder, bool deep, const Load_v1522 &how);
    NO_COPY_ANY void Save_v1522();
    bool FUN_v1522_0051c140(QuestId quest);
    bool Listed(QuestId quest) const;
    NO_COPY bool Made_v1522(QuestId quest);
    NO_COPY bool Is(unsigned long quest, unsigned long tag) const { return Listed(quest) && quest == tag; }
#endif
#if VERSION > 8
    CYString FUN_v26_004ba940(QuestId key);
#else
    int FUN_v26_004ba940(int key);
#endif
    int FUN_v26_004b8fd0(QuestId quest);
    void FUN_v26_004b8ef0();
#if VERSION > 7
    void LoadQuests();
#endif
    int FUN_v26_004ba600(int id);
    void FUN_004b6870();
    void FUN_v26_004b9030(unsigned char on);
    unsigned char FUN_v26_004b9050();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    bool FUN_v902_00456df0(QuestId quest);
#endif
    void FUN_v26_004b9060(int value, QuestId key);
    void FUN_v26_004b90f0(int value, QuestId key);
    int FUN_v26_004b9090(QuestId key);
    int FUN_v26_004ba0a0();
    const CYString &FUNPNM_v26_004ba010(int level);
    bool FUN_v26_004ba4e0(QuestId quest);
    bool FUN_v26_004ba470(QuestId quest);
    int FUN_v26_004bb5e0(QuestId quest);
#if VERSION > 8
    QuestId_v1522 FUN_v26_004ba700(const CYString *name);
#else
    int FUN_v26_004ba700(const CYString *name);
#endif
    unsigned long FUN_v26_004ba790(QuestId quest);
    unsigned long FUN_v26_004ba820(QuestId quest);
    unsigned long FUN_v26_004ba8b0(QuestId quest);
    void FUN_004b61c0(QuestList &out, QuestId quest);
    int FUN_004b64b0(QuestId quest);
    bool FUN_004b6560(QuestId quest);
    bool FUN_004b6620(QuestId quest, QuestId needed);
    bool FUN_004b6b30(CYString *text);
    void FUN_004b6700(int value, QuestId quest);
    void Serialize(Archive_0057c620 &archive);
#if VERSION > 8
    CYString FUN_v26_004b9eb0(QuestId quest);
#else
    const CYString &FUN_v26_004b9eb0(QuestId quest);
#endif
    // the quests' names, loaded the first time
#if VERSION > 7
    static bool Special(QuestId quest);
    bool Released(QuestId quest) { return FUN_v26_004ba470(quest); }
#endif
#if VERSION > 8
    NO_COPY_ANY
#endif
    Source_v26_004ba940 *Names()
    {
#if VERSION > 8 && PROGRAM_OF_9 == 2
        if (!m_1b8)
            FUN_v26_004bb130();
        return m_1b8;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if (!m_1b8)
            m_1b8 = (Source_v26_004ba940 *)FUN_004c33d0(0, 0x53455551);
        return m_1b8;
#endif
    }
    Class_0049fb90 *FUNKAR_v26_004ba2d0(QuestId quest);
    Class_005a4f50 *FUNKF_v26_004ba3a0(QuestId quest);
    bool FUN_v26_004ba520(QuestId quest);
#if VERSION > 7
    bool FUN_v1512_004d1e50(const CYString &path, char **text);
    CYString FUN_v1512_004d1f40(Class_005018f0 *in);
    void FUN_v1512_004d2020(Class_005018f0 *in, Class_005a4f50 *e);
#endif
    int FUN_v26_004ba990(const CYString &dir);
    int FUN_v26_004bacb0(const CYString &dir);
#if VERSION > 8
    CYString FUNALQ_v26_004baf40(QuestId quest);
#else
    const CYString &FUNALQ_v26_004baf40(QuestId quest);
#endif
    QuestId FUN_v26_004bb170(QuestId quest);
    RWTValOrderedVector<CYString> FUN_v26_004bb280(QuestId quest);
    RWTValOrderedVector<CYString> FUN_v26_004bb430(QuestId quest);
    unsigned long FUN_v26_004bb660(QuestId quest);
    int FUN_v26_004bb770(QuestId quest);
    unsigned long FUN_v26_004bb810(QuestId quest);
    unsigned long FUN_v26_004bb920(QuestId quest);
    int FUN_v26_004ba5c0(int i);
    int FUN_v26_004ba5e0(int tag);
    void FUN_v26_004bb130();
    void FUN_v26_004bb150();
#if VERSION > 8
    NO_COPY_ANY void SetName(int i, const char *name) { m_5c[i] = name; }
#else
    void SetName(int i, const char *name) { m_5c[i] = name; }
#endif
#if VERSION > 8
#define TagAt_v26 FUN_v26_004ba5c0          // (one function in the program)
#else
    unsigned long TagAt_v26(int i) const
    {
        unsigned long tag = NONE;
        if (i != -1 && i < QUESTS_v26)
            tag = m_tags[i];
        return tag;
    }
#endif
    // the quest's place in the table of tags, or -1
#if VERSION > 8
    int IndexOf_v26(QuestId quest) const;
#else
    int IndexOf_v26(QuestId quest) const
    {
        for (int i = 0; i < QUESTS_v26; i++)
            if (m_tags[i] == quest)
                return i;
        return -1;
    }
#endif
#if VERSION <= 8
    // is the quest one read from a file?
    bool IsTemplate(QuestId quest)
    {
        if (quest == CURR)
            quest = m_174;
        return m_164[quest].FUN_0049c210();
    }
#endif
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void SetLast(QuestId quest) { m_1bc = quest; }
    QuestId Playing() const { return m_174; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    NO_COPY QuestId &Playing() { return m_174; }
#endif
#else
    QuestId Playing() { return m_174; }
#endif
    // the score of a quest, CURR for the one being played (FITTED: one inline call more between, for 004b7fe0 of 1.0.0.28)
#if VERSION > 8
    NO_COPY Class_004b5da0 &Score(QuestId &key) { if (key == CURR) key = Playing(); return m_140[key]; }
#else
    Class_004b5da0 &Score(QuestId &key) { if (key == CURR) key = Playing(); return m_140[key]; }
#endif
#if VERSION > 8
    void FUN_v1522_005137e0();      // empty: the mods are read and nothing is left to do
#endif
#if VERSION > 8
    NO_COPY_ANY Class_0049fb90 *Quest(QuestId quest) { return FUNKAR_v26_004ba2d0(quest); }
#else
    Class_0049fb90 *Quest(QuestId quest) { return FUNKAR_v26_004ba2d0(quest); }
#endif
    const CYString &Name(int i) const { return m_5c[i]; }
#if VERSION <= 8
    // where the scores begin (this helper is FITTED: with two levels the loop in FUN_004b6b30 calls _Tree::begin)
    Scores_v26_004b9060::iterator ScoresBegin() { return m_140.begin(); }
    Scores_v26_004b9060::iterator FirstScore() { return ScoresBegin(); }
#endif
    unsigned long m_tags[QUESTS_v26];
    Table_00654908 m_4c;            // what each quest needs
    CYString m_5c[QUESTS_v26];              // the names of the quests
    Scores_v26_004b9060 m_140;
#if VERSION > 8
    char m_a8;
    char m_150;
    unsigned char m_152;
    char m_aa;
#else
    char m_a8;
    char m_150[1];
    unsigned char m_152;
    char m_aa;
#endif
    Map_006fe138 m_154;
    Quests_v26_004ba470 m_164;
    QuestId m_174;            // the quest being played
#if VERSION > 8
    int m_v1522_2a8[4];
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Class_00499370 m_178;
#endif
    Source_v26_004ba940 *m_1b4;
    Source_v26_004ba940 *m_1b8;
    QuestId m_1bc;
#if VERSION > 8
    std::list<QuestDefinition> m_v1522_324;
#endif
};
#else
class Class_004b5de0 : public Table_00654908 {
public:
    Class_004b5de0();
    ~Class_004b5de0();
    void FUN_004b6100();
    int FUN_004b6140(int i);
    void FUN_004b6160(int i, int v);
    int FUN_004b6170(int i);
    void FUN_004b6180(int i, int v);
    void FUN_004b61c0(int quest, QuestList &out);
    int FUN_004b64b0(int quest);
    bool FUN_004b6560(int quest);
    bool FUN_004b6620(int needed, int quest);
    int FUN_004b6a40(int i);
    int FUN_004b6a50(int tag);
    void FUN_004b6870();
    bool FUN_004b6b30(CYString *text);
    void FUN_004b6700(int quest, int value);
    void FUN_004b69a0(Archive_0057c620 *archive);
    void Serialize(Archive_0057c620 &archive);
    const char *FUN_004b6ad0(int a);
    const char *FUN_004b6ae0(int level);
    Class_004b5da0 m_10[0x13];
    char m_a8;
    char m_a9;
    char m_aa;
    int m_ac;
};
#endif
Class_004b5de0 *FUNHWO_004b6a80();
#if VERSION > 7
inline bool Class_004b5de0::Special(QuestId quest) { return FUNHWO_004b6a80()->FUNKAR_v26_004ba2d0(quest)->FUN_v26_004a3ac0(); }
#endif
void __cdecl FUN_004b6270(WordList *words, RWTValDeque<Term_00426c20> *terms, unsigned int i);

#if VERSION >= V1_0_0_26
// Where the quests are (a class static: its exit helper tests a guard bit); which class holds it is a guess.
class QuestData_v26 {
public:
    static CYString gAM_v26_0067f290;
};
#if VERSION > 8
CYString QuestData_v26::gAM_v26_0067f290;
#else
CYString QuestData_v26::gAM_v26_0067f290("uninitialized_directory_path");
#endif
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x00456d90
void QuestId_v1522::FUN_v902_00456d90(Archive_0057c620 &archive)
{
    archive.FUN_0057c7b0(&m_00);
}
#endif
// FUNCTION v1522 0x005131c0
// FUNCTION 0x004b5da0
#if VERSION > 8 && PROGRAM_OF_9 == 2
Class_004b5da0::Class_004b5da0()
{
    Clear();
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
Class_004b5da0::Class_004b5da0()
{
    m_00 = 0;
    m_04 = 0;
}
#endif

// FUNCTION v1522 0x005131d0
// FUNCTION 0x004b5db0
Class_004b5da0::~Class_004b5da0()
{
}

// FUNCTION 0x004b5dc0
void Class_004b5da0::FUN_004b5dc0(Archive_0057c620 *archive)
{
    archive->FUN_0057c740(&m_00);
    archive->FUN_0057c740(&m_04);
}


#if VERSION >= V1_0_0_26
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
static Class_004b5de0 *g_v1512_006d8b3c;
char gTBB_v26_0067f5d9;
static int g_006567c4;
#else
char gTBB_v26_0067f5d9;
#endif
#if VERSION > 7
const char *g_v26_00670434 =
#include "v26_00670434.h"
;
#endif
#if VERSION > 8
Id_v1522 gCURR_v1522 = {
#include "v1522_007d5158.h"
};
#endif
// the name of the file of the saved quests (by 2011 a literal)
#if VERSION > 7
#define g_v26_00670424 "questdata_majx.sav"
#else
#if EXPANSION
char g_v26_00670424[19] = {
#else
char g_v26_00670424[14] = {
#endif
#include "v26_00670424.h"
};
#endif
#if VERSION <= 7
const char *g_v26_00670434 =
#include "v26_00670434.h"
;
#endif
extern "C" int __cdecl sprintf(char *buf, const char *fmt, ...);
int FUN_004dca10(const char *s);
void __cdecl FUN_004dc960(int tag, char *out);
void FUN_004d4040(char *out, const char *path, int n);
int FUN_004d3ad0(char *path, int a, void *find);
char *FUN_004d3ca0(void *find);
void FUN_004d3aa0(void *find);
void FUN_004d4170(char *path, const char *name);
void __cdecl FUN_004bb6a0(const char *fmt, ...);
istream *FUN_005a5150(istream *is, Class_005a4f50 *e);
istream *__cdecl FUN_0049c620(istream *is, Class_0049fb90 *obj);

#if VERSION > 7
#if VERSION > 8
__forceinline
#else
inline
#endif
void Class_004b5de0::LoadQuests()
{
    Resource_v1512 *info;
    void *h = FUN_004ca8e0()->v12(0, 0x41544144, 0x50454451, 0, 1, (int)&info, 0);
    if (h) {
        m_4c.FUN_0055ec90((char *)h, info->m_0c, 0);
        FUN_004ca8e0()->v14(h, 0);
    }
}
#endif

#if VERSION > 8
// FITTED: called by nothing; it asks for the table's destructor in front of the one below.
inline void Ask2_v1522(Table_00654908 *p) { p->~Table_00654908(); }

// FUNCTION v1522 0x0051cd90
Class_004b5de0::~Class_004b5de0()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    FUN_v1522_00513b30();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    FUN_004c3400((int)m_1b8);
    m_1b8 = 0;
    FUN_004c3400((int)m_1b4);
    m_1b4 = 0;
#endif
}

#endif
// FUNCTION 0x004b5de0
#if VERSION > 8 && PROGRAM_OF_9 == 2
Class_004b5de0::Class_004b5de0() : m_a8(0), m_150(0), m_152(0), m_aa(0), m_174(0), m_1b4(0), m_1b8(0)        // (m_1bc by its own constructor, 00456c40)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
Class_004b5de0::Class_004b5de0() : m_a8(0), m_150(0), m_152(0), m_aa(0), m_174(0), m_1b4(0), m_1b8(0), m_1bc(0)
#elif VERSION > 7
Class_004b5de0::Class_004b5de0() : m_174(0), m_1b4(0), m_1b8(0), m_1bc(NONE)
#else
Class_004b5de0::Class_004b5de0() : m_174(0), m_1b4(0), m_1bc(NONE)
#endif
#endif
{
#if VERSION > 8
    FUN_v1522_00686720(m_v1522_2a8);
#endif
    FUN_v26_004b8ef0();
#if VERSION > 8
    m_1bc = NONE;
#endif
    m_tags[0] = '10UQ';
    m_tags[1] = '20UQ';
    m_tags[2] = '30UQ';
    m_tags[3] = '40UQ';
    m_tags[4] = '50UQ';
    m_tags[5] = '60UQ';
    m_tags[6] = '70UQ';
    m_tags[7] = '80UQ';
    m_tags[8] = '90UQ';
    m_tags[9] = '01UQ';
    m_tags[10] = '11UQ';
    m_tags[11] = '21UQ';
    m_tags[12] = '31UQ';
    m_tags[13] = '41UQ';
    m_tags[14] = '51UQ';
    m_tags[15] = '61UQ';
    m_tags[16] = '71UQ';
    m_tags[17] = '81UQ';
    m_tags[18] = '91UQ';
#if EXPANSION
    m_tags[19] = '10QX';
    m_tags[20] = '20QX';
    m_tags[21] = '30QX';
    m_tags[22] = '40QX';
    m_tags[23] = '50QX';
    m_tags[24] = '60QX';
    m_tags[25] = '70QX';
    m_tags[26] = '80QX';
    m_tags[27] = '90QX';
    m_tags[28] = '01QX';
    m_tags[29] = '11QX';
    m_tags[30] = '21QX';
    m_tags[31] = '1DQX';
    m_tags[32] = '2DQX';
    m_tags[33] = '3DQX';
#endif
    SetName(0, "BARREN_WASTE");
    SetName(1, "BELL_BOOK_CANDLE");
    SetName(2, "HOLY_CHALICE");
    SetName(3, "QUEST_FOR_CROWN");
    SetName(4, "DARK_FOREST");
    SetName(5, "DAY_OF_RECKONING");
    SetName(6, "DEAL_DEMON");
    SetName(7, "SLAY_DRAGON");
    SetName(8, "TOMB_DRAGON");
    SetName(9, "ELVEN_TREACHERY");
    SetName(10, "FERTILE_PLAIN");
    SetName(11, "FORSAKEN_LANDS");
    SetName(12, "GOBLIN_HORDES");
    SetName(13, "LICHE_QUEEN");
    SetName(14, "SAVE_PRINCE");
    SetName(15, "MAGIC_RING");
    SetName(16, "SLAVE_PITS");
    SetName(17, "BRASHNARD");
    SetName(18, "WIZARDS_CURSE");
#if EXPANSION
    SetName(19, "CLASH_EMPIRES");
    SetName(20, "DARKNESS_FALLS");
    SetName(21, "FORTRESS_IXMIL");
    SetName(22, "LEGENDARY_HEROES");
    SetName(23, "RISE_RATMEN");
    SetName(24, "SCIONS_CHAOS");
    SetName(25, "SIEGE");
    SetName(26, "SPIRES_DEATH");
    SetName(27, "TRADE_ROUTES");
    SetName(28, "URBAN_RENEWAL");
    SetName(29, "VALE_SERPENTS");
    SetName(30, "VIGIL");
    SetName(31, "DOWNLOADABLE_QUEST_1");
    SetName(32, "DOWNLOADABLE_QUEST_2");
    SetName(33, "DOWNLOADABLE_QUEST_3");
#endif
    Archive_0057c620 archive(1);
#if VERSION > 7
    CYString path(FUN_v1512_004b8ad0());
    FUN_v1512_005019f0()->Below(&path, g_v26_00670424);
    int file = archive.FUN_0057c8c0(path, -1);
    if (file != -1) {
        Serialize(archive);
        archive.Free();
        FUN_v1512_005019f0()->Close(file);
    }
#if VERSION > 8
    Resource_v1512 *info;
    void *h = FUN_004ca8e0()->v12(0, 0x41544144, 0x50454451, 0, 1, (int)&info, 0);
    if (h) {
#if VERSION > 8 && PROGRAM_OF_9 == 2
        int size = info->Size();
        unsigned long error = m_4c.FUN_0055ec90((char *)h, size, 0);
        if (error != 0)
            FUN_v902_004ee030(0x10f, "..\\AP\\Src\\QuestData.cpp", 0, 0);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        int size = info->m_0c;
        m_4c.FUN_0055ec90((char *)h, size, 0);
#endif
        FUN_004ca8e0()->v14(h, 0);
    }
#else
    LoadQuests();
#endif
#else
    HANDLE file;
    bool found = (file = archive.FUN_0057c8c0(g_v26_00670424, 0)) != 0;
    if (found) {
        Serialize(archive);
        archive.Free();
        CloseHandle(file);
    }
    void *h = FUN_004ca8e0()->v12(0, 0x41544144, 0x50454451, 0, 0, 0);
    char *p = (char *)GlobalLock(h);
    m_4c.FUN_0055ec90(p, FUN_004c8cc0(h), 0);
    GlobalUnlock(h);
    FUN_004ca8e0()->v14(h, 0);
#endif
}

#if VERSION > 8
#endif
// FUNCTION v26 0x004b8ef0
// FUNCTION v1522 0x0051a6d0
void Class_004b5de0::FUN_v26_004b8ef0()
{
    m_140.clear();
    m_174 = NONE;
#if VERSION > 8
    FUN_v1522_00686720(m_v1522_2a8);
#endif
    m_a8 = 0;
    M_150 = 0;
    m_aa = 0;
#if VERSION > 8
#if VERSION > 8
    QuestId &ref = m_1bc;
    ref = NONE;
#else
    m_1bc = NONE;
#endif
#else
    m_1bc = QUESTS_v26;
#endif
    m_152 = 0;
}

// FUNCTION v26 0x004b8fd0
#if VERSION > 8
int Class_004b5de0::FUN_v26_004b8fd0(QuestId quest)
{
    if (quest == CURR)
        quest = Playing();
    Scores_v26_004b9060::const_iterator it = m_140.find(quest);
    int r = 0;
    if (it != m_140.end())
#if VERSION > 8 && PROGRAM_OF_9 == 2
        r = (*it).second.Won();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        r = (*it).second.m_00;
#endif
    return r;
}
#else
int Class_004b5de0::FUN_v26_004b8fd0(QuestId quest)
{
    if (quest == CURR)
        quest = Playing();
    int r = 0;
    unsigned long found;
    if (m_140.find(quest, found))
        r = m_140[quest].m_00;
    return r;
}
#endif

// FUNCTION v26 0x004b9030
void Class_004b5de0::FUN_v26_004b9030(unsigned char on)
{
    m_152 = on;
    FUN_004b6870();
}

// FUNCTION v26 0x004b9050
unsigned char Class_004b5de0::FUN_v26_004b9050()
{
    return m_152;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x00456df0
bool Class_004b5de0::FUN_v902_00456df0(QuestId quest)
{
    return false;
}
#endif

// FUNCTION v26 0x004b9060
void Class_004b5de0::FUN_v26_004b9060(int value, QuestId key)
{
#if VERSION > 8
    if (0) m_140[key];
#endif
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (key == CURR)
        key = Playing();
    m_140[key].SetWon(value);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Score(key).m_00 = value;
#endif
#else
    if (key == CURR)
        key = Playing();
    m_140[key].SetWon(value);
#endif
}

// FUNCTION v26 0x004b9090
#if VERSION > 8
int Class_004b5de0::FUN_v26_004b9090(QuestId key)
{
    if (key == CURR)
        key = Playing();
    Scores_v26_004b9060::const_iterator it = m_140.find(key);
    int r = -1;
    if (it != m_140.end())
#if VERSION > 8 && PROGRAM_OF_9 == 2
        r = (*it).second.Best();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        r = (*it).second.m_04;
#endif
    return r;
}
#else
int Class_004b5de0::FUN_v26_004b9090(QuestId key)
{
    if (key == CURR)
        key = Playing();
    int r = -1;
    unsigned long found;
    if (m_140.find(key, found))
        r = m_140[key].m_04;
    return r;
}
#endif

// FUNCTION v26 0x004b90f0
void Class_004b5de0::FUN_v26_004b90f0(int value, QuestId key)
{
    if (key == CURR)
        key = Playing();
    m_140[key].SetBest(value);
}

// The quests the last looked up quest needs, and its level.
// AT v1522 0x007e0a10 _g_006567c4
// AT v1522 0x007e0a28 _gH_006567b0
// AT v1522 0x007e0a4c ?nonegA@?1??FUNATZ_v26_004ba010@Class_004b5de0@@QAEABVCYString@@H@Z@4V3@A
// AT v1522 0x007e0a40 _gK_v26_0067f480
static QuestList gH_006567b0;
#if VERSION <= 8
static int g_006567c4;
#endif

#if VERSION <= 8
// FUNCTION v26 0x004b9150
void Class_004b5de0::FUN_004b61c0(QuestList &out, QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    WordList words;
    g_006567c4 = 0;
    gH_006567b0.clear();
    m_4c.FUN_0055f100(quest, words, FUN_004b6270);
    out = gH_006567b0;
}

#endif

// FUNCTION 0x004b6270
void __cdecl FUN_004b6270(WordList *words, RWTValDeque<Term_00426c20> *terms, unsigned int i)
{
    switch ((*words)[i]) {
    case 'YSAE':
        g_006567c4 = 0;
        break;
    case 'MDEM':
        g_006567c4 = 1;
        break;
    case 'DRAH':
        g_006567c4 = 2;
        break;
#if EXPANSION
    case 'RTSM':
        g_006567c4 = 3;
        break;
#endif
    case 'ENON':
        terms->pushBack(TERM_TRUE);
        break;
    default: {
        QuestId quest = (*words)[i];
        gH_006567b0.append(quest);
        if (FUNHWO_004b6a80()->FUN_v26_004b8fd0(quest) > 0)
            terms->pushBack(TERM_TRUE);
        else
            terms->pushBack(TERM_FALSE);
        break;
    }
    }
}

#if VERSION > 8       // (behind the function it hands on)
// FUNCTION v26 0x004b9150
void Class_004b5de0::FUN_004b61c0(QuestList &out, QuestId quest)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) Std2_004580c0<QuestList>::Ask(&out);
    if (0) AskLate_v902::Ask();
#endif
    if (quest == CURR)
        quest = m_174;
    WordList words;
    g_006567c4 = 0;
    gH_006567b0.clear();
    if (Listed(quest))
    m_4c.FUN_0055f100(quest, words, FUN_004b6270);
    out = gH_006567b0;
}

#endif

// FUNCTION v26 0x004b9450
int Class_004b5de0::FUN_004b64b0(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    WordList words;
    g_006567c4 = 0;
    gH_006567b0.clear();
#if VERSION > 8
    if (Listed(quest)) {
        m_4c.FUN_0055f100(quest, words, FUN_004b6270);
    } else {
        QuestDefinition *mod = FUN_v1522_00517f60(quest);
        if (mod)
            g_006567c4 = mod->FUN_v1522_00515290();
    }
#else
    m_4c.FUN_0055f100(quest, words, FUN_004b6270);
#endif
    return g_006567c4;
}

// FUNCTION 0x004b6560
#if VERSION > 8
bool Class_004b5de0::FUN_004b6560(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    if (!gTBB_v26_0067f5d9) {
        WordList words;
        g_006567c4 = 0;
        gH_006567b0.clear();
        if (Listed(quest))
            return m_4c.FUN_0055f100(quest, words, FUN_004b6270);
    }
    return true;
}
#else
bool Class_004b5de0::FUN_004b6560(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    if (gTBB_v26_0067f5d9)
        return true;
    WordList words;
    g_006567c4 = 0;
    gH_006567b0.clear();
    return m_4c.FUN_0055f100(quest, words, FUN_004b6270);
}
#endif

// FUNCTION 0x004b6620
#if VERSION > 8
bool Class_004b5de0::FUN_004b6620(QuestId quest, QuestId needed)
{
    // 'CURR' stands for the quest being played
    if (needed == CURR)
        needed = m_174;
    QuestList list;
    bool found = false;
    if (Listed(quest) && Listed(needed)) {
        FUN_004b61c0(list, quest);
        for (QuestList::iterator it = list.begin(); it != list.end(); it++) {
            QuestId wanted = needed;
            if (*it == wanted)
                found = true;
        }
    }
    return found;
}
#else
bool Class_004b5de0::FUN_004b6620(QuestId quest, QuestId needed)
{
    // 'CURR' stands for the quest being played
    if (needed == CURR)
        needed = m_174;
    bool found = false;
    QuestList list;
    FUN_004b61c0(list, quest);
    for (QuestList::iterator it = list.begin(); it != list.end(); ++it) {
        if (*it == needed)
            found = true;
    }
    return found;
}
#endif

#if VERSION > 8
__forceinline void Class_004b5de0::Save_v1522()
{
    Archive_0057c620 archive(0);
    Serialize(archive);
    CYString name(FUN_v1512_004b8ad0());
    FUN_v1512_005019f0()->Below(&name, g_v26_00670424);
    int x = 0;
    archive.FUN_0057c8e0(&name, &x);
}
#endif

// FUNCTION 0x004b6700
void Class_004b5de0::FUN_004b6700(int value, QuestId quest)
{
    if (quest == CURR)
        quest = Playing();
    if (FUN_v26_004b8fd0(quest) == 0 || FUN_v26_004b9090(quest) > value)
        FUN_v26_004b90f0(value, quest);
    FUN_v26_004b9060(FUN_v26_004b8fd0(quest) + 1, quest);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    SetLast(quest);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    m_1bc = quest;
#endif
#if VERSION > 8
    if (0) Serialize(*(Archive_0057c620 *)0);
    Save_v1522();
#else
    Archive_0057c620 archive(0);
    Serialize(archive);
    archive.SaveAs(g_v26_00670424);
#endif
}

// FUNCTION 0x004b6870
#if VERSION > 8
void Class_004b5de0::FUN_004b6870()
{
    if (0) Serialize(*(Archive_0057c620 *)0);
    Save_v1522();
}
#else
void Class_004b5de0::FUN_004b6870()
{
#if VERSION > 7
    Archive_0057c620 archive(0);
    Serialize(archive);
    CYString name(FUN_v1512_004b8ad0());
    FUN_v1512_005019f0()->Below(&name, g_v26_00670424);
    int x = 0;
    archive.FUN_0057c8e0(&name, &x);
#else
    Archive_0057c620 archive(0);
    Serialize(archive);
    int x = 0;
    CYString name(g_v26_00670424);
    archive.FUN_0057c8e0(&name, &x);
#endif
}
#endif

#if VERSION > 8
#define ENTRIES size
#else
#define ENTRIES entries
#endif
// FUNCTION v26 0x004b99b0
void Class_004b5de0::Serialize(Archive_0057c620 &archive)
{
#if VERSION > 8
    int version = 7;
#else
    int version = 6;
#endif
    int last;
    if (archive.FUN_0057c870() == 1)
        version = archive.FUN_0057c860();
    archive.FUN_0057c830(version);
    if (version < 6) {
        for (int i = 0; i < QUESTS_v26; i++) {
#if VERSION > 8 && PROGRAM_OF_9 == 2
            m_140[TagAt_v26(i)].FUN_004b5dc0(&archive);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            Class_004b5da0 &score = m_140[TagAt_v26(i)];
            score.FUN_004b5dc0(&archive);
#endif
        }
    } else if (archive.FUN_0057c870() == 0) {
        int n = m_140.ENTRIES();
        archive.FUN_0057c740(&n);
#if VERSION > 8
        Scores_v26_004b9060::iterator it;
        it = m_140.begin();
#else
        Scores_v26_004b9060::iterator it = m_140.begin();
#endif
        for (int i = 0; i < n; i++) {
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
            if (!(it != m_140.end()))
                FUN_v902_004ee030(0x258, "..\\AP\\Src\\QuestData.cpp", 0, 0);
#endif
            unsigned long quest = (*it).first;
#else
            unsigned long quest = it->first;
#endif
            archive.FUN_0057c7b0(&quest);
#if VERSION > 8 && PROGRAM_OF_9 == 2
            m_140[quest].FUN_004b5dc0(&archive);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            Class_004b5da0 &score = m_140[quest];
            score.FUN_004b5dc0(&archive);
#endif
            it++;
        }
    } else {
#if VERSION > 8
#if BUILD_OF_9 == 1
        int n;
#else
        int n = 0;
#endif
#else
        int n;
#endif
        archive.FUN_0057c740(&n);
        for (int i = 0; i < n; i++) {
            unsigned long quest;
            archive.FUN_0057c7b0(&quest);
#if VERSION > 8 && PROGRAM_OF_9 == 2
            m_140[quest].FUN_004b5dc0(&archive);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            Class_004b5da0 &score = m_140[quest];
            score.FUN_004b5dc0(&archive);
#endif
        }
    }
    archive.FUN_0057c780(&m_a8);
    if (version >= 2)
        archive.FUN_0057c780(&M_150);
    if (version >= 3 && version < 5) {
        archive.FUN_0057c740(&last);
        m_1bc = TagAt_v26(last);
#if VERSION > 8
    } else if (version >= 5 && version >= 6) {
        archive.FUN_0057c740(&last);
        m_1bc = last;
    } else if (version >= 7) {
#else
    } else if (version >= 5) {
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
        m_1bc.FUN_v902_00456d90(archive);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        archive.FUN_0057c7b0((unsigned long *)&m_1bc);
#endif
    }
    if (version >= 4)
        archive.FUN_0057c780(&m_152);
    archive.FUN_0057c840();
}

// FUNCTION 0x004b6a80
#if VERSION > 7
#if VERSION <= 8
static Class_004b5de0 *g_v1512_006d8b3c;
#endif
Class_004b5de0 *FUNHWO_004b6a80()
{
    if (!g_v1512_006d8b3c)
        g_v1512_006d8b3c = new Class_004b5de0;
    return g_v1512_006d8b3c;
}

// FUNCTION v1512 0x004d10f0
void FUN_v1512_004d10f0()
{
#if VERSION > 8 && PROGRAM_OF_9 != 2
    if (0) ((Byte_v1522<unsigned char> *)0)->Get();
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) ((Held_v1522_00411df0<GplTapeStoreContainer> *)0)->operator->();
#endif
    if (g_v1512_006d8b3c) {
        delete g_v1512_006d8b3c;
        g_v1512_006d8b3c = 0;
    }
}
#else
Class_004b5de0 *FUNHWO_004b6a80()
{
    static Class_004b5de0 gFC_006567d0;
    return &gFC_006567d0;
}
#endif

static CYString gK_v26_0067f480("No Quest Name");

// A text of the string table.
#if VERSION > 8       // (written out: the program has no copy of it)
#define GameText(id) (Class_00415820::Instance_00415740()->FUN_00416790((id)))
#else
inline CYText GameText(int id)
{
    return Class_00415820::Instance_00415740()->FUN_00416790(id);
}
#endif

// (FITTED: one step more between the loop and the iterator; the members it calls then come where the original has them.)
template <class I> inline void Next(I &it) { ++it; }

// FUNCTION v26 0x004b9eb0
#if VERSION > 8
CYString Class_004b5de0::FUN_v26_004b9eb0(QuestId quest)
{
    CYString text(gK_v26_0067f480);
    if (quest == CURR)
        quest = m_174;
    Class_0049fb90 *found = FUNKAR_v26_004ba2d0(quest);
    if (found) {
#if VERSION > 8 && PROGRAM_OF_9 == 2
        found->FUN_0049c210();
        const char *name = (const char *)Names()->v4(quest);
        if (name) {
            CYString found((const CYString *)name);
            text = found;
        }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        bool made = found->FUN_0049c210();
        const char *name = (const char *)Names()->v4(quest);
        if (name) {
            CYString found((const CYString *)name);
            text = found;
        } else if (made) {
            text = GameText(0x50);
        } else {
            QuestDefinition *mod = FUN_v1522_00517f60(quest);
            if (mod)
                text = mod->FUN_v1522_005359b0(-1);
            if (text.length() == 0)
                text = GameText(0x51);
        }
#endif
    }
    return text;
}
#else
const CYString &Class_004b5de0::FUN_v26_004b9eb0(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    bool made = m_164[quest].IsMade();
    const CYString *name = (const CYString *)Names()->v4(quest);
    if (name)
        gK_v26_0067f480 = name;
    else if (made)
        gK_v26_0067f480 = GameText(0x50);
    else
        gK_v26_0067f480 = GameText(0x51);
    return gK_v26_0067f480;
}
#endif

#if VERSION > 8

// A copy out of a header there; of which class is not known (src/game/app/MapSetup.cpp and src/engine/MessageManager.cpp have an equal one, Packet::Data, whose place is 004e36c0).
class Packet_v1522_00514be0 {
public:
    void *Data() const;
    void *m_00;
};

// FUNCTION v1522 0x00514be0
inline void *Packet_v1522_00514be0::Data() const
{
    if (0) Late_v1522();
    return m_00;
}
#endif

#if VERSION > 8
// (FITTED: the dead call, by which it waits for the round of the two below.)
inline const CYString &ModFile::Path() const
{
    if (0) Late_v1522();
    return m_04;
}
#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED: the name is that of src/engine/GameDescList.cpp's equal copy, which has its place here).
class IdNames;
class Class_0053cc60 {
public:
    IdNames *Ids();
    char m_00[0x20];
    int m_20;
};

// FUNCTION v1522 0x00514c00
inline IdNames *Class_0053cc60::Ids()
{
    if (0) ((const Packet_v1522_00514be0 *)0)->Data();
    if (0) Late_v1522();
    if (0) ((ModFile *)0)->Path();
    return (IdNames *)&m_20;
}
#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00514c10 {
    int *Get();
    char m_00[0x20];
    int m_20;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00514c10
int *Part_v1522_00514c10::Get()
{
    if (0) ((Class_0053cc60 *)0)->Ids();
    return &m_20;
}
#endif
#endif

// FUNCTION v26 0x004ba010
#if VERSION > 7
const CYString &Class_004b5de0::FUNATZ_v26_004ba010(int level)
#else
const CYString &Class_004b5de0::FUNPNM_v26_004ba010(int level)
#endif
{
    static CYString nonegy("No Difficulty Name");
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Class_00415820 *app = Class_00415820::Instance_00415740();
    switch (level) {
    case 0:
        return app->FUN_00416790(TEXT_ID(0x8a));
    case 1:
        return app->FUN_00416790(TEXT_ID(0x8b));
    case 2:
        return app->FUN_00416790(TEXT_ID(0x8c));
#if EXPANSION
    case 3:
        return app->FUN_00416790(TEXT_ID(0x1a2));
#endif
    }
#endif
    return nonegy;
}

// FUNCTION v26 0x004ba0a0
int Class_004b5de0::FUN_v26_004ba0a0()
{
    int sum = 0;
#if VERSION > 8
    Scores_v26_004b9060::iterator it;
    for (it = m_140.begin(); it != m_140.end(); it++)
#else
    for (Scores_v26_004b9060::iterator it = m_140.begin(); it != m_140.end(); it++)
#endif
        sum += (*it).second.m_00;
    return sum;
}

// FUNCTION 0x004b6b30
#if VERSION > 8
#if PROGRAM_OF_9 != 2          // (the editor does not have it)
bool Class_004b5de0::FUN_004b6b30(CYString *text)
{
    if (m_aa) {
        *text = "";
        return false;
    }
    const CYString *line = 0;
    m_aa = 1;
    Class_00415820 *app = Class_00415820::Instance_00415740();
    switch (FUN_v26_004ba0a0()) {
    case 0:
        line = &app->FUN_00416790(TEXT_ID(0x8e));
        break;
    case 1:
        line = &app->FUN_00416790(TEXT_ID(0x8f));
        break;
    case 2:
        line = &app->FUN_00416790(TEXT_ID(0x90));
        break;
    case 3:
        if (m_a8 == 0) {
            line = &app->FUN_00416790(TEXT_ID(0x91));
            m_a8 = 1;
            FUN_004b6870();
        }
        break;
    }
    if (line != 0) {
        *text = *line;
        return true;
    }
    *text = "";
    return false;
}
#endif
#else
bool Class_004b5de0::FUN_004b6b30(CYString *text)
{
    const CYString *line = 0;
    if (m_aa == 0) {
        m_aa = 1;
        Class_00415820 *app = Class_00415820::Instance_00415740();
        int n = 0;
        for (Scores_v26_004b9060::iterator it = FirstScore(); it != m_140.end(); Next(it))
            n += it->second.m_00;
        switch (n) {
        case 0:
            line = &app->FUN_00416790(TEXT_ID(0x8e));
            break;
        case 1:
            line = &app->FUN_00416790(TEXT_ID(0x8f));
            break;
        case 2:
            line = &app->Text(TEXT_ID(0x90));
            break;
        case 3:
            if (m_a8 == 0) {
                line = &app->Text(TEXT_ID(0x91));
                m_a8 = 1;
#if VERSION > 7
                FUN_004b6870();
#else
                Archive_0057c620 archive(0);
                Serialize(archive);
                archive.SaveAs(g_v26_00670424);
#endif
            }
            break;
        }
    }
    if (line != 0) {
        *text = *line;
        return true;
    }
    *text = "";
    return false;
}
#endif

// FUNCTION v26 0x004ba2d0
#if VERSION > 8
Class_0049fb90 *Class_004b5de0::FUNAG_v26_004ba2d0(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    if (m_164.std().find(quest) != m_164.end())
        return &m_164[quest];
    for (std::list<QuestDefinition>::iterator it = m_v1522_324.begin(); it != m_v1522_324.end(); ++it) {
        QuestDefinition &mod = *it;
        if (QuestId_v1522(mod.m_20) == quest) {
            PathList names;
            if (FUN_v1522_00539e30(&mod, 3, &names)) {
                Class_004c0d80 in(names.front(), 0x20, 0);
                if (in.FUN_v1512_004efcf0()) {
                    Class_0049fb90 made;
                    FUN_0049c620(in.m_00, &made);
                    m_164[quest] = made;
                    if (mod.m_14.length() == 0)
                        mod.FUN_v1522_00535080(&made.m_a0[13]);
                    return &m_164[quest];
                }
            }
        }
    }
    return 0;
}
#else
#if VERSION > 7
Class_0049fb90 *Class_004b5de0::FUNAG_v26_004ba2d0(QuestId quest)
#else
Class_0049fb90 *Class_004b5de0::FUNKAR_v26_004ba2d0(QuestId quest)
#endif
{
    if (quest == CURR)
        quest = m_174;
    static Class_0049fb90 emptyxd;
    if (m_164.contains(quest))
        return &m_164[quest];
    return &emptyxd;
}
#endif

// FUNCTION v26 0x004ba3a0
#if VERSION > 7
Class_005a4f50 *Class_004b5de0::FUNAN_v26_004ba3a0(QuestId quest)
#else
Class_005a4f50 *Class_004b5de0::FUNKF_v26_004ba3a0(QuestId quest)
#endif
{
    if (quest == CURR)
        quest = m_174;
    static Class_005a4f50 nonewy;
#if VERSION > 8
    Map_006fe138::const_iterator it = m_154.find(quest);
    if (it != m_154.end())
        return (Class_005a4f50 *)&(*it).second;
    QuestDefinition *mod = FUN_v1522_00517f60(quest);
    if (mod) {
        Class_005a4f50 text;
        text.FUN_v1512_00606e30(mod->m_14);
        text.FUN_v1512_00606ec0(mod->FUN_v1522_00535d60("Short", -1, 0));
        text.FUN_v1512_00606f10(mod->FUN_v1522_00535d60("Long", -1, 0));
        m_154[quest] = text;
        it = m_154.find(quest);
        if (it != m_154.end())
            return (Class_005a4f50 *)&(*it).second;
    }
#else
    if (m_154.contains(quest))
        return &m_154[quest];
#endif
    return &nonewy;
}

#if VERSION <= 8
// FUNCTION v26 0x004ba470
bool Class_004b5de0::FUN_v26_004ba470(QuestId quest)
{
    if (quest == 0x52525543)
        quest = m_174;
    QuestId found;
    if (m_164.find(quest, found)) {
        Class_0049fb90 &gen = m_164[quest];
        if (!gen.FUN_0049c210() && gen.m_00 == 0x6c6552)
            return true;
    }
    return false;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x0051c140
bool Class_004b5de0::FUN_v1522_0051c140(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    Class_0049fb90 *gen = FUNKAR_v26_004ba2d0(quest);
    if (gen && !gen->FUN_0049c210() && FUN_v1522_00517ce0(quest) == 0x6c6552)
        return true;
    return false;
}
#endif

// FUNCTION v26 0x004ba4e0
#if VERSION > 8
bool Class_004b5de0::FUN_v26_004ba4e0(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    Class_0049fb90 *gen = FUNKAR_v26_004ba2d0(quest);
    if (gen && !gen->FUN_0049c210())
        return true;
    return false;
}
#else
bool Class_004b5de0::FUN_v26_004ba4e0(QuestId quest)
{
    if (quest == 0x52525543)
        quest = m_174;
    Class_0049fb90 &gen = m_164[quest];
    if (!gen.FUN_0049c210())
        return true;
    return false;
}
#endif

// FUNCTION v26 0x004ba520
#if VERSION > 8
bool Class_004b5de0::FUN_v26_004ba520(QuestId quest)
{
    if (!Listed(quest))
        return false;
    if ((quest & 'UQ') == 'UQ')
        return true;
    if ((quest & 'QX') == 'QX')
        return true;
    Class_0049fb90 *gen = FUNKAR_v26_004ba2d0(quest);
    if (gen && !gen->FUN_0049c210())
        return true;
    return false;
}
#else
bool Class_004b5de0::FUN_v26_004ba520(QuestId quest)
{
    if ((quest & 'UQ') == 'UQ')
        return true;
#if EXPANSION
    if ((quest & 'QX') == 'QX')
        return true;
#endif
    if (m_164.contains(quest) && !m_164[quest].FUN_0049c210())
        return true;
    return false;
}
#endif

#if VERSION > 8
bool Class_004b5de0::Listed(QuestId quest) const
{
    for (int i = 0; i < QUESTS_v26; i++)
        if (m_tags[i] == quest)
            return true;
    return false;
}
#endif

// FUNCTION v26 0x004ba5c0
int Class_004b5de0::FUN_v26_004ba5c0(int i)
{
    int r = 0x454e4f4e;
    if (i != -1 && i < QUESTS_v26)
        r = m_tags[i];
    return r;
}

#if VERSION <= 8
// FUNCTION v26 0x004ba5e0
int Class_004b5de0::FUN_v26_004ba5e0(int tag)
{
    for (int i = 0; i < QUESTS_v26; i++)
        if (m_tags[i] == tag)
            return i;
    return -1;
}
#endif

#if VERSION > 8
int Class_004b5de0::IndexOf_v26(QuestId quest) const
{
    for (int i = 0; i < QUESTS_v26; i++)
        if (m_tags[i] == quest)
            return i;
    return -1;
}
#endif

// FUNCTION v26 0x004ba600
int Class_004b5de0::FUN_v26_004ba600(int id)
{
    int i = -1;
    switch (id) {
    case 4000:
        i = 0;
        break;
    case 4001:
        i = 1;
        break;
    case 4002:
        i = 2;
        break;
    case 4003:
        i = 3;
        break;
    case 4004:
        i = 4;
        break;
    case 4005:
        i = 5;
        break;
    case 4006:
        i = 6;
        break;
    case 4007:
        i = 7;
        break;
    case 4008:
        i = 8;
        break;
    case 4009:
        i = 9;
        break;
    case 4010:
        i = 10;
        break;
    case 4011:
        i = 11;
        break;
    case 4012:
        i = 12;
        break;
    case 4013:
        i = 13;
        break;
    case 4014:
        i = 14;
        break;
    case 4015:
        i = 15;
        break;
    case 4016:
        i = 16;
        break;
    case 4017:
        i = 17;
        break;
    case 4018:
        i = 18;
        break;
#if EXPANSION
    case 4019:
        i = 19;
        break;
    case 4020:
        i = 20;
        break;
    case 4021:
        i = 21;
        break;
    case 4022:
        i = 22;
        break;
    case 4023:
        i = 23;
        break;
    case 4024:
        i = 24;
        break;
    case 4025:
        i = 25;
        break;
    case 4026:
        i = 26;
        break;
    case 4027:
        i = 27;
        break;
    case 4028:
        i = 28;
        break;
    case 4029:
        i = 29;
        break;
    case 4030:
        i = 30;
        break;
    case 4031:
        i = 31;
        break;
    case 4032:
        i = 32;
        break;
    case 4033:
        i = 33;
        break;
#endif
    }
    return i;
}

#if VERSION <= 8
inline bool Same(const CYString &a, const CYString &b)
{
    if (a.length() != b.length())
        return false;
    return b.isWide() ? a == (const unsigned short *)b.data() : a == b.data();
}
#endif
// FUNCTION v26 0x004ba700
#if VERSION > 8
QuestId_v1522 Class_004b5de0::FUN_v26_004ba700(const CYString *name)
{
    for (int i = 0; i < QUESTS_v26; i++)
        if (m_5c[i] == *name)
            return TagAt_v26(i);
    return name->toTag();
}
#else
int Class_004b5de0::FUN_v26_004ba700(const CYString *name)
{
    for (int i = 0; i < QUESTS_v26; i++)
        if (Same(m_5c[i], *name))
            return TagAt_v26(i);
#if VERSION > 7
    return name->toTag();
#else
    char tag[5];
    strncpy(tag, name->data(), 4);
    return FUN_004dca10(tag);
#endif
}
#endif

// FUNCTION v26 0x004ba790
#if VERSION > 8
unsigned long Class_004b5de0::FUN_v26_004ba790(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    unsigned long tag = 0;
    if (Listed(quest)) {
        int i = IndexOf_v26(quest);
        if (i < 10)
            tag = (i + '0') << 24 | 0x305145;
        else
            tag = (i % 10 + '0') << 24 | (i / 10 + '0') << 16 | 0x5145;
    }
    return tag;
}
#else
unsigned long Class_004b5de0::FUN_v26_004ba790(QuestId quest)
{
    if (quest == 0x52525543)
        quest = m_174;
    int i = IndexOf_v26(quest);
    if (i < 10)
        return (i + '0') << 24 | 0x305145;
    return (i % 10 + '0') << 24 | (i / 10 + '0') << 16 | 0x5145;
}
#endif

// FUNCTION v26 0x004ba820
#if VERSION > 8
unsigned long Class_004b5de0::FUN_v26_004ba820(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    unsigned long tag = 0;
    if (Listed(quest)) {
        int i = IndexOf_v26(quest);
        if (i < 10)
            tag = (i + '0') << 24 | 0x304445;
        else
            tag = (i % 10 + '0') << 24 | (i / 10 + '0') << 16 | 0x4445;
    }
    return tag;
}
#else
unsigned long Class_004b5de0::FUN_v26_004ba820(QuestId quest)
{
    if (quest == 0x52525543)
        quest = m_174;
    int i = IndexOf_v26(quest);
    if (i < 10)
        return (i + '0') << 24 | 0x304445;
    return (i % 10 + '0') << 24 | (i / 10 + '0') << 16 | 0x4445;
}
#endif

// FUNCTION v26 0x004ba8b0
#if VERSION > 8
unsigned long Class_004b5de0::FUN_v26_004ba8b0(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    unsigned long tag = 0;
    if (Listed(quest)) {
        int i = IndexOf_v26(quest);
        if (i < 10)
            tag = (i + '0') << 24 | 0x304d51;
        else
            tag = (i % 10 + '0') << 24 | (i / 10 + '0') << 16 | 0x4d51;
    }
    return tag;
}
#else
unsigned long Class_004b5de0::FUN_v26_004ba8b0(QuestId quest)
{
    if (quest == 0x52525543)
        quest = m_174;
    int i = IndexOf_v26(quest);
    if (i < 10)
        return (i + '0') << 24 | 0x304d51;
    return (i % 10 + '0') << 24 | (i / 10 + '0') << 16 | 0x4d51;
}
#endif

// FUNCTION v26 0x004ba940
#if VERSION > 8
CYString Class_004b5de0::FUN_v26_004ba940(QuestId key)
{
    if (key == CURR)
        key = m_174;
    CYString text;
    if (Listed(key)) {
        if (!m_1b4)
            m_1b4 = (Source_v26_004ba940 *)FUN_004c33d0(0, 0x444e4551);
        if (m_1b4) {
            const CYString *found = (const CYString *)m_1b4->v4(key);
            if (found)
                text = *found;
        }
    }
    if (text.length() == 0) {
        QuestDefinition *mod = FUN_v1522_00517f60(CURR);
        if (mod)
            text = mod->FUN_v1522_00515170(-1);
        if (text.length() == 0) {
            if (!m_1b4)
                m_1b4 = (Source_v26_004ba940 *)FUN_004c33d0(0, 0x444e4551);
            if (m_1b4) {
                const CYString *found = (const CYString *)m_1b4->v4('0ERF');
                if (found)
                    text = *found;
            }
        }
    }
    return text;
}
#else
int Class_004b5de0::FUN_v26_004ba940(int key)
{
    if (key == 0x52525543)
        key = m_174;
    if (!m_1b4)
        m_1b4 = (Source_v26_004ba940 *)FUN_004c33d0(0, 0x444e4551);
    return m_1b4->v4(key);
}
#endif

#if VERSION > 7
// Reads a whole file; the text ends with a zero.
// FUNCTION v1512 0x004d1e50
bool Class_004b5de0::FUN_v1512_004d1e50(const CYString &path, char **text)
{
    bool ok = true;
    char *p = 0;
    int file = FUN_v1512_005019f0()->OpenResolved(path, 0);
    int size = FUN_v1512_005019f0()->Size(file);
    p = (char *)malloc(size + 1);
    if (p) {
        if (size == FUN_v1512_005019f0()->Read(file, p, size)) {
            p[size] = 0;
            FUN_v1512_005019f0()->Close(file);
        } else {
            FUN_v1512_005019f0()->Close(file);
            FUN_004bb6a0("Error reading: %s", path);
            ok = false;
        }
    } else {
        FUN_v1512_005019f0()->Close(file);
        FUN_004bb6a0("Error allocating %lu for %s", size, path);
        ok = false;
    }
    *text = p;
    return ok;
}

// The next text in brackets.
// FUNCTION v1512 0x004d1f40
CYString Class_004b5de0::FUN_v1512_004d1f40(Class_005018f0 *in)
{
    CYString text;
    CYString brackets("[]");
    in->V1(&brackets, 0, 0, 0, 0, 0, 1);
    in->V1(&brackets, 0, 0, 0, 0, 0, 1);
    text = *in->FUN_v26_004f4e50();
    return text;
}

// FUNCTION v1512 0x004d2020
void Class_004b5de0::FUN_v1512_004d2020(Class_005018f0 *in, Class_005a4f50 *e)
{
    CYString text;
    text = FUN_v1512_004d1f40(in);
    e->FUN_v1512_00606e30(text);
    text = FUN_v1512_004d1f40(in);
    e->FUN_v1512_00606ec0(text);
    text = FUN_v1512_004d1f40(in);
    e->FUN_v1512_00606f10(text);
}
#endif

// Reads every text file in a folder into the table of names and texts; returns the number of files.
// FUNCTION v26 0x004ba990
int Class_004b5de0::FUN_v26_004ba990(const CYString &dir)
{
    int count = 0;
#if VERSION > 7
    CYString pattern("*.qdd");
    FUN_v1512_005019f0()->SetFolder(&pattern, dir, 1);
    void *find;
    if (FUN_v1512_005019f0()->FindFirst(pattern, 0, &find)) {
        Class_005a4f50 e;
        CYString file;
        while (FUN_v1512_005019f0()->FindNext(find, &file)) {
            count++;
            FUN_v1512_005019f0()->SetFolder(&file, dir, 1);
            char *text;
            bool read;
            {
                CYString path(&FUN_v1512_005019f0()->Resolve(file, 0));
                read = FUN_v1512_004d1e50(path, &text);
            }
            if (read) {
                Class_005018f0 in(text, 0);
#if VERSION > 8 && PROGRAM_OF_9 == 2
                while (!in.AtEnd() && in.Status() == 0) {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                while (!in.AtEnd() && in.m_10->FUN_004c0d80() == 0) {
#endif
                    FUN_v1512_004d2020(&in, &e);
                    if (e.FUN_005a5310() != NONE)
                        m_154[e.FUN_005a5310()] = e;
                }
                free(text);
            } else {
                FUN_004bb6a0("RGSMissionText::FillText, Unable to open %s\r\n", file.data());
#if VERSION > 8 && PROGRAM_OF_9 == 2
                FUN_v902_004ee030(0x555, "..\\AP\\Src\\QuestData.cpp", 0, 0);
#endif
            }
        }
        FUN_v1512_005019f0()->FindEnd(find);
    }
#else
    char folder[260];
    char pattern[260];
    char find[588];
    sprintf(folder, "%s", dir.data());
    strcpy(pattern, "*.qdd");
    FUN_004d4040(pattern, folder, 1);
    if (FUN_004d3ad0(pattern, 0, find)) {
        Class_005a4f50 e;
        char *file;
        while ((file = FUN_004d3ca0(find)) != 0) {
            char path[1024];
            count++;
            strcpy(path, folder);
            FUN_004d4170(path, file);
            ifstream in(PATH_COPY(path), ios::nocreate | ios::binary);
            if (in.is_open()) {
                while (!in.eof()) {
                    FUN_005a5150(&in, &e);
                    if (e.FUN_005a5310() != NONE)
                        m_154[e.FUN_005a5310()] = e;
                }
            } else {
                FUN_004bb6a0("RGSMissionText::FillText, Unable to open %s\r\n", PATH_COPY(path));
            }
        }
        FUN_004d3aa0(find);
    }
#endif
    return count;
}

// Reads every quest file in a folder; returns the number read.
// FUNCTION v26 0x004bacb0
int Class_004b5de0::FUN_v26_004bacb0(const CYString &dir)
{
    int count = 0;
    Class_0049fb90 quest;
#if VERSION > 7
    CYString pattern("*.q");
    FUN_v1512_005019f0()->SetFolder(&pattern, dir, 1);
    void *find;
    int any;
    {
        CYString copy(&pattern);
        any = FUN_v1512_005019f0()->FindFirst(copy, 0, &find);
    }
    if (any) {
        CYString file;
        while (FUN_v1512_005019f0()->FindNext(find, &file)) {
            FUN_v1512_005019f0()->SetFolder(&file, dir, 1);
            Class_004c0d80 in(FUN_v1512_005019f0()->Resolve(file, 0), ios::nocreate | ios::binary, filebuf::openprot);
            if (in.FUN_v1512_004efcf0()) {
                FUN_0049c620(in.m_00, &quest);
                unsigned long id = quest.m_0c;
                m_164[id] = quest;
                count++;
            } else {
                FUN_004bb6a0("FillList, Unable to open %s\r\n", file.data());
#if VERSION > 8 && PROGRAM_OF_9 == 2
                FUN_v902_004ee030(0x587, "..\\AP\\Src\\QuestData.cpp", 0, 0);
#endif
            }
        }
        FUN_v1512_005019f0()->FindEnd(find);
    }
#else
    char folder[260];
    char pattern[260];
    char find[588];
    char path[1024];
    sprintf(folder, "%s", dir.data());
    strcpy(pattern, "*.q");
    FUN_004d4040(pattern, folder, 1);
    if (FUN_004d3ad0(pattern, 0, find)) {
        char *file;
        while ((file = FUN_004d3ca0(find)) != 0) {
            strcpy(path, folder);
            FUN_004d4170(path, file);
            ifstream in(PATH_COPY(path), ios::nocreate | ios::binary);
            if (in.is_open()) {
                FUN_0049c620(&in, &quest);
                unsigned long id = quest.m_0c;
                m_164[id] = quest;
                count++;
            } else {
                FUN_004bb6a0("FillList, Unable to open %s\r\n", PATH_COPY(path));
            }
        }
        FUN_004d3aa0(find);
    }
#endif
    return count;
}

// FUNCTION v26 0x004baf40
#if VERSION > 8
CYString Class_004b5de0::FUNI_v26_004baf40(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    Class_0049fb90 *made = FUNKAR_v26_004ba2d0(quest);
    if (made != 0 && made->FUN_0049c210())
        return CYString(g_v26_00670434);
    QuestDefinition *mod = FUN_v1522_00517f60(quest);
    if (mod != 0)
        return mod->m_14;
    return CYString("none");
}
#else
#if VERSION > 7
const CYString &Class_004b5de0::FUNI_v26_004baf40(QuestId quest)
#else
const CYString &Class_004b5de0::FUNALQ_v26_004baf40(QuestId quest)
#endif
{
    if (quest == CURR)
        quest = m_174;
    static CYString nonesw("none");
    bool made = m_164[quest].IsMade();
    int i = IndexOf_v26(quest);
#if VERSION > 7
    if (Special(quest)) {
#else
    if (FUNHWO_004b6a80()->Quest(quest)->FUN_v26_004a3ac0()) {
#endif
        char tag[8];
        FUN_004dc960(quest, tag);
        nonesw = tag;
    } else if (!IsTemplate(quest)) {
        nonesw = Name(i);
    } else if (made) {
        nonesw = g_v26_00670434;
    }
    return nonesw;
}
#endif

// FUNCTION v26 0x004bb130
void Class_004b5de0::FUN_v26_004bb130()
{
    m_1b8 = (Source_v26_004ba940 *)FUN_004c33d0(0, 0x53455551);
}

// FUNCTION v26 0x004bb150
void Class_004b5de0::FUN_v26_004bb150()
{
    FUN_004c3400((int)m_1b8);
    m_1b8 = 0;
}

// FUNCTION v26 0x004bb170
#if VERSION > 8
QuestId Class_004b5de0::FUN_v26_004bb170(QuestId quest)
{
    if (quest == 0x52525543)
        quest = 0x406c6552;
    for (std::list<QuestDefinition>::const_iterator it = m_v1522_324.begin(); it != m_v1522_324.end(); ++it) {
        if (QuestId_v1522((*it).FUN_v1522_00535140()) == quest) {
            Class_0049fb90 *gen = FUNKAR_v26_004ba2d0((*it).m_20);
            if (gen && gen->FUN_0049c210())
                return (*it).m_20;
        }
    }
    return NONE;
}

// FUNCTION v1522 0x00517ce0
unsigned long Class_004b5de0::FUN_v1522_00517ce0(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    const std::list<QuestDefinition> &mods = m_v1522_324;
    for (std::list<QuestDefinition>::const_iterator it = mods.begin(); it != mods.end(); ++it) {
        const QuestDefinition &mod = *it;
        if (mod.m_20 == quest)
            return mod.FUN_v1522_00535140();
    }
    return 0;
}

#else
QuestId Class_004b5de0::FUN_v26_004bb170(QuestId quest)
{
    if (quest == CURR)
        quest = FUNKAR_v26_004ba2d0(m_174)->m_00;
    Quests_v26_004ba470::iterator it = m_164.begin();
    while (it != m_164.end()) {
        Class_0049fb90 &made = (*it).second;
        if (made.FUN_0049c210() && made.m_00 == quest)
            return it->second.m_0c;
        ++it;
    }
    return NONE;
}
#endif

#if VERSION <= 8       // (not in 1.5.2.28)
// FUNCTION v26 0x004bb280
RWTValOrderedVector<CYString> Class_004b5de0::FUN_v26_004bb280(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    RWTValOrderedVector<CYString> names;
    CYString name;
    Quests_v26_004ba470::iterator it = m_164.begin();
    while (it != m_164.end()) {
        if (it->second.m_08 == quest) {
            name = "Mission Template: ";
            name += it->second.m_94;
            names.append(name);
        }
        it++;
    }
    return names;
}

// FUNCTION v26 0x004bb430
RWTValOrderedVector<CYString> Class_004b5de0::FUN_v26_004bb430(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    RWTValOrderedVector<CYString> names;
    CYString name;
    Quests_v26_004ba470::iterator it = m_164.begin();
    while (it != m_164.end()) {
        if (it->second.m_04 == quest) {
            name = "Mission Template: ";
            name += it->second.m_94;
            names.append(name);
        }
        it++;
    }
    return names;
}
#endif

#if VERSION > 8
// (behind the function it calls, so that the one below does not wait)
__forceinline bool Class_004b5de0::Made_v1522(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    Class_0049fb90 *gen = FUNKAR_v26_004ba2d0(quest);
    return gen && !gen->FUN_0049c210();
}

#endif
// FUNCTION v26 0x004bb5e0
#if VERSION > 8
int Class_004b5de0::FUN_v26_004bb5e0(QuestId quest)
{
    if (0) FUNKAR_v26_004ba2d0(quest);
    if (quest == CURR)
        quest = m_174;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (FUN_v26_004ba4e0(quest))
        return 1;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (Made_v1522(quest))
        return 1;
    if (quest == QuestId(m_174) && m_178.m_34 > 1)
        return 2;
#endif
    return 0;
}
#else
int Class_004b5de0::FUN_v26_004bb5e0(QuestId quest)
{
    if (quest == 0x52525543)
        quest = m_174;
    if (FUN_v26_004ba4e0(quest))
        return 1;
    if (quest == m_174 && m_178.m_34 > 1)
        return 2;
    return 0;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 != 2
// FUNCTION v1522 0x0051c690
bool Class_004b5de0::FUN_v1522_0051c690(QuestId quest)
{
    if (!Listed(quest) && quest != '1DQX' && quest != '2DQX' && quest != '3DQX') {
        Class_0049fb90 *gen = FUNKAR_v26_004ba2d0(quest);
        if (gen && !gen->FUN_0049c210())
            return true;
    }
    return false;
}
#endif

// FUNCTION v26 0x004bb660
#if VERSION > 8
unsigned long Class_004b5de0::FUN_v26_004bb660(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (Listed(quest) && quest == '1DQX')
        return '1DXI';
    if (Listed(quest) && quest == '2DQX')
        return '2DXI';
    if (Listed(quest) && quest == '3DQX')
        return '3DXI';
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (Is(quest, '1DQX'))
        return '1DXI';
    if (Is(quest, '2DQX'))
        return '2DXI';
    if (Is(quest, '3DQX'))
        return '3DXI';
#endif
    if (FUNHWO_004b6a80()->FUNKAR_v26_004ba2d0(quest) && FUN_v1522_0051c690(quest))
        return '00XD';
    return FUN_v1522_00517ce0(quest) == 0x6c6552 ? 'DTNI' : '11XI';
}
#else
unsigned long Class_004b5de0::FUN_v26_004bb660(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
#if EXPANSION
    if (quest == '1DQX')
        return '1DXI';
    if (quest == '2DQX')
        return '2DXI';
    if (quest == '3DQX')
        return '3DXI';
    Class_0049fb90 *made = FUNHWO_004b6a80()->FUNKAR_v26_004ba2d0(quest);
    if (made->FUN_v26_004a3ac0())
        return '00XD';
    return made->IsReleased() ? 'DTNI' : '11XI';
#else
    return FUNHWO_004b6a80()->FUNKAR_v26_004ba2d0(quest)->FUN_v26_004a3ac0() ? '00XD' : 'DTNI';
#endif
}
#endif

// Before the program of 2011 the place in the table was asked for, not the quest.
#if VERSION > 7
#define QUEST_OR(quest, i) quest
#else
#define QUEST_OR(quest, i) i
#endif
// FUNCTION v26 0x004bb770
#if VERSION > 8
int Class_004b5de0::FUN_v26_004bb770(QuestId quest)
{
    if (0) FUN_v26_004b9eb0(quest);
    if (quest == CURR)
        quest = m_174;
    if ((Listed(quest) && quest == '1DQX') || quest == '2DQX' || quest == '3DQX')
        return 1000;
    int i = 0;
    if (Listed(quest)) {
        i = IndexOf_v26(quest);
        if (i == -1)
            i = 0;
    }
    int r = i + 1000;
    if (Quest(quest) != 0 && !FUN_v1522_0051c140(quest) && !FUN_v1522_0051c690(quest))
        r -= 19;
    if (!FUN_v26_004ba4e0(quest))
        r = 0x3f4;
    return r;
}
#else
int Class_004b5de0::FUN_v26_004bb770(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    if (quest == '1DQX' || quest == '2DQX' || quest == '3DQX')
        return 1000;
    int i = IndexOf_v26(quest);
    if (i == -1)
        i = 0;
    int r = i + 1000;
#if EXPANSION
#if VERSION > 7
#define RELEASED(quest) Released(quest)
#else
#define RELEASED(quest) FUN_v26_004ba470(quest)
#endif
    if (!RELEASED(quest) && !FUNHWO_004b6a80()->FUNKAR_v26_004ba2d0(QUEST_OR(quest, i))->FUN_v26_004a3ac0())
        r -= 19;
    if (IsTemplate(quest))
        r = 0x3f4;
#else
    if (IsTemplate(quest))
        r = 0x40c;
#endif
    return r;
}
#endif

#if VERSION > 8
#if BUILD_OF_9 <= 2
#include "common/steam_v1524.h"
// FUNCTION v1524 0x0051b720
// FUNCTION v1528 0x0052bc70
// The quests that the player has taken from the Workshop.
void Class_004b5de0::FUN_v1522_005137e0()
{
    if (!SteamUGC())
        return;
    unsigned n = SteamUGC()->Vc8();
    if (n > 0) {
        std::vector<unsigned __int64> ids;
        ids.resize(n);
        n = SteamUGC()->Vcc(&ids.front(), ids.size());
        ids.resize(n);
        if (n > 0) {
            for (std::vector<unsigned __int64>::const_iterator i = ids.begin(); i != ids.end(); ++i) {
                unsigned state = SteamUGC()->Vd0(*i);
                Load_v1522 from(1);
                if (state & 0x10) {              // (it is on its way)
                    from.Set06(true);
                } else if (state & 4) {          // (it is here)
                    from.Set04(true);
                    if (state & 8)               // (a newer one is there)
                        from.Set05(true);
                } else {
                    from.Set04(false);
                }
                if (!from.Get04())
                    continue;
                unsigned __int64 bytes;
                char folder[MAX_PATH + 1];
                unsigned time;
                if (SteamUGC()->Vd4(*i, &bytes, folder, sizeof(folder), &time))
                    FUN_v1522_00519650(CYString(folder), true, from);
            }
        }
    }
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline PathList *Ask4_v902(const PathList &l) { return new PathList(l); }       // (FITTED: called by nothing; the copy constructor stands in front of the function below)
#endif
// FUNCTION v1522 0x0051cbc0
bool Class_004b5de0::FUN_v1522_0051cbc0(unsigned kind, Class_005b4630 *to)
{
    DataFiles *files = FUN_v26_004a6e50()->FUN_v1522_004f0030(kind);
    if (files) {
        PathList l(files->FUN_v1522_004f9460(2));
        if (l.size() > 0)
            return FUN_v1522_005150b0(l.FUN_v1522_004f1720(l.size() - 1), to);
    }
    return false;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v1522 0x0051c690  (behind the function above here)
bool Class_004b5de0::FUN_v1522_0051c690(QuestId quest)
{
    if (!Listed(quest) && quest != '1DQX' && quest != '2DQX' && quest != '3DQX') {
        Class_0049fb90 *gen = FUNKAR_v26_004ba2d0(quest);
        if (gen && !gen->FUN_0049c210())
            return true;
    }
    return false;
}
#endif

#endif
// FUNCTION v26 0x004bb810
#if VERSION > 8
unsigned long Class_004b5de0::FUN_v26_004bb810(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (Listed(quest) && quest == '1DQX')
        return '1RXI';
    if (Listed(quest) && quest == '2DQX')
        return '2RXI';
    if (Listed(quest) && quest == '3DQX')
        return '3RXI';
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (Is(quest, '1DQX'))
        return '1RXI';
    if (Is(quest, '2DQX'))
        return '2RXI';
    if (Is(quest, '3DQX'))
        return '3RXI';
#endif
    if (FUNHWO_004b6a80()->FUNKAR_v26_004ba2d0(quest) && FUN_v1522_0051c690(quest))
        return '0RXD';
    return FUN_v1522_00517ce0(quest) == 0x6c6552 ? 'PTNI' : '92XM';
}
#else
unsigned long Class_004b5de0::FUN_v26_004bb810(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
#if EXPANSION
    if (quest == '1DQX')
        return '1RXI';
    if (quest == '2DQX')
        return '2RXI';
    if (quest == '3DQX')
        return '3RXI';
    Class_0049fb90 *made = FUNHWO_004b6a80()->FUNKAR_v26_004ba2d0(quest);
    if (made->FUN_v26_004a3ac0())
        return '0RXD';
    return made->IsReleased() ? 'PTNI' : '92XM';
#else
    return FUNHWO_004b6a80()->FUNKAR_v26_004ba2d0(quest)->FUN_v26_004a3ac0() ? '0RXD' : 'PTNI';
#endif
}
#endif

// FUNCTION v26 0x004bb920
#if VERSION > 8
unsigned long Class_004b5de0::FUN_v26_004bb920(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (Listed(quest) && quest == '1DQX')
        return '1SXI';
    if (Listed(quest) && quest == '2DQX')
        return '2SXI';
    if (Listed(quest) && quest == '3DQX')
        return '3SXI';
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (Is(quest, '1DQX'))
        return '1SXI';
    if (Is(quest, '2DQX'))
        return '2SXI';
    if (Is(quest, '3DQX'))
        return '3SXI';
#endif
    if (FUNHWO_004b6a80()->FUNKAR_v26_004ba2d0(quest) && FUN_v1522_0051c690(quest))
        return '0SXD';
    return FUN_v1522_00517ce0(quest) == 0x6c6552 ? 'MTNI' : '37XI';
}
#else
unsigned long Class_004b5de0::FUN_v26_004bb920(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
#if EXPANSION
    if (quest == '1DQX')
        return '1SXI';
    if (quest == '2DQX')
        return '2SXI';
    if (quest == '3DQX')
        return '3SXI';
    Class_0049fb90 *made = FUNHWO_004b6a80()->FUNKAR_v26_004ba2d0(quest);
    if (made->FUN_v26_004a3ac0())
        return '0SXD';
    return made->IsReleased() ? 'MTNI' : '37XI';
#else
    return FUNHWO_004b6a80()->FUNKAR_v26_004ba2d0(quest)->FUN_v26_004a3ac0() ? '0SXD' : 'MTNI';
#endif
}
#endif

#if VERSION > 8
const CYString &__cdecl FUN_v1512_005d7d90(const CYString &name, CYString *path);
#endif
#if VERSION > 7
// The folder of the quests.
// FUNCTION v1512 0x004d32b0
CYString &FUN_v1512_004d32b0()
{
#if VERSION > 8
    if (QuestData_v26::gAM_v26_0067f290.length() == 0) {
        if (FUN_v1512_005019f0()->Exists(FUN_v1512_005d7d90("..\\Quests\\Maj.qdd", 0)))
            FUN_v1512_005019f0()->Expand(FUN_v1512_005d7d90("..\\Quests", 0), &QuestData_v26::gAM_v26_0067f290);
    }
#endif
    return QuestData_v26::gAM_v26_0067f290;
}

// FUNCTION v1512 0x004d32c0
CYString &FUN_v1512_004d32c0(const CYString &path)
{
    return FUN_v1512_005019f0()->Resolve(path, (int)&QuestData_v26::gAM_v26_0067f290);
}

// FUNCTION v1512 0x004d32e0
void FUN_v1512_004d32e0(const char *path)
{
    CYString name(path);
    FUN_v1512_005019f0()->Resolve(name, (int)&QuestData_v26::gAM_v26_0067f290);
}

#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
// FUNCTION v1522 0x005137e0
void Class_004b5de0::FUN_v1522_005137e0()
{
}
#endif
#endif
#endif

#else
// Saves or loads the quest data.
inline void Class_004b5de0::Serialize(Archive_0057c620 &archive)
{
    int version = 3;
    if (archive.FUN_0057c870() == 1)
        version = archive.FUN_0057c860();
    archive.FUN_0057c830(version);
    for (int i = 0; i < 0x13; i++) {
        int *e = &m_10[i].m_00;
        archive.FUN_0057c740(e);
        archive.FUN_0057c740(e + 1);
    }
    archive.FUN_0057c780(&m_a8);
    if (version >= 2)
        archive.FUN_0057c780(&m_a9);
    if (version == 3)
        archive.FUN_0057c740(&m_ac);
    archive.FUN_0057c840();
}

// FUNCTION 0x004b5de0
Class_004b5de0::Class_004b5de0()
{
    FUN_004b6100();
    Archive_0057c620 archive(1);
    HANDLE file;
    if ((file = archive.FUN_0057c8c0("questdata.sav", 0)) != 0) {
        Serialize(archive);
        free(archive.FUN_0057c8b0());
        CloseHandle(file);
    }
    void *h = FUN_004ca8e0()->v12(gG_00656490, 0x41544144, 0x50454451, 0, 0, 0);
    char *p = (char *)GlobalLock(h);
    FUN_0055ec90(p, FUN_004c8cc0(h), 0);
    GlobalUnlock(h);
    FUN_004ca8e0()->v14(h, 0);
}

// FUNCTION 0x004b5fe0
Class_004b5de0::~Class_004b5de0()
{
}

// FUNCTION 0x004b6100
void Class_004b5de0::FUN_004b6100()
{
    Class_004b5da0 *e = m_10;
    for (int i = 0; i < 0x13; i++, e++) {
        e->m_00 = 0;
        e->m_04 = 0;
    }
    m_a8 = 0;
    m_a9 = 0;
    m_aa = 0;
    m_ac = 0x13;
}

// FUNCTION 0x004b6140
int Class_004b5de0::FUN_004b6140(int i)
{
    int r = 0;
    if (i >= 0 && i < 0x13)
        r = m_10[i].m_00;
    return r;
}

// FUNCTION 0x004b6160
void Class_004b5de0::FUN_004b6160(int i, int v)
{
    m_10[i].m_00 = v;
}

// FUNCTION 0x004b6170
int Class_004b5de0::FUN_004b6170(int i)
{
    return m_10[i].m_04;
}

// FUNCTION 0x004b6180
void Class_004b5de0::FUN_004b6180(int i, int v)
{
    m_10[i].m_04 = v;
}

char gB_00656880;

// The quest tags "QU01" to "QU19".
// The table stands among the string literals, so it is no plain variable of the file but a static of an inline function (made up).
inline unsigned Tag_00646ecc(int i)
{
    static unsigned tags[19] = {
#include "00646ecc.h"
};
    return tags[i];
}

// The quests the last looked up quest needs, and its level.
static QuestList gH_006567b0;
static int g_006567c4;

// FUNCTION 0x004b61c0
void Class_004b5de0::FUN_004b61c0(int quest, QuestList &out)
{
    WordList words;
    g_006567c4 = 0;
    gH_006567b0.clear();
    FUN_0055f100(FUN_004b6a40(quest), words, FUN_004b6270);
    out = gH_006567b0;
}

// FUNCTION 0x004b6270
void __cdecl FUN_004b6270(WordList *words, RWTValDeque<Term_00426c20> *terms, unsigned int i)
{
    switch ((*words)[i]) {
    case 'YSAE':
        g_006567c4 = 0;
        break;
    case 'MDEM':
        g_006567c4 = 1;
        break;
    case 'DRAH':
        g_006567c4 = 2;
        break;
    case 'ENON':
        terms->pushBack(TERM_TRUE);
        break;
    default: {
        int quest = FUNHWO_004b6a80()->FUN_004b6a50((*words)[i]);
        gH_006567b0.append(quest);
        if (FUNHWO_004b6a80()->FUN_004b6140(quest) > 0)
            terms->pushBack(TERM_TRUE);
        else
            terms->pushBack(TERM_FALSE);
        break;
    }
    }
}

// FUNCTION 0x004b64b0
int Class_004b5de0::FUN_004b64b0(int quest)
{
    WordList words;
    g_006567c4 = 0;
    gH_006567b0.clear();
    FUN_0055f100(FUN_004b6a40(quest), words, FUN_004b6270);
    return g_006567c4;
}

// FUNCTION 0x004b6560
bool Class_004b5de0::FUN_004b6560(int quest)
{
    if (gB_00656880)
        return true;
    WordList words;
    g_006567c4 = 0;
    gH_006567b0.clear();
    return FUN_0055f100(FUN_004b6a40(quest), words, FUN_004b6270);
}

// FUNCTION 0x004b6620
bool Class_004b5de0::FUN_004b6620(int needed, int quest)
{
    bool found = false;
    QuestList list;
    FUN_004b61c0(quest, list);
    for (QuestList::iterator it = list.begin(); it != list.end(); ++it) {
        if (*it == needed)
            found = true;
    }
    return found;
}

// FUNCTION 0x004b6700
void Class_004b5de0::FUN_004b6700(int quest, int value)
{
    if (quest < 0 || quest >= 0x13 || m_10[quest].m_00 == 0 || m_10[quest].m_04 > value)
        FUN_004b6180(quest, value);
    FUN_004b6160(quest, FUN_004b6140(quest) + 1);
    m_ac = quest;
    Archive_0057c620 archive(0);
    Serialize(archive);
    int x = 0;
    CYString name("questdata.sav");
    archive.FUN_0057c8e0(&name, &x);
}

// FUNCTION 0x004b6870
void Class_004b5de0::FUN_004b6870()
{
    Archive_0057c620 archive(0);
    Serialize(archive);
    int x = 0;
    CYString name("questdata.sav");
    archive.FUN_0057c8e0(&name, &x);
}

// FUNCTION 0x004b69a0
void Class_004b5de0::FUN_004b69a0(Archive_0057c620 *archive)
{
    Serialize(*archive);
}

// FUNCTION 0x004b6a40
int Class_004b5de0::FUN_004b6a40(int i)
{
    return Tag_00646ecc(i);
}

// FUNCTION 0x004b6a50
int Class_004b5de0::FUN_004b6a50(int tag)
{
    int r = -1;
    for (int i = 0; i < 19; i++) {
        if (Tag_00646ecc(i) == tag)
            r = i;
    }
    return r;
}

// FUNCTION 0x004b6a80
Class_004b5de0 *FUNHWO_004b6a80()
{
    static Class_004b5de0 gFC_006567d0;
    return &gFC_006567d0;
}

// FUNCTION 0x004b6ad0
const char *Class_004b5de0::FUN_004b6ad0(int a)
{
    return FUN_0047c640(a);
}

// FUNCTION 0x004b6ae0
const char *Class_004b5de0::FUN_004b6ae0(int level)
{
    const char *name = 0;
    Class_00415820 *app = Class_00415820::Instance_00415740();
    switch (level) {
    case 0:
        name = app->FUN_00416790(TEXT_ID(0x8a));
        break;
    case 1:
        name = app->FUN_00416790(TEXT_ID(0x8b));
        break;
    case 2:
        name = app->FUN_00416790(TEXT_ID(0x8c));
        break;
    }
    return name;
}

// FUNCTION 0x004b6b30
bool Class_004b5de0::FUN_004b6b30(CYString *text)
{
    const char *line = 0;
    if (m_aa == 0) {
        m_aa = 1;
        Class_00415820 *app = Class_00415820::Instance_00415740();
        int n = 0;
        for (int i = 0; i < 0x13; i++) {
            if (FUN_004b6140(i) > 0)
                n++;
        }
        switch (n) {
        case 0:
            line = app->FUN_00416790(TEXT_ID(0x8e));
            break;
        case 1:
            line = app->FUN_00416790(TEXT_ID(0x8f));
            break;
        case 2:
            line = app->FUN_00416790(TEXT_ID(0x90));
            break;
        case 3:
            if (m_a8 == 0) {
                line = app->FUN_00416790(TEXT_ID(0x91));
                m_a8 = 1;
                Archive_0057c620 archive(0);
                Serialize(archive);
                int x = 0;
                CYString name("questdata.sav");
                archive.FUN_0057c8e0(&name, &x);
            }
            break;
        }
    }
    if (line != 0) {
        *text = line;
        return true;
    }
    *text = "";
    return false;
}
#endif

#if VERSION > 8
// The players' own quests, as the mods are read (src/game/mod/ModsActive.cpp): the same four functions, with a quest's class.
// AT v1522 0x006867c0 ?FUN_v1522_006867c0@@YA_NABVCYString@@PAU_GUID@@@Z
bool FUN_v1522_006867c0(const CYString &s, GUID *id);
// AT v1522 0x00536b10 ?FUN_v1522_00536b10@@YAIABU_GUID@@@Z
unsigned __cdecl FUN_v1522_00536b10(const GUID &id);

#if VERSION > 8 && PROGRAM_OF_9 == 2
class Real_v1522 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual const CYString &s6c(const CYString &path, int a);
};

std::istream *__cdecl FUN_005b5110(std::istream *is, Class_005b4630 *p);

// FUNCTION v1522 0x005150b0
bool Class_004b5de0::FUN_v1522_005150b0(const CYString &path, Class_005b4630 *to)
{
    Class_004c0d80 in(((Real_v1522 *)FUN_v1512_005019f0())->s6c(path, 0), 0x20, 0);
    if (in.FUN_v1512_004efcf0()) {
        FUN_005b5110(in.m_00, to);
        return true;
    }
    return false;
}
#endif

// FUNCTION v1522 0x005137f0
const char *QuestDefinition::Tag() const { return "Quest"; }

// FUNCTION v1522 0x00513800
const char *QuestDefinition::NameTag() const { return "Name"; }

// FUNCTION v1522 0x00513810
const char *QuestDefinition::DisplayNameTag() const { return "DisplayName"; }

// FUNCTION v1522 0x00513820
const char *QuestDefinition::DescriptionTag() const { return "Description"; }

// FUNCTION v1522 0x00513830
const char *QuestDefinition::ShortText() const { return "IDTXT_QUEST_SHORT_DESCRIPTION"; }

// FUNCTION v1522 0x00513840
const char *QuestDefinition::LongText() const { return "IDTXT_QUEST_LONG_DESCRIPTION"; }

// FUNCTION v1522 0x00513850
const char *QuestDefinition::DisplayNameText() const { return "IDTXT_QUEST_DISPLAY_NAME"; }

// FUNCTION v1522 0x00513860
QuestDefinition::QuestDefinition(GUID id, ModFile *file)
{
    FUN_v1522_00536c20(id, file);
}

// FUNCTION v1522 0x00513920
QuestDefinition::QuestDefinition(GUID id, unsigned long base)
{
    FUN_v1522_00536d50(id, base);
}

// FUNCTION v1522 0x005139d0
QuestDefinition::QuestDefinition(const QuestDefinition &o) : Modding::Definition(o)
{
}

// FUNCTION v1522 0x00513a30
QuestDefinition::~QuestDefinition()
{
}

// The number of a hero's level or of a difficulty.
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00513a80
int __cdecl FUN_v1522_00513a80(const char *name)
{
    if (name) {
        if (!_stricmp(name, "Easy"))
            return 0;
        if (!_stricmp(name, "Medium"))
            return 1;
        if (!_stricmp(name, "Hard"))
            return 2;
        if (!_stricmp(name, "Master"))
            return 3;
    }
    return 0;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00513af0
const char *__cdecl FUN_v1522_00513af0(unsigned level)
{
    switch (level) {
    case 0:
        return "Easy";
    case 1:
        return "Medium";
    case 2:
        return "Hard";
    case 3:
        return "Master";
    }
    return "Easy";
}
#endif

#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00513b30
void Class_004b5de0::FUN_v1522_00513b30()
{
    FUN_004c3400((int)m_1b8);
    m_1b8 = 0;
    FUN_004c3400((int)m_1b4);
    m_1b4 = 0;
}
#endif
#endif


#if VERSION <= 8 || PROGRAM_OF_9 != 2
class Real_v1522 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual const CYString &s6c(const CYString &path, int a);
};

std::istream *__cdecl FUN_005b5110(std::istream *is, Class_005b4630 *p);
#endif

#if VERSION > 8
template <> template <> __declspec(dllimport) __forceinline std::list<CYString>::_Const_iterator<true> std::list<CYString>::_Const_iterator<true>::operator++(int) { std::list<CYString>::_Const_iterator<true> t = *this; if (0) --((std::list<CYString> *)0)->end(); ++*this; return t; }         // (FITTED: no copy)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005150b0
bool Class_004b5de0::FUN_v1522_005150b0(const CYString &path, Class_005b4630 *to)
{
    if (0) Late_v1522();
    Class_004c0d80 in(((Real_v1522 *)FUN_v1512_005019f0())->s6c(path, 0), 0x20, 0);
    if (in.FUN_v1512_004efcf0()) {
        FUN_005b5110(in.m_00, to);
        return true;
    }
    return false;
}
#endif

// FUNCTION v1522 0x00515170
CYString QuestDefinition::FUN_v1522_00515170(int n)
{
    CYString text = FUN_v1522_005358b0("Win", n);
    if (text.length() == 0)
        text = FUN_v1522_006613b0()->FUN_v1522_00662f90("IDTXT_QUEST_WIN_MESSAGE");
    return text;
}

// FUNCTION v1522 0x00515200
CYString QuestDefinition::FUN_v1522_00515200(int n)
{
    CYString text = FUN_v1522_005358b0("Loss", n);
    if (text.length() == 0)
        text = FUN_v1522_006613b0()->FUN_v1522_00662f90("IDTXT_QUEST_LOSS_MESSAGE");
    return text;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v1522 0x00513a80
int __cdecl FUN_v1522_00513a80(const char *name)
{
    if (name) {
        if (!_stricmp(name, "Easy"))
            return 0;
        if (!_stricmp(name, "Medium"))
            return 1;
        if (!_stricmp(name, "Hard"))
            return 2;
        if (!_stricmp(name, "Master"))
            return 3;
    }
    return 0;
}
#endif

// FUNCTION v1522 0x00515290
int QuestDefinition::FUN_v1522_00515290()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) Late_v1522();
#endif
    const CyXml::Element *e = m_24->FUN_v1522_004f8f80("Quest", m_04);
    if (!e->IsNull()) {
        const CyXml::Element *d = File()->FUN_v1522_004f9080(e, "Difficulty", 0);
        if (!d->IsNull())
#if VERSION > 8 && PROGRAM_OF_9 == 2
            return FUN_v1522_00513a80(d->Text());
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            return FUN_v1522_00513a80((const char *)d->Text().narrow_);
#endif
    }
    return 0;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v1522 0x00513af0
const char *__cdecl FUN_v1522_00513af0(unsigned level)
{
    switch (level) {
    case 0:
        return "Easy";
    case 1:
        return "Medium";
    case 2:
        return "Hard";
    case 3:
        return "Master";
    }
    return "Easy";
}
#endif

// FUNCTION v1522 0x00515310
void QuestDefinition::FUN_v1522_00515310(int level)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) Late_v1522();
#endif
    CyXml::Element *e = m_24->FUN_v1522_004f9000("Quest", m_04);
    if (!e->IsNull()) {
        if (File()->FUN_v1522_004f9080(e, "Difficulty", 0)->IsNull())
            File()->FUN_v1522_004f92e0(e, "Difficulty");
        CyXml::Element *d = File()->FUN_v1522_004f90c0(e, "Difficulty", 0);
        if (!d->IsNull())
            d->Text(FUN_v1522_00513af0(level));
    }
}
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v1522 0x00513b30
void Class_004b5de0::FUN_v1522_00513b30()
{
    FUN_v26_004bb150();
    FUN_004c3400((int)m_1b4);
    m_1b4 = 0;
}
#endif

// FUNCTION v1522 0x00517d80
QuestId Class_004b5de0::IdAt_v1522(int at)
{
    if ((unsigned)at < m_v1522_324.size()) {
        const std::list<QuestDefinition> &mods = m_v1522_324;
        for (std::list<QuestDefinition>::const_iterator it = mods.begin(); it != mods.end(); ++it) {
            if (at-- == 0)
                return (*it).m_20;
        }
    }
    return NONE;
}

// FUNCTION v1522 0x00517e40
Key_v1522 Class_004b5de0::KeyAt_v1522(int at)
{
    if ((unsigned)at < m_v1522_324.size()) {
        const std::list<QuestDefinition> &mods = m_v1522_324;
        for (std::list<QuestDefinition>::const_iterator it = mods.begin(); it != mods.end(); ++it) {
            if (at-- == 0)
                return (Key_v1522 &)(*it).m_04;
        }
    }
    Key_v1522 none;
    FUN_v1522_00686720((int *)&none);
    return none;
}

// FUNCTION v1522 0x00517f60
QuestDefinition *Class_004b5de0::FUN_v1522_00517f60(QuestId quest)
{
    if (quest == CURR)
        quest = m_174;
    const std::list<QuestDefinition> &mods = m_v1522_324;
    for (std::list<QuestDefinition>::const_iterator it = mods.begin(); it != mods.end(); ++it) {
        if ((*it).m_20 == quest)
            return (QuestDefinition *)&*it;
    }
    return 0;
}

#if VERSION > 8       // (written out: the program has no copy of it)
#define SameText_v1522(a, b) ((a).compareTo((b), CYString::exact) == 0)
#else
inline bool SameText_v1522(const CYString &a, const char *b) { return a.compareTo(b, CYString::exact) == 0; }
#endif

// (as CYString::print, but the wide mark is asked for in one step)
class Bytes_v1512 : public CYString {
public:
    bool toBytes_v1512_004e3e80(CYString *to) const;
};

// FUNCTION v1522 0x00519380
bool Class_004b5de0::FUN_v1522_00519380(ModFile *f, const CyXml::Element *e, const Load_v1522 &how)
{
    if (SameText_v1522(e->m_04, "Quest")) {
        const CyXml::Attribute *a = e->Attr("id");
        if (!a->IsNull()) {
            GUID id;
            if (FUN_v1522_006867c0(a->Value(), &id)) {
                QuestDefinition *mod = FUN_v1522_00517f60(FUN_v1522_00536b10(id));
                if (!mod || mod->File()->Kind() != how.m_00) {
                    QuestDefinition made(id, f);
                    f->m_20 = how;
                    m_v1522_324.push_back(made);
                    return true;
                } else {
                    CYString s;
                    if (f->m_04.isWide())
                        ((const Bytes_v1512 &)f->m_04).toBytes_v1512_004e3e80(&s);
                    FUN_004bb6a0("Quest definition %s uses a duplicate ID.  Generate new IDs for Quests with the RGS Editor,\r\n", s.length() > 0 ? (const char *)s.narrow_ : (const char *)f->m_04.narrow_);
                }
            }
        }
    }
    return false;
}

// FUNCTION v1522 0x00519520
bool Class_004b5de0::FUN_v1522_00519520(ModFile *f, const Load_v1522 &how)
{
    bool any = false;
    int i = 0;
    CyXml::Element *e = f->FUN_v1522_004f8ce0()->Child("Quest", i);
    while (!e->IsNull()) {
        if (FUN_v1522_00519380(f, e, how))
            any = true;
        ++i;
        e = f->FUN_v1522_004f8ce0()->Child("Quest", i);
    }
    return any;
}

// FUNCTION v1522 0x005195a0
bool Class_004b5de0::FUN_v1522_005195a0(const CYString &path, const Load_v1522 &how)
{
    bool any = false;
    ModFile *f = new ModFile;
    f->AddRef();
    if (f->FUN_v1522_004f9da0(path))
        any = FUN_v1522_00519520(f, how);
    f->Release();
    return any;
}

// FUNCTION v1522 0x00519650
void Class_004b5de0::FUN_v1522_00519650(const CYString &folder, bool deep, const Load_v1522 &how)
{
    CYString name("*.mqxml");
    void *find;
    FUN_v1512_005019f0()->SetFolder(&name, folder, 1);
    if (FUN_v1512_005019f0()->FindFirst(name, 0, &find)) {
        CYString found;
        while (FUN_v1512_005019f0()->FindNext(find, &found)) {
            FUN_v1512_005019f0()->SetFolder(&found, folder, 1);
            FUN_v1522_005195a0(found, how);
        }
        FUN_v1512_005019f0()->FindEnd(find);
    }
    if (deep) {
        name = "*.*";
        FUN_v1512_005019f0()->SetFolder(&name, folder, 1);
        if (FUN_v1512_005019f0()->FindFirst(name, 0, &find)) {
            CYString found;
            while (FUN_v1512_005019f0()->FindNext(find, &found)) {
                if ((FUN_v1512_005019f0()->FoundAttributes(find) & 0x10) && !SameText_v1522(found, ".") && !SameText_v1522(found, "..")) {
                    FUN_v1512_005019f0()->SetFolder(&found, folder, 1);
                    FUN_v1522_00519650(found, deep, how);
                }
            }
            FUN_v1512_005019f0()->FindEnd(find);
        }
    }
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 != 2
__forceinline ModFile *QuestDefinition::File() const { return m_24; }
#endif

// This file calls the copy at:
// AT v1522 0x00514710 ??$_Allocate@U_Node@?$_List_nod@VQuestDefinition@@V?$allocator@VQuestDefinition@@@std@@@std@@@std@@YAPAU_Node@?$_List_nod@VQuestDefinition@@V?$allocator@VQuestDefinition@@@std@@@0@IPAU120@@Z
// AT v1522 0x00515780 ?allocate@?$allocator@U_Node@?$_List_nod@VQuestDefinition@@V?$allocator@VQuestDefinition@@@std@@@std@@@std@@QAEPAU_Node@?$_List_nod@VQuestDefinition@@V?$allocator@VQuestDefinition@@@std@@@2@I@Z
// AT v1522 0x00478400 ??1?$vector@UQuestId_v1522@@V?$allocator@UQuestId_v1522@@@std@@@std@@QAE@XZ
#if VERSION > 8
// AT v1522 0x0075a3b0 ??_C@_0FN@HGKNFNFP@Quest?5definition?5?$CFs?5uses?5a?5dupli@
// AT v1522 0x00513860 ??0QuestDefinition@@QAE@U_GUID@@PAVModFile@@@Z
// AT v1522 0x00513a30 ??1QuestDefinition@@QAE@XZ
#endif
// AT v1522 0x005139d0 ??0QuestDefinition@@QAE@ABU0@@Z
// AT v1522 0x00513a30 ??1QuestDefinition@@QAE@XZ
// AT v1522 0x005348e0 ??0Definition@Modding@@QAE@XZ
// AT v1522 0x00534fe0 ??0Definition@Modding@@QAE@ABV01@@Z
// AT v1522 0x00535ce0 ??1Definition@Modding@@QAE@XZ
// AT v1522 0x007d5154 ?g_v26_00670434@@3PBDB

#if VERSION > 8
inline void Late_v1522() {}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d9c10 _kRadiansPerDegree
// AT v902 0x006152a0 __bad_alloc_Message
