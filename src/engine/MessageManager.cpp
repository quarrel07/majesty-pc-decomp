// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FOLDER 1.1.0.7: 42
// CL_FOLDER 1.1.0.11: 42
// Object obj361 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0057deb0 ?V0@CompoundMessage@@UAEXPAVStream_0057c620@@@Z
// AT 0x0061748c ??_7CompoundMessage@@6B@
// AT 0x006175a8 ??_7PauseGameMessage@@6B@
// AT 0x0061c588 ??_7PlayerResourceMessage@@6B@
// AT 0x0061c5a0 ??_7AlterAttributeDeltaMessage@@6B@
// AT 0x00617220 ??_7Message@@6B@
// AT 0x006551e0 ?_Nil@?$_Tree@IU?$pair@$$CBIJ@std@@U_Kfn@?$map@IJU?$less@I@std@@V?$allocator@J@2@@2@U?$less@I@2@V?$allocator@J@2@@std@@1PAU_Node@12@A
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x0061c5b8 ??_7AlterPlayerDictionaryMessage@@6B@
// AT 0x0061c570 ??_7HaltMessage@@6B@
// AT 0x0061c558 ??_7MoveMessage@@6B@
// AT 0x0061c540 ??_7ActionMessage@@6B@
// AT 0x0061c528 ??_7EnterBuildingMessage@@6B@
// AT 0x0061c510 ??_7ExitBuildingMessage@@6B@
// AT 0x0061c4f8 ??_7AllocUnitMessage@@6B@
// AT 0x0061c4e0 ??_7DeallocUnitMessage@@6B@
// AT 0x0061c4c8 ??_7AlterAttributeMessage@@6B@
// AT 0x0048ec40 ??0IdMap_004c1700@@QAE@XZ
// AT 0x0048ecc0 ??0Packet@@QAE@IG@Z
// AT 0x0048d7c0 ??0?$MessagePtr@VMessage@@@@QAE@PAVMessage@@@Z
// AT 0x0048d800 ??4?$MessagePtr@VMessage@@@@QAEAAV0@ABV0@@Z
// AT 0x0048d7e0 ??0?$MessagePtr@VMessage@@@@QAE@ABV0@@Z
// AT 0x004843e0 ??1?$MessagePtr@VMessage@@@@QAE@XZ
// AT 0x00486230 ??1Class_00486230@@QAE@XZ
// AT 0x0048d8e0 ??1?$MessagePtr@VMessageBundle@@@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00655db8 ?_Nil@?$_Tree@IU?$pair@$$CBII@std@@U_Kfn@?$map@IIU?$less@I@std@@V?$allocator@I@2@@2@U?$less@I@2@V?$allocator@I@2@@std@@1PAU_Node@12@A
// AT 0x00655db4 ?_Nilrefs@?$_Tree@IU?$pair@$$CBII@std@@U_Kfn@?$map@IIU?$less@I@std@@V?$allocator@I@2@@2@U?$less@I@2@V?$allocator@I@2@@std@@1IA
// AT 0x00655dc8 ?_Nil@?$_Tree@IU?$pair@$$CBIK@std@@U_Kfn@?$map@IKU?$less@I@std@@V?$allocator@K@2@@2@U?$less@I@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x00655dcc ?_Nilrefs@?$_Tree@IU?$pair@$$CBIK@std@@U_Kfn@?$map@IKU?$less@I@std@@V?$allocator@K@2@@2@U?$less@I@2@V?$allocator@K@2@@std@@1IA
// AT 0x00655db0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAV?$RWTValDeque@V?$MessagePtr@VMessageBundle@@@@@@@std@@U_Kfn@?$map@IPAV?$RWTValDeque@V?$MessagePtr@VMessageBundle@@@@@@U?$less@I@std@@V?$allocator@PAV?$RWTValDeque@V?$MessagePtr@VMessageBundle@@@@@@@3@@2@U?$less@I@2@V?$allocator@PAV?$RWTValDeque@V?$MessagePtr@VMessageBundle@@@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00655dac ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAV?$RWTValDeque@V?$MessagePtr@VMessageBundle@@@@@@@std@@U_Kfn@?$map@IPAV?$RWTValDeque@V?$MessagePtr@VMessageBundle@@@@@@U?$less@I@std@@V?$allocator@PAV?$RWTValDeque@V?$MessagePtr@VMessageBundle@@@@@@@3@@2@U?$less@I@2@V?$allocator@PAV?$RWTValDeque@V?$MessagePtr@VMessageBundle@@@@@@@2@@std@@1IA
// AT 0x006173d4 ??_7MessageManager@@6B@
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e87cd _sprintf
// AT 0x0057cc10 ??0Member_0057cc60@@QAE@XZ
// AT 0x0057cc40 ??0Member_0057cc60@@QAE@ABV0@@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x0057cc90 ?FUN_0057cc90@Member_0057cc60@@QAE_NABV1@@Z
#include "common/version.h"
#if VERSION > 7
#include <ctype.h>          // The forms below are FITTED, these four: the order of the initializers
#include <tchar.h>
#include <ostream.h>
#include "rw/gdlist.h"
#endif
#include <iostream>
#include <istream>
#include "common/angle.h"
#include <windows.h>
#include <string.h>
#include <vector>
#include <map>
#include "cglib/CYString.h"
#include "rw/tvdeque.h"
#include "rw/tvmap.h"
#include "rw/tvordvec.h"
#include "rw/cstring.h"
#include <algorithm>
#include <comdef.h>
#include <iomanip.h>
#include <complex>
#include "rw/re.h"
#include "rw/bintree.h"
#include "rw/model.h"
#if VERSION > 8
#include "engine/MessageManager_v1522.h"
#define Bundle() operator->()            // the handle is the template of messageptr.h there
#define Key() m_10                       // (macros: the program has no copies of the four)
#define Held() m_18
#define Count() m_0c
#define Frame() m_14
#else
#include "engine/MessageManager.h"
#endif
#pragma hdrstop
#if VERSION >= V1_0_0_26
#include "rw/wstring.h"
#include "rw/gdlist.h"
#include "rw/collstr.h"
#include <strstrea.h>
#include "common/filelist.h"
#include <queue>
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include "rw/tvslist.h"
#include "rw/tvsrtvec.h"
#include "rw/ctoken.h"
#endif
#else
#include <limits>
#include "rw/wstring.h"
#include <tchar.h>
#include "rw/bstream.h"
#include <math.h>
#endif
class MessageBundle; class CompoundMessage;
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
extern "C" void __cdecl FUN_004bbce0(const char *fmt, ...);
unsigned gE_006fa938;
class Class_005423f0 {
public:
    void FUN_005423f0();
    char m_00[0x34];
    char *m_34;
};

