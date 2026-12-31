// CL_FLAGS: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj083 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x004cb610 ?move@CYString@@QAEXHHH@Z
// AT 0x00655370 __Wios_init
// AT 0x004dced0 ??0Class_004dcfe0@@QAE@XZ
// AT 0x004dcfb0 ??1Class_004dcfe0@@QAE@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c86 ?compareTo@RWCString@@QBEHABV1@W4caseCompare@1@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// (the short copies in the order of the queue)
// AT v1522 0x0049a500 ??8@YAHABUCYChar@@0@Z
// AT v1522 0x0049a5d0 ??YCYString@@QAEAAV0@PBV0@@Z
// AT v1522 0x0049a470 ?std@?$RW_VBase@V?$list@VClass_00460240@@V?$allocator@VClass_00460240@@@std@@@std@@V?$RWTValDlist@VClass_00460240@@@@@@QAEAAV?$list@VClass_00460240@@V?$allocator@VClass_00460240@@@std@@@0@XZ
// AT v1522 0x0049a480 ?std@?$RW_VBase@V?$list@VClass_00460240@@V?$allocator@VClass_00460240@@@std@@@std@@V?$RWTValDlist@VClass_00460240@@@@@@QBEABV?$list@VClass_00460240@@V?$allocator@VClass_00460240@@@std@@@0@XZ
// AT v1522 0x0049a490 ??0?$allocator@VClass_00460240@@@std@@QAE@XZ
// AT v1522 0x0049a570 ??0?$RW_VBase@V?$list@VClass_00460240@@V?$allocator@VClass_00460240@@@std@@@std@@V?$RWTValDlist@VClass_00460240@@@@@@IAE@XZ
// AT v1522 0x0049a5f0 ??0?$RW_VCntnr@V?$list@VClass_00460240@@V?$allocator@VClass_00460240@@@std@@@std@@V?$RWTValDlist@VClass_00460240@@@@@@IAE@XZ
// AT v1522 0x0049ad70 ??0?$RW_VSeq@V?$list@VClass_00460240@@V?$allocator@VClass_00460240@@@std@@@std@@V?$RWTValDlist@VClass_00460240@@@@@@IAE@XZ
// AT v1522 0x0049af60 ?Same@Part_v1522_0049d920@@QAEPAU1@XZ
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
#if VERSION > 8
#if BUILD_OF_9 == 1
#include <math.h>                 // FITTED: the list stands behind the class of one character, in BuildingListController.h
#else
#include <list>
#endif
#define CYCHAR_OF_BYTE
#define CYCHAR_EQUALS
#define CYSTRING_DATA_FIRST
#if BUILD_OF_9 == 1
// FITTED: the six behind it are called by nobody and leave no copy; they set how far at() (00499760) stands behind it (004996e0)
#define CYSTRING_IN_FRONT_OF_AT CYString &operator+=(const CYString *s) { if (s) Append_v1522(*s); return *this; } int Spare1_v1524() const { return length_; } int Spare2_v1524() const { return length_; } int Spare3_v1524() const { return length_; } int Spare4_v1524() const { return length_; } int Spare5_v1524() const { return length_; } int Spare6_v1524() const { return length_; }
#else
#define CYSTRING_IN_FRONT_OF_AT CYString &operator+=(const CYString *s) { if (s) Append_v1522(*s); return *this; }
#endif
#define OBJ_0045FDD0_PART 1
#if BUILD_OF_9 == 1
#define CYSTRING_BETWEEN "game/ui/BuildingListController_between.h"
#else
#define CYSTRING_BETWEEN "game/ui/BuildingListController.h"
#endif
#include "cglib/CYString.h"
#undef OBJ_0045FDD0_PART
#define OBJ_0045FDD0_PART 2
#include <set>
#include <vector>
#include <istream>
#include "game/ui/BuildingListController.h"
#endif
#if VERSION > 7
#include "common/netlib.h"  // FITTED: the order of the initializers
#endif
#include <istream>
#include "common/angle.h"
#include "rw/cstring.h"
#if VERSION > 7
#pragma hdrstop    // FITTED: the order of the initializers
#endif
#include <list>
#include <map>
#include "rw/tvmap.h"
#include "rw/tvordvec.h"
#include "rw/tvdlist.h"
#include "rw/tvset.h"
#include <vector>
#include <set>
#include <utility>
#include <string.h>
#if VERSION <= 8
#define CYCHAR_OF_BYTE
#endif
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > V1_1_0_11 && !EXPANSION
#include <windows.h>      // FITTED: some more declarations; the registers of list::sort: it fits only so
#endif

class Unit_0045e560;
#if VERSION > 8
class Class_Frame;
class Class_Base_18;
#endif
class StatsWindowController;
class Class_00416750 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual int v7(int a);
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    int GetPlayer() const { return m_24; }
#if VERSION > 8        // (written out: no copy of it in the program)
#define GetPlayer() m_24
#endif
    void FUN_00417e40(Unit_0045e560 *u);
#if VERSION > 7
    int FUN_00417cb0(Unit_0045e560 *u);
#endif
    char m_pad[0x20];
    int m_20;
#if VERSION > 8
    char m_v1522_24[0x8];
#endif
    int m_24;
    void FUN_00416620(int id, Unit_0045e560 *p, int c, int d);
    char m_pad2[0x10];
    Unit_0045e560 *m_38;
};

class Class_00433a20 {
public:
    void FUN_00433a30(int a);
};

class Class_00433060_obj {
public:
    void FUN_00433060(Unit_0045e560 *u, int b);
    void FUN_004330d0(Unit_0045e560 *u, int b);
};

// A control of the dialog; the message slot is 36.
class Class_004bc2e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
#if VERSION >= V1_0_0_26
    virtual void v26_06_0();
    virtual void v26_06_1();
