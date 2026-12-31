// CL_FLAGS: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj157 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// INLINE v1512 0x004a5dc0 ??0PauseGameMessage@@QAE@HHVCYString@@HHH@Z
// AT 0x00614098 _InterlockedDecrement@4
// AT 0x0061409c _InterlockedIncrement@4
// AT 0x0057cf40 ?vf_88@MessageManager@@UAEXV?$MessagePtr@VMessage@@@@@Z
// AT 0x0057cc40 ??0Member_0057cc60@@QAE@ABV0@@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
#if VERSION > 7
#include "rw/bintree.h"  // FITTED: the order of the initializers
#endif
#include <istream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION >= V1_0_0_26
#include "cglib/CYString.h"
#if VERSION > 7
#include "common/sum_v1512.h"
#endif
#endif
#include <windows.h>
#include <string.h>

// The state machine of GameStates.cpp (Class_00415820); declared here as far as this file uses it.
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    void SetState_00415cc0(int next);
    int FUN_00415cb0();
    void Remove_00416550(int key);
    void Add_00416620(int a, int b, int c, int d);
    int GetState() const { return m_00; }
    int m_00;
};

extern "C" int g_00655cbc;
extern "C" int gH_00655d7c;
extern "C" int g_00644484;
class GSMessageManager;
GSMessageManager *__cdecl FUN_00485fd0();
void __cdecl FUN_004433c0(void);
// The buffer a message is sent as (CreateBuildingMessage.cpp: Packet).
class Packet {
public:
    Packet(unsigned short t, unsigned bytes)
    {
        m_data = 0;
        m_size = 0;
        m_type = t;
        m_owned = 1;
        m_data = GlobalAlloc(0, bytes);
        if (m_data)
            m_size = bytes;
    }
    ~Packet()
    {
        if (m_owned && m_data)
            GlobalFree(m_data);
    }
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(int a) = 0;
#endif
#if VERSION > 8
    virtual ~Message();
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
#else
    virtual ~Message() {}
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
#endif
};

// The pause message (class map: PauseGameMessage); its packet lies at +0x6c.
class PauseGameMessage : public Message {
public:
#if VERSION > 7
    PauseGameMessage(int a, int b, CYString name, int c, int d, int e)
    {
        m_08 = a;
        m_0c = b;
        m_10 = name;
        m_1c = c;
        m_20 = d;
        m_24 = e;
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5(){
        return 9;
    }
    int GetKind() const { return m_08; }
    int GetPlayer() const { return m_0c; }
    CYString GetName() const { return m_10; }
    int GetFlags() const { return m_1c; }
    int GetSpeed() const { return m_20; }
    int GetDelay() const { return m_24; }
    int m_08;
    int m_0c;
    CYString m_10;
    int m_1c;
    int m_20;
    int m_24;
#else
    PauseGameMessage(int a, int b, const char *name, int c, int d, int e)
        : m_6c(9, 100)
    {
        m_08 = a;
        m_0c = b;
        strcpy(m_10, name);
        m_64 = d;
        m_60 = c;
        m_68 = e;
    }
#if VERSION <= 7
    virtual void V0(int a);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00493130
    virtual unsigned short V5(){
        return 9;
    }
    int GetKind() const { return m_08; }
    int GetPlayer() const { return m_0c; }
    const char *GetName() const { return m_10; }
    int GetFlags() const { return m_60; }
    int GetSpeed() const { return m_64; }
    int GetDelay() const { return m_68; }
    int m_08;
    int m_0c;
    char m_10[0x50];
    int m_60;
    int m_64;
    int m_68;
    Packet m_6c;
#endif
};
#if VERSION > 8
// (its text stands behind the classes: `delete` of a PauseGameMessage, 004da720, comes a round behind the destructor, and that one behind this)
inline Message::~Message() {}
#endif

// What names a player: the second slot gives the name.
class Name_00488f09 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual const char *vf_08();
};
class Handle_00488ef8 {
public:
    Handle_00488ef8(const Handle_00488ef8 &o) : m_owner(o.m_owner), m_count(o.m_count) { InterlockedIncrement(m_count); }
    ~Handle_00488ef8();
    Name_00488f09 *operator->() const { return m_owner; }
    Name_00488f09 *m_owner;
    LONG *m_count;
};
// The chat window that player messages go to.
class Chat_00488f20 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void __stdcall vf_10(int player, const char *name, double score, int c, int state);
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void __stdcall vf_3c(int a);
};
class ChatOwner_00488ef5 {
public:
    char m_00[8];
    Chat_00488f20 *m_08;
};

// A player of the session (GSMessageManager.cpp: Class_0052ce90); only its slots 0 and 1 are used here.
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual class Handle_00488ef8 &vf_04();
};

// A reference counted handle: the last one deletes the count and the owner.
#include "common/counted.h"

// The owner of the game object's third handle: slot 13 gives the set of players' handles.
class Class_0052ce80 {
public:
    virtual ~Class_0052ce80();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual bool vf_38(int id, Handle_00417640 *out);
};