class Class_0055d160 {
public:
    void FUN_0055d160();
    char m_00[0x2c];
    int m_2c;
    char m_30[0xc];
    unsigned char m_3c;
};

struct Class_00542400_Owner {
    char m_00[0x14];
    Class_0055d160 *m_14;
};

class Class_00542400 {
public:
    int FUN_00542400(int unused);
    char m_00[VERSION > 8 ? 0x90 : 0x80];
    Class_00542400_Owner *m_80;
};

#if VERSION <= 8
class CompoundMessage : public Message {
public:
    void FUN_0057e8e0(Class_004843e0 h);
    char FUN_0057eb00(Class_004843e0 *out);
#if VERSION > 8
    CompoundMessage();     // (bodies behind MessagePtr: the container asks for the whole class there)
    ~CompoundMessage();
#else
    CompoundMessage()
    {
        m_08 = new RWTValDeque<Class_004843e0>;
        m_0c = 0;
    }
    ~CompoundMessage() { delete m_08; }
#endif
    void FUN_0057f030(const CompoundMessage &o);
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    RWTValDeque<Class_004843e0> *m_08;
    int m_0c;
};
#endif

Class_004843e0 FUN_0048c870(int type);

#if VERSION <= 8
class MessageBundle : public CompoundMessage {
public:
    MessageBundle(const MessageBundle &o);
    MessageBundle(int p, int f, int fob)
    {
        m_10 = p;
        m_14 = f;
        m_18 = fob;
    }
    virtual ~MessageBundle() {}
    MessageBundle &operator=(const MessageBundle &o);
    void FUN_005426c0(const MessageBundle &o);
    void FUN_00542460();
    MessageBundle()
    {
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    virtual void V6(CYString *name);
    int Key() const { return m_10; }
    int Held() const { return m_18; }
    int Count() const { return m_0c; }
    int Frame() const { return m_14; }
    int m_10;
    int m_14;
    int m_18;
};
#endif

struct FileName_00543980 {
    const char *m_00;
};

struct Manager_006fa92c {
    char m_00[VERSION > 8 ? 0x188 : 0x168];
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_168[0xb0];
#else
    char v26_168[0xb8];
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524[0x20];
#endif
#endif
    int m_168;
};
extern "C" int g_0064e094 =
#include "0064e094.h"
;
#if VERSION > 8       // (this compiler lays them out from the last one to the first)
int gTWX_006fa934;
int gMX_006fa930;
extern "C" {
Manager_006fa92c *gMYX_006fa92c;
}
#else
extern "C" {
Manager_006fa92c *gMYX_006fa92c;
}
int gMX_006fa930;
int gTWX_006fa934;
#endif

#if VERSION > 8
#include <stdlib.h>
#define FUN_005e8c0a exit
#else
extern "C" __declspec(noreturn) void __cdecl FUN_005e8c0a(int code);
#endif
class Class_005c29d0 {
public:
    void FUN_005c2530(int v);
    void FUN_005c2540(int v);
};
extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();
#if VERSION >= V1_0_0_26
extern "C" char __cdecl FUN_005c70a0(int mask);
#endif
extern "C" void __stdcall FUN_004d2eeb(void *src, void *dst, unsigned n);

#if VERSION <= 8
// Two values left unset until they are read.
struct Pair_00542b60 {
#if VERSION > 8
    Pair_00542b60() {}          // (this compiler sets a plain structure to 0)
#endif
    int m_00;
    int m_04;
};

class ActionMessage : public Message {
public:
    ActionMessage() : m_28(0x20, 3)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = Pair_00542b60();
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543460
    virtual unsigned short V5()
    {
        return 3;
    }
    int m_08;
    int m_0c;
    int m_10;
    Pair_00542b60 m_14;
    int m_1c;
    int m_20;
    int m_24;
    Packet m_28;
};
#endif

#if VERSION > 8
#pragma push_macro("Count")
#undef Count
#include "common/proptable.h"
#pragma pop_macro("Count")
#else
class IdMap_004c1700 : public std::map<unsigned long, unsigned long> {        // (with proptable.h's text the order of the functions is another)
};
#endif

class AlterAttributeMessage : public Message {
public:
    AlterAttributeMessage() { m_18 = 0; }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x005434b0
    virtual unsigned short V5()
    {
        return 8;
    }
    // FUNCTION 0x005434e0
    ~AlterAttributeMessage() {}
    IdMap_004c1700 m_08;
    int m_18;
};

#if VERSION <= 8
class PauseGameMessage : public Message {
public:
    // FUNCTION 0x005435f0
    PauseGameMessage()
#if VERSION <= 7
    : m_6c(100, 9)
#endif
    {
        m_08 = 0;
        m_0c = 0;
#if VERSION <= 7
        strcpy(m_10, "");
#endif
        m_60 = 0;
        m_64 = 0;
        m_68 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int m_08;
    int m_0c;
#if VERSION > 7
    CYString m_10;
#else
    char m_10[0x50];
#endif
    int m_60;
    int m_64;
    int m_68;
#if VERSION <= 7
    Packet m_6c;
#endif
};

// A message of four values.
class PlayerResourceMessage : public Message {
public:
    // FUNCTION 0x00543670
    PlayerResourceMessage()
    : m_08(0), m_0c(0), m_10(0), m_14(0), m_18(0x10, 0xb)
    {
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x005436c0
    virtual unsigned short V5()
    {
        return 0xb;
    }
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Packet m_18;
};

// A message of three values.
class AlterAttributeDeltaMessage : public Message {
public:
    // FUNCTION 0x00543710
    AlterAttributeDeltaMessage()
#if VERSION >= V1_0_0_26
        : m_08(0), m_0c(0), m_10(0), v26_14(0), v26_18(0), m_14(0x14, 0xc)
    {
    }
#else
    : m_14(0xc, 0xc)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
    }
#endif
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543760
    virtual unsigned short V5()
    {
        return 0xc;
    }
    // FUNCTION 0x00543790
    virtual ~AlterAttributeDeltaMessage() {}
    int m_08;
    int m_0c;
    int m_10;
#if VERSION >= V1_0_0_26
    int v26_14, v26_18;
#endif
    Packet m_14;
};

class HaltMessage : public Message {
public:
    HaltMessage() : m_14(0xc, 1)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x005437c0
    virtual unsigned short V5()
    {
        return 1;
    }
    int m_08;
    int m_0c;
    int m_10;
    Packet m_14;
};

class MoveMessage : public Message {
public:
    MoveMessage() : m_30(0x28, 2)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = Pair_00542b60();
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_2c = 0;
        m_28 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543810
    virtual unsigned short V5()
    {
        return 2;
    }
    int m_08;
    int m_0c;
    int m_10;
    Pair_00542b60 m_14;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    Packet m_30;
};

class EnterBuildingMessage : public Message {
public:
    EnterBuildingMessage() : m_18(0x10, 4)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543860
    virtual unsigned short V5()
    {
        return 4;
    }
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Packet m_18;
};

class ExitBuildingMessage : public Message {
public:
    ExitBuildingMessage() : m_14(0xc, 5)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x005438b0
    virtual unsigned short V5()
    {
        return 5;
    }
    int m_08;
    int m_0c;
    int m_10;
    Packet m_14;
};

class AllocUnitMessage : public Message {
public:
    AllocUnitMessage()
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = Pair_00542b60();
        m_20 = 0;
        m_24 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543900
    virtual unsigned short V5()
    {
        return 6;
    }
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Pair_00542b60 m_18;
    int m_20;
    int m_24;
};

class DeallocUnitMessage : public Message {
public:
    DeallocUnitMessage()
    {
        m_08 = 0;
        m_0c = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543940
    virtual unsigned short V5()
    {
        return 7;
    }
    int m_08;
    int m_0c;
};
#endif

#if VERSION <= 8
// The counted owner of a message (as in GSMessageManager.cpp).
class Member_0057cc60 {
public:
    Member_0057cc60();
    Member_0057cc60(const Member_0057cc60 &o);
    ~Member_0057cc60();
    bool FUN_0057cc80();
    bool FUN_0057cc90(const Member_0057cc60 &o);
    int m_00;
};

// A message with its counted owner (8 bytes).
class MessageBundle;
// FITTED: the two kinds of src/common/messageptr.h written out as specializations, that is as plain classes; the order of this object's
// functions fits only so.
template <>
class MessagePtr<Message> {
public:
    MessageBundle *Bundle() const { return (MessageBundle *)m_00; }
    MessagePtr();
    MessagePtr(Message *p) : m_00(p) {}
    ~MessagePtr()
    {
        if (m_04.FUN_0057cc80())
            delete m_00;
    }
    Class_004843e0 &operator=(const Class_004843e0 &o)
    {
        if (m_04.FUN_0057cc90(o.m_04) && m_00)
            delete m_00;
        m_00 = o.m_00;
        return *this;
    }
    Message *operator->() const { return m_00; }
    Message *m_00;
    Member_0057cc60 m_04;
};

// The handle the manager's own queue holds (its destructor is a second copy, at 0x0048d8e0).
template <>
class MessagePtr<MessageBundle> {
public:
#if VERSION >= V1_0_0_26
    MessageBundle *Bundle() const;
#else
    MessageBundle *Bundle() const { return (MessageBundle *)m_00; }
#endif
    MessagePtr() : m_00(0) {}
    MessagePtr(Message *p) : m_00(p) {}
    ~MessagePtr()
    {
        if (m_04.FUN_0057cc80()) {
            if (m_00)
                delete m_00;
        }
    }
    Class_0048d8e0 &operator=(const Class_0048d8e0 &o)
    {
        if (m_04.FUN_0057cc90(o.m_04) && m_00)
            delete m_00;
        m_00 = o.m_00;
        return *this;
    }
    Message *operator->() const { return m_00; }
    Message *m_00;
    Member_0057cc60 m_04;
};
#endif

#if VERSION <= 8
struct Timer_00586ae0 {
    int FUN_00586ae0();
};
struct Root_006fa87c {
    char m_00[0x14];
    Timer_00586ae0 m_14;
};
extern "C" Root_006fa87c *gE_006fa87c;
inline Timer_00586ae0 *GetTimer() { return &gE_006fa87c->m_14; }
#endif

// A critical section that sets itself up.
class Class_00486230 {
public:
    Class_00486230() { InitializeCriticalSection(&m_68); }
    ~Class_00486230() { DeleteCriticalSection(&m_68); }
    void Lock() { EnterCriticalSection(&m_68); }
    void Unlock() { LeaveCriticalSection(&m_68); }
    char m_00[0x68];
    CRITICAL_SECTION m_68;
};

// The message manager base (class map: MessageManager, vtable 0x006173d4); only the members these functions use.
#if VERSION > 8
#if BUILD_OF_9 == 1
#define NO_FILE 0
#define OWN_ID m_84
#else
#define NO_FILE INVALID_HANDLE_VALUE
#define OWN_ID vf_2c()
#endif
#define FUN_v26_0055d110 vf_04          // the names its class has in GSMessageManager.cpp
#define FUN_v26_0055d130 vf_08
#define FUN_v26_0055d1a0 v26_08
#define v26_3c vf_34
#else
#define NO_FILE 0
#define OWN_ID m_84
#endif
class MessageManager {
public:
#if VERSION > 8
#if BUILD_OF_9 == 1
    MessageManager() {}
#else
    MessageManager();
#endif
    virtual ~MessageManager();
    virtual void vf_04();
    virtual void v26_08();
    virtual void vf_08();
    virtual void FUN_00543ed0(int frame);
    virtual void vf_0c(char wait, int t) = 0;
#if BUILD_OF_9 == 1
    virtual void vf_10(int *p);
#endif
    virtual int vf_14();
    virtual void vf_18(int v);
    virtual RWTValOrderedVector<unsigned int> *vf_1c();
#if BUILD_OF_9 == 1
#else
    virtual void vf_28() = 0;
#endif
    virtual void vf_20(unsigned int id);
    virtual int vf_24(unsigned id);
#if BUILD_OF_9 == 1
    virtual void vf_28() = 0;
#endif
    virtual int vf_2c();
    virtual int FUN_00544750(unsigned int id, int frame);
    virtual void vf_34(HANDLE file);
    virtual void vf_38() = 0;
    virtual void vf_3c() = 0;
#if BUILD_OF_9 == 1
#else
    virtual char vf_48() = 0;
#endif
    virtual void vf_40(Class_004843e0 h);
    virtual void vf_44(Class_004843e0 h);
#if BUILD_OF_9 == 1
    virtual char vf_48() = 0;
#endif
    virtual void vf_4c(Class_0048d8e0 h) = 0;
    virtual void vf_50() = 0;
    virtual void vf_54() = 0;
    virtual void vf_58();
#if BUILD_OF_9 == 1
#else
    virtual void vf_10(int *p);
#endif
    virtual void vf_5c(Class_004843e0 h) = 0;
#else
    virtual ~MessageManager();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20(unsigned int id);
#if VERSION > 8
    virtual int vf_24(unsigned id);
#else
    virtual int vf_24(int id);
#endif
    virtual void vf_28();
    virtual void vf_2c();
#if VERSION > 8
    virtual int vf_30();
#else
    virtual void vf_30();
#endif
#if VERSION >= V1_0_0_26
    virtual void vf_34(HANDLE file);
#else
    virtual void vf_34();
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_38();
    virtual void v26_3c(HANDLE file);
#endif
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40(Class_004843e0 h);
    virtual void vf_44(Class_004843e0 h);
    virtual char vf_48();
    virtual void vf_4c(Class_0048d8e0 h);
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58();
    virtual void vf_5c(Class_004843e0 h);
#endif
    virtual void vf_60(Class_0048d8e0 h);
    virtual void vf_64(Class_004843e0 h);
    virtual void vf_68(Class_004843e0 h);
    virtual void vf_6c(Class_004843e0 h);
    virtual void vf_70(Class_004843e0 h);
    virtual void vf_74(Class_004843e0 h);
    virtual void vf_78(Class_004843e0 h);
    virtual void vf_7c(Class_004843e0 h);
    virtual void vf_80(Class_004843e0 h);
    virtual void vf_84(Class_004843e0 h);
    virtual void vf_88(Class_004843e0 h);
    virtual void vf_8c(Class_004843e0 h);
    virtual void vf_90(Class_004843e0 h);
#if VERSION > 8
    void FUN_v26_0055e340(Class_0048d8e0 h);
    void FUN_v26_0055d170(char *name, int i);
    void FUN_v26_0055d190();
    void FUN_v26_0055d1b0();
    void FUN_v26_0055dc70(Message *m);
#elif VERSION >= V1_0_0_26
    void FUN_v26_0055e340(Class_0048d8e0 h);
    void FUN_v26_0055d110();
    void FUN_v26_0055d130();
    void FUN_v26_0055d170(char *name, int i);
    void FUN_v26_0055d190();
    void FUN_v26_0055d1a0();
    void FUN_v26_0055d1b0();
    void FUN_v26_0055dc70(Message *m);
#endif
    void FUN_00544140();
    char FUN_005441e0();
    void FUN_00544220();
#if VERSION <= 8
    void FUN_00543ed0(int frame);
#endif
    RWTValDeque<Class_0048d8e0> *GetQueue(const unsigned int &id) const
    {
        RWTValDeque<Class_0048d8e0> *q = 0;
        RWTValMap<unsigned int, RWTValDeque<Class_0048d8e0> *, std::less<unsigned int> >::const_iterator f = m_44.std().find(id);
        if (f != m_44.std().end())
            q = f->second;
        return q;
    }
    RWTValDeque<Class_0048d8e0> *FindQueue(const unsigned int &id) const { return Lookup(id); }    // FITTED: nobody calls it; it keeps the initializers of <iostream> in place
#if VERSION <= 8
    void Append(RWTValDeque<Class_0048d8e0> *q, const Class_0048d8e0 &h) { q->std().push_back(h); }
    void Enqueue(RWTValDeque<Class_0048d8e0> *const &q, const Class_0048d8e0 &h)
    {
        m_c8.Lock();
        Append(q, h);
        m_c8.Unlock();
    }
#endif