#endif
    virtual int v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual bool v10();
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
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
#if VERSION >= V1_0_0_26
    virtual void v26_24();
#endif
    virtual int v36(int msg, int a, int b);
#if VERSION >= V1_0_0_26
    int FUN_v26_004ee600(int at, const CYString &text);
#endif
#if VERSION > 8
    int Top() { return m_64; }
#define GetTop Top
#else
    int GetTop() const { return m_64; }
#endif
    char m_pad[0x4c];
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
};

class Class_004bc2e0_host {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(int a, Class_004bc2e0 *b);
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
    virtual int v25(int a, int b, int c, int d);
    Class_004bc2e0 *FUN_004bc2e0(int id);
    void FUN_004bd730(int id);
    char m_pad[0x55];
    char m_59;
};

class Info_0045e5a0 {
public:
    char m_pad[0x38];
    unsigned int m_38;
};

class Class_80_0045e5a0 {
public:
    char m_pad[0x18];
    Info_0045e5a0 *m_18;
};

// A unit object; only slot 31 is used here.
class Unit_0045e560 {
public:
    int FUN_00541860(int a, int b);
    char m_pad[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
    char m_pad3[8];
    unsigned int m_6c;
    char m_pad2[0x10];
    Class_80_0045e5a0 *m_80;

    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v23(int a, int b);
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual bool v31(int a);
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
};

class Class_0045e5a0 {
public:
    bool operator<(const Class_0045e5a0 &r) const { return FUN_0045e5a0(r); }
    bool FUN_0045e5a0(const Class_0045e5a0 &r) const;
    int FUN_0045e560();
    Unit_0045e560 *m_00;
};

class Class_Base_14 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(int a, int b);
    virtual void v9();
    virtual void v10(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int v11(int a, int b, int c, int d);
#if VERSION > 8
    Class_004bc2e0 *GetControl(int id) { return Window()->FUN_004bc2e0(id); }
#else
    Class_004bc2e0 *GetControl(int id) { return GetHost()->FUN_004bc2e0(id); }
#endif
#if VERSION > 8
    Class_004bc2e0_host *Window() { return m_04; }
#define GetHost Window
#else
        Class_004bc2e0_host *GetHost() const { return m_04; }
#endif
    bool GetState(int id) { return m_04->v25(id, 0xc, 0, 0) != 0; }
#if VERSION > 8       // (written out: the program has no copy of it)
#define Send(id, msg, a, b) v11((id), (msg), (a), (b))
#else
    int Send(int id, int msg, int a, int b) { return v11(id, msg, a, b); }
#endif
    Class_004bc2e0_host *m_04;
};

class Class_Base_18 {
public:
    bool FUN_00480720(unsigned type);
    bool FUN_00480b10(int player, unsigned type, RWTValOrderedVector<unsigned long> &need);
#if EXPANSION
    bool FUN_v107_0048ebf0(int player, unsigned type, int *left);
#endif
};

extern "C" {
extern Class_00433060_obj *g_00655c98;
Unit_0045e560 *__fastcall FUN_00477450(StatsWindowController *p);
Class_00433a20 *__fastcall FUN_00432ec0(Class_00433060_obj *p);
void __cdecl FUN_00437870(Class_Base_18 *a);
#if VERSION > 8
int __cdecl FUN_00437480(Class_Base_18 *a, int b);
#else
void __cdecl FUN_00437480(Class_Base_18 *a, int b);
#endif
Class_00415740 *__cdecl FUN_00415740(void);
extern int gH_00655354;
extern int gF_00655358;
extern int gP_0065535c;
extern int gBX_00655360;
#if VERSION > 7
#define g_006556b4 gF_006556b4       // (StatsWindowController.cpp's variable in 1.5.1.2)
#endif
extern int g_006556b4;
#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
#define FUN_005e87cd sprintf
#else
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
#endif
bool __cdecl FUN_004afd80(Unit_0045e560 *u);
CYString __cdecl FUN_00428a40(Unit_0045e560 *u, int a);
bool __cdecl FUN_004afda0(Unit_0045e560 *u);
void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);
extern char gS_00655250[];
}

// The vector at offset 0x20 of the base class: allocator, first, last, end.

class Class_Base_18;
class BuildingListController;
class BuildingListController;
class Class_0043b2a0 {
public:
    void FUN_0043b7c0(Class_Base_18 *a);
};

class Obj_004a42a0 {
public:
    char m_pad[0xfc];
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION >= V1_0_0_26
    char v26_fc[8];
#endif
#if VERSION > 7                                    // (the options grew)
#if VERSION > 8
#if BUILD_OF_9 == 2
    char m_v1512_f8[0x48];
#else
    char m_v1512_f8[0x50];
#endif
#else
    char m_v1512_f8[0x50];
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524[4];
#endif
#endif
#endif
    int m_fc;
};

class Obj_00485fd0 {
public:
    char m_pad[VERSION > 8 ? 0x78 : 0x68];
#if VERSION >= V1_0_0_26
    char v26_68[8];
#endif
    int m_68;
    int m_6c;
    char m_pad2[0xc];
    int m_7c;
};

extern "C" {
void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);
Class_00416750 *__fastcall FUN_00416750(Class_00415740 *p);
Class_0043b2a0 *__cdecl FUN_0043b2a0(void);
Obj_004a42a0 *__cdecl FUN_004a42a0(void);
Obj_00485fd0 *__cdecl FUN_00485fd0(void);
int __cdecl FUN_004832d0(int a, int b, int *out, int c, int d);
#if VERSION > 8
BuildingListController *gG_0065537c;
#endif
int gF_00655374;
#if VERSION > 8
static void __cdecl FUN_v1522_0049a460(Class_Base_18 *level);
#else
BuildingListController *gG_0065537c;
#endif
#if VERSION > 8
static      // FITTED
#endif
char gP_00655378;
}
typedef RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > Set_0045daa0;