#if VERSION > 8
#define Class_004a42a0 Game_004a42a0        // (the names other files give the same small functions; the program has one copy of each)
#define GetGame Mgr
#define GetA8 Has6a8
#endif
class Class_004a42a0 {
public:
#if VERSION > 8
    char m_00[0x38];
    Handle_00442ca0 m_48;
    Handle_00442ca0 &GetGame() { return m_48; }
#if BUILD_OF_9 == 1
    char m_50[0x30];
#else
    char m_50[0x28];
#endif
    int m_6c;
    int GetRecordMode() { return m_6c; }
#if BUILD_OF_9 == 1
    char m_70[0xec];
#elif BUILD_OF_9 == 2
    char m_70[0xe8];
#else
    char m_70[0xf0];
#endif
    int m_104;
    char m_108[0x3a0];
#else
    char m_00[0x48];
    Handle_00442ca0 m_48;
    Handle_00442ca0 &GetGame() { return m_48; }
    char m_50[0x1c];
    int m_6c;
    int GetRecordMode() { return m_6c; }
#if VERSION >= V1_0_0_26
    char m_70[0x104 - 0x70];
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION > 7                                    // (the options grew)
    char m_v1512_f8[0x50];
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524[4];
#endif
#endif
#endif
    int m_104;
    char m_108[0x488 - 0x108];
#else
    char m_70[0x630];
#endif
#endif
    int FUN_004a5310(int id);
    int m_6a0;
    int GetA4() { return m_6a4; }
    int GetA0() { return m_6a0; }
    int GetA8() { return m_6a8; }
    ChatOwner_00488ef5 *GetAc() { return m_6ac; }
    int m_6a4;
    int m_6a8;
    ChatOwner_00488ef5 *m_6ac;
};

Class_004a42a0 *__cdecl FUN_004a42a0();

#include "common/messageptr.h"
// A counted pointer to a message (8 bytes).
// The message manager base (class map: MessageManager); slots named after their offsets.
class MessageManager {
public:
    virtual ~MessageManager();
    virtual void vf_04();
#if VERSION >= V1_0_0_26
    virtual void v26_02();
#endif
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void vf_20(int a);
    virtual int vf_24(int id);
#if VERSION > 8
    virtual int vf_28();
#else
    virtual void vf_28();
#endif
    virtual int vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual void vf_64();
    virtual void vf_68();
    virtual void vf_6c();
    virtual void vf_70();
    virtual void vf_74();
    virtual void vf_78();
    virtual void vf_7c();
    virtual void vf_80();
    virtual void vf_84();
    virtual void vf_88(Class_004843e0 h);
    virtual void vf_8c();
    virtual void vf_90();
    void FUN_00544290(class Message *m);
    void FUN_00544350(class Message *m);
#if VERSION >= V1_0_0_26
    void FUN_v26_004909d0();
    void FUN_v26_0055dc70(class Message *m);
#endif
    char m_pad04[VERSION > 8 ? 0x8c : 0x7c];
#if VERSION > 8
    char v26_80[4];
    int m_v1522_94;                 // the frame
#elif VERSION >= V1_0_0_26
    char v26_80[8];
#endif
    int m_80;
    int m_84;
    char m_pad88[VERSION > 8 ? 0x54 : 0x34];
    int m_bc;
    int m_c0;
    int GetPaused() const { return m_c0; }
};

#if VERSION >= V1_0_0_26
class Panel_v26_0067ee14 {
public:
#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
    virtual void v1522_0(); virtual void v1522_1(); virtual void v1522_2();
#endif
    virtual void v00();
#else
    virtual void v00();
#endif
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26(int id, int msg, int a, int b);
};
extern Panel_v26_0067ee14 *g_v26_0067ee14;

