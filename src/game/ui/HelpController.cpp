// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj093 of the link (config/1.0.0.4/sources.tsv): HelpController.
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x004290e0 ?find@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@QAE?AViterator@12@ABI@Z

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "rw/tvmap.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

class RWCString;

// What a type record's +0x18 holds: help text ids among others.
struct Info_00465220 {
    char m_00[0x30];
    int m_30;
    char m_34[0x2c];
    int m_60;
};

// A record of the type table (GameDescData in GE_SoundGroupDescList.cpp).
class GameDescData {
public:
    char m_00[8];
    int m_08;
#if VERSION >= V1_0_0_26
    int m_0c;
    const CYString *m_10;
    const CYString *Name() const { return m_10; }
#else
    char m_0c[8];
#endif
    void *m_14;
    Info_00465220 *m_18;
};

#if VERSION > 8
#include "common/desctable.h"
#endif
// The table of type records (a GameDescList as in GE_SoundGroupDescList.cpp).
class Table_00465220 {
public:
    GameDescData *Find(unsigned key)
    {
        RWTValMap<unsigned int, GameDescData *, std::less<unsigned int> >::const_iterator it = m_08.std().find(key);
        if (it != m_08.end())
            return it->second;
        return 0;
    }
    typedef RWTValMap<unsigned int, GameDescData *, std::less<unsigned int> >::iterator RecIter;
    RecIter LookRec(unsigned int code) { return m_08.std().find(code); }
    RecIter EndRec() { return m_08.end(); }
    GameDescData *Rec(const unsigned int &code) { RecIter i = LookRec(code); if (i != EndRec()) return (*i).second; return 0; }
    void *m_00;
    int m_04;
    RWTValMap<unsigned int, GameDescData *, std::less<unsigned int> > m_08;
};
#if VERSION > 8
extern DescTable<GameDescData> *gG_006fa8b4;
// The texts by a number: what a text file of the player's language holds.
class Texts {
public:
    const CYString &FUN_v1522_00662ed0(unsigned long id) const;
};
Texts *__cdecl FUN_v1522_006613b0();
#else
extern Table_00465220 *gG_006fa8b4;
#endif

unsigned __cdecl FUN_00428960(unsigned key);
CYString __cdecl FUN_00428a40(class Class_Game *u, int flags);
extern "C" CYTextPtr __cdecl FUN_004c34a0(int a, int b, int c);
#if VERSION > 8
#define HelpText(id) FUN_004c34a0(0, 0x58545048, id)
#else
inline CYTextPtr HelpText(int id) { return FUN_004c34a0(0, 0x58545048, id); }
#endif

// The unit the dialog is about.
class Class_Game {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual bool V31(int a);
    char m_pad04[VERSION > 8 ? 0x68 : 0x58];
    int m_5c;
    char m_pad60[0xc];
    unsigned m_6c;
    char m_pad70[0x10];
    GameDescData *m_80;
};

// The dialog's window.
class Window_00465220 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10(int id, int a, int b, int c);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void V11(int id, int a, int b, int c);
};

class Class_00415740 {
public:
    int FUN_00416620(int id, Class_Game *g, int a, int b);
    void FUN_00417e40(Class_Game *g);
#if VERSION > 7
    int FUN_00417cb0(Class_Game *g);
#endif
};

Class_00415740 *FUN_00415740();

// The base of the dialog controllers (other object files); only what is used here.
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void Slot7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
    virtual void V1();

    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void Slot7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void V8();
    Class_Game *FUN_00477450();
    void FUN_004724c0();
    char m_pad04[VERSION > 8 ? 0x20 : 0x10];
    Window_00465220 *m_14;
    char m_pad18[8];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class HelpController : public StatsWindowController {
public:
    HelpController(int a, int b, int c);
#if VERSION > 8
    virtual ~HelpController() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~HelpController();
#endif
    virtual void V1();
    virtual int V3(int a);
#if VERSION >= V1_0_0_26
    virtual void V8();
#if VERSION > 8
#define SetName(s) m_14->SetString(0x1f45, s)
#else
    void SetName(const CYString *s) { m_14->SetString(0x1f45, s); }
#endif
#endif
    int m_20;
};