class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual void V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
#if VERSION > 8
public:
    class Class_Window *Window() { return *(class Class_Window **)((char *)this + 0x24); }     // (m_14 of the class below)
#endif
};

class StatsWindowController : public DialogController {
public:
    bool FUN_004773b0(int a, int b, CYString *c);
    void FUN_004726d0(int a, int b, int c, int d);
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
    void Place_v1512_0047c120();
    void Freeze_v1512_0047c7d0(bool on);
    void Choose_v1512_0047c970();
#endif
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual void V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
#if EXPANSION
    Class_Base_14 *Window() const { return m_14; }
#endif
#if VERSION > 8
    class Class_Frame *Frame() const { return (class Class_Frame *)m_18; }
#define GetLevel() ((Class_Base_18 *)Through((Class_Stream_004c0dc0 *)Frame()))
#else
    Class_Base_18 *GetLevel() const { return m_18; }
#endif
    Set_0045daa0 m_04;
    Class_Base_14 *m_14;
    Class_Base_18 *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
};


// A picture with its state (src/cglib/CYDialogItem.cpp).
class Class_004dcfe0 {
public:
    Class_004dcfe0();
    ~Class_004dcfe0();
    void FUN_004dcfe0(int a);
    void FUN_004dd030(int a);
    void FUN_004dd080(int a);
    void FUN_004dd0a0(int a);
    void FUN_004dd940(int a);
    int m_00[7];
    int m_1c;
    int m_20[0x13];
};

// The description of a unit or building type.
class Picture_0045ff80 {
public:
#if VERSION > 8
#if VERSION > 8       // (written out: the program has no copy of it)
#define IsA_v1522() m_v1522_88 & 1
#else
    bool IsA_v1522() const { return m_v1522_88 & 1; }
#endif
    char m_00[0x58];
    int m_4c;
    char m_v1522_5c[0x2c];
    unsigned char m_v1522_88;                   // 1: it can be built (LIKELY)
#else
    char m_00[0x4c];
    int m_4c;
#endif
};
class Cost_0045ff80 {
public:
    char m_00[0x38];
    unsigned char m_38;
};
class GameDescData {
public:
    void FUN_0053b3e0(char *buf);
    unsigned GetType() const { return m_04; }
#if VERSION > 8        // (written out: no copy of it in the program)
#define GetType() m_04
#endif
    Picture_0045ff80 *GetPicture() const { return m_14; }
    Cost_0045ff80 *GetCost() const { return m_18; }
    int m_00;
    unsigned m_04;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int m_v1522_08;                             // its kind; 2 is a building
    char m_v1522_0c[4];
#else
    char m_08[8];
#endif
    CYString *m_10;
#else
    char m_08[0xc];
#endif
    int GetIcon() const { return m_14->m_4c; }
#if VERSION > 8       // (written out: the program has no copy of it)
#define IsHidden() m_18->m_38 & 1
#else
    bool IsHidden() const { return m_18->m_38 & 1; }
#endif
    Picture_0045ff80 *m_14;
    Cost_0045ff80 *m_18;
};

#if VERSION > 8
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const; };
typedef RWTValMap<unsigned long, long, IdLess_v1522> Kinds_0045ff80;       // (FITTED: 009's type; the begin() of the kinds' own map has no free place)
#if VERSION > 8
typedef std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > Ids_v1522;
#endif
#endif
class DescList_0045ff80 {
public:
#if VERSION > 8
    char m_00[0x14];
#else
    char m_00[8];
#endif
#if VERSION > 8
    Kinds_0045ff80 m_08;
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> > m_08;
#endif
#if EXPANSION && VERSION > V1_1_0_11
#if VERSION > 8
    Kinds_0045ff80::iterator First() { return m_08.begin(); }
    Kinds_0045ff80::iterator Last() { return m_08.end(); }
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator First() { return m_08.begin(); }
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator Last() { return m_08.end(); }
#endif
#endif
};
extern DescList_0045ff80 *gG_006fa8b4;
bool gAIY_00655372;
#if VERSION >= V1_0_0_26
extern "C" CYTextPtr __cdecl FUN_004c34a0(int a, int b, int c);
#else
extern "C" const char *__cdecl FUN_004c34a0(int a, int b, int c);
#endif

// The element of the list at offset 0x20 of the controller.
#if VERSION > 8
struct Rec_005be1e0 {           // (the number of the player, under the name of an equal function that the finished objects have; FITTED)
    int Line() const { return m_0c; }
    char m_00[0xc];
    int m_0c;
};
#endif
class Class_00460240 {
public:
    Class_00460240() {}
#if VERSION <= 8
    int GetId() const { return m_04; }
#endif
    bool IsState(int s) const { return m_1c == s; }
#if EXPANSION
    void SetLeft(int n) { m_v107_24 = n; }
#endif
    void SetState(int s) { m_1c = s; }
    void SetType(unsigned type) { m_04 = type; }
    void SetName(const char *s) { m_00 = s; }
    ~Class_00460240();
    bool operator<(const Class_00460240 &o) const;
    CYString m_00;
    int m_04;
    int m_08;
    RWTValOrderedVector<unsigned long> m_0c;
#if EXPANSION
    int m_v107_24;      // how many more may be built, -1: no limit
#endif
    int m_1c;
};

class Class_Window_00460910;
int __cdecl FUN_00460910(Class_Window_00460910 *w, int msg, int a, int b);

class BuildingListController : public StatsWindowController {
public:
    BuildingListController(int a, int b);
    virtual ~BuildingListController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    void FUN_00460790(int id, CYString &text, int max);
#else
    void FUN_00460790(int id, char *buf, int max);
#endif
    void FUN_0045ff80();
    void FUN_00460270();
    void FUN_00460810();
    RWTValDlist<Class_00460240> &List() { return m_20; }
    RWTValDlist<Class_00460240> m_20;
    RWTValDlist<Class_00460240>::iterator m_2c;
};