#endif
// The message manager of the game screen.
class GSMessageManager : public MessageManager {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 8
    char v26_cc[0x29c - 0xcc];
#elif VERSION > 7
    char v26_cc[0x27c - 0xcc];
#else
    char v26_cc[0x284 - 0xcc];
#endif
    int v26_284;    // who the pause was closed for
    char v26_288;   // set once a pause message has been handled
#endif
    virtual void vf_88(Class_004843e0 h);
#if VERSION > 7
    void FUN_0048ad50(Sum_v1512 *sum);
#else
    int FUN_0048ad50(int a);
#endif
    void FUN_00487f20();
    void FUN_00488350(char v);
#if VERSION >= V1_0_0_26
    void FUN_00492790(int id, int unused, bool v26_named);
#else
    void FUN_00492790(int id, int unused);
#endif
    void FUN_00492af0(int id, int unused);
    void FUN_00492e60(int unused);
#if VERSION > 7
    void FUN_00492e80(int a, int b, CYString name, int unused);
#else
    void FUN_00492e80(int a, int b, const char *name, int unused);
#endif
    void SetSpeed(int a, int b, int unused);
#if VERSION >= V1_0_0_26
    void Speed_v26(int a, int b);
#endif
    void FUN_00492fa0(int a, unsigned char flags, char c);
    // The same again, as the message function above has them in line.
    void ClosePause(int a, int flags, char c)
    {
        if (Class_00415820::Instance_00415740()->GetState() != 7) {
            if (Class_00415820::Instance_00415740()->FUN_00415cb0() != 7) {
#if VERSION >= V1_0_0_26
                v26_284 = a;
#endif
                Class_00415820::Instance_00415740()->SetState_00415cc0(7);
                g_00655cbc = 0;
                if (c) {
                    if (a == m_84) {
                        if (flags & 1)
                            Class_00415820::Instance_00415740()->Add_00416620(0x38385041, 0, 1, 0);
                        else
                            Class_00415820::Instance_00415740()->Add_00416620(0x36335041, 0, 1, 0);
                    } else {
                        FUN_004433c0();
#if VERSION >= V1_0_0_26
                        g_v26_0067ee14->v26(0x232d, 0xa, 1, 0);
#endif
                    }
                }
            }
        }
    }
    void StartPause(int unused)
    {
        if (m_c0 == 0)
            Class_00415820::Instance_00415740()->SetState_00415cc0(2);
#if VERSION > V1_0_0_26
        v26_284 = -1;
#endif
    }
};


// The object FUN_00430c30 returns (SaveGameController.cpp: Class_00430c30); only slot 1 is used here.
class Class_00430c30 {
public:
    virtual void vf_00();
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_04();
    virtual void v1522_08();
#endif
#endif
    virtual void v26_01_0();
    virtual void v26_01_1();
    virtual void v26_01_2();
    virtual void v26_01_3();
    virtual void v26_01_4();
    virtual void v26_01_5();
    virtual void v26_01_6();
    virtual void v26_01_7();
    virtual void v26_01_8();
    virtual void v26_01_9();
    virtual void v26_01_10();
    virtual void v26_01_11();
    virtual void v26_01_12();
    virtual void v26_01_13();
    virtual void v26_01_14();
    virtual void v26_01_15();
#endif
#if VERSION >= V1_0_0_26
    virtual char vf_04(const CYString &path, int a);
#else
    virtual char vf_04(const char *path, int a);
#endif
};

// The window on top (GSGameView.cpp: Class_006557dc); only slot 11 is used here.
class Class_006557dc {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c(int id, int type, int a, int b);
};

extern "C" Class_006557dc *g_006557dc;
#if VERSION < V1_0_0_26
extern "C" {
int gE_00655edc;
}
extern "C" {
int gF_00655ee0;
}
extern "C" {
int gU_00655ee4;
}
extern "C" {
int gE_00655ed8;
}
extern "C" {
char g_00655dd4[256];
}
#endif
int __cdecl FUN_00437870(int c);
void __cdecl FUN_00443490(Handle_00488ef8 h);
#if VERSION >= V1_0_0_26
void __cdecl FUN_v26_00444750(int player);    // by number
#endif
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);

struct Class_006fa87c {
    int m_00;
    int m_04;
};

extern "C" int gEZY_00655d98;
extern "C" int g_00654b64;
extern "C" char gAM_00655a1c[];
extern "C" char g_0064234c[];
extern "C" char g_00655b20[];
extern "C" Class_006fa87c *gE_006fa87c;
char *__cdecl FUN_004d4040(char *dst, const char *src, int a);
char *__cdecl FUN_004d3f50(char *dst, const char *src, int a);
void __cdecl FUN_004d3e70(const char *src, char *dst);
char *__cdecl FUN_004d2ab0(char *dst, const char *src, int n);
Class_00430c30 *__cdecl FUN_00430c30(void);

// The pause messages of all the players arrive here.
#include <iostream>

#if VERSION >= V1_0_0_26
// From 1.0.0.26 on every message is acted on as it arrives.
inline void GSMessageManager::Speed_v26(int a, int b)
{
    if (g_00655cbc)
        Class_00415820::Instance_00415740()->Remove_00416550(g_00655cbc);
    Class_00415820::Instance_00415740()->SetState_00415cc0(3);
#if VERSION > V1_0_0_26
    v26_284 = -1;
#endif
    FUN_00485fd0()->m_80 = a;
    gH_00655d7c = b;
    g_00644484 = a;
}