// FUNCTION 0x004651c0
HelpController::HelpController(int a, int b, int c)
    : StatsWindowController(a, b)
{
    m_20 = c;
}

#if VERSION > 8
// INLINE 0x00465210 ??1HelpController@@UAE@XZ
#else
// FUNCTION 0x00465210
HelpController::~HelpController()
{
}
#endif

// FUNCTION 0x00465220
void HelpController::V1()
{
#if VERSION > 7
    m_v1512_20 = 1;
#endif
    Class_Game *g = FUN_00477450();
#if VERSION > 8
    int id;
    if (m_20 != 0)
        id = gG_006fa8b4->Rec(m_20)->m_18->m_30;
    else if (g->V31(0))
        id = g->m_80->m_18->m_30;
    else if (g->m_5c == 4)
        id = 0x32353168;
    else
        id = g->m_80->m_18->m_60;
    const CYString *text = HelpText(id);
    if (!text)
        text = &FUN_v1522_006613b0()->FUN_v1522_00662ed0(id);
    if (text)
        m_14->SetString(5000, text);
#else
    int id;
    if (m_20 != 0)
        id = gG_006fa8b4->Find(m_20)->m_18->m_30;
    else if (g->V31(0))
        id = g->m_80->m_18->m_30;
    else if (g->m_5c == 4)
        id = 0x32353168;
    else
        id = g->m_80->m_18->m_60;
    CYTextPtr text = HelpText(id);
    if (text)
#if VERSION >= V1_0_0_26
        m_14->SetString(5000, text);
#else
        m_14->V11(5000, 0xf, 0, (int)text);
#endif
#endif
    m_14->V10(0x1392, 5000, 1, 0);
    V8();
    FUN_004724c0();
}

#if VERSION >= V1_0_0_26
// Shows what the help is about: the kind asked for, or the unit's name.
// FUNCTION v26 0x00466870
void HelpController::V8()
{
    Class_Game *g = FUN_00477450();
    if (m_20 != 0) {
#if VERSION > 8
        SetName(gG_006fa8b4->Rec(FUN_00428960(m_20))->Name());
#else
        SetName(gG_006fa8b4->Rec(FUN_00428960(m_20))->m_10);
#endif
        return;
    }
    int flags = 0;
    if (g->V31(0))
        flags = 3;
    CYString name = FUN_00428a40(g, flags);
    if (name.length() != 0 && name.data() != 0)
        SetName(&name);
}
#endif

// FUNCTION 0x00465300
int HelpController::V3(int a)
{
    FUN_00415740();
    if (a != 0x1f44)
        return StatsWindowController::V3(a);
    Class_Game *g = FUN_00477450();
#if EXPANSION
    unsigned kind = g->m_6c & 0xffffff;
    if ((kind == 0x4a4241 || kind == 0x6d4241) && m_20 != 0) {
#if VERSION > 7
        Open_v1512_0047c5c0(0x33305041, 0);
        return 1;
#else
        FUN_00415740()->FUN_00416620(0x33305041, g, 0, 0);
        return 1;
#endif
    }
    if (kind == 0x4a4241) {
#if VERSION > 7
        Open_v1512_0047c5c0(0x39335041, 0);
        return 1;
#else
        FUN_00415740()->FUN_00416620(0x39335041, g, 0, 0);
        return 1;
#endif
    }
#else
    if ((g->m_6c & 0xffffff) == 0x4a4241) {
        if (m_20 != 0)
            FUN_00415740()->FUN_00416620(0x33305041, g, 0, 0);
        else
#if VERSION > 7
            return Open_v1512_0047c5c0(0x39335041, 0);
#else
            FUN_00415740()->FUN_00416620(0x39335041, g, 0, 0);
        return 1;
#endif
    }
#endif
#if VERSION > 7
Open_v1512_0047c5c0(FUN_00415740()->FUN_00417cb0(g), 0);
#else
    FUN_00415740()->FUN_00417e40(g);
#endif
    return 1;
}