#include <iostream>


#if VERSION >= V1_0_0_26
// The colour what cannot be paid is written in.
CYString g_v26_0067ec00("\001FF0000");
#endif


#if VERSION > 8
#line 703               // (the order of the functions goes by the lines' numbers)
#endif
// FUNCTION 0x0045fe30
bool Class_00460240::operator<(const Class_00460240 &o) const
{
#if VERSION >= V1_0_0_26
    // the colour in front of a name does not count
    bool ownA = false;
    bool ownB = false;
    CYString *a = (CYString *)&m_00;
    CYString *b = (CYString *)&o.m_00;
    int n = g_v26_0067ec00.length();
#if VERSION > 8
    const CYChar &xc = g_v26_0067ec00.at(0);
    if (a->at(0) == xc) {
#else
    if (a->at(0) == g_v26_0067ec00.at(0)) {
#endif
        a = new CYString(a);
        a->move(n, 0, a->length() - n + 1);
        ownA = true;
    }
#if VERSION > 8
    const CYChar &yc = g_v26_0067ec00.at(0);
    if (b->at(0) == yc) {
#else
    if (b->at(0) == g_v26_0067ec00.at(0)) {
#endif
        b = new CYString(b);
        b->move(n, 0, b->length() - n + 1);
        ownB = true;
    }
    bool less = a->compareTo(*b) < 0;
    if (ownA)
        delete a;
    if (ownB)
        delete b;
    return less;
#else
    char mine[0x100];
    char theirs[0x100];
    char *p = mine;
    char *q = theirs;
    FUN_004d2ab0(theirs, o.m_00, 0x100);
    FUN_004d2ab0(mine, m_00, 0x100);
    if ((mine[0] < 'a' || 'z' < mine[0]) && (mine[0] < 'A' || 'Z' < mine[0])) {
        p = mine + 7;
        if (mine[0] != 1)
            p = mine + 1;
    }
    if ((theirs[0] < 'a' || 'z' < theirs[0]) && (theirs[0] < 'A' || 'Z' < theirs[0])) {
        q = theirs + 7;
        if (theirs[0] != 1)
            q = theirs + 1;
    }
    CYString a(p);
    CYString b(q);
    return a.compareTo(b, CYString::exact) < 0;
#endif
}

// FUNCTION 0x0045ff50
void FUN_0045ff50(int mask, bool on)
{
    if (on)
        gF_00655374 |= mask;
    else
        gF_00655374 &= ~mask;
}
#if VERSION > 8
// FUNCTION v1522 0x0049a460
static void __cdecl FUN_v1522_0049a460(Class_Base_18 *level)
{
    FUN_0043b2a0()->FUN_0043b7c0(level);
}
#endif

// The two low letters of a type say what it is.
inline char Kind(unsigned type) { return (char)type; }
inline unsigned Group(unsigned type) { return type & 0xff00; }

// FUNCTION 0x0045ff80
void BuildingListController::FUN_0045ff80()
{
    Class_Base_18 *level = m_18;
    m_20.clear();
    unsigned show = gF_00655374;
#if EXPANSION && VERSION > V1_1_0_11
#if VERSION > 8
    for (Kinds_0045ff80::iterator it = gG_006fa8b4->m_08.begin(); it != gG_006fa8b4->m_08.end(); ++(RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator &)it) {
#else
    for (RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = gG_006fa8b4->First(); it != gG_006fa8b4->Last(); ++it) {
#endif
#else
    DescList_0045ff80 *all = gG_006fa8b4;
#if VERSION > 8
    for (Kinds_0045ff80::iterator it = all->m_08.begin(); it != gG_006fa8b4->m_08.end(); ++it) {
#else
    for (RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = all->m_08.begin(); it != gG_006fa8b4->m_08.end(); ++it) {
#endif
#endif
#if VERSION > 8
        GameDescData *desc = (GameDescData *)(*(RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator &)it).second;        // (FITTED: the iterator's -> by a name that has a place: 150's)
        if (0) (void)(*(RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator *)0 != *(RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator *)0);       // FITTED: no code; this and the next: for the length of the text in front of the templates
        if (0) FUN_0045ff50(0, false);
        if (0) FUN_0045ff50(0, false);
        if (0) FUN_0045ff50(0, false);
        if (0) FUN_0045ff50(0, false);
        if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; for the order of the copies
        if (0) *(CYString *)0 += (const CYString *)0;        // FITTED, the same
#else
        GameDescData *desc = it->second;
#endif
        unsigned type = desc->GetType();
#if VERSION >= V1_0_0_26
#if VERSION > 8
        if (desc->m_v1522_08 == 2 && desc->m_14->IsA_v1522()) {
#else
        if (Group(type) == 0x4200 && Kind(type) == 'A') {
#endif
#else
        if (Group(desc->GetType()) == 0x4200 && Kind(desc->GetType()) == 'A') {
#endif
#if VERSION < V1_0_0_26
            char color[10] = "";
#endif
            RWTValOrderedVector<unsigned long> need;
#if EXPANSION
            int left = -1;
#endif
            Class_00460240 e;
#if EXPANSION && VERSION > V1_1_0_11
            e.m_1c = 3;     // FITTED, with m_04 and sort() below: which of the inline functions were left out fits only so
#else
            e.SetState(3);
#endif
            int player = FUN_00415740()->GetPlayer();
            if (!gAIY_00655372) {
                if (desc->IsHidden())
                    e.m_1c = 0;
                else if (level->FUN_00480720(type))
                    e.m_1c = 1;
#if EXPANSION
                else if (!level->FUN_v107_0048ebf0(player, type, &left))
                    e.m_1c = 4;
#endif
                else if (!level->FUN_00480b10(player, type, need))
                    e.m_1c = 2;
            }
            if (e.m_1c != 0 && (e.m_1c == 3 || (show & 2))) {
#if VERSION >= V1_0_0_26
#if EXPANSION
                if (e.m_1c != 2 && e.m_1c != 4 && e.m_1c != 1)
#else
                if (e.m_1c != 2 && e.m_1c != 1)
#endif
                    e.m_00.clear();
                else
                    e.m_00 = g_v26_0067ec00;
                if (desc->m_10)
#if VERSION > 8
                    e.m_00 += desc->m_10;
#else
                    e.m_00 += *desc->m_10;
#endif
#else
                char name[0x100];
                char text[0x100];
                if (e.m_1c == 2 || e.m_1c == 1)
                    FUN_005e87cd(color, "\001FF0000");
                desc->FUN_0053b3e0(name);
                FUN_005e87cd(text, "%s%s", color, name);
                e.m_00 = text;
#endif
#if VERSION >= V1_1_0_7 && !(EXPANSION && VERSION > V1_1_0_11)
                e.SetType(type);
#else
                e.m_04 = type;
#endif
                e.m_08 = desc->m_14->m_4c;
                e.m_0c = need;
#if EXPANSION
#if VERSION > 8
                e.m_v107_24 = left;
#else
                e.SetLeft(left);
#endif
#endif
#if VERSION > 8
                m_20.append(e);
#else
                m_20.insert(e);
#endif
            }
        }
    }
#if EXPANSION && VERSION > V1_1_0_11
    m_20.sort();
#else
    List().sort();
#endif
}

// FUNCTION 0x00460240
inline Class_00460240::~Class_00460240()
{
}

// FUNCTION 0x00460270
void BuildingListController::FUN_00460270()
{
    int id = 0;
#if VERSION > 8
    Class_Base_14 *page = m_14;
    Class_004bc2e0 *list = page->GetHost()->FUN_004bc2e0(0x138b);
    Class_Base_14 *first = m_14;
    bool icons = first->m_04->v25(0x151c, 0xc, 0, 0) != 0;
    Class_Base_14 *second = m_14;
    second->m_04->v25(0x151d, 0xc, 0, 0);
#else
    Class_004bc2e0 *list = m_14->GetControl(0x138b);
    bool icons = m_14->GetState(0x151c);
    m_14->GetState(0x151d);
#endif
    Class_00416750 *gold = FUN_00416750(FUN_00415740());
    int max = gold->v7(0x505041);
#if VERSION >= V1_0_0_26
    CYString cost;
    if (list) {
#else
    if (list) {
#endif
        int i = list->v36(0x22, 0, 0);
        int wasId = 0;
        if (i != -1)
            list->v36(0x37, i, (int)&wasId);
        int sel = 0;
        int topId = 0;
        list->v36(0x37, list->GetTop(), (int)&topId);
        int top = 0;
        while (list->v36(0x18, 0, 0) > 0)
            list->v36(0x27, 0, 0);
        if (icons) {
            list->m_50 = 0x1e;
            list->m_58 = 0x1c;
        } else {
            list->m_50 = 0xc;
            list->m_58 = 0;
        }
#if VERSION >= V1_0_0_26
        CYString name;
        CYString tip;
        for (m_2c = m_20.begin(); m_2c != m_20.end(); ++m_2c) {
#else
        for (m_2c = m_20.begin(); m_2c != m_20.end(); ++m_2c) {
#endif
#if VERSION >= V1_0_0_26
            name.clear();
            tip.clear();
#else
            char tip[0x200] = "";
            char name[0x100];
#endif
#if VERSION >= V1_0_0_26
            CYTextPtr text = FUN_004c34a0(0, 0x58545044, (*m_2c).m_04);
#else
            const char *text = FUN_004c34a0(0, 0x58545044, (*m_2c).m_04);
#endif
#if VERSION >= V1_0_0_26
            CYText known = FUN_00415740()->FUN_00416790(TEXT_ID(0x10a));
#else
            const char *known = FUN_00415740()->FUN_00416790(TEXT_ID(0x10a));
#endif
            if ((*m_2c).m_1c == 1)
#if VERSION >= V1_0_0_26
                tip = known;
#if EXPANSION
            else if ((*m_2c).m_1c == 4) {
                if ((*m_2c).m_v107_24 > 0)
                    FUN_v26_004d3ae0(&tip, &FUN_00415740()->FUN_00416790(0x18a), (*m_2c).m_v107_24);
                else
                    tip = FUN_00415740()->FUN_00416790(0x18b);
            }
#endif
            else if (text)
                tip = *text;
            const CYString &full = (*m_2c).m_00;
            name = full;
#else
                FUN_004d2ab0(tip, known, 0x200);
            else if (text)
                FUN_004d2ab0(tip, text, 0x200);
            FUN_004d2ab0(name, (*m_2c).m_00, 0x100);
#endif
            if (icons) {
#if VERSION >= V1_0_0_26
                name += "\n";
                FUN_00460790((*m_2c).m_04, cost, max);
                name += cost;
#if EXPANSION
                if ((*m_2c).m_v107_24 != -1)
                    FUN_v26_004d3b70(&name, &FUN_00415740()->FUN_00416790(0x18c), (*m_2c).m_v107_24);
#endif
#else
                char cost[0x100];
                strcat(name, "\n");
                FUN_00460790((*m_2c).m_04, cost, max);
                strcat(name, cost);
#endif
            }
#if VERSION >= V1_0_0_26
            int n = list->FUN_v26_004ee600(-1, name);
#else
            int n = list->v36(0x26, -1, (int)name);
#endif
            if (n != -1) {
#if VERSION > 8
                list->v36(0x25, n, ((const Rec_005be1e0 *)&*m_2c)->Line());
#else
                list->v36(0x25, n, (*m_2c).GetId());
#endif
#if VERSION >= V1_0_0_26
                if (tip.length() != 0 && tip.data() != 0)
                    list->v36(0x62, n, (int)&tip);
#else
                if (tip[0])
                    list->v36(0x54, n, (int)tip);
#endif
                if (wasId && wasId == (*m_2c).m_04) {
                    sel = n;
                    id = (*m_2c).m_04;
                }
                if (topId && topId == (*m_2c).m_04)
                    top = n;
                if (icons) {
                    Class_004dcfe0 picture;
                    picture.FUN_004dcfe0(1);
                    picture.FUN_004dd030((*m_2c).m_08);
                    picture.FUN_004dd080(0x3ea);
                    picture.FUN_004dd0a0(0);
                    picture.m_1c = 0;
                    picture.FUN_004dd940(9);
                    list->v36(0x24, n, (int)&picture);
                }
            }
        }
        gP_00655378 = 1;
        list->v36(0x1b, sel, 0);
        list->v36(0x21, top, 1);
        gP_00655378 = 0;
    }
    max = gold->v7(0x505041);
    if (id) {
#if VERSION >= V1_0_0_26
        FUN_00460790(id, cost, max);
        m_14->SetString(0x138a, cost);
#else
        char cost[0x100];
        FUN_00460790(id, cost, max);
        m_14->v11(0x138a, 0xf, 0, (int)cost);
#endif
    }
    m_14->v10(0x1389, 0x138b, 1, 0);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    Class_Base_14 *w = m_14;
    int n = m_20.entries();
    w->v11(5000, 10, n == 0, 0);
#else
    m_14->v11(5000, 10, m_20.entries() == 0, 0);
#endif
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00461b80
void BuildingListController::FUN_00460790(int id, CYString &text, int max)
{
    Class_00415740 *inst = FUN_00415740();
    int n;
#if VERSION > 8
    Class_00415740 *res = FUN_00415740();
    int player = res->m_24;
#else
    int player = FUN_00415740()->m_24;
#endif
    FUN_004832d0(player, id, &n, 0, 0);
    if (n > max)
        text = g_v26_0067ec00;
    else
        text.clear();
    FUN_v26_004d3b70(&text, &inst->FUN_00416790(2), n);
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00460790
void BuildingListController::FUN_00460790(int id, char *buf, int max)
{
    Class_00415740 *inst = FUN_00415740();
    int n;
    int player = FUN_00415740()->m_24;
    FUN_004832d0(player, id, &n, 0, 0);
    if (n > max) {
        FUN_005e87cd(buf, "\001FF0000");
        buf += strlen(buf);
    }
    FUN_005e87cd(buf, inst->FUN_00416790(2), n);
}
#endif

// FUNCTION 0x00460810
void BuildingListController::FUN_00460810()
{
#if VERSION >= V1_0_0_26
    CYString buf;
    if (m_20.entries() > 0) {
    int sel = m_14->v11(0x138b, 0x22, 0, 0);
    if (sel == -1)
        sel = 0;
#else
    char buf[0x100];
    int sel = m_14->v11(0x138b, 0x22, 0, 0);
    if (sel == -1)
        sel = 0;
#endif
    m_2c = m_20.begin();
    while (sel != 0 && m_2c != m_20.end()) {
        sel--;
        ++m_2c;
    }
#if VERSION >= V1_0_0_26
    int max = FUN_00416750(FUN_00415740())->v7(0x505041);
#else
    Class_00415740 *app = FUN_00415740();
    int max = FUN_00416750(app)->v7(0x505041);
#endif
    FUN_00460790((*m_2c).m_04, buf, max);
#if VERSION >= V1_0_0_26
    }
    m_14->SetString(0x138a, buf);
#else
    m_14->v11(0x138a, 0xf, 0, (int)buf);
#endif
}

class Class_Window_00460910 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
#if VERSION >= V1_0_0_26
    virtual Class_004bc2e0_host *Window();
    virtual void v26_06(); virtual void v26_07();
#else
    virtual void v5();
    Class_004bc2e0_host *Window() const { return m_08; }
#endif
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
#if VERSION >= V1_0_0_26
    virtual void v26_27();
#endif
    virtual int v37(int msg, int a, int b);
    int m_04;
    Class_004bc2e0_host *m_08;
    int m_0c;
    int m_10;
    int m_14;
};

// FUNCTION 0x00460910
int __cdecl FUN_00460910(Class_Window_00460910 *w, int msg, int a, int b)
{
#if VERSION > 8
    if (0) {        // FITTED: uses without code, compiled a round later; the three inline functions of the header come out so
        ((CYString *)0)->length();
        ((Small_v1522_0049a790 *)0)->f(0, 0);
        ((Small_v1522_0049a7b0 *)0)->f(0, 0);
        ((Small_v1522_0049a7d0 *)0)->Set(0);
    }
#endif
    switch (msg) {
    case 0x2f:
        if (*(int *)(b + 0x14) == 0x11) {
            w->v37(msg, a, b);
            if (w->Window()->FUN_004bc2e0(0x1388)->v6() == 0) {
                w->Window()->v25(0x1388, 9, 1, 0);
            }
        }
        break;
    case 0x45:
        if (w->Window()->FUN_004bc2e0(0x1388)->v6() == 1) {
            w->Window()->FUN_004bd730(0x1388);
            w->Window()->v25(0x1388, 9, 0, 0);
            w->Window()->m_59 = 1;
        }
        break;
    case 0x1b:
        {
            int r = w->v37(msg, a, b);
#if VERSION > 7
            if (gP_00655378 == 0 && gG_0065537c != 0)
#else
            if (gP_00655378 == 0)
#endif
                gG_0065537c->V3(w->m_14);
            return r;
        }
    case 0x30:
        switch (a) {
        default:
            a = 0;
            break;
        case 0xd:
            break;
#if VERSION > 7
        case 0xe001:
#else
        case 0x8001:
#endif
            break;
#if VERSION > 7
        case 0xe003:
#else
        case 0x8003:
#endif
            break;
#if VERSION > 7
        case 0xe004:
#else
        case 0x8004:
#endif
            break;
#if VERSION > 7
        case 0xe005:
#else
        case 0x8005:
#endif
            break;
#if VERSION > 7
        case 0xe007:
#else
        case 0x8007:
#endif
            break;
#if VERSION > 7
        case 0xe008:
#else
        case 0x8008:
#endif
            break;
        }
        break;
    }
    return w->v37(msg, a, b);
}

// FUNCTION 0x00460ad0
BuildingListController::BuildingListController(int a, int b) : StatsWindowController(a, b)
{
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#if VERSION > 8
    std::pair<unsigned long, int> made((unsigned long)FUN_00415740()->GetPlayer(), 0);
    std::pair<unsigned long, int> v = made;
#else
    std::pair<unsigned long, int> made = std::make_pair((unsigned long)FUN_00415740()->GetPlayer(), 0);
    std::pair<unsigned long, int> v = made;
#endif
#else
#if VERSION > 8
    std::pair<unsigned long, int> v = std::pair<unsigned long, int>((unsigned long)FUN_00415740()->GetPlayer(), 0);
#else
    std::pair<unsigned long, int> v = std::make_pair((unsigned long)FUN_00415740()->GetPlayer(), 0);
#endif
#endif
    m_04.insert(v);
    m_14->Send(0x138b, 7, 0, (int)FUN_00460910);
    gG_0065537c = this;
}

// FUNCTION 0x00460c10
BuildingListController::~BuildingListController()
{
#if VERSION > 8
    FUN_v1522_0049a460(m_18);
#else
    FUN_0043b2a0()->FUN_0043b7c0(m_18);
#endif
    gG_0065537c = 0;
}

#if VERSION > 8
struct Kinded_v1522 { char m_00[0x58]; Kind_v1522 m_58; };
#endif
// FUNCTION 0x00460cd0
void BuildingListController::V1()
{
#if VERSION > 7
    m_v1512_20 = 1;
    Place_v1512_0047c120();
#endif
    unsigned f = gF_00655374;
    m_14->m_04->v25(0x151c, 0xb, f & 1, 0);
    m_14->m_04->v25(0x151d, 0xb, f >> 1 & 1, 0);
    FUN_0045ff80();
    FUN_00460270();
    FUN_00460810();
#if VERSION < V1_0_0_26
    if (m_20.isEmpty())
        m_14->v11(5000, 10, 1, 0);
#endif
#if EXPANSION
#if VERSION > 8
    if ((((Kinded_v1522 *)FUN_00477450(this))->m_58.Get() & 0xffffff) == 0x6d4241)
#else
    if ((FUN_00477450(this)->m_6c & 0xffffff) == 0x6d4241)
#endif
#if VERSION > 8
        ((Class_Base_14 *)DialogController::Window())->SetString(0x1f45, FUN_00415740()->FUN_00416790(0x1a7));
#else
        Window()->SetString(0x1f45, FUN_00415740()->FUN_00416790(0x1a7));
#endif
#endif
    m_14->v5();
}

// FUNCTION 0x00460d50
#if VERSION > 8
int BuildingListController::V3(int a)
{
    int result = 0;
    Class_00433a20 *camp = FUN_00432ec0(g_00655c98);
    FUN_0043b2a0();
    switch (a) {
    case 0x151c:
        if (m_14->m_04->v25(0x151c, 0xc, 0, 0))
            gF_00655374 |= 1;
        else
            gF_00655374 &= ~1;
        FUN_00460270();
        break;
    case 0x138b:
        FUN_00460810();
        FUN_v1522_0049a460(GetLevel());
        break;
    case 0x1f5d:
        {
            int sel = m_14->v11(0x138b, 0x22, 0, 0);
            if (sel == -1)
                sel = 0;
            m_2c = m_20.begin();
            for (; sel != 0 && m_2c != m_20.end(); ++m_2c) {
                sel--;
            }
        }
#if VERSION > 8
        FUN_00415740()->FUN_00416620(0x35395041, FUN_00477450(this), 0, ((const Rec_005be1e0 *)&*m_2c)->Line());
#else
        FUN_00415740()->FUN_00416620(0x35395041, FUN_00477450(this), 0, (*m_2c).GetId());
#endif
        result = 1;
        break;
    case 5000:
        FUN_00437870(GetLevel());
        if (FUN_004a42a0()->m_fc) {
            int x = FUN_00485fd0()->m_7c;
            int y = FUN_00485fd0()->m_6c;
            int z = FUN_00485fd0()->m_68;
            if (x <= z + y + 1)
                break;
        }
        {
            int sel = m_14->v11(0x138b, 0x22, 0, 0);
            if (sel == -1)
                sel = 0;
            m_2c = m_20.begin();
            for (; sel != 0 && m_2c != m_20.end(); ++m_2c) {
                sel--;
            }
        }
#if VERSION > 8
        if (FUN_00437480(GetLevel(), ((const Rec_005be1e0 *)&*m_2c)->Line()))
#else
        if (FUN_00437480(GetLevel(), (*m_2c).GetId()))
#endif
            camp->FUN_00433a30(0x67617244);
        break;
    case 0x151d:
        if (m_14->m_04->v25(0x151d, 0xc, 0, 0))
            gF_00655374 |= 2;
        else
            gF_00655374 &= ~2;
        FUN_0045ff80();
        FUN_00460270();
        break;
    default:
        result = StatsWindowController::V3(a);
        break;
    case 0x1f4d:
        Open_v1512_0047c5c0(FUN_00415740()->FUN_00417cb0(FUN_00477450(this)), 0);
        result = 1;
        break;
    }
    return result;
}
#else
int BuildingListController::V3(int a)
{
    int result = 0;
    Class_00433a20 *camp = FUN_00432ec0(g_00655c98);
    FUN_0043b2a0();
    switch (a) {
    case 0x151c:
        if (m_14->m_04->v25(0x151c, 0xc, 0, 0))
            gF_00655374 |= 1;
        else
            gF_00655374 &= ~1;
        FUN_00460270();
        break;
    case 0x138b:
        FUN_00460810();
        FUN_0043b2a0()->FUN_0043b7c0(GetLevel());
        break;
    case 5000:
        FUN_00437870(GetLevel());
        if (FUN_004a42a0()->m_fc) {
            int x = FUN_00485fd0()->m_7c;
            int y = FUN_00485fd0()->m_6c;
            int z = FUN_00485fd0()->m_68;
            if (x <= z + y + 1)
                break;
        }
        {
            int sel = m_14->v11(0x138b, 0x22, 0, 0);
            if (sel == -1)
                sel = 0;
            m_2c = m_20.begin();
            while (sel != 0 && m_2c != m_20.end()) {
                sel--;
                ++m_2c;
            }
        }
        FUN_00437480(GetLevel(), (*m_2c).m_04);
        camp->FUN_00433a30(0x67617244);
        break;
    case 0x151d:
        if (m_14->m_04->v25(0x151d, 0xc, 0, 0))
            gF_00655374 |= 2;
        else
            gF_00655374 &= ~2;
        FUN_0045ff80();
        FUN_00460270();
        break;
    default:
        result = StatsWindowController::V3(a);
        break;
    case 0x1f5d:
        {
            int sel = m_14->v11(0x138b, 0x22, 0, 0);
            if (sel == -1)
                sel = 0;
            m_2c = m_20.begin();
            while (sel != 0 && m_2c != m_20.end()) {
                sel--;
                ++m_2c;
            }
        }
        FUN_00415740()->FUN_00416620(0x35395041, FUN_00477450(this), 0, (*m_2c).m_04);
        result = 1;
        break;
    case 0x1f4d:
#if VERSION >= V1_0_0_26
#if VERSION > 7
        Open_v1512_0047c5c0(FUN_00415740()->FUN_00417cb0(FUN_00477450(this)), 0);
#else
        FUN_00415740()->FUN_00417e40(FUN_00477450(this));
#endif
#else
        FUN_00415740()->FUN_00416620(0x39335041, FUN_00477450(this), 0, 0);
#endif
        result = 1;
        break;
    }
    return result;
}
#endif

// FUNCTION 0x00460fa0
void BuildingListController::V7(int a, int b, int c, int d)
{
    if (c == 0x505041)
        FUN_00460270();
    else if (c == 0x2435358) {
        FUN_0045ff80();
        FUN_00460270();
    }
    FUN_004726d0(a, b, c, d);
}

// FUNCTION 0x00460fe0
bool BuildingListController::V2(int a, int b, CYString *c)
{
    FUN_00477450(this);
    Class_00415740 *inst = FUN_00415740();
    bool r = FUN_004773b0(a, b, c);
#if VERSION > 8
    do {
        if (!r)
            break;
        if (*(int *)Through((Class_Stream_004c0dc0 *)&a) != 5000)               // FITTED, with the loop: the id stays in its register
            break;
        if (m_14->m_04->FUN_004bc2e0(a)->v10()) {
            if (FUN_004a42a0()->m_fc) {
                int x = FUN_00485fd0()->m_7c;
                int y = FUN_00485fd0()->m_6c;
                int z = FUN_00485fd0()->m_68;
                if (x <= z + y + 1) {
                    c->Assign_v1522(inst->FUN_00416790(TEXT_ID(0x15b)));
                    break;
                }
            }
            c->Assign_v1522(inst->FUN_00416790(TEXT_ID(0x10f)));
        }
    } while (0);
#else
    if (r && a == 5000 && m_14->m_04->FUN_004bc2e0(a)->v10()) {
        if (FUN_004a42a0()->m_fc) {
            int x = FUN_00485fd0()->m_7c;
            int y = FUN_00485fd0()->m_6c;
            int z = FUN_00485fd0()->m_68;
            if (x <= z + y + 1) {
                SET_TEXT(c, inst->FUN_00416790(TEXT_ID(0x15b)));
                return r;
            }
        }
        SET_TEXT(c, inst->FUN_00416790(TEXT_ID(0x10f)));
    }
#endif
    return r;
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Part_v1522_0049d920 {
    Part_v1522_0049d920 *Same();
};
// FUNCTION v1522 0x0049d920
Part_v1522_0049d920 *Part_v1522_0049d920::Same()
{
    if (0) ((BuildingListController *)0)->FUN_0045ff80();       // FITTED: a use without code, compiled behind that function
    return this;
}
#endif

#if VERSION > 8
// Members of containers that no call is left of. Which they are is told by the bytes and by their neighbors in the program;
// that they are made here by name is FITTED.
#include "rw/tvdlist.h"
typedef RWTValDlist<Class_00460240 > Col_v1522_0049ca70;
typedef RW_VBase<Col_v1522_0049ca70::container_type, Col_v1522_0049ca70> Base_v1522_0049ca70;
typedef RW_VSeq<Col_v1522_0049ca70::container_type, Col_v1522_0049ca70> Seq_v1522_0049ca70;
template void Seq_v1522_0049ca70::append(Class_00460240 const &);
#endif