#if VERSION > 8
#else
// FUNCTION v26 0x00495d60
void GSMessageManager::vf_88(Class_004843e0 h)
{
    if (FUN_004a42a0()->GetRecordMode() == 2)
        return;
    MessageManager::vf_88(h);
    PauseGameMessage *m = (PauseGameMessage *)h.m_00;
    switch (m->GetKind()) {
    case 1:
        Speed_v26(m->GetSpeed(), m->GetDelay());
        v26_288 = 1;
        break;
    case 4:
        FUN_00492790(m->GetPlayer(), 1, false);
        v26_288 = 1;
        break;
    case 5:
        FUN_00492af0(m->GetPlayer(), 1);
        v26_288 = 1;
        break;
    case 3:
        FUN_00492e80(m->GetSpeed(), m->GetDelay(), m->GetName(), 1);
        v26_288 = 1;
        break;
    case 2:
        StartPause(1);
        v26_288 = 1;
        break;
    case 0:
        FUN_00492fa0(m->GetPlayer(), m->GetFlags(), 1);
        break;
    }
}
#endif
#else
// FUNCTION 0x004922d0
void GSMessageManager::vf_88(Class_004843e0 h)
{
    if (FUN_004a42a0()->GetRecordMode() == 2)
        return;
    MessageManager::vf_88(h);
    PauseGameMessage *m = (PauseGameMessage *)h.m_00;
    switch (m->GetKind()) {
    case 1:
        if (m_bc == 0) {
            gE_00655edc = 1;
            gF_00655ee0 = m->GetSpeed();
            gU_00655ee4 = m->GetDelay();
        } else {
            SetSpeed(m->GetSpeed(), m->GetDelay(), 1);
        }
        break;
    case 4:
        if (m_bc == 0) {
            gE_00655edc = 4;
            gE_00655ed8 = m->GetPlayer();
        } else {
            FUN_00492790(m->GetPlayer(), 1);
        }
        break;
    case 5:
        if (m_bc == 0) {
            gE_00655edc = 5;
            gE_00655ed8 = m->GetPlayer();
        } else {
            FUN_00492af0(m->GetPlayer(), 1);
        }
        break;
    case 3:
        if (m_bc == 0) {
            gE_00655edc = 3;
            gF_00655ee0 = m->GetSpeed();
            gU_00655ee4 = m->GetDelay();
            strcpy(g_00655dd4, m->GetName());
        } else {
            FUN_00492e80(m->GetSpeed(), m->GetDelay(), m->GetName(), 1);
        }
        break;
    case 2:
        if (m_bc != 0) {
            StartPause(1);
            break;
        }
    case 0:
        g_006557dc->vf_2c(0x232d, 10, 0, 0);
        switch (gE_00655edc) {
        case 1:
            ClosePause(0, 0, 0);
            SetSpeed(gF_00655ee0, gU_00655ee4, 0);
            break;
        case 3:
            ClosePause(0, 0, 0);
            FUN_00492e80(gF_00655ee0, gU_00655ee4, g_00655dd4, 0);
            break;
        case 4:
            ClosePause(0, 0, 0);
            FUN_00492790(gE_00655ed8, 0);
            break;
        case 5:
            ClosePause(0, 0, 0);
            FUN_00492af0(gE_00655ed8, 0);
            break;
        default:
            ClosePause(m->GetPlayer(), m->GetFlags(), 1);
            break;
        }
        gE_00655edc = 0;
        break;
    }
}
#endif

// FUNCTION 0x00492740
void GSMessageManager::SetSpeed(int a, int b, int unused)
{
    if (g_00655cbc)
        Class_00415820::Instance_00415740()->Remove_00416550(g_00655cbc);
    Class_00415820::Instance_00415740()->SetState_00415cc0(3);
#if VERSION > V1_0_0_26
    v26_284 = -1;
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    FUN_00485fd0()->m_80 = a;
#else
    m_80 = a;
#endif
#else
    FUN_00485fd0()->m_80 = a;
#endif
    gH_00655d7c = b;
    g_00644484 = a;
}

#if VERSION > 8
// FUNCTION 0x00492e60
void GSMessageManager::FUN_00492e60(int unused)
{
    if (m_c0 == 0)
        Class_00415820::Instance_00415740()->SetState_00415cc0(2);
    v26_284 = -1;
}