    RWTValDeque<Class_0048d8e0> *Lookup(const unsigned int &id) const
    {
        RWTValDeque<Class_0048d8e0> *q = 0;
        const RWTValMap<unsigned int, RWTValDeque<Class_0048d8e0> *, std::less<unsigned int> > &m = m_44;
        RWTValMap<unsigned int, RWTValDeque<Class_0048d8e0> *, std::less<unsigned int> >::const_iterator f = m.std().find(id);
        if (f != m.end())
            q = f->second;
        return q;
    }
    void FUN_00544d20();
    void FUN_00545030(Class_004843e0 h);
    void FUN_005445d0();
    void FUN_00544290(Message *m);
    void FUN_00544350(Message *m);
    void FUN_00543c70(RWTValDeque<Class_0048d8e0> *q);
#if VERSION <= 8
    int FUN_00544750(unsigned int id, int frame);
#endif
    RWTValDeque<Class_0048d8e0> m_04;
    Class_0048d8e0 m_34;
    Class_0048d8e0 m_3c;
#if VERSION >= V1_0_0_26
    Class_0048d8e0 v26_44;
#endif
    RWTValMap<unsigned int, RWTValDeque<Class_0048d8e0> *, std::less<unsigned int> > m_44;
    RWTValDeque<Class_0048d8e0> *m_54;
    RWTValMap<unsigned int, unsigned int, std::less<unsigned int> > m_58;
    int m_68;
#if VERSION > 8
    int m_pad6c;
#else
    char m_pad6c[4];
#endif
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
#if VERSION > 8
    int m_pad80;
#else
    char m_pad80[4];
#endif
    int Id84() const { return m_84; }
    int m_84;
    RWTValOrderedVector<unsigned int> m_88;
    RWTValOrderedVector<unsigned int> m_98;
    RWTValMap<unsigned int, long, std::less<unsigned int> > m_a8;
    int m_b8;
    int m_bc;
    int m_c0;
    int m_c4;
    Class_00486230 m_c8;
#if VERSION >= V1_0_0_26
    char v26_d0[0x80];
#endif
    CYString m_148;
#if VERSION < 9
    std::map<unsigned int, unsigned long> m_14c;
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    RWTValMap<unsigned int, unsigned long, std::less<unsigned int> > m_14c;
#endif
#endif
#if VERSION <= 7
    int m_15c;
    int m_160;
#endif
    HANDLE m_164;
#if VERSION >= V1_0_0_26
    HANDLE v26_1f8[8];              // a file per player
    bool v26_218[8];                // and whether it is written
#endif
    int m_168;
    int m_16c;
#if VERSION >= V1_0_0_26
    bool v26_228;
#endif
};

#if VERSION <= 8                         // (2018 has it in UnitDefaults.cpp)
// FUNCTION 0x00542400
int Class_00542400::FUN_00542400(int unused)
{
#if VERSION > 8
    if (m_80) {
        Class_0055d160 *d = m_80->m_14;
        if ((d->m_3c & 1) == 0)
            d->FUN_0055d160();
        return d->m_2c;
    }
    return 0;
#else
    Class_0055d160 *d = m_80->m_14;
    if ((d->m_3c & 1) == 0) {
        d->FUN_0055d160();
    }
    return d->m_2c;
#endif
}
#endif

#if VERSION > 8
// (nothing calls it; whose member it is: NOT KNOWN; it stands with this file's first functions)
struct Small_v1522_005a8370 {
    void Set10(int v);
    char pad00[0x10];
    int m_10;
};

// FUNCTION v1522 0x005a8370
void Small_v1522_005a8370::Set10(int v)
{
    m_10 = v;
}
#endif

// FUNCTION 0x00542420
void FUN_00542420(int a, int b)
{
    unsigned t = timeGetTime();
    FUN_004bb6a0("\r\nframe %d ref_num %d at time = %d   Elapsed Since Last Call %dms", a, b, t, t - gE_006fa938);
    gE_006fa938 = t;
}

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x005a83b0
void MessageManager::vf_18(int v)
{
    m_b8 = v;
}

// FUNCTION v1522 0x005ac720
MessageManager::MessageManager()
    : v26_44(0), m_54(0), m_68(0), m_pad6c(0), m_70(0), m_74(0), m_78(0), m_7c(0), m_pad80(0), m_84(-1), m_b8(0), m_bc(0), m_c0(0), m_c4(0), m_164(NO_FILE), m_168(0), m_16c(0), v26_228(false)
{
    for (int i = 0; i < 8; i++) {
        v26_1f8[i] = NO_FILE;
        v26_218[i] = false;
    }
}
#endif
#endif

// FUNCTION 0x00542460
void MessageBundle::FUN_00542460()
{
    MessageBundle copy;
    copy = *this;
    int n = m_0c;
    FUN_004bb6a0("\n\r\tBundle: playerID=%d frameNum=%d fOB=%d numMessages=%d", m_10, m_14, m_18, n);
    FUN_004bb6a0("\n\r\t\tIndividual messages follow:");
    Class_004843e0 cur;
    while (copy.FUN_0057eb00(&cur))
        FUN_004bb6a0("MessageTypeID=%d, ", cur->V5());
}

// FUNCTION 0x00542610
MessageBundle::MessageBundle(const MessageBundle &o)
{
    FUN_005426c0(o);
}

// FUNCTION 0x005426c0
void MessageBundle::FUN_005426c0(const MessageBundle &o)
{
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    FUN_0057f030(o);
}

// FUNCTION 0x005426e0
MessageBundle &MessageBundle::operator=(const MessageBundle &o)
{
    if (this != &o) {
        FUN_005426c0(o);
    }
    return *this;
}

#if VERSION <= 7
// FUNCTION 0x00542740
void MessageBundle::V0(Stream_0057c620 *s)
{
    s->FUN_0057c790(&m_10);
    s->FUN_0057c740(&m_14);
    s->FUN_0057c720(&m_18);
    CompoundMessage::V0(s);
}
#endif

// FUNCTION 0x005427b0
Packet *MessageBundle::V2()
{
    int n = m_0c;
    Packet **packets;
    Class_004843e0 *msgs;
    if (n > 0) {
        packets = new Packet *[n];
        if (!packets)
            return 0;
        msgs = new Class_004843e0[n];
        if (!msgs) {
            delete[] packets;
            return 0;
        }
    }
    int i = 0;
#if VERSION > 8
    std::deque<Class_004843e0>::iterator it = m_08->begin();
#else
    std::deque<Class_004843e0>::iterator it = m_08->std().begin();
#endif
#if VERSION > 8
    for (; it != m_08->end(); it++) {
#else
    for (; it != m_08->std().end(); ++it) {
#endif
        msgs[i] = *it;
        packets[i] = msgs[i]->V2();
        i++;
    }
    int total = 0;
    for (i = 0; i < n; i++) {
#if VERSION > 8
        const Packet *q = packets[i];
        if (q) {
            int size = q->m_size;
            total += size;
        }
#else
        if (packets[i])
            total += packets[i]->m_size;
#endif
    }
    unsigned bytes = total + 0x10 + n * 8;
    Packet *out = new Packet(bytes, 10);
    if (!out) {
        if (n > 0) {
            for (i = 0; i < n; i++) {
                if (packets[i])
                    msgs[i]->V3(packets[i]);
            }
            delete[] packets;
            delete[] msgs;
        }
        return 0;
    }
#if VERSION > 8
    if (0)
        out->SetSize(0);         // FITTED: a use, for the copy of it in the object
#endif
    int *d = (int *)out->m_data;
    d[0] = m_10;
    d[1] = m_14;
    d[2] = m_18;
    d[3] = n;
#if VERSION > 8
    if (n == 0)
        return out;
    {
#else
    if (n != 0) {
#endif
        int *w = d + 4;
        for (i = 0; i < n; i++) {
            if (packets[i]) {
                w[0] = packets[i]->m_size;
#if VERSION > 8
                w[1] = packets[i]->Type();
#else
                w[1] = packets[i]->m_type;
#endif
                FUN_004d2eeb(packets[i]->m_data, w + 2, packets[i]->m_size);
                w = (int *)((char *)w + packets[i]->m_size + 8);
            }
        }
        for (i = 0; i < n; i++) {
            if (packets[i])
                msgs[i]->V3(packets[i]);
        }
        delete[] packets;
        delete[] msgs;
    }
    return out;
}

// FUNCTION 0x00542b30
void MessageBundle::V3(Packet *p)
{
    delete p;
}

// FUNCTION 0x00542b60
void MessageBundle::V4(Packet *p)
{
    void *data = p->m_data;
    int *d = (int *)data;
    int *body = d;
    body += 4;
    m_10 = d[0];
    m_14 = d[1];
    m_18 = d[2];
    int count = d[3];
    int n = count;
    int *w = body;
    for (int i = 0; i < n; i++) {
        int size = w[0];
        int kind = w[1];
        int type = kind;
        Packet part(w + 2, size, type);
        Class_004843e0 h;
        switch (type) {
        case 1:
        {
            Class_004843e0 t(new HaltMessage);
            h = t;
            break;
        }
        case 2:
        {
            Class_004843e0 t(new MoveMessage);
            h = t;
            break;
        }
        case 3:
        {
            Class_004843e0 t(new ActionMessage);
            h = t;
            break;
        }
        case 4:
        {
            Class_004843e0 t(new EnterBuildingMessage);
            h = t;
            break;
        }
        case 5:
        {
            Class_004843e0 t(new ExitBuildingMessage);
            h = t;
            break;
        }
        case 6:
        {
            Class_004843e0 t(new AllocUnitMessage);
            h = t;
            break;
        }
        case 7:
        {
            Class_004843e0 t(new DeallocUnitMessage);
            h = t;
            break;
        }
        case 8:
        {
            Class_004843e0 t(new AlterAttributeMessage);
            h = t;
            break;
        }
        case 9:
        {
            Class_004843e0 t(new PauseGameMessage);
            h = t;
            break;
        }
        case 0xb:
        {
            Class_004843e0 t(new PlayerResourceMessage);
            h = t;
            break;
        }
        case 0xc:
        {
            Class_004843e0 t(new AlterAttributeDeltaMessage);
            h = t;
            break;
        }
        case 0xd:
        {
            Class_004843e0 t(new AlterPlayerDictionaryMessage);
            h = t;
            break;
        }
        default:
        {
            Class_004843e0 t = FUN_0048c870(type);
            h = t;
            break;
        }
        }
        Packet *whole = &part;
        h->V4(whole);
        FUN_0057e8e0(h);
#if VERSION > 8
        w = (int *)((char *)w + size + 8);
    }
}
#else
        int bytes = size;
        bytes += 8;
        char *next = (char *)w;
        next += bytes;
        w = (int *)next;
    }
}
#endif

// FUNCTION 0x00543980
void MessageBundle::V6(CYString *name)
{
    if (g_0064e094 == 0 && gMYX_006fa92c->m_168 != 2) {
        Packet *p = V2();
        if (p) {
#if VERSION > 7
            int h = FUN_v1512_005019f0()->Open(*name, 0x4002);
            if (h == -1)
                return;
            FUN_v1512_005019f0()->Seek(h, 0, 2);
            int size = p->m_size;
            FUN_v1512_005019f0()->Write(h, &size, 4);
            FUN_v1512_005019f0()->Write(h, p->Data(), size);
            FUN_v1512_005019f0()->Close((HANDLE)h);
#else
            HANDLE h = CreateFile(*name, GENERIC_WRITE, 0, 0, OPEN_ALWAYS, 0, 0);
            if (h == INVALID_HANDLE_VALUE) {
                GetLastError();
                return;
            }
            DWORD v[3];
            v[1] = 0;
            SetFilePointer(h, 0, (LONG *)&v[1], FILE_END);
            v[0] = p->m_size;
            WriteFile(h, v, 4, &v[2], 0);
            WriteFile(h, p->m_data, v[0], &v[2], 0);
            CloseHandle(h);
#endif
            V3(p);
        }
    }
}

#if VERSION >= V1_0_0_26
// The game can be recorded to a file for each player.
// FUNCTION v26 0x0055d110
void MessageManager::FUN_v26_0055d110()
{
    for (int i = 0; i < 8; i++) {
        v26_1f8[i] = NO_FILE;
        v26_218[i] = false;
    }
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    m_58.clear();
#endif
#endif
}

// FUNCTION v26 0x0055d130
void MessageManager::FUN_v26_0055d130()
{
    for (int i = 0; i < 8; i++) {
        if (v26_1f8[i] != 0 && v26_1f8[i] != INVALID_HANDLE_VALUE) {
#if VERSION > 7
            FUN_v1512_005019f0()->Close(v26_1f8[i]);
#else
            CloseHandle(v26_1f8[i]);
#endif
            v26_1f8[i] = NO_FILE;
        }
    }
}

// FUNCTION v26 0x0055d170
void MessageManager::FUN_v26_0055d170(char *name, int i)
{
    sprintf(name, "recorder%d.rcd", i + 1);
}

// FUNCTION v26 0x0055d190
void MessageManager::FUN_v26_0055d190()
{
    v26_228 = true;
}

#if VERSION > 8
#endif
// FUNCTION v26 0x0055d1a0
void MessageManager::FUN_v26_0055d1a0()
{
}

// FUNCTION v26 0x0055d1b0
void MessageManager::FUN_v26_0055d1b0()
{
    if (v26_228) {
        for (int i = 0; i < 8; i++) {
            if (v26_218[i])
                v26_3c(v26_1f8[i]);
        }
    } else {
        v26_3c(m_164);
    }
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x005abdf0
#else
// FUNCTION 0x00543a50
#endif
#if VERSION >= V1_0_0_26
#define REPLAY file
void MessageManager::vf_34(HANDLE file)
#else
#define REPLAY m_164
void MessageManager::vf_34()
#endif
{
    int count = 0;
#if VERSION > 7
    unsigned bytes, size;
    while ((bytes = FUN_v1512_005019f0()->Read((int)REPLAY, &size, 4)) != 0) {
#else
    DWORD bytes, size;
    while (ReadFile(REPLAY, &size, 4, &bytes, 0)) {
#endif
        if (bytes < 4)
            return;
        Packet *p = new Packet(size, 10);
#if VERSION > 7
        if (FUN_v1512_005019f0()->Read((int)REPLAY, p->Data(), size) != size) {
            delete p;
            return;
        }
#else
#if VERSION >= V1_0_0_26
        if (!ReadFile(REPLAY, p->Data(), size, &bytes, 0)) {
#else
        void *to = p->m_data;
        if (!ReadFile(REPLAY, to, size, &bytes, 0)) {
#endif
            delete p;
            return;
        }
        if (bytes != size) {
            delete p;
            return;
        }
#endif
        Class_0048d8e0 h(new MessageBundle);
        h->V4(p);
        delete p;
#if VERSION >= V1_0_0_26
        if (v26_228)
            FUN_v26_0055e340(h);
        else {
#if VERSION > 8
            h.Bundle()->m_10 = OWN_ID;
#else
            h.Bundle()->m_10 = Id84();
#endif
            vf_60(h);
        }
#else
        h.Bundle()->m_10 = m_84;
        vf_60(h);
#endif
        count = h.Bundle()->m_14;
    }
    m_16c = count;
}

// FUNCTION 0x00543c70
void MessageManager::FUN_00543c70(RWTValDeque<Class_0048d8e0> *q)
{
    RWTValDeque<Class_0048d8e0> copy;
    Class_0048d8e0 h;
    copy = *q;
    FUN_004bb6a0("\n\rQueue: numBundles=%d", copy.entries());
    FUN_004bb6a0("\n\rIndividual bundles follow:");
    while (copy.entries() > 0) {
        h = copy.popFront();
        ((MessageBundle *)h.m_00)->FUN_00542460();
    }
}

// FUNCTION 0x00543ed0
void MessageManager::FUN_00543ed0(int frame)
{
    m_7c = frame;
    if (frame > m_16c && m_16c > 0) {
        FUN_004bbce0("Last frame of replay reached.  Game will now end.");
        FUN_005e8c0a(-1);
    }
#if VERSION >= V1_0_0_26
    if (FUN_005c70a0(0x10)) {
        FUN_005c29d0()->FUN_005c2540(frame + 1);
        for (int i = 3; i != 0; i--)
            FUN_005c29d0()->FUN_005c2530(100);
    }
#else
    FUN_005c29d0()->FUN_005c2540(frame + 1);
    for (int i = 3; i != 0; i--)
        FUN_005c29d0()->FUN_005c2530(100);
#endif
    if (m_bc == 0 && m_70 >= 0)
    {
        Class_0048d8e0 h(new MessageBundle(OWN_ID, m_68 + frame, 0));
        m_34 = h;
    }
    Class_0048d8e0 h(new MessageBundle(OWN_ID, frame, 1));
    m_3c = h;
#if VERSION >= V1_0_0_26
    Class_0048d8e0 other(new MessageBundle(OWN_ID, 0, 0));
    v26_44 = other;
#endif
}

// FUNCTION 0x00544140
void MessageManager::FUN_00544140()
{
    if (m_bc == 0)
        vf_48();
    else
        vf_38();
#if VERSION > 8
#if BUILD_OF_9 == 1
    if (m_168 != 2 || m_7c > m_16c) {
#else
    int mode = m_168;
    if (mode != 2 || m_7c > m_16c) {
#endif
#else
    if (m_168 != 2 || m_7c > m_16c) {
#endif
        vf_60(m_3c);
        if (m_bc != 0)
            return;
        vf_60(m_34);
    }
    if (m_bc == 0)
        vf_58();
}

// FUNCTION 0x005441e0
char MessageManager::FUN_005441e0()
{
    if (m_bc == 0) {
        if (!vf_48())
            return 0;
    } else {
        vf_38();
    }
    if (m_bc == 0)
        vf_58();
    return 1;
}

// FUNCTION 0x00544220
void MessageManager::FUN_00544220()
{
#if VERSION > 8
#if BUILD_OF_9 == 1
    if (m_168 != 2 || m_7c > m_16c) {
#else
    int mode = m_168;
    if (mode != 2 || m_7c > m_16c) {
#endif
#else
    if (m_168 != 2 || m_7c > m_16c) {
#endif
        vf_60(m_3c);
        if (m_bc == 0 && m_70 >= 0)
            vf_60(m_34);
#if VERSION >= V1_0_0_26
        if (v26_44.Bundle()->Count() > 0)
            vf_60(v26_44);
#endif
    }
}

// FUNCTION 0x00544290
void MessageManager::FUN_00544290(Message *m)
{
    FUN_004bb6a0("\r\nSendMessage frame %d", m_7c);
#if VERSION > 8
    m->m_04 = gE_006fa87c->m_14.FUN_00586ae0();
#else
    Root_006fa87c *g = gE_006fa87c;
    m->m_04 = g->m_14.FUN_00586ae0();
#endif
    Class_004843e0 h(m);
    vf_40(h);
}

// FUNCTION 0x00544350
void MessageManager::FUN_00544350(Message *m)
{
#if VERSION > 8
    m->m_04 = gE_006fa87c->Time(0);
#else
    m->m_04 = GetTimer()->FUN_00586ae0();
#endif
    Class_004843e0 h(m);
    vf_44(h);
}

#if VERSION >= V1_0_0_26
// Puts a message into the bundle of this machine's own.
// FUNCTION v26 0x0055dc70
void MessageManager::FUN_v26_0055dc70(Message *m)
{
#if VERSION > 8
    m->m_04 = gE_006fa87c->Time(0);
#else
    m->m_04 = GetTimer()->FUN_00586ae0();
#endif
    v26_44.Bundle()->FUN_0057e8e0(m);
}
#endif

// FUNCTION 0x00544400
void MessageManager::vf_20(unsigned int id)
{
#if VERSION > 8
    m_98.insert(id);
#else
    m_98.append(id);
#endif
}

// FUNCTION 0x005445a0
#if VERSION > 8
int MessageManager::vf_24(unsigned id)
{
    return m_98.contains(id) ? 1 : 0;
#else
int MessageManager::vf_24(int id)
{
    std::vector<unsigned int>::iterator i;
    for (i = m_98.std().begin(); i != m_98.std().end() && *i != id; ++i)
        ;
    return i != m_98.end();
#endif
}

// FUNCTION 0x005445d0
// FUNCTION v1522 0x005ab860
void MessageManager::FUN_005445d0()
#if VERSION > 8
#if BUILD_OF_9 == 1
{
#else
{
    m_a8.clear();
#endif
#else
{
#endif
    for (std::vector<unsigned int>::iterator it = m_88.std().begin(); it != m_88.std().end(); ++it)
        m_a8[*it] = timeGetTime();
}

#if VERSION > 8
// FUNCTION v1522 0x005aadf0
int MessageManager::FUN_00544750(unsigned int id, int frame)
{
    RWTValDeque<Class_0048d8e0> *q = 0;
    m_44.findValue(id, q);
    if (q->entries() <= 0)
        return 0;
    Class_0048d8e0 h(*q->begin());
    while (true) {
        int have = h.Bundle()->Frame();
        if (have >= frame)
            break;
        q->std().pop_front();
        if (q->entries() <= 0)
            return 0;
        h = *q->begin();
    }
    if (h.Bundle()->Frame() == frame) {
        return 1;
    } else {
        FUN_004bb6a0("\n\rFrame Numer Mismatch: Bundle for %d in frame %d", h.Bundle()->Frame(), frame);
        return 0;
    }
}
#else
// FUNCTION 0x00544750
int MessageManager::FUN_00544750(unsigned int id, int frame)
{
    RWTValDeque<Class_0048d8e0> *q = Lookup(id);
    if (q->entries() > 0) {
        std::deque<Class_0048d8e0>::iterator f = q->begin();
        Class_0048d8e0 h(*f);
        while (h.Bundle()->Frame() < frame) {
            q->std().pop_front();
            if (q->entries() <= 0)
                return 0;
            f = q->begin();
            h = *f;
        }
        if (h.Bundle()->Frame() == frame) {
            return 1;
        } else {
            FUN_004bb6a0("\n\rFrame Numer Mismatch: Bundle for %d in frame %d", h.Bundle()->Frame(), frame);
            return 0;
        }
    }
    return 0;
}
#endif

// FUNCTION 0x00544930
void MessageManager::vf_60(Class_0048d8e0 h)
{
    unsigned int key = h.Bundle()->Key();
    if (h.Bundle()->Held() != 0) {
        if (h.Bundle()->Count() != 0) {
#if VERSION > 8
            m_c8.Lock();
            m_54->pushBack(h);
            m_c8.Unlock();
#else
            Enqueue(m_54, h);
#endif
            h.Bundle()->V6(&m_148);
        }
    } else {
#if VERSION > 8
        RWTValDeque<Class_0048d8e0> *q = 0;
        m_44.findValue(key, q);
#else
        RWTValDeque<Class_0048d8e0> *q = Lookup(key);
#endif
#if VERSION > 8
        m_c8.Lock();
        q->pushBack(h);
        m_c8.Unlock();
#else
        Enqueue(q, h);
#endif
        h.Bundle()->V6(&m_148);
    }
    if (m_c0 != 0 && m_c4 != 0)
        vf_4c(h);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0055e340
void MessageManager::FUN_v26_0055e340(Class_0048d8e0 h)
{
    unsigned int key = h.Bundle()->Key();
    RWTValDeque<Class_0048d8e0> *q = 0;
    m_44.findValue(key, q);
#if VERSION > 8
    q->pushBack(h);
#else
    Append(q, h);
#endif
}
#endif

// FUNCTION 0x00544a60
void MessageManager::vf_58()
{
    if (m_74 == 0) {
        for (std::vector<unsigned int>::iterator it = m_88.std().begin(); it != m_88.std().end(); ++it) {
            unsigned int id = *it;
#if VERSION > 8
            RWTValDeque<Class_0048d8e0> *q = 0;
            m_44.findValue(id, q);
#else
            RWTValDeque<Class_0048d8e0> *q = Lookup(id);
#endif
            if (q->entries() != 0) {
                Class_0048d8e0 h;
                m_c8.Lock();
#if VERSION > 8
                h = q->std().front();
#else
                h = q->first();
#endif
                m_c8.Unlock();
                if (h.Bundle()->Frame() > m_7c) {
                    if (m_7c >= m_78 + m_68)
                        FUN_004bbce0("Error - trying to process bundle for frame %d in frame %d", h.Bundle()->Frame(), m_7c);
                    else
                        continue;
                }
                m_c8.Lock();
                q->popFront();
                m_c8.Unlock();
                Class_004843e0 cur;
                while (h.Bundle()->FUN_0057eb00(&cur)) {
                    if (cur->V5() < 1000)
                        FUN_00545030(cur);
                    else
                        vf_5c(cur);
                }
            }
        }
    }
}

// FUNCTION 0x00544d20
void MessageManager::FUN_00544d20()
{
#if VERSION > 8
    while (!m_54->isEmpty()) {
#else
    while (m_54->entries() != 0) {
#endif
        Class_0048d8e0 h;
        m_c8.Lock();
#if VERSION > 8
        h = m_54->std().front();
#else
        h = m_54->first();
#endif
        m_c8.Unlock();
        CompoundMessage *bundle = (CompoundMessage *)h.m_00;
        m_c8.Lock();
        m_54->popFront();
        m_c8.Unlock();
        Class_004843e0 cur;
        while (bundle->FUN_0057eb00(&cur)) {
            if (cur->V5() < 1000)
                FUN_00545030(cur);
            else
                vf_5c(cur);
        }
    }
}

// FUNCTION 0x00544f10
void MessageManager::vf_40(Class_004843e0 h)
{
    CompoundMessage *bundle = (CompoundMessage *)m_34.m_00;
    bundle->FUN_0057e8e0(h);
}

// FUNCTION 0x00544fa0
void MessageManager::vf_44(Class_004843e0 h)
{
    CompoundMessage *bundle = (CompoundMessage *)m_3c.m_00;
    bundle->FUN_0057e8e0(h);
}

// FUNCTION 0x00545030
void MessageManager::FUN_00545030(Class_004843e0 h)
{
    switch (h.m_00->V5()) {
    case 1:
        vf_64(h);
        break;
    case 2:
        vf_68(h);
        break;
    case 3:
        vf_6c(h);
        break;
    case 4:
        vf_70(h);
        break;
    case 5:
        vf_74(h);
        break;
    case 6:
        vf_78(h);
        break;
    case 7:
        vf_7c(h);
        break;
    case 8:
        vf_80(h);
        break;
    case 9:
        vf_88(h);
        break;
    case 0xb:
        vf_8c(h);
        break;
    case 0xc:
        vf_84(h);
        break;
    case 0xd:
        vf_90(h);
        break;
    }
}

// FUNCTION 0x005452d0
MessageManager::~MessageManager()
{
}

// FUNCTION 0x00545590
void FUN_00545590(Manager_006fa92c *m)
{
    gMYX_006fa92c = m;
}

#if VERSION <= 8
// FUNCTION 0x005455a0
inline MessagePtr<Message>::MessagePtr()
    : m_00(0)
{
}

#if VERSION >= V1_0_0_26
inline MessageBundle *MessagePtr<MessageBundle>::Bundle() const
{
    return (MessageBundle *)m_00;
}
#endif
#endif
#if VERSION > 8
#endif