// FUNCTION v1522 0x004d9f80
void GSMessageManager::FUN_00492790(int id, int unused, bool named)
{
    if (g_00655cbc)
        Class_00415820::Instance_00415740()->Remove_00416550(g_00655cbc);
#if BUILD_OF_9 == 1
    int me = FUN_00485fd0()->vf_2c();
#endif
    if (FUN_004a42a0()->GetA0() != 0 && FUN_004a42a0()->GetA8() != 0 && id != -1) {
        Handle_00442ca0 game = FUN_004a42a0()->GetGame();
        Handle_00417640 left;
        if (game->vf_38(id, &left) && FUN_004a42a0()->GetA8() == 1) {
            Chat_00488f20 *chat = FUN_004a42a0()->GetAc()->m_08;
            if (named)
#if VERSION > 8
                chat->vf_10(FUN_004a42a0()->FUN_004a5310(id), left->vf_04().m_owner->vf_08(), 0, 0, 0x10);  // (read directly: a copy of the operator-> has no place in the program)
#else
                chat->vf_10(FUN_004a42a0()->FUN_004a5310(id), left->vf_04()->vf_08(), 0, 0, 0x10);
#endif
            else
#if VERSION > 8
                chat->vf_10(FUN_004a42a0()->FUN_004a5310(id), left->vf_04().m_owner->vf_08(), 0, 0, 0x100);
#else
                chat->vf_10(FUN_004a42a0()->FUN_004a5310(id), left->vf_04()->vf_08(), 0, 0, 0x100);
#endif
#if BUILD_OF_9 == 1
            if (id == me)
#else
            if (id == vf_28())
#endif
                chat->vf_3c(FUN_004a42a0()->GetA4());
        }
    }
#if BUILD_OF_9 == 1
    if (id == me) {
#else
    if (id == vf_28()) {
#endif
        if (m_c0)
#if BUILD_OF_9 == 1
            FUN_00485fd0()->FUN_00488350(1);
#else
            FUN_00488350(1);
#endif
        Class_00415820::Instance_00415740()->SetState_00415cc0(9);
        FUN_00437870(gE_006fa87c->m_04);
#if BUILD_OF_9 == 1
        FUN_00485fd0()->FUN_00487f20();
#else
        FUN_00487f20();
#endif
        FUN_004bb6a0("Decoding END_PAUSE_AND_EXIT\r\n");
    } else {
        Handle_00417640 player;
        Handle_00442ca0 game;
        game = FUN_004a42a0()->GetGame();
        game->vf_38(id, &player);
#if BUILD_OF_9 == 1
        if (FUN_00485fd0()->vf_24(id) == 0) {
            FUN_00485fd0()->vf_20(id);
#else
        if (vf_24(id) == 0) {
            vf_20(id);
#endif
            FUN_v26_00444750(id);
        }
        Class_00415820::Instance_00415740()->SetState_00415cc0(3);
        v26_284 = -1;
    }
}

// FUNCTION v1522 0x004da280
void GSMessageManager::FUN_00492af0(int id, int unused)
{
    if (g_00655cbc)
        Class_00415820::Instance_00415740()->Remove_00416550(g_00655cbc);
#if BUILD_OF_9 == 1
    int me = FUN_00485fd0()->vf_2c();
#endif
    if (FUN_004a42a0()->GetA0() != 0 && FUN_004a42a0()->GetA8() != 0 && id != -1) {
        Handle_00442ca0 game = FUN_004a42a0()->GetGame();
        Handle_00417640 left;
        if (game->vf_38(id, &left) && FUN_004a42a0()->GetA8() == 1) {
            Chat_00488f20 *chat = FUN_004a42a0()->GetAc()->m_08;
#if VERSION > 8
            chat->vf_10(FUN_004a42a0()->FUN_004a5310(id), left->vf_04().m_owner->vf_08(), 0, 0, 0x100);
#else
            chat->vf_10(FUN_004a42a0()->FUN_004a5310(id), left->vf_04()->vf_08(), 0, 0, 0x100);
#endif
#if BUILD_OF_9 == 1
            if (id == me)
#else
            if (id == vf_28())
#endif
                chat->vf_3c(FUN_004a42a0()->GetA4());
        }
    }
#if BUILD_OF_9 == 1
    if (id == me) {
#else
    if (id == vf_28()) {
#endif
        FUN_00437870(gE_006fa87c->m_04);
#if BUILD_OF_9 == 1
        FUN_00485fd0()->FUN_00487f20();
#else
        FUN_00487f20();
#endif
        Class_00415820::Instance_00415740()->SetState_00415cc0(1);
        FUN_004a42a0()->m_6c = 0;
        if (m_c0)
#if BUILD_OF_9 == 1
            FUN_00485fd0()->FUN_00488350(1);
#else
            FUN_00488350(1);
#endif
#if BUILD_OF_9 == 1
        FUN_00485fd0()->vf_08();
#else
        vf_08();
#endif
        FUN_004bb6a0("Decoding END_PAUSE_AND_RETURN\r\n");
    } else {
        Handle_00417640 player;
        Handle_00442ca0 game;
        game = FUN_004a42a0()->GetGame();
        game->vf_38(id, &player);
#if BUILD_OF_9 == 1
        if (FUN_00485fd0()->vf_24(id) == 0) {
            FUN_00485fd0()->vf_20(id);
#else
        if (vf_24(id) == 0) {
            vf_20(id);
#endif
            FUN_v26_00444750(id);
        }
        Class_00415820::Instance_00415740()->SetState_00415cc0(3);
        v26_284 = -1;
    }
}
#else
// FUNCTION 0x00492790
#if VERSION >= V1_0_0_26
void GSMessageManager::FUN_00492790(int id, int unused, bool v26_named)
#else
void GSMessageManager::FUN_00492790(int id, int unused)
#endif
{
    if (g_00655cbc)
        Class_00415820::Instance_00415740()->Remove_00416550(g_00655cbc);
    int me = FUN_00485fd0()->vf_2c();
    if (FUN_004a42a0()->GetA0() != 0 && FUN_004a42a0()->GetA8() != 0 && id != -1) {
        Handle_00442ca0 game = FUN_004a42a0()->GetGame();
        Handle_00417640 left;
        if (game->vf_38(id, &left) && FUN_004a42a0()->GetA8() == 1) {
            Chat_00488f20 *chat = FUN_004a42a0()->GetAc()->m_08;
#if VERSION >= V1_0_0_26
            if (v26_named)
                chat->vf_10(FUN_004a42a0()->FUN_004a5310(id), left.FUN_00493180()->vf_04()->vf_08(), 0, 0, 0x10);
            else
#endif
            chat->vf_10(FUN_004a42a0()->FUN_004a5310(id), left.FUN_00493180()->vf_04()->vf_08(), 0, 0, 0x100);
            if (id == me)
                chat->vf_3c(FUN_004a42a0()->GetA4());
        }
    }
    if (id == me) {
        if (m_c0)
            FUN_00485fd0()->FUN_00488350(1);
        Class_00415820::Instance_00415740()->SetState_00415cc0(9);
        FUN_00437870(gE_006fa87c->m_04);
        FUN_00485fd0()->FUN_00487f20();
#if VERSION > 8
        FUN_004bb6a0("Decoding END_PAUSE_AND_EXIT\r\n");
#else
        FUN_004bb6a0("\r\nDecoding END_PAUSE_AND_EXIT");
#endif
    } else {
        Handle_00417640 player;
        Handle_00442ca0 game;
        game = FUN_004a42a0()->GetGame();
#if VERSION >= V1_0_0_26
        game->vf_38(id, &player);
        if (FUN_00485fd0()->vf_24(id) == 0) {
            FUN_00485fd0()->vf_20(id);
            FUN_v26_00444750(id);
        }
#else
        bool found = game->vf_38(id, &player);
        if (FUN_00485fd0()->vf_24(id) == 0) {
            FUN_00485fd0()->vf_20(id);
            if (found)
                FUN_00443490(player.FUN_00493180()->vf_04());
        }
#endif
        Class_00415820::Instance_00415740()->SetState_00415cc0(3);
#if VERSION > V1_0_0_26
        v26_284 = -1;
#endif
    }
}

// FUNCTION 0x00492af0
void GSMessageManager::FUN_00492af0(int id, int unused)
{
    if (g_00655cbc)
        Class_00415820::Instance_00415740()->Remove_00416550(g_00655cbc);
    int me = FUN_00485fd0()->vf_2c();
    if (FUN_004a42a0()->GetA0() != 0 && FUN_004a42a0()->GetA8() != 0 && id != -1) {
        Handle_00442ca0 game = FUN_004a42a0()->GetGame();
        Handle_00417640 left;
        if (game->vf_38(id, &left) && FUN_004a42a0()->GetA8() == 1) {
            Chat_00488f20 *chat = FUN_004a42a0()->GetAc()->m_08;
            chat->vf_10(FUN_004a42a0()->FUN_004a5310(id), left.FUN_00493180()->vf_04()->vf_08(), 0, 0, 0x100);
            if (id == me)
                chat->vf_3c(FUN_004a42a0()->GetA4());
        }
    }
    if (id == me) {
        FUN_00437870(gE_006fa87c->m_04);
        FUN_00485fd0()->FUN_00487f20();
        Class_00415820::Instance_00415740()->SetState_00415cc0(1);
        FUN_004a42a0()->m_6c = 0;
        if (m_c0)
            FUN_00485fd0()->FUN_00488350(1);
        FUN_00485fd0()->vf_08();
#if VERSION > 8
        FUN_004bb6a0("Decoding END_PAUSE_AND_RETURN\r\n");
#else
        FUN_004bb6a0("\r\nDecoding END_PAUSE_AND_RETURN");
#endif
    } else {
        Handle_00417640 player;
        Handle_00442ca0 game;
        game = FUN_004a42a0()->GetGame();
#if VERSION >= V1_0_0_26
        game->vf_38(id, &player);
        if (FUN_00485fd0()->vf_24(id) == 0) {
            FUN_00485fd0()->vf_20(id);
            FUN_v26_00444750(id);
        }
#else
        bool found = game->vf_38(id, &player);
        if (FUN_00485fd0()->vf_24(id) == 0) {
            FUN_00485fd0()->vf_20(id);
            if (found)
                FUN_00443490(player.FUN_00493180()->vf_04());
        }
#endif
        Class_00415820::Instance_00415740()->SetState_00415cc0(3);
#if VERSION > V1_0_0_26
        v26_284 = -1;
#endif
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00492e60
void GSMessageManager::FUN_00492e60(int unused)
{
    if (m_c0 == 0)
        Class_00415820::Instance_00415740()->SetState_00415cc0(2);
#if VERSION > V1_0_0_26
    v26_284 = -1;
#endif
}
#endif

#if VERSION >= V1_0_0_26
extern CYString g_v26_0067ee68;    // the last saved game's name

#if VERSION <= 8
// FUNCTION 0x00492e80
#if VERSION > 7
#if VERSION > 8
void GSMessageManager::FUN_00492e80(int a, int b, CYString name, int unused)
{
    if (v26_284 == vf_28()) {
        if (GetPaused() != 0) {
            Sum_v1512 sum;
            FUN_0048ad50(&sum);
            g_00654b64 = sum.m_00;
        }
        Class_00430c30 *saver = FUN_00430c30();
        int root = gE_006fa87c->m_04;
        if (saver->vf_04(name, root))
            g_v26_0067ee68 = name;
    }
    if (g_00655cbc)
        Class_00415820::Instance_00415740()->Remove_00416550(g_00655cbc);
    Class_00415820::Instance_00415740()->SetState_00415cc0(3);
    v26_284 = -1;
    m_80 = a;
    gH_00655d7c = b;
    g_00644484 = a;
#else
void GSMessageManager::FUN_00492e80(int a, int b, CYString name, int unused)
{
    GSMessageManager *game = FUN_00485fd0();
    if (game->GetPaused() != 0) {
        Sum_v1512 sum;
        FUN_00485fd0()->FUN_0048ad50(&sum);
        g_00654b64 = sum.m_00;
    }
    int root = gE_006fa87c->m_04;
    if (FUN_00430c30()->vf_04(name, root))
        g_v26_0067ee68 = name;
    if (g_00655cbc)
        Class_00415820::Instance_00415740()->Remove_00416550(g_00655cbc);
    Class_00415820::Instance_00415740()->SetState_00415cc0(3);
    v26_284 = -1;
    FUN_00485fd0()->m_80 = a;
    gH_00655d7c = b;
    g_00644484 = a;
#endif
#else
void GSMessageManager::FUN_00492e80(int a, int b, const char *name, int unused)
{
    if (FUN_00485fd0()->GetPaused() != 0)
        g_00654b64 = FUN_00485fd0()->FUN_0048ad50(0);
    char saved;
    {
        CYString path(name);
        int root = gE_006fa87c->m_04;
        saved = FUN_00430c30()->vf_04(path, root);
    }
    if (saved) {
        CYString kept(name);
        g_v26_0067ee68 = kept;
    }
    if (g_00655cbc)
        Class_00415820::Instance_00415740()->Remove_00416550(g_00655cbc);
    Class_00415820::Instance_00415740()->SetState_00415cc0(3);
#if VERSION > V1_0_0_26
    v26_284 = -1;
#endif
    FUN_00485fd0()->m_80 = a;
    gH_00655d7c = b;
    g_00644484 = a;
#endif
}
#endif
#else
// FUNCTION 0x00492e80
void GSMessageManager::FUN_00492e80(int a, int b, const char *name, int unused)
{
    char buf[0x100];
    char out[0x104];
    strcpy(buf, name);
    FUN_004d4040(buf, gAM_00655a1c, 1);
    FUN_004d3f50(buf, g_0064234c, 1);
    if (FUN_00485fd0()->m_c0 != 0)
        g_00654b64 = FUN_00485fd0()->FUN_0048ad50(0);
    int root = gE_006fa87c->m_04;
    if (FUN_00430c30()->vf_04(buf, root)) {
        FUN_004d3e70(buf, out);
        FUN_004d2ab0(g_00655b20, out, 0x104);
    }
    if (g_00655cbc)
        Class_00415820::Instance_00415740()->Remove_00416550(g_00655cbc);
    Class_00415820::Instance_00415740()->SetState_00415cc0(3);
#if VERSION > V1_0_0_26
    v26_284 = -1;
#endif
    FUN_00485fd0()->m_80 = a;
    gH_00655d7c = b;
    g_00644484 = a;
}
#endif

// FUNCTION 0x00492fa0
void GSMessageManager::FUN_00492fa0(int a, unsigned char flags, char c)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    if (Class_00415820::Instance_00415740()->m_00 != 7) {
        if (Class_00415820::Instance_00415740()->FUN_00415cb0() != 7) {
#if VERSION >= V1_0_0_26
            v26_284 = a;
#endif
            Class_00415820::Instance_00415740()->SetState_00415cc0(7);
            g_00655cbc = 0;
            if (c) {
#if VERSION > 8
#if BUILD_OF_9 == 1
                if (a == m_84) {
#else
                if (a == vf_28()) {
#endif
#else
                if (a == m_84) {
#endif
                    if (flags & 1)
                        Class_00415820::Instance_00415740()->Add_00416620(0x38385041, 0, 1, 0);
                    else
                        Class_00415820::Instance_00415740()->Add_00416620(0x36335041, 0, 1, 0);
                } else {
                    FUN_004433c0();
#if VERSION >= V1_0_0_26
                    g_v26_0067ee14->v26(0x232d, 0xa, 1, 0);
#endif
                }
            }
        }
    }
}

// FUNCTION 0x00493030
#if VERSION > 7
void FUN_00493030(int unused, int flag, int x, CYString name, int e)
#else
void FUN_00493030(int unused, int flag, int x, const char *name, int e)
#endif
{
    int v;
    switch (gEZY_00655d98) {
    case 2:
        v = 6000;
        break;
    case 3:
        v = 12000;
        break;
    case 4:
        v = 24000;
        break;
    default:
#if VERSION >= V1_0_0_26
        v = gH_00655d7c;
    }
    PauseGameMessage *m = new PauseGameMessage(flag, x, name, e, g_00644484, v);
    if (FUN_004a42a0()->m_104)
        FUN_00485fd0()->FUN_v26_004909d0();
#else
        v = gH_00655d7c;
    }
    PauseGameMessage *m = new PauseGameMessage(flag, x, name, e, g_00644484, v);
#endif
    if (flag == 0)
        FUN_00485fd0()->FUN_00544290(m);
    else
#if VERSION >= V1_0_0_26
        FUN_00485fd0()->FUN_v26_0055dc70(m);
#else
        FUN_00485fd0()->FUN_00544350(m);
#endif
}

#if VERSION > 8
// FUNCTION 0x00492e80
void GSMessageManager::FUN_00492e80(int a, int b, CYString name, int unused)
{
#if BUILD_OF_9 == 1
    if (FUN_00485fd0()->GetPaused() != 0) {
        Sum_v1512 sum;
        FUN_00485fd0()->FUN_0048ad50(&sum);
        g_00654b64 = sum.m_00;
    }
    Class_00430c30 *saver = FUN_00430c30();
    int root = gE_006fa87c->m_04;
    if (saver->vf_04(name, root))
        g_v26_0067ee68 = name;
#else
    if (v26_284 == vf_28()) {
        if (GetPaused() != 0) {
            Sum_v1512 sum;
            FUN_0048ad50(&sum);
            g_00654b64 = sum.m_00;
        }
        Class_00430c30 *saver = FUN_00430c30();
        int root = gE_006fa87c->m_04;
        if (saver->vf_04(name, root))
            g_v26_0067ee68 = name;
    }
#endif
    if (g_00655cbc)
        Class_00415820::Instance_00415740()->Remove_00416550(g_00655cbc);
    Class_00415820::Instance_00415740()->SetState_00415cc0(3);
    v26_284 = -1;
#if BUILD_OF_9 == 1
    FUN_00485fd0()->m_80 = a;
#else
    m_80 = a;
#endif
    gH_00655d7c = b;
    g_00644484 = a;
}

// FUNCTION v1522 0x004da850
void GSMessageManager::vf_88(Class_004843e0 h)
{
    if (FUN_004a42a0()->GetRecordMode() == 2)
        return;
    MessageManager::vf_88(h);
    PauseGameMessage *m = (PauseGameMessage *)h.m_00;
    switch (m->GetKind()) {
    case 1:
#if BUILD_OF_9 == 1
#else
        FUN_004bb6a0("Frame %d Decoding END_PAUSE\r\n", m_v1522_94);
#endif
        SetSpeed(m->GetSpeed(), m->GetDelay(), 1);
        v26_288 = 1;
        break;
    case 4:
#if BUILD_OF_9 == 1
#else
        FUN_004bb6a0("Frame %d Decoding END_PAUSE_AND_EXIT\r\n", m_v1522_94);
#endif
        FUN_00492790(m->GetPlayer(), 1, false);
        v26_288 = 1;
        break;
    case 5:
#if BUILD_OF_9 == 1
#else
        FUN_004bb6a0("Frame %d Decoding END_PAUSE_AND_RETURN\r\n", m_v1522_94);
#endif
        FUN_00492af0(m->GetPlayer(), 1);
        v26_288 = 1;
        break;
    case 3:
#if BUILD_OF_9 == 1
#else
        FUN_004bb6a0("Frame %d Decoding END_PAUSE_AND_SAVE\r\n", m_v1522_94);
#endif
        FUN_00492e80(m->GetSpeed(), m->GetDelay(), m->GetName(), 1);
        v26_288 = 1;
        break;
    case 2:
#if BUILD_OF_9 == 1
#else
        FUN_004bb6a0("Frame %d Decoding END_PAUSE_AND_LOAD\r\n", m_v1522_94);
#endif
        FUN_00492e60(1);
        v26_288 = 1;
        break;
    case 0:
#if BUILD_OF_9 == 1
#else
        FUN_004bb6a0("Frame %d Decoding BEGIN_PAUSE\r\n", m_v1522_94);
#endif
        FUN_00492fa0(m->GetPlayer(), m->GetFlags(), 1);
        break;
    }
}
#endif

// INLINE 0x00493180 ?FUN_00493180@?$Counted@VClass_0052ce90@@@@QBEPAVClass_0052ce90@@XZ
template <class T>
inline T *Counted<T>::FUN_00493180() const
{
    return m_00;
}

// This file calls the copy at:
// AT v1522 0x00468aa0 ??0?$Counted@VClass_0052ce90@@@@QAE@XZ
