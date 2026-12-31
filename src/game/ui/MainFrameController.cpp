// CL_FLAGS: /O2 /GX /Ob2 /GR
// AT v107 0x0048c0e0 ?FUN_v107_0048c0e0@@YAXH_N@Z
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Window@@H@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x00499370 ??0Class_00499370@@QAE@H@Z
// AT 0x004993d0 ??1Class_00499370@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00432ad0 ??0Class_00433060@@QAE@PAUClass_Root@@@Z
// AT 0x004773b0 ?Slot2@DialogController@@UAE_NHHPAVRWCString@@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// Object obj131 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x004ccbf0 ??8@YA_NABVCYString@@PBG@Z
#include <istream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <string.h>
#include "cglib/CYString.h"

// Rogue Wave string (one pointer); its constructors and destructor are in the program.
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    RWCString &operator=(const char *s);
    operator const char *() const { return m_00; }
    char *m_00;
};

// Class_005c7d40: not identified yet; built from a name, gives an int (a game setting looked up by name).
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;   // vtable
    int m_04;
};

// The value at 0xe8 of a control (set to 8 or 0 before vf_170 restarts it); a small class with its
// own assignment, which is what keeps the store ahead of the vf_170 call as in the original.
#if VERSION > 8
typedef int Value_e8;       // a plain number in 2018: the store does not hold back the loads after it
#else
class Value_e8 {
public:
    Value_e8 &operator=(int v) { m_00 = v; return *this; }
    int m_00;
};
#endif

#if VERSION > 7
// Parts of a control that is copied from another one (FUN_00478e90).
class Class_004dceb0 {
public:
#if VERSION > 8
    int Kind() const;
#else
    int Kind() const { return m_10; }
#endif
    char m_00[0x10];
    int m_10;
    void SetImage(int id);
    bool Load();
    void Copy(const Class_004dceb0 &o);
};
class Handle_005004e0 {
public:
    void FUN_00500520(const Handle_005004e0 *o);
    int m_00;
};
class Class_00500290 {
public:
    void FUN_00500320(Class_00500290 *o);
    int m_00;
};
class Palette_004fe570 {
public:
    void FUN_004fe5a0(const Palette_004fe570 &o);
};
struct Class_Rect;
class Look_v1512_c0 {
public:
    virtual void Copy(const Look_v1512_c0 *o);
};
#endif

// A control of a window: id at +0x14. Slots are named by their vtable offset; the message handler is at +0x94.
#if VERSION > 8
class Unit_00498bd0 {               // (the accessor of +80 goes by this name in the other files)
public:
    int Owner();
    char m_00[0x80];
    int m_80;
};
#endif
class Class_Control {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
#if VERSION >= V1_0_0_26
    virtual void v26_0a_0();
    virtual void v26_0a_1();
#endif
    virtual char vf_28();
    virtual void vf_2c();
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
    virtual void vf_88();
    virtual void vf_8c();
    virtual void vf_90();
#if VERSION >= V1_0_0_26
#if VERSION > 7
    virtual void Send(int msg, int a, void *data);
#else
    virtual void v26_25();
#endif
#endif
    virtual void HandleMessage(int msg, int a, void *event);
    virtual void vf_98();
    virtual void vf_9c();
    virtual void vf_a0();
    virtual void vf_a4();
    virtual void vf_a8();
    virtual void vf_ac();
    virtual void vf_b0();
    virtual void vf_b4();
    virtual void vf_b8();
    virtual void vf_bc();
    virtual void vf_c0();
    virtual void vf_c4();
    virtual void vf_c8();
    virtual void vf_cc();
    virtual void vf_d0();
#if VERSION > 7
    virtual void GetPlace(Class_Rect *r);
#else
    virtual void vf_d4();
#endif
    virtual void vf_d8();
    virtual void vf_dc();
    virtual void vf_e0();
    virtual void vf_e4();
    virtual void vf_e8();
    virtual void vf_ec();
    virtual void vf_f0();
    virtual void vf_f4();
    virtual void vf_f8();
    virtual void vf_fc();
    virtual void vf_100();
    virtual void vf_104();
    virtual void vf_108();
    virtual void vf_10c();
    virtual void vf_110();
    virtual void vf_114();
    virtual void vf_118();
    virtual void vf_11c();
    virtual void vf_120();
    virtual void vf_124();
    virtual void vf_128();
    virtual void vf_12c();
    virtual void vf_130();
    virtual void vf_134();
    virtual void vf_138();
    virtual void vf_13c();
    virtual void vf_140();
    virtual void vf_144();
    virtual void vf_148();
    virtual void vf_14c();
    virtual void vf_150();
    virtual void vf_154();
    virtual void vf_158();
    virtual void vf_15c();
    virtual void vf_160();
    virtual void vf_164();
    virtual void vf_168();
    virtual void vf_16c();
#if VERSION >= V1_0_0_26
    virtual void v26_5c_0();
    virtual void v26_5c_1();
    virtual void v26_5c_2();
    virtual void v26_5c_3();
    virtual void v26_5c_4();
#endif
    virtual void vf_170(int a, int b, int c);
#if VERSION > 7
    virtual void v1512_194();
    virtual void v1512_198();
    virtual void v1512_19c();
    virtual void v1512_1a0();
    virtual void v1512_1a4();
    virtual void v1512_1a8();
    virtual void v1512_1ac();
    virtual void v1512_1b0();
    virtual void v1512_1b4();
    virtual void v1512_1b8();
    virtual void v1512_1bc();
    virtual void SetState(int n);
    virtual void v1512_1c4();
    virtual void v1512_1c8();
    virtual void SetFont(int n);
    virtual void SetColors(int n);
    Palette_004fe570 *Table() { return (Palette_004fe570 *)&m_04; }
#if VERSION > 8
#define FONT(c) ((Unit_00498bd0 *)(c))->Owner()
#else
    int Font() const { return m_80; }
#endif
#if VERSION > 8
    int Colors() const;
#else
    int Colors() const { return m_38; }
#endif
#if VERSION <= 8
    Class_004dceb0 *Picture() { return (Class_004dceb0 *)m_cc; }
#endif
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    char m_18[0x20];
    int m_38;
    char m_3c[0x44];
    int m_80;
    char m_84[0x3c];
    Look_v1512_c0 m_c0;
    char m_c4[8];
    char m_cc[0x10];
    char m_dc[12];
#if VERSION > 8
    int m_e8;
#else
    Value_e8 m_e8;
#endif
    char m_ec[0x4c];
    Handle_005004e0 m_138;
    char m_13c[8];
    Class_00500290 m_144;
#else
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    char m_18[0xd0];
    Value_e8 m_e8;
#endif
};

// The controls of a window, found by id.
class Class_ControlList {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
#if VERSION > 7
    virtual void Add(Class_Control *c, int a);
#else
    virtual void vf_0c();
#endif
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
    virtual int vf_64(int id, int type, int a, int b);
    Class_Control *FUN_004bc2e0(int id);
#if VERSION > 8        // (the program calls it: noinline is FITTED)
    __declspec(noinline) bool IsOn(int id) { return vf_64(id, 0xc, 0, 0) != 0; }
#endif
};

// The window a controller drives (m_14 of the controller): only the slots used here, by vtable offset.
class Class_Window {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void SetEnabled(int id, int on);                         // +0x20
    virtual void vf_24();
    virtual void vf_28();
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
    virtual void v26_0b_1();
    virtual void v26_0b_2();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_38();
#endif
#endif
    virtual void v26_0b_3();
    virtual void v26_0b_4();
    virtual void v26_0b_5();
    virtual void v26_0b_6();
    virtual void v26_0b_7();
    virtual void v26_0b_8();
    virtual void SetString(int id, const CYString &s);
    virtual void v26_0b_10();
    virtual void SetChars(int id, const char *s);
    virtual void SetNumber(int id, int n, int a);
    virtual void GetString(int id, CYString *s);
    virtual void v26_0b_14();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
#endif
    virtual void SetText(int id, int type, int a, const void *s);    // +0x2c
    Class_ControlList *m_04;
#if VERSION > 8
#define GetControls List          // (088's name for the window's list: LINK keeps the first copy of the getter)
    Class_ControlList *GetControls() { return m_04; }
#else
    Class_ControlList *GetControls() const { return m_04; }
#endif
};

class Class_Game {
public:
    int FUN_00541860(int key, int dflt);
};

// Something with a number looked up by key (slot +0x1c), returned by FUN_00416750.
class Class_Counter {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
#if VERSION >= V1_0_0_26
    virtual void v26_07();
#endif
    virtual int GetValue(int key);   // +0x1c
};

// The application object FUN_00415740 returns (a singleton); not identified yet.
class Class_00415740 {
public:
    void FUN_00416620(int key, Class_Game *g, int a, int b);
    CYText FUN_00416790(int stringId);
    Class_Counter *FUN_00416750();
    class Class_Obj *FUN_00417c50(int a);
    void FUN_00417760(class Class_Obj *o, int a);
    int Current() const { return m_24; }
    int m_00[VERSION > 8 ? 11 : 9];
    int m_24;
#if VERSION > 7
    int m_v1512_28[6];
    Class_Obj *m_v1512_40;
#endif
};

// The event passed with a message: flags/id at +0x14.
struct Class_Event {
    char m_00[0x14];
    int m_14;
};

// The object at +0x18 of the controller (not identified yet); tells a code ('FR01'...).
class Class_Frame {
public:
    int FUN_004805c0();
};

// DialogController: the base of every window controller (class map: DialogController). The slots are
// named by their vtable position until their jobs are known.
class DialogController {
public:
    DialogController(Class_Window *w, int b);
    virtual ~DialogController();
    virtual void FUN_00478e90();
    virtual bool Slot2(int id, int a, CYString *s);
    virtual int Slot3(int id);
    virtual int Zero(int);
    virtual void Slot5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int, int, int, int);
    virtual void Slot7(int a, int b, int c, unsigned int d);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    int m_v1522_14[4];
#endif
    Class_Window *m_14;
#if VERSION > 8
#define GetWindow Window                // (its name in the other files)
    Class_Window *GetWindow();
#else
    Class_Window *GetWindow() const { return m_14; }
#endif
    Class_Frame *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Class_Game *FUN_00477450();
};

class Class_0045daa0;
#if VERSION > 8
#define Class_Pair Point2          // (its name everywhere else)
#endif
struct Class_Pair {
    Class_Pair() {}
#if VERSION > 8
    Class_Pair(int a, int b) : x(a), y(b) {}
    int x;
    int y;
#else
    Class_Pair(int x, int y) : a(x), b(y) {}
    int a;
    int b;
#endif
};

// The map a dialog keeps at +4 (not identified yet).
class Class_0045daa0 {
public:
    void FUN_0045daa0(Class_Pair *result, const Class_Pair &key);
#if VERSION > 8
    void Insert_v1522(int *result, const Class_Pair &key);      // the set's insert: an iterator and whether it is new
#endif
    char m_00[16];
};

class Class_Obj;

struct Class_Range {
    int a;
    int b;
    int c;
    int d;
    int e;
};

// The object FUN_00433060 works on (a global pointer), not identified yet.
struct Class_Root;

struct Class_Rect {
    int left;
    int top;
    int right;
    int bottom;
#if VERSION <= 8
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
#endif
};


// A view of the map (m_08 of an item): zoom, centre and its rectangle.
#if VERSION > 8
#define Point_00435d20 Point2          // (one type in the program: its first constructor is 0042bd10)
#define Class_View Class_View_00431050             // (its name in the other files)
#define GetPos Pos
#define VIEWPOS Point_00435d20
#endif
class Class_View {
public:
    virtual void vf_00();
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
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58();
#if VERSION > 8
    virtual void SetCenter(int x, int y, int a, int b);
#else
    virtual void SetCenter(int x, int y, int a);
#endif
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
    virtual void vf_88();
    virtual void vf_8c();
    virtual void vf_90();
    virtual void vf_94();
    virtual void vf_98();
    virtual void vf_9c();
    virtual void vf_a0();
    virtual void vf_a4();
    
#if VERSION < V1_0_0_26
    virtual void vf_a8();
    virtual void vf_ac();
    virtual void vf_b0();
    virtual void vf_b4();
    virtual void vf_b8();
    virtual void vf_bc();
    virtual void vf_c0();
    virtual void vf_c4();
    virtual void vf_c8();
    virtual void vf_cc();
    virtual void vf_d0();
    virtual void vf_d4();
    virtual void vf_d8();
    virtual void vf_dc();
    virtual void vf_e0();
    virtual void vf_e4();
    virtual void vf_e8();
    virtual void vf_ec();
    virtual void vf_f0();
    virtual void vf_f4();
    virtual void vf_f8();
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_40_0();
    virtual void v26_40_1();
    virtual void v26_40_2();
    virtual void v26_40_3();
    virtual void v26_40_4();
    virtual void v26_40_5();
    virtual void v26_40_6();
    virtual void v26_40_7();
    virtual void v26_40_8();
    virtual void v26_40_9();
    virtual void v26_40_10();
    virtual void v26_40_11();
    virtual void v26_40_12();
    virtual void v26_40_13();
    virtual void v26_40_14();
    virtual void v26_40_15();
    virtual void v26_40_16();
    virtual void v26_40_17();
    virtual void v26_40_18();
    virtual void v26_40_19();
    virtual void v26_40_20();
    virtual void v26_40_21();
    virtual void v26_40_22();
    virtual void v26_40_23();
    virtual void v26_40_24();
    virtual void v26_40_25();
    virtual void v26_40_26();
    virtual void v26_40_27();
    virtual void v26_40_28();
    virtual void v26_40_29();
    virtual void v26_40_30();
#endif
    virtual void SetZoom(float z);
#if VERSION > 8
    virtual float GetZoom();
    void FUN_00436f60(int a, bool b);
    char m_04[0x30];
#else
    virtual double GetZoom();
    void FUN_00436f60(int a, bool b);
    char m_04[0x20];
#endif
    Class_Rect m_24;
#if VERSION > 8
    Point_00435d20 m_34;
    Point_00435d20 GetPos() const { return Point_00435d20(m_34.x, m_34.y); }
#else
    struct Pos {
        int x, y;
        Pos() {}
        Pos(int a, int b) : x(a), y(b) {}
    } m_34;
#endif
#if VERSION <= 8
    Pos GetPos() const { return Pos(m_34.x, m_34.y); }
#endif
    Class_Rect GetRect() const { return m_24; }
};

#if VERSION > 8
class Class_View_00432a00;
class GSGameView {          // (042's name for the same class: LINK keeps the first copy of its getter)
public:
    int m_00;
    int m_04;
    Class_View_00432a00 *m_08;
    Class_View_00432a00 *View() { return m_08; }
};
#define VIEW_OF(x) ((Class_View *)((GSGameView *)(x))->View())
#endif
class Class_Item {
public:
    char FUN_00434ad0();
    void FUN_004349f0();
    void FUN_00434970();
    void FUN_00434a70();
    void FUN_00434aa0();
#if VERSION > 7
    char m_00[8];
    Class_View *m_08;
    Class_View *GetView() const { return m_08; }
    char m_0c[0x10];
#else
    char m_00[8];
    Class_View *m_08;
    Class_View *GetView() const { return m_08; }
    char m_0c[0xc];
#endif
    int m_18;
    char m_1c[0xc];
    unsigned int m_28;
};

class Class_00433060 {
public:
#if VERSION > 7
    void FUN_004330d0(Class_Obj *o, int a);
#endif
    Class_00433060(Class_Root *root);
    void FUN_00433060(Class_Obj *o, int a);
    Class_Item *FUN_00432f20(int a);
    void FUN_00433180(int a, int b);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

class MainFrameController : public DialogController {
public:
    MainFrameController(Class_Window *w, int b);
    virtual ~MainFrameController();
    virtual void FUN_00478e90();
    virtual bool Slot2(int id, int a, CYString *s);
    virtual int Slot3(int id);
    virtual void Slot7(int a, int b, int c, unsigned int d);
    void FUN_00478c20();
    void FUN_00478d90();
    
    void FUN_00478f70(unsigned char flag);
    void FUN_00479870();
};

struct Game_004a42a0 {
    char m_00[0xfc];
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

class Class_00485fd0 {
public:
    virtual void vf_00();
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
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
#if VERSION <= 8
    virtual void v26_0b_1();
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v1524_30();
#endif
#endif
    virtual int vf_2c();
    char m_04[VERSION > 8 ? 0x74 : 0x64];
#if VERSION >= V1_0_0_26
    char v26_68[8];
#endif
    int m_68;
    int m_6c;
    char m_70[0xc];
    int m_7c;
    int m_80;
};

// Something built from an id; gives a name (RWCString) when asked (not identified yet).
#if EXPANSION
#if VERSION > 8
#define QUEST_BLOCK 0x2b8
#else
#define QUEST_BLOCK 0x268
#endif
#else
#define QUEST_BLOCK 0x178
#endif
class Class_00499370 {
public:
    Class_00499370(int id);
    ~Class_00499370();
    CYString FUN_00499860();
#if EXPANSION
#if VERSION > 8
    int m_00[0x18];
#else
    char m_00[0x60];
#endif
#elif VERSION >= V1_0_0_26
    char m_00[0x3c];
#else
    char m_00[0x34];
#endif
};

struct Class_Sub {
    char m_00[VERSION > 8 ? 0x54 : 0x4c];
    int m_4c;
    Class_Obj *FUN_00540ce0(int a);
};

class Class_00533030 {
public:
#if VERSION > 8
    virtual void v1522_0();
    virtual void v1522_1();
    virtual void v1522_2();
    virtual void FUN_00533030(int a, int b);
#else
    void FUN_00533030(int a, int b);
#endif
};

struct Class_Pair2 {
    char m_00[0xc];
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_0c[0x10];
#else
    char v26_0c[8];
#endif
#endif
    Class_00533030 *m_0c;
};

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#endif
struct Class_Root {
    int m_00;
    Class_Sub *m_04;
    Class_Sub *GetGame() const { return m_04; }
#if VERSION > 7
    Class_Sub *FUN_00424840();
#endif
};

#if VERSION > 7
Class_00485fd0 *FUN_00485fd0();
#endif
extern "C" {
Class_00415740 *FUN_00415740();
Game_004a42a0 *FUN_004a42a0();
#if VERSION <= 7
Class_00485fd0 *FUN_00485fd0();
#endif
char *FUN_0047c530();
int FUN_0047c680();
#if VERSION >= V1_0_0_26
void FUN_0047b340(int a, CYString *out, int b);
#else
void FUN_0047b340(int a, char *buf, int b);
#endif
int FUN_0047b390(int a);
int FUN_005e87cd(char *buf, const char *fmt, ...);
#if VERSION > 8
int g_006557ec;             // (that compiler lays them out from the last to the first)
int gATW_006557e8;
int gXXZ_006557e4;
unsigned char gAJY_006557e1;
unsigned char gAJY_006557e0;
Class_Window *g_006557dc;
int g_006557d4;
#else
Class_Window *g_006557dc;
int g_006557ec;
#endif
extern Class_00433060 *g_00655c98;
extern int g_00655c60;
#if VERSION <= 8
unsigned char gAJY_006557e0;
unsigned char gAJY_006557e1;
int gXXZ_006557e4;
int gATW_006557e8;
#endif
extern float gAVX_00654534;
extern int gE_00654c10;
extern Class_Root *gE_006fa87c;
#if VERSION <= 8
int g_006557d4;
#endif
extern int gAA_00655c64;
extern int g_00644484;
#if EXPANSION
void __cdecl FUN_v107_0048c0e0(int tag, bool on);
#endif
extern Class_Pair2 *gQYX_006568a8;
extern int gG_00698d88;
void FUN_00432a00(Class_View *v);
#if VERSION > 7
void FUN_00493030(Class_Sub *s, int a, int b, CYString text, int d);
#else
void FUN_00493030(Class_Sub *s, int a, int b, const char *c, int d);
#endif
void FUN_0047cb70();
void FUN_0047cb30();
}
void FUN_00478b80(Class_Control *c, int msg, int a, Class_Event *ev);

#include <iostream>

#if VERSION > 7
// The controls of the four small views, a row for each: the ring round it, its name, the four orders to follow, back, hold,
// next and the picture itself.
static int s_v1512_views[4][10] = {
#include "v1512_006c04ec.h"
};

bool FUN_004c5020();
void __cdecl FUN_v1512_004d83b0(bool on);       // makes the main window as large as the screen, or shows it

#if VERSION <= 8
// AT v1512 0x00439a00 ?FUN_00434aa0@Class_Item@@QAEXXZ
// AT v1512 0x00511ce0 ?SetImage@Class_004dceb0@@QAEXH@Z
// AT v1512 0x005125c0 ?Load@Class_004dceb0@@QAE_NXZ
// AT v1512 0x00511d10 ?Copy@Class_004dceb0@@QAEXABV1@@Z
// FUNCTION v1512 0x00483760
int __cdecl FUN_v1512_00483760(int row, int column)
{
    if (column >= 0 && column < 4 && row >= 0 && row < 10)
        return s_v1512_views[column][row];
    return -1;
}
#else
int __cdecl FUN_v1512_00483760(int row, int column);
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00483790
bool __cdecl FUN_v1512_00483790(int id, int *row, int *column)
{
    for (int c = 0; c < 4; c++) {
        for (int r = 0; r < 10; r++) {
            if (s_v1512_views[c][r] == id) {
                *row = r;
                *column = c;
                return true;
            }
        }
    }
    return false;
}
#else
bool __cdecl FUN_v1512_00483790(int id, int *row, int *column);
#endif
#endif


#if VERSION <= 8
// FUNCTION 0x00478b80
inline void FUN_00478b80(Class_Control *c, int msg, int a, Class_Event *ev)
{
    if (msg == 0x2f && ev->m_14 == 0x11) {
        Class_00415740 *app = FUN_00415740();
        int key = app->m_24;
        Class_Obj *o = app->FUN_00417c50(key);
        if (o) {
            g_00655c98->FUN_00433060(o, 0);
            app->FUN_00417760(o, 1);
        }
    }
    c->HandleMessage(msg, a, ev);
}
#else
inline void FUN_00478b80(Class_Control *c, int msg, int a, Class_Event *ev);
#endif

#if VERSION <= 8
// FUNCTION 0x00478a70
MainFrameController::MainFrameController(Class_Window *w, int b) : DialogController(w, b)
{
#if VERSION > 7
    FUN_v1512_004d83b0(false);
#endif
    {
        Class_Pair key;
        key = Class_Pair(FUN_00415740()->m_24, 0);
#if VERSION > 8
        int result[3];
        ((Class_0045daa0 *)&m_04)->Insert_v1522(result, key);
#else
        Class_Pair result;
        ((Class_0045daa0 *)&m_04)->FUN_0045daa0(&result, key);
#endif
    }
    g_006557dc = w;
    w->SetEnabled(0x17, 0);
#if EXPANSION
    w->SetEnabled(0x23, 0);
#else
    w->SetEnabled(0x24, 0);
#endif
    m_14->SetText(0x7d9, 7, 0, FUN_00478b80);
#if VERSION > 7
    for (int view = 0; view < 4; view++) {
        Class_Control *c = w->m_04->FUN_004bc2e0(FUN_v1512_00483760(0, view));
        if (c) {
            c->m_e8 = 8;
            c->vf_170(1, 0, 0);
        }
    }
#else
    Class_Control *c = w->m_04->FUN_004bc2e0(0x1172);
    if (c)
        c->m_e8 = 8;
#endif
    Class_005c7d40 rate("#miniview_cycle_rate");
    g_006557ec = rate.FUN_005c7d70();
}
#endif

// IMPLICIT 0x00478be0 MainFrameController::`scalar deleting dtor'

#if VERSION > 7
// FUNCTION v1512 0x004839a0
#else
// FUNCTION 0x00478c00
#endif
#if VERSION <= 8
MainFrameController::~MainFrameController()
{
#if VERSION > 7
    FUN_v1512_004d83b0(true);
#endif
    g_006557dc = 0;
}
#endif

#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the quest supplies the line.
class Gen_v26_00478c20 {
public:
    bool FUN_0049c210();
};
#if VERSION > 8
struct Id_v1522 {
    unsigned m_00;
};
extern Id_v1522 gCURR_v1522;
struct Class_0045e5a0 {         // (the finished name of these bytes, 0042bd30; FITTED)
    int m_00;
    operator int() const { return m_00; }
};
#define CURR_ID ((unsigned)(int)(const Class_0045e5a0 &)gCURR_v1522)
class Quests_v26_00478c20 {
#else
class Quests_v26_00478c20 {
#endif
public:
    Gen_v26_00478c20 *FUNPRW_v26_004ba2d0(int code);
#if VERSION > 8
    int FUN_v26_004bb5e0(unsigned long quest);
#endif
#if VERSION > 8
    CYString FUN_v26_004b9eb0(int code);
#else
    const CYString &FUN_v26_004b9eb0(int code);
#endif
};
Quests_v26_00478c20 *FUN_004b6a80();
#endif

#if VERSION <= 8
// FUNCTION 0x00478c20
void MainFrameController::FUN_00478c20()
{
#if VERSION >= V1_0_0_26
    CYString buf;
#else
    char buf[1000];
#endif
    int fc = FUN_004a42a0()->m_fc;
    if (fc != 0) {
        int limit = FUN_00485fd0()->m_7c;
        int used = FUN_00485fd0()->m_6c;
        int extra = FUN_00485fd0()->m_68;
        if (limit <= extra + 1 + used) {
#if VERSION >= V1_0_0_26
            buf = FUN_00415740()->FUN_00416790(TEXT_ID(0x158));
#else
            strcpy(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0x158)));
#endif
            goto done;
        }
    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (FUN_004b6a80()->FUN_v26_004bb5e0(CURR_ID) == 0) {
#else
    if (FUN_004b6a80()->FUNPRW_v26_004ba2d0('RRUC')->FUN_0049c210()) {
#endif
        Class_00499370 obj((int)FUN_004b6a80() + QUEST_BLOCK);
        buf = obj.FUN_00499860();
    } else {
#if VERSION > 8
        buf = FUN_004b6a80()->FUN_v26_004b9eb0(CURR_ID);
#else
        buf = FUN_004b6a80()->FUN_v26_004b9eb0('RRUC');
#endif
    }
#else
    {
        int code = m_18->FUN_004805c0();
        if (code == 0x31305246 || code == 0x32305246 || code == 0x33305246 || code == 0x34305246) {
            Class_00499370 obj(FUN_0047c680());
            strcpy(buf, obj.FUN_00499860());
        } else {
            strcpy(buf, FUN_0047c530());
        }
    }
#endif
done:
#if VERSION >= V1_0_0_26
    m_14->SetString(0x7d8, buf);
#else
    m_14->SetText(0x7d8, 15, 0, buf);
#endif
}
#endif

#if VERSION >= V1_0_0_26
// AT v26 0x0047d0b0 ?FUN_0047b340@@YAXHPAVCYString@@H@Z

#if VERSION <= 8
// FUNCTION 0x00478d90
void MainFrameController::FUN_00478d90()
{
    Class_Range range;
    CYString current;
    CYString wanted;
    int now = gE_006fa87c->GetGame()->m_4c;
    FUN_0047b340(now, &current, 0);
    m_14->GetString(0x1b6d, &wanted);
    m_14->SetString(0x1b6d, current);
    if (wanted != current) {
        Class_Control *c = GetWindow()->GetControls()->FUN_004bc2e0(0x1171);
        if (c) {
            c->m_e8 = 0;
            c->vf_170(4, 0, 100);
        }
    }
    int count = gE_006fa87c->GetGame()->m_4c;
    range.b = FUN_0047b390(count);
    range.a = 1;
    m_14->SetText(0x7e4, 0x29, 0, &range);
}
#endif
#else
// FUNCTION 0x00478d90
void MainFrameController::FUN_00478d90()
{
    Class_Range range;
    char current[52];
    char wanted[52];
    FUN_0047b340(gE_006fa87c->m_04->m_4c, current, 0);
    m_14->SetText(0x1b6d, 14, 0x31, wanted);
    m_14->SetText(0x1b6d, 15, 0, current);
    if (strcmp(wanted, current) != 0) {
        Class_Control *c = m_14->m_04->FUN_004bc2e0(0x1171);
        if (c) {
            c->m_e8 = 0;
            c->vf_170(4, 0, 100);
        }
    }
    int count = gE_006fa87c->m_04->m_4c;
    range.b = FUN_0047b390(count);
    range.a = 1;
    m_14->SetText(0x7e4, 0x29, 0, &range);
}
#endif

#if VERSION > 7
class Maker_v1512_004b9b50 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual Class_Control *Make(int kind);
};
Maker_v1512_004b9b50 *__cdecl FUN_004b9b50();
extern bool g_v1512_006c3fa5;   // the menu of the first release

// FUNCTION v1512 0x00483cb0
#else
// FUNCTION 0x00478e90
#endif
#if VERSION <= 8
void MainFrameController::FUN_00478e90()
{
    Class_Range range;
#if VERSION >= V1_0_0_26
    Class_Counter *counter = FUN_00415740()->FUN_00416750();
    Class_Window *w = m_14;
    w->SetNumber(0x7d6, counter->GetValue(0x505041), 0);
#else
    char buf[256];
    FUN_005e87cd(buf, "%d", FUN_00415740()->FUN_00416750()->GetValue(0x505041));
    m_14->SetText(0x7d6, 15, 0, buf);
#endif
    m_14->SetText(0x13, 11, g_006557d4 & 1, 0);
    m_14->SetText(0x12, 11, g_006557d4 & 4, 0);
    m_14->SetText(0x15, 11, gE_00654c10 & 4, 0);
#if VERSION > 7
    if (!g_v1512_006c3fa5) {
        Class_Control *c = GetWindow()->GetControls()->FUN_004bc2e0(0x7d5);
        if (c && c->Picture()->Kind() != 0x32375849) {
            c->Send(0x40, 0x32375849, (void *)1);
            Class_004dceb0 *picture = c->Picture();
            picture->SetImage(0x3e9);
            picture->Load();
        }
    }
    // The button that has no place in the old window files is made here, after the one beside it.
    Class_Control *from = GetWindow()->GetControls()->FUN_004bc2e0(0x1772);
    if (from && !GetWindow()->GetControls()->FUN_004bc2e0(0x401)) {
        from->Send(0x3c, 0, 0);
        from->Send(10, 1, 0);
        Class_Control *c = FUN_004b9b50()->Make(1);
        Class_Rect place;
        from->GetPlace(&place);
        c->Send(13, 0, &place);
        c->m_c0.Copy(&from->m_c0);
        c->Picture()->Copy(*from->Picture());
        c->m_138.FUN_00500520(&from->m_138);
        c->m_144.FUN_00500320(&from->m_144);
#if VERSION > 8
        c->SetFont(FONT(from));
#else
        c->SetFont(from->Font());
#endif
        c->Table()->FUN_004fe5a0(*from->Table());
        c->SetColors(from->Colors());
        c->SetState(2);
        c->Picture()->Load();
        CYString text;
        from->Send(0x5b, 0, &text);
        c->Send(0x5c, 0, &text);
        from->Send(0x5d, 0, &text);
        c->Send(0x5e, 0, &text);
        c->m_14 = 0x401;
        GetWindow()->m_04->Add(c, 0);
    }
#endif
    range.c = 0;
    range.d = 100;
    range.b = 0;
    range.a = 7;
    m_14->SetText(0x7e4, 0x29, 0, &range);
    FUN_00478c20();
    FUN_00478d90();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00478f70
void MainFrameController::FUN_00478f70(unsigned char flag)
{
    m_14->SetEnabled(0x3f7, flag);
    m_14->SetEnabled(0x3f5, flag);
    m_14->SetEnabled(0x3fd, flag);
    m_14->SetEnabled(0x3f6, flag);
    m_14->SetEnabled(0x3f4, flag);
    m_14->SetEnabled(0x3f8, flag);
    m_14->SetEnabled(0x3f1, flag);
    m_14->SetEnabled(0x410, flag);
#if VERSION >= V1_0_0_26
    m_14->SetEnabled(0x1173, flag);
#else
    m_14->SetEnabled(0x29, flag);
#endif
#if !EXPANSION
    if (g_00655c60)
        m_14->SetEnabled(0x17, flag);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x00479020
int MainFrameController::Slot3(int id)
{
    Class_00415740 *app = FUN_00415740();
#if VERSION > 7
#if VERSION > 8
    int ret;
#endif
    int row, column;
    if (FUN_v1512_00483790(id, &row, &column)) {
        Class_Item *item = g_00655c98->FUN_00432f20(column + 1);
        if (!item)
#if VERSION > 8
            { ret = 0; goto done; }
#else
            return 0;
#endif
        switch (row) {
        case 9: {
            if (FUN_004c5020()) {
                Class_Obj *o = FUN_00415740()->m_v1512_40;
                if (o)
                    g_00655c98->FUN_004330d0(o, column + 1);
                break;
            }
            int unit = item->m_18;
            Class_Sub *sub = gE_006fa87c->m_04;
            Class_Obj *o = sub->FUN_00540ce0(unit);
            if (o) {
                g_00655c98->FUN_00433060(o, 0);
                break;
            }
            Class_View *view = g_00655c98->FUN_00432f20(0)->GetView();
            Class_View *from = item->GetView();
#if VERSION > 8
#if VERSION > 8
            VIEWPOS pos = from->GetPos();
#else
            Class_View::Pos pos = from->GetPos();
#endif
            Class_Rect r = from->GetRect();
            pos.x += r.Width() / 2;
            pos.y += r.Height() / 2;
            if (view->GetZoom() == 1.0f) {
                pos.x *= 2;
                pos.y *= 2;
            }
            view->SetCenter(pos.x, pos.y, 1, 0);
#else
#if VERSION > 8
            VIEWPOS pos;
#else
            Class_View::Pos pos;
#endif
            pos = from->GetPos();
            Class_Rect r;
            r = from->GetRect();
            pos.x += r.Width() / 2;
            pos.y += r.Height() / 2;
            if (view->GetZoom() == 1.0) {
                pos.x *= 2;
                pos.y *= 2;
            }
            view->SetCenter(pos.x, pos.y, 1);
#endif
            break;
        }
        case 7:
#if VERSION > 8
            if (m_14->m_04->IsOn(FUN_v1512_00483760(7, column)))
#else
            if (m_14->m_04->vf_64(FUN_v1512_00483760(7, column), 0xc, 0, 0))
#endif
                item->FUN_00434a70();
            else
                item->FUN_00434aa0();
            break;
        case 5: {
            unsigned int flags = item->m_28;
#if VERSION > 8
            if (m_14->m_04->IsOn(FUN_v1512_00483760(5, column)))
#else
            if (m_14->m_04->vf_64(FUN_v1512_00483760(5, column), 0xc, 0, 0))
#endif
                flags |= 2;
            else
                flags &= ~2;
            item->m_28 = flags;
            break;
        }
        case 2: {
            unsigned int flags = item->m_28;
            if (m_14->m_04->vf_64(FUN_v1512_00483760(2, column), 0xc, 0, 0))
                flags |= 4;
            else
                flags &= ~4;
            item->m_28 = flags;
            break;
        }
        case 3: {
            unsigned int flags = item->m_28;
            if (m_14->m_04->vf_64(FUN_v1512_00483760(3, column), 0xc, 0, 0))
                flags |= 1;
            else
                flags &= ~1;
            item->m_28 = flags;
            break;
        }
        case 4: {
            unsigned int flags = item->m_28;
            if (m_14->m_04->vf_64(FUN_v1512_00483760(4, column), 0xc, 0, 0))
                flags |= 8;
            else
                flags &= ~8;
            item->m_28 = flags;
            break;
        }
        case 8:
            item->FUN_004349f0();
            break;
        case 6:
            item->FUN_00434970();
            break;
        }
        int none = item->m_28 == 0;
        m_14->SetText(FUN_v1512_00483760(7, column), 10, none, 0);
        m_14->SetText(FUN_v1512_00483760(8, column), 10, none, 0);
        m_14->SetText(FUN_v1512_00483760(6, column), 10, none, 0);
        if (none && item->FUN_00434ad0())
            item->FUN_00434aa0();
#if VERSION > 8
        { ret = 0; goto done; }
#else
        return 0;
#endif
    }
#endif
    switch (id) {
    case 0x15: {
#if VERSION > 7
        Class_Item *item = g_00655c98->FUN_00432f20(5);
#else
        Class_Item *item = g_00655c98->FUN_00432f20(2);
#endif
        if (!item)
#if VERSION > 8
            { ret = 0; goto done; }
#else
            return 0;
#endif
#if VERSION > 8
        Class_View *view = item->GetView();
        view->FUN_00436f60(4, m_14->m_04->IsOn(0x15));
#else
        bool on = m_14->m_04->vf_64(0x15, 0xc, 0, 0) != 0;
        item->m_08->FUN_00436f60(4, on);
#endif
        break;
    }
    case 0x13:
#if VERSION > 8
        if (m_14->m_04->IsOn(0x13))
#else
        if (m_14->m_04->vf_64(0x13, 0xc, 0, 0))
#endif
            g_006557d4 |= 1;
        else
            g_006557d4 &= ~1;
        gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
        break;
    case 0x12:
#if VERSION > 8
        if (m_14->m_04->IsOn(0x12))
#else
        if (m_14->m_04->vf_64(0x12, 0xc, 0, 0))
#endif
            g_006557d4 |= 4;
        else
            g_006557d4 &= ~4;
        gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
        break;
#if !EXPANSION
    case 0x17:
        if (!g_00655c60)
            return 0;
        FUN_0047cb70();
        gAA_00655c64 = gAA_00655c64 == 0;
        FUN_0047cb30();
        break;
#endif
#if VERSION <= 7
    case 0x3f1: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        item->FUN_004349f0();
        break;
    }
    case 0x3f6: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        unsigned int flags = item->m_28;
#if VERSION > 8
        if (m_14->m_04->IsOn(0x3f6))
#else
        if (m_14->m_04->vf_64(0x3f6, 0xc, 0, 0))
#endif
            flags |= 2;
        else
            flags &= ~2;
        item->m_28 = flags;
        if (flags) {
            m_14->SetText(0x3f8, 10, 0, 0);
            m_14->SetText(0x3f1, 10, 0, 0);
            m_14->SetText(0x3f4, 10, 0, 0);
        } else {
            m_14->SetText(0x3f8, 10, 1, 0);
            m_14->SetText(0x3f1, 10, 1, 0);
            m_14->SetText(0x3f4, 10, 1, 0);
        }
        break;
    }
    case 0x3f7: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        unsigned int flags = item->m_28;
#if VERSION > 8
        if (m_14->m_04->IsOn(0x3f7))
#else
        if (m_14->m_04->vf_64(0x3f7, 0xc, 0, 0))
#endif
            flags |= 4;
        else
            flags &= ~4;
        item->m_28 = flags;
        if (flags) {
            m_14->SetText(0x3f8, 10, 0, 0);
            m_14->SetText(0x3f1, 10, 0, 0);
            m_14->SetText(0x3f4, 10, 0, 0);
        } else {
            m_14->SetText(0x3f8, 10, 1, 0);
            m_14->SetText(0x3f1, 10, 1, 0);
            m_14->SetText(0x3f4, 10, 1, 0);
        }
        break;
    }
    case 0x3f5: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        unsigned int flags = item->m_28;
#if VERSION > 8
        if (m_14->m_04->IsOn(0x3f5))
#else
        if (m_14->m_04->vf_64(0x3f5, 0xc, 0, 0))
#endif
            flags |= 1;
        else
            flags &= ~1;
        item->m_28 = flags;
        if (flags) {
            m_14->SetText(0x3f8, 10, 0, 0);
            m_14->SetText(0x3f1, 10, 0, 0);
            m_14->SetText(0x3f4, 10, 0, 0);
        } else {
            m_14->SetText(0x3f8, 10, 1, 0);
            m_14->SetText(0x3f1, 10, 1, 0);
            m_14->SetText(0x3f4, 10, 1, 0);
        }
        break;
    }
    case 0x3f4: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        item->FUN_00434970();
        break;
    }
    case 0x3f8: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
#if VERSION > 8
        if (m_14->m_04->IsOn(0x3f8))
#else
        if (m_14->m_04->vf_64(0x3f8, 0xc, 0, 0))
#endif
            item->FUN_00434a70();
        else
            item->FUN_00434aa0();
        break;
    }
    case 0x410: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
#if EXPANSION
        int id = item->m_18;
        Class_Obj *o = gE_006fa87c->m_04->FUN_00540ce0(id);
#else
        Class_Obj *o = gE_006fa87c->m_04->FUN_00540ce0(item->m_18);
#endif
        if (o) {
            g_00655c98->FUN_00433060(o, 0);
            break;
        }
        Class_View *view = g_00655c98->FUN_00432f20(0)->GetView();
        Class_View *from = item->GetView();
#if VERSION > 8
        VIEWPOS pos;
#else
        Class_View::Pos pos;
#endif
        pos = from->GetPos();
        Class_Rect r;
        r = from->GetRect();
        pos.x += r.Width() / 2;
        pos.y += r.Height() / 2;
        if (view->GetZoom() == 1.0) {
            pos.x *= 2;
            pos.y *= 2;
        }
        view->SetCenter(pos.x, pos.y, 1);
        break;
    }
    case 0x3fd: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        unsigned int flags = item->m_28;
#if VERSION > 8
        if (m_14->m_04->IsOn(0x3fd))
#else
        if (m_14->m_04->vf_64(0x3fd, 0xc, 0, 0))
#endif
            flags |= 8;
        else
            flags &= ~8;
        item->m_28 = flags;
        if (flags) {
            m_14->SetText(0x3f8, 10, 0, 0);
            m_14->SetText(0x3f1, 10, 0, 0);
            m_14->SetText(0x3f4, 10, 0, 0);
        } else {
            m_14->SetText(0x3f8, 10, 1, 0);
            m_14->SetText(0x3f1, 10, 1, 0);
            m_14->SetText(0x3f4, 10, 1, 0);
        }
        break;
    }
#endif
#if EXPANSION
    case 0x401: {
#if VERSION > 8
        FUN_v107_0048c0e0(0x32395041, m_14->m_04->IsOn(0x401));
#else
        bool on = m_14->m_04->vf_64(0x401, 0xc, 0, 0) != 0;
        FUN_v107_0048c0e0(0x32395041, on);
#endif
        break;
    }
#endif
#if VERSION > 7
    case 0x232d: {
#if VERSION > 7
        int frame = FUN_00485fd0()->m_80;
        g_00644484 = frame;
#else
        g_00644484 = FUN_00485fd0()->m_80;
#endif
#if VERSION > 7
#if VERSION > 8
        FUN_00493030(ValueOf(gE_006fa87c->m_04), 0, FUN_00485fd0()->vf_2c(), "", 0);
#else
        FUN_00493030(gE_006fa87c->FUN_00424840(), 0, FUN_00485fd0()->vf_2c(), "", 0);
#endif
#else
        Class_00485fd0 *game = FUN_00485fd0();
        Class_Sub *sub = gE_006fa87c->m_04;
        FUN_00493030(sub, 0, game->vf_2c(), "", 0);
#endif
        m_14->SetText(0x232d, 10, 1, 0);
        break;
    }
#endif
    case 0x7d8: {
        g_00644484 = FUN_00485fd0()->m_80;
#if VERSION > 7
#if VERSION > 8
        FUN_00493030(ValueOf(gE_006fa87c->m_04), 0, FUN_00485fd0()->vf_2c(), "", 1);
#else
        FUN_00493030(gE_006fa87c->FUN_00424840(), 0, FUN_00485fd0()->vf_2c(), "", 1);
#endif
#else
        Class_00485fd0 *game = FUN_00485fd0();
        Class_Sub *sub = gE_006fa87c->m_04;
        FUN_00493030(sub, 0, game->vf_2c(), "", 1);
#endif
        break;
    }
    case 0x7d9: {
#if VERSION > 7
        int id = app->m_24;
        Class_Obj *o = app->FUN_00417c50(id);
#else
        Class_Obj *o = app->FUN_00417c50(app->Current());
#endif
#if VERSION > 8
        if (o)
            app->FUN_00417760(o, 1);
#else
        app->FUN_00417760(o, 1);
#endif
        g_00655c98->FUN_00433180(0x656c6553, 0);
        break;
    }
#if !EXPANSION
    case 0x1772:
        if (g_00655c60) {
            FUN_0047cb70();
            break;
        }
        FUN_0047cb30();
        break;
#endif
#if VERSION <= 7
    case 0x232d: {
        g_00644484 = FUN_00485fd0()->m_80;
#if VERSION > 7
        FUN_00493030(gE_006fa87c->FUN_00424840(), 0, FUN_00485fd0()->vf_2c(), "", 0);
#else
        Class_00485fd0 *game = FUN_00485fd0();
        Class_Sub *sub = gE_006fa87c->m_04;
        FUN_00493030(sub, 0, game->vf_2c(), "", 0);
#endif
        m_14->SetText(0x232d, 10, 1, 0);
        break;
    }
#endif
    case 0x221e: {
        Class_Item *item = g_00655c98->FUN_00432f20(0);
        if (!item)
#if VERSION > 8
            { ret = 0; goto done; }
#else
            return 0;
#endif
        Class_View *view = item->m_08;
        if (view->GetZoom() == 1.0)
            view->SetZoom(0.5f);
        else
            view->SetZoom(1.0f);
#if VERSION >= V1_0_0_26
        view->v26_40_0();
#endif
        FUN_00432a00(view);
        break;
    }
    case 0x1b6d:
        if (!gAJY_006557e0)
#if VERSION > 8
            { ret = 0; goto done; }
#else
            return 0;
#endif
        gAJY_006557e1 ^= 1;
        if (gAJY_006557e1 == 0)
#if VERSION >= V1_0_0_26
            m_14->SetChars(0x1b6d, 0);
#else
            m_14->SetText(0x1b6d, 15, 0, 0);
#endif
        break;
    }
#if VERSION > 8
    { ret = 0; goto done; }
done:
    return ret;
#else
    return 0;
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x00479700
void MainFrameController::Slot7(int a, int b, int c, unsigned int d)
{
    Class_Counter *counter = FUN_00415740()->FUN_00416750();
    switch (c) {
    case 0x9435358:
        if (d % 5000 == 0)
            FUN_00478d90();
        if (d % g_006557ec == 0) {
#if VERSION > 7
            for (unsigned i = 1; i <= 4; i++) {
                Class_Item *item = g_00655c98->FUN_00432f20(i);
                if (item && item->FUN_00434ad0())
                    item->FUN_004349f0();
            }
#else
            Class_Item *item = g_00655c98->FUN_00432f20(1);
            if (item && item->FUN_00434ad0())
                item->FUN_004349f0();
#endif
        }
        if (gAJY_006557e0 && gAJY_006557e1 && d % 1000 == 0) {
            char buf[52];
            FUN_005e87cd(buf, "%.2f", gAVX_00654534);
#if VERSION >= V1_0_0_26
            m_14->SetChars(0x1b6d, buf);
#else
            m_14->SetText(0x1b6d, 15, 0, buf);
#endif
        }
        break;
    case 0x505041: {
#if VERSION >= V1_0_0_26
        Class_Window *w = m_14;
        w->SetNumber(0x7d6, counter->GetValue(0x505041), 0);
#else
        char buf[256];
        FUN_005e87cd(buf, "%d", counter->GetValue(0x505041));
        m_14->SetText(0x7d6, 15, 0, buf);
#endif
        Class_Control *ctl = m_14->m_04->FUN_004bc2e0(0x1170);
        if (ctl) {
            ctl->m_e8 = 0;
            ctl->vf_170(4, 0, 100);
        }
        break;
    }
    }
}
#endif

#if VERSION >= V1_0_0_26
const int kSetCheck = 11;       // 1.0.0.26 sets the order buttons with another message
#else
const int kSetCheck = 0xf1;
#endif

#if VERSION <= 8
// FUNCTION 0x00479870
void MainFrameController::FUN_00479870()
{
    g_00655c98 = new Class_00433060(gE_006fa87c);
#if VERSION > 7
    for (int view = 0; view < 4; view++) {
        Class_Item *item = g_00655c98->FUN_00432f20(view + 1);
        if (item) {
            unsigned int flags = item->m_28;
            GetWindow()->SetText(FUN_v1512_00483760(5, view), kSetCheck, (flags & 2) != 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(3, view), kSetCheck, (flags & 1) != 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(2, view), kSetCheck, (flags & 4) != 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(7, view), kSetCheck, item->FUN_00434ad0() != 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(7, view), 10, flags == 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(8, view), 10, flags == 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(6, view), 10, flags == 0, 0);
        }
    }
#else
    Class_Item *item = g_00655c98->FUN_00432f20(1);
    if (item) {
        unsigned int flags = item->m_28;
        if (flags & 2)
            m_14->SetText(0x3f6, kSetCheck, 1, 0);
        else
            m_14->SetText(0x3f6, kSetCheck, 0, 0);
        if (flags & 1)
            m_14->SetText(0x3f5, kSetCheck, 1, 0);
        else
            m_14->SetText(0x3f5, kSetCheck, 0, 0);
        if (flags & 4)
            m_14->SetText(0x3f7, kSetCheck, 1, 0);
        else
            m_14->SetText(0x3f7, kSetCheck, 0, 0);
        if (item->FUN_00434ad0())
            m_14->SetText(0x3f8, kSetCheck, 1, 0);
        else
            m_14->SetText(0x3f8, kSetCheck, 0, 0);
        if (flags != 0) {
            m_14->SetText(0x3f8, 10, 0, 0);
            m_14->SetText(0x3f1, 10, 0, 0);
            m_14->SetText(0x3f4, 10, 0, 0);
            return;
        }
        m_14->SetText(0x3f8, 10, 1, 0);
        m_14->SetText(0x3f1, 10, 1, 0);
        m_14->SetText(0x3f4, 10, 1, 0);
    }
#endif
}
#endif

#if VERSION > 7
#if VERSION <= 8
// FUNCTION v1512 0x00484a10
bool MainFrameController::Slot2(int id, int a, CYString *s)
{
    bool result = true;
    Class_00415740 *app = FUN_00415740();
    Class_Control *c = m_14->m_04->FUN_004bc2e0(id);
    int row, view;
    if (FUN_v1512_00483790(id, &row, &view)) {
        switch (row) {
        case 7:
            if (c->vf_28())
                *s = app->FUN_00416790(0x111);
            else
                result = DialogController::Slot2(FUN_v1512_00483760(row, 0), a, s);
            break;
        case 8:
            if (c->vf_28())
                *s = app->FUN_00416790(0x112);
            else
                result = DialogController::Slot2(FUN_v1512_00483760(row, 0), a, s);
            break;
        case 6:
            if (c->vf_28())
                *s = app->FUN_00416790(0x113);
            else
                result = DialogController::Slot2(FUN_v1512_00483760(row, 0), a, s);
            break;
        case 9:
            result = DialogController::Slot2(FUN_v1512_00483760(row, 0), a, s);
            *s += "  Hold the control key and click to put the selected item into the mini view.";
            break;
        default:
            result = DialogController::Slot2(FUN_v1512_00483760(row, 0), a, s);
            break;
        }
    } else {
        result = DialogController::Slot2(id, a, s);
    }
    return result;
}
#endif
#else
// FUNCTION 0x00479a40
bool MainFrameController::Slot2(int id, int a, CYString *s)
{
    bool result = true;
    Class_00415740 *app = FUN_00415740();
    Class_Control *c = m_14->m_04->FUN_004bc2e0(id);
    switch (id) {
    case 0x3f1:
        if (c->vf_28())
            *s = app->FUN_00416790(TEXT_ID(0x111));
        else
            result = DialogController::Slot2(0x3f1, a, s);
        break;
    case 0x3f4:
        if (c->vf_28())
            *s = app->FUN_00416790(TEXT_ID(0x112));
        else
            result = DialogController::Slot2(0x3f4, a, s);
        break;
    case 0x3f8:
        if (c->vf_28())
            *s = app->FUN_00416790(TEXT_ID(0x110));
        else
            result = DialogController::Slot2(0x3f8, a, s);
        break;
    default:
        result = DialogController::Slot2(id, a, s);
        break;
    }
    return result;
}
#endif
// AT v1522 0x007e00e8 _g_006557ec
// AT v1522 0x007e00dc _gAJY_006557e0
// AT v1522 0x007e00dd _gAJY_006557e1
// AT v1522 0x007df828 _gAVX_00654534
// AT v1522 0x00457980 ?Insert_v1522@Class_0045daa0@@QAEXPAHABUPoint2@@@Z
// AT v1522 0x00456ee0 ?FUN_00434aa0@Class_Item@@QAEXXZ

#if VERSION > 8



#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
#include "common/sender_v1522.h"
#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
#include "common/sender_v1522.h"
#endif

#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
#include "common/sender_v1522.h"
#endif

#if VERSION > 8
// FITTED: Through as ordinary functions, not a template: those stand in front of the functions that use them, and nothing waits
__declspec(dllimport) __forceinline Class_Window *Through(Class_Window *p) { return p; }         // (FITTED: no copy)
#define THROUGH_LIST(p) ((Class_ControlList *)Through((Class_Window *)(p)))       // (by the finished name of these bytes; FITTED)
#define VALUEOF(p) (Class_Sub *)Through((Class_Window *)(p))

// AT v1512 0x00439a00 ?FUN_00434aa0@Class_Item@@QAEXXZ
// AT v1512 0x00511ce0 ?SetImage@Class_004dceb0@@QAEXH@Z
// AT v1512 0x005125c0 ?Load@Class_004dceb0@@QAE_NXZ
// AT v1512 0x00511d10 ?Copy@Class_004dceb0@@QAEXABV1@@Z
int __cdecl FUN_v1512_00483760(int row, int column);
bool __cdecl FUN_v1512_00483790(int id, int *row, int *column);

#if VERSION > 8
// The window of src/cglib/CYDialogItem.cpp, by its messages.
struct Class_004de520 : Sender_v1522 {
    int SetTextString(int s);
    int SetNameString(int s);
    int SetImage(int n, int v);
};
#endif

// FUNCTION 0x00478a70
MainFrameController::MainFrameController(Class_Window *w, int b) : DialogController(w, b)
{
#if VERSION > 7
    FUN_v1512_004d83b0(false);
#endif
    if (0) FUN_00478c20();      // FITTED: no code; the constructor stands behind the functions that use the inline ones
    if (0) {        // FITTED: uses without code; the object keeps the three copies of the window's messages
        ((Class_004de520 *)0)->SetTextString(0);
        ((Class_004de520 *)0)->SetNameString(0);
        ((Class_004de520 *)0)->SetImage(0, 0);
    }
    {
        Class_Pair key;
        key = Class_Pair(FUN_00415740()->m_24, 0);
#if VERSION > 8
        int result[3];
        ((Class_0045daa0 *)&m_04)->Insert_v1522(result, key);
#else
        Class_Pair result;
        ((Class_0045daa0 *)&m_04)->FUN_0045daa0(&result, key);
#endif
    }
    g_006557dc = w;
    w->SetEnabled(0x17, 0);
#if EXPANSION
    w->SetEnabled(0x23, 0);
#else
    w->SetEnabled(0x24, 0);
#endif
    m_14->SetText(0x7d9, 7, 0, FUN_00478b80);
#if VERSION > 7
    for (int view = 0; view < 4; view++) {
        Class_Control *c = w->m_04->FUN_004bc2e0(FUN_v1512_00483760(0, view));
        if (c) {
            c->m_e8 = 8;
            c->vf_170(1, 0, 0);
        }
    }
#else
    Class_Control *c = w->m_04->FUN_004bc2e0(0x1172);
    if (c)
        c->m_e8 = 8;
#endif
    Class_005c7d40 rate("#miniview_cycle_rate");
    g_006557ec = rate.FUN_005c7d70();
}

// FUNCTION 0x00478c20
void MainFrameController::FUN_00478c20()
{
#if VERSION >= V1_0_0_26
    CYString buf;
#else
    char buf[1000];
#endif
    int fc = FUN_004a42a0()->m_fc;
    if (fc != 0) {
        int limit = FUN_00485fd0()->m_7c;
        int used = FUN_00485fd0()->m_6c;
        int extra = FUN_00485fd0()->m_68;
        if (limit <= extra + 1 + used) {
#if VERSION >= V1_0_0_26
            buf = FUN_00415740()->FUN_00416790(TEXT_ID(0x158));
#else
            strcpy(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0x158)));
#endif
            goto done;
        }
    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (FUN_004b6a80()->FUN_v26_004bb5e0(CURR_ID) == 0) {
#else
    if (FUN_004b6a80()->FUNPRW_v26_004ba2d0('RRUC')->FUN_0049c210()) {
#endif
        Class_00499370 obj((int)FUN_004b6a80() + QUEST_BLOCK);
        buf = obj.FUN_00499860();
    } else {
#if VERSION > 8
        buf = FUN_004b6a80()->FUN_v26_004b9eb0(CURR_ID);
#else
        buf = FUN_004b6a80()->FUN_v26_004b9eb0('RRUC');
#endif
    }
#else
    {
        int code = m_18->FUN_004805c0();
        if (code == 0x31305246 || code == 0x32305246 || code == 0x33305246 || code == 0x34305246) {
            Class_00499370 obj(FUN_0047c680());
            strcpy(buf, obj.FUN_00499860());
        } else {
            strcpy(buf, FUN_0047c530());
        }
    }
#endif
done:
#if VERSION >= V1_0_0_26
    GetWindow()->SetString(0x7d8, buf);
#else
    GetWindow()->SetText(0x7d8, 15, 0, buf);
#endif
}

// FUNCTION 0x00478d90
void MainFrameController::FUN_00478d90()
{
    Class_Range range;
    CYString current;
    CYString wanted;
    int now = ((Class_Sub *)((const Pair_0043f3e0 *)gE_006fa87c)->Second())->m_4c;
    FUN_0047b340(now, &current, 0);
    GetWindow()->GetString(0x1b6d, &wanted);
    GetWindow()->SetString(0x1b6d, current);
    if (wanted != current) {
        Class_Control *c = GetWindow()->GetControls()->FUN_004bc2e0(0x1171);
        if (c) {
            c->m_e8 = 0;
            c->vf_170(4, 0, 100);
        }
    }
    int count = ((Class_Sub *)((const Pair_0043f3e0 *)gE_006fa87c)->Second())->m_4c;
    range.b = FUN_0047b390(count);
    range.a = 1;
    GetWindow()->SetText(0x7e4, 0x29, 0, &range);
}

// FUNCTION v1522 0x0046aa40
void MainFrameController::FUN_00478e90()
{
    Class_Range range;
#if VERSION >= V1_0_0_26
    Class_Counter *counter = FUN_00415740()->FUN_00416750();
    Class_Window *w = m_14;
#if VERSION > 8
    Through(w)->SetNumber(0x7d6, counter->GetValue(0x505041), 0);
#else
    w->SetNumber(0x7d6, counter->GetValue(0x505041), 0);
#endif
#else
    char buf[256];
    FUN_005e87cd(buf, "%d", FUN_00415740()->FUN_00416750()->GetValue(0x505041));
    GetWindow()->SetText(0x7d6, 15, 0, buf);
#endif
    GetWindow()->SetText(0x13, 11, g_006557d4 & 1, 0);
    GetWindow()->SetText(0x12, 11, g_006557d4 & 4, 0);
    GetWindow()->SetText(0x15, 11, gE_00654c10 & 4, 0);
#if VERSION > 7
    if (!g_v1512_006c3fa5) {
        Class_Control *c = GetWindow()->GetControls()->FUN_004bc2e0(0x7d5);
        if (c && ((Class_004dceb0 *)c->m_cc)->Kind() != 0x32375849) {
            c->Send(0x40, 0x32375849, (void *)1);
            Class_004dceb0 *picture = ((Class_004dceb0 *)c->m_cc);
            picture->SetImage(0x3e9);
            picture->Load();
        }
    }
    // The button that has no place in the old window files is made here, after the one beside it.
    Class_Control *from = GetWindow()->GetControls()->FUN_004bc2e0(0x1772);
    if (from && !GetWindow()->GetControls()->FUN_004bc2e0(0x401)) {
        from->Send(0x3c, 0, 0);
        from->Send(10, 1, 0);
        Class_Control *c = FUN_004b9b50()->Make(1);
        Class_Rect place;
        from->GetPlace(&place);
        c->Send(13, 0, &place);
        c->m_c0.Copy(&from->m_c0);
        ((Class_004dceb0 *)c->m_cc)->Copy(*(Class_004dceb0 *)from->m_cc);
        c->m_138.FUN_00500520(&from->m_138);
        c->m_144.FUN_00500320(&from->m_144);
#if VERSION > 8
        c->SetFont(FONT(from));
#else
        c->SetFont(from->Font());
#endif
        c->Table()->FUN_004fe5a0(*from->Table());
        c->SetColors(from->Colors());
        c->SetState(2);
        ((Class_004dceb0 *)c->m_cc)->Load();
        CYString text;
        from->Send(0x5b, 0, &text);
        c->Send(0x5c, 0, &text);
        from->Send(0x5d, 0, &text);
        c->Send(0x5e, 0, &text);
        c->m_14 = 0x401;
        GetWindow()->m_04->Add(c, 0);
    }
#endif
    range.c = 0;
    range.d = 100;
    range.b = 0;
    range.a = 7;
    GetWindow()->SetText(0x7e4, 0x29, 0, &range);
    FUN_00478c20();
    FUN_00478d90();
}

// FUNCTION 0x00478f70
void MainFrameController::FUN_00478f70(unsigned char flag)
{
    GetWindow()->SetEnabled(0x3f7, flag);
    GetWindow()->SetEnabled(0x3f5, flag);
    GetWindow()->SetEnabled(0x3fd, flag);
    GetWindow()->SetEnabled(0x3f6, flag);
    GetWindow()->SetEnabled(0x3f4, flag);
    GetWindow()->SetEnabled(0x3f8, flag);
    GetWindow()->SetEnabled(0x3f1, flag);
    GetWindow()->SetEnabled(0x410, flag);
#if VERSION >= V1_0_0_26
    GetWindow()->SetEnabled(0x1173, flag);
#else
    GetWindow()->SetEnabled(0x29, flag);
#endif
#if !EXPANSION
    if (g_00655c60)
        GetWindow()->SetEnabled(0x17, flag);
#endif
}

// FUNCTION 0x00479020
int MainFrameController::Slot3(int id)
{
    Class_00415740 *app = FUN_00415740();
#if VERSION > 7
#if VERSION > 8
    int ret;
#endif
    int row, column;
    if (FUN_v1512_00483790(id, &row, &column)) {
        Class_Item *item = g_00655c98->FUN_00432f20(column + 1);
        if (!item)
#if VERSION > 8
            { ret = 0; goto done; }
#else
            return 0;
#endif
        switch (row) {
        case 9: {
            if (FUN_004c5020()) {
                Class_Obj *o = FUN_00415740()->m_v1512_40;
                if (o)
                    g_00655c98->FUN_004330d0(o, column + 1);
                break;
            }
            int unit = item->m_18;
            Class_Sub *sub = gE_006fa87c->m_04;
            Class_Obj *o = sub->FUN_00540ce0(unit);
            if (o) {
                g_00655c98->FUN_00433060(o, 0);
                break;
            }
            Class_View *view = VIEW_OF(g_00655c98->FUN_00432f20(0));
            Class_View *from = VIEW_OF(item);
#if VERSION > 8
#if VERSION > 8
            VIEWPOS pos = from->GetPos();
#else
            Class_View::Pos pos = from->GetPos();
#endif
            Class_Rect r = from->GetRect();
            pos.x += (r.right - r.left) / 2;
            pos.y += (r.bottom - r.top) / 2;
            if (view->GetZoom() == 1.0f) {
                pos.x *= 2;
                pos.y *= 2;
            }
            view->SetCenter(pos.x, pos.y, 1, 0);
#else
#if VERSION > 8
            VIEWPOS pos;
#else
            Class_View::Pos pos;
#endif
            pos = from->GetPos();
            Class_Rect r;
            r = from->GetRect();
            pos.x += (r.right - r.left) / 2;
            pos.y += (r.bottom - r.top) / 2;
            if (view->GetZoom() == 1.0) {
                pos.x *= 2;
                pos.y *= 2;
            }
            view->SetCenter(pos.x, pos.y, 1);
#endif
            break;
        }
        case 7:
#if VERSION > 8
            if (m_14->m_04->IsOn(FUN_v1512_00483760(7, column)))
#else
            if (m_14->m_04->vf_64(FUN_v1512_00483760(7, column), 0xc, 0, 0))
#endif
                item->FUN_00434a70();
            else
                item->FUN_00434aa0();
            break;
        case 5: {
            unsigned int flags = item->m_28;
#if VERSION > 8
            if (m_14->m_04->IsOn(FUN_v1512_00483760(5, column)))
#else
            if (m_14->m_04->vf_64(FUN_v1512_00483760(5, column), 0xc, 0, 0))
#endif
                flags |= 2;
            else
                flags &= ~2;
            item->m_28 = flags;
            break;
        }
        case 2: {
            unsigned int flags = item->m_28;
#if VERSION > 8
            if (THROUGH_LIST(m_14->m_04)->IsOn(FUN_v1512_00483760(2, column)))
#else
            if (m_14->m_04->vf_64(FUN_v1512_00483760(2, column), 0xc, 0, 0))
#endif
                flags |= 4;
            else
                flags &= ~4;
            item->m_28 = flags;
            break;
        }
        case 3: {
            unsigned int flags = item->m_28;
#if VERSION > 8
            if (THROUGH_LIST(m_14->m_04)->IsOn(FUN_v1512_00483760(3, column)))
#else
            if (m_14->m_04->vf_64(FUN_v1512_00483760(3, column), 0xc, 0, 0))
#endif
                flags |= 1;
            else
                flags &= ~1;
            item->m_28 = flags;
            break;
        }
        case 4: {
            unsigned int flags = item->m_28;
#if VERSION > 8
            if (THROUGH_LIST(m_14->m_04)->IsOn(FUN_v1512_00483760(4, column)))
#else
            if (m_14->m_04->vf_64(FUN_v1512_00483760(4, column), 0xc, 0, 0))
#endif
                flags |= 8;
            else
                flags &= ~8;
            item->m_28 = flags;
            break;
        }
        case 8:
            item->FUN_004349f0();
            break;
        case 6:
            item->FUN_00434970();
            break;
        }
        int none = item->m_28 == 0;
#if VERSION > 8
        Through(m_14)->SetText(FUN_v1512_00483760(7, column), 10, none, 0);
        Through(m_14)->SetText(FUN_v1512_00483760(8, column), 10, none, 0);
        Through(m_14)->SetText(FUN_v1512_00483760(6, column), 10, none, 0);
#else
        m_14->SetText(FUN_v1512_00483760(7, column), 10, none, 0);
        m_14->SetText(FUN_v1512_00483760(8, column), 10, none, 0);
        m_14->SetText(FUN_v1512_00483760(6, column), 10, none, 0);
#endif
        if (none && item->FUN_00434ad0())
            item->FUN_00434aa0();
#if VERSION > 8
        { ret = 0; goto done; }
#else
        return 0;
#endif
    }
#endif
    switch (id) {
    case 0x15: {
#if VERSION > 7
        Class_Item *item = g_00655c98->FUN_00432f20(5);
#else
        Class_Item *item = g_00655c98->FUN_00432f20(2);
#endif
        if (!item)
#if VERSION > 8
            { ret = 0; goto done; }
#else
            return 0;
#endif
#if VERSION > 8
        Class_View *view = VIEW_OF(item);
        view->FUN_00436f60(4, m_14->m_04->IsOn(0x15));
#else
        bool on = m_14->m_04->vf_64(0x15, 0xc, 0, 0) != 0;
        item->m_08->FUN_00436f60(4, on);
#endif
        break;
    }
    case 0x13:
#if VERSION > 8
        if (m_14->m_04->IsOn(0x13))
#else
        if (m_14->m_04->vf_64(0x13, 0xc, 0, 0))
#endif
            g_006557d4 |= 1;
        else
            g_006557d4 &= ~1;
        gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
        break;
    case 0x12:
#if VERSION > 8
        if (m_14->m_04->IsOn(0x12))
#else
        if (m_14->m_04->vf_64(0x12, 0xc, 0, 0))
#endif
            g_006557d4 |= 4;
        else
            g_006557d4 &= ~4;
        gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
        break;
#if !EXPANSION
    case 0x17:
        if (!g_00655c60)
            return 0;
        FUN_0047cb70();
        gAA_00655c64 = gAA_00655c64 == 0;
        FUN_0047cb30();
        break;
#endif
#if VERSION <= 7
    case 0x3f1: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        item->FUN_004349f0();
        break;
    }
    case 0x3f6: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        unsigned int flags = item->m_28;
#if VERSION > 8
        if (m_14->m_04->IsOn(0x3f6))
#else
        if (m_14->m_04->vf_64(0x3f6, 0xc, 0, 0))
#endif
            flags |= 2;
        else
            flags &= ~2;
        item->m_28 = flags;
        if (flags) {
            m_14->SetText(0x3f8, 10, 0, 0);
            m_14->SetText(0x3f1, 10, 0, 0);
            m_14->SetText(0x3f4, 10, 0, 0);
        } else {
            m_14->SetText(0x3f8, 10, 1, 0);
            m_14->SetText(0x3f1, 10, 1, 0);
            m_14->SetText(0x3f4, 10, 1, 0);
        }
        break;
    }
    case 0x3f7: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        unsigned int flags = item->m_28;
#if VERSION > 8
        if (m_14->m_04->IsOn(0x3f7))
#else
        if (m_14->m_04->vf_64(0x3f7, 0xc, 0, 0))
#endif
            flags |= 4;
        else
            flags &= ~4;
        item->m_28 = flags;
        if (flags) {
            m_14->SetText(0x3f8, 10, 0, 0);
            m_14->SetText(0x3f1, 10, 0, 0);
            m_14->SetText(0x3f4, 10, 0, 0);
        } else {
            m_14->SetText(0x3f8, 10, 1, 0);
            m_14->SetText(0x3f1, 10, 1, 0);
            m_14->SetText(0x3f4, 10, 1, 0);
        }
        break;
    }
    case 0x3f5: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        unsigned int flags = item->m_28;
#if VERSION > 8
        if (m_14->m_04->IsOn(0x3f5))
#else
        if (m_14->m_04->vf_64(0x3f5, 0xc, 0, 0))
#endif
            flags |= 1;
        else
            flags &= ~1;
        item->m_28 = flags;
        if (flags) {
            m_14->SetText(0x3f8, 10, 0, 0);
            m_14->SetText(0x3f1, 10, 0, 0);
            m_14->SetText(0x3f4, 10, 0, 0);
        } else {
            m_14->SetText(0x3f8, 10, 1, 0);
            m_14->SetText(0x3f1, 10, 1, 0);
            m_14->SetText(0x3f4, 10, 1, 0);
        }
        break;
    }
    case 0x3f4: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        item->FUN_00434970();
        break;
    }
    case 0x3f8: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
#if VERSION > 8
        if (m_14->m_04->IsOn(0x3f8))
#else
        if (m_14->m_04->vf_64(0x3f8, 0xc, 0, 0))
#endif
            item->FUN_00434a70();
        else
            item->FUN_00434aa0();
        break;
    }
    case 0x410: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
#if EXPANSION
        int id = item->m_18;
        Class_Obj *o = gE_006fa87c->m_04->FUN_00540ce0(id);
#else
        Class_Obj *o = gE_006fa87c->m_04->FUN_00540ce0(item->m_18);
#endif
        if (o) {
            g_00655c98->FUN_00433060(o, 0);
            break;
        }
        Class_View *view = g_00655c98->FUN_00432f20(0)->GetView();
        Class_View *from = item->GetView();
#if VERSION > 8
        VIEWPOS pos;
#else
        Class_View::Pos pos;
#endif
        pos = from->GetPos();
        Class_Rect r;
        r = from->GetRect();
        pos.x += (r.right - r.left) / 2;
        pos.y += (r.bottom - r.top) / 2;
        if (view->GetZoom() == 1.0) {
            pos.x *= 2;
            pos.y *= 2;
        }
        view->SetCenter(pos.x, pos.y, 1);
        break;
    }
    case 0x3fd: {
        Class_Item *item = g_00655c98->FUN_00432f20(1);
        if (!item)
            return 0;
        unsigned int flags = item->m_28;
#if VERSION > 8
        if (m_14->m_04->IsOn(0x3fd))
#else
        if (m_14->m_04->vf_64(0x3fd, 0xc, 0, 0))
#endif
            flags |= 8;
        else
            flags &= ~8;
        item->m_28 = flags;
        if (flags) {
            m_14->SetText(0x3f8, 10, 0, 0);
            m_14->SetText(0x3f1, 10, 0, 0);
            m_14->SetText(0x3f4, 10, 0, 0);
        } else {
            m_14->SetText(0x3f8, 10, 1, 0);
            m_14->SetText(0x3f1, 10, 1, 0);
            m_14->SetText(0x3f4, 10, 1, 0);
        }
        break;
    }
#endif
#if EXPANSION
    case 0x401: {
#if VERSION > 8
        FUN_v107_0048c0e0(0x32395041, m_14->m_04->IsOn(0x401));
#else
        bool on = m_14->m_04->vf_64(0x401, 0xc, 0, 0) != 0;
        FUN_v107_0048c0e0(0x32395041, on);
#endif
        break;
    }
#endif
#if VERSION > 7
    case 0x232d: {
#if VERSION > 7
        int frame = FUN_00485fd0()->m_80;
        g_00644484 = frame;
#else
        g_00644484 = FUN_00485fd0()->m_80;
#endif
#if VERSION > 7
#if VERSION > 8
        FUN_00493030(VALUEOF(gE_006fa87c->m_04), 0, FUN_00485fd0()->vf_2c(), "", 0);
#else
        FUN_00493030(gE_006fa87c->FUN_00424840(), 0, FUN_00485fd0()->vf_2c(), "", 0);
#endif
#else
        Class_00485fd0 *game = FUN_00485fd0();
        Class_Sub *sub = gE_006fa87c->m_04;
        FUN_00493030(sub, 0, game->vf_2c(), "", 0);
#endif
        m_14->SetText(0x232d, 10, 1, 0);
        break;
    }
#endif
    case 0x7d8: {
        g_00644484 = FUN_00485fd0()->m_80;
#if VERSION > 7
#if VERSION > 8
        FUN_00493030(VALUEOF(gE_006fa87c->m_04), 0, FUN_00485fd0()->vf_2c(), "", 1);
#else
        FUN_00493030(gE_006fa87c->FUN_00424840(), 0, FUN_00485fd0()->vf_2c(), "", 1);
#endif
#else
        Class_00485fd0 *game = FUN_00485fd0();
        Class_Sub *sub = gE_006fa87c->m_04;
        FUN_00493030(sub, 0, game->vf_2c(), "", 1);
#endif
        break;
    }
    case 0x7d9: {
#if VERSION > 7
        int id = app->m_24;
        Class_Obj *o = app->FUN_00417c50(id);
#else
        Class_Obj *o = app->FUN_00417c50(app->Current());
#endif
#if VERSION > 8
        if (o)
            app->FUN_00417760(o, 1);
#else
        app->FUN_00417760(o, 1);
#endif
        g_00655c98->FUN_00433180(0x656c6553, 0);
        break;
    }
#if !EXPANSION
    case 0x1772:
        if (g_00655c60) {
            FUN_0047cb70();
            break;
        }
        FUN_0047cb30();
        break;
#endif
#if VERSION <= 7
    case 0x232d: {
        g_00644484 = FUN_00485fd0()->m_80;
#if VERSION > 7
        FUN_00493030(gE_006fa87c->FUN_00424840(), 0, FUN_00485fd0()->vf_2c(), "", 0);
#else
        Class_00485fd0 *game = FUN_00485fd0();
        Class_Sub *sub = gE_006fa87c->m_04;
        FUN_00493030(sub, 0, game->vf_2c(), "", 0);
#endif
        m_14->SetText(0x232d, 10, 1, 0);
        break;
    }
#endif
    case 0x221e: {
        Class_Item *item = g_00655c98->FUN_00432f20(0);
        if (!item)
#if VERSION > 8
            { ret = 0; goto done; }
#else
            return 0;
#endif
        Class_View *view = item->m_08;
        if (view->GetZoom() == 1.0)
            view->SetZoom(0.5f);
        else
            view->SetZoom(1.0f);
#if VERSION >= V1_0_0_26
        view->v26_40_0();
#endif
        FUN_00432a00(view);
        break;
    }
    case 0x1b6d:
        if (!gAJY_006557e0)
#if VERSION > 8
            { ret = 0; goto done; }
#else
            return 0;
#endif
        gAJY_006557e1 ^= 1;
        if (gAJY_006557e1 == 0)
#if VERSION >= V1_0_0_26
            m_14->SetChars(0x1b6d, 0);
#else
            m_14->SetText(0x1b6d, 15, 0, 0);
#endif
        break;
    }
#if VERSION > 8
    { ret = 0; goto done; }
done:
    return ret;
#else
    return 0;
#endif
}

// FUNCTION 0x00479700
void MainFrameController::Slot7(int a, int b, int c, unsigned int d)
{
    Class_Counter *counter = FUN_00415740()->FUN_00416750();
    switch (c) {
    case 0x9435358:
        if (d % 5000 == 0)
            FUN_00478d90();
        if (d % g_006557ec == 0) {
#if VERSION > 7
            for (unsigned i = 1; i <= 4; i++) {
                Class_Item *item = g_00655c98->FUN_00432f20(i);
                if (item && item->FUN_00434ad0())
                    item->FUN_004349f0();
            }
#else
            Class_Item *item = g_00655c98->FUN_00432f20(1);
            if (item && item->FUN_00434ad0())
                item->FUN_004349f0();
#endif
        }
        if (gAJY_006557e0 && gAJY_006557e1 && d % 1000 == 0) {
            char buf[52];
            FUN_005e87cd(buf, "%.2f", gAVX_00654534);
#if VERSION >= V1_0_0_26
            GetWindow()->SetChars(0x1b6d, buf);
#else
            GetWindow()->SetText(0x1b6d, 15, 0, buf);
#endif
        }
        break;
    case 0x505041: {
#if VERSION >= V1_0_0_26
        Class_Window *w = m_14;
        w->SetNumber(0x7d6, counter->GetValue(0x505041), 0);
#else
        char buf[256];
        FUN_005e87cd(buf, "%d", counter->GetValue(0x505041));
        GetWindow()->SetText(0x7d6, 15, 0, buf);
#endif
        Class_Control *ctl = m_14->m_04->FUN_004bc2e0(0x1170);
        if (ctl) {
            ctl->m_e8 = 0;
            ctl->vf_170(4, 0, 100);
        }
        break;
    }
    }
}

// FUNCTION 0x00479870
void MainFrameController::FUN_00479870()
{
    g_00655c98 = new Class_00433060(gE_006fa87c);
#if VERSION > 7
    for (int view = 0; view < 4; view++) {
        Class_Item *item = g_00655c98->FUN_00432f20(view + 1);
        if (item) {
            unsigned int flags = item->m_28;
            GetWindow()->SetText(FUN_v1512_00483760(5, view), kSetCheck, (flags & 2) != 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(3, view), kSetCheck, (flags & 1) != 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(2, view), kSetCheck, (flags & 4) != 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(7, view), kSetCheck, item->FUN_00434ad0() != 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(7, view), 10, flags == 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(8, view), 10, flags == 0, 0);
            GetWindow()->SetText(FUN_v1512_00483760(6, view), 10, flags == 0, 0);
        }
    }
#else
    Class_Item *item = g_00655c98->FUN_00432f20(1);
    if (item) {
        unsigned int flags = item->m_28;
        if (flags & 2)
            m_14->SetText(0x3f6, kSetCheck, 1, 0);
        else
            m_14->SetText(0x3f6, kSetCheck, 0, 0);
        if (flags & 1)
            m_14->SetText(0x3f5, kSetCheck, 1, 0);
        else
            m_14->SetText(0x3f5, kSetCheck, 0, 0);
        if (flags & 4)
            m_14->SetText(0x3f7, kSetCheck, 1, 0);
        else
            m_14->SetText(0x3f7, kSetCheck, 0, 0);
        if (item->FUN_00434ad0())
            m_14->SetText(0x3f8, kSetCheck, 1, 0);
        else
            m_14->SetText(0x3f8, kSetCheck, 0, 0);
        if (flags != 0) {
            m_14->SetText(0x3f8, 10, 0, 0);
            m_14->SetText(0x3f1, 10, 0, 0);
            m_14->SetText(0x3f4, 10, 0, 0);
            return;
        }
        m_14->SetText(0x3f8, 10, 1, 0);
        m_14->SetText(0x3f1, 10, 1, 0);
        m_14->SetText(0x3f4, 10, 1, 0);
    }
#endif
}

// FUNCTION v1512 0x00484a10
bool MainFrameController::Slot2(int id, int a, CYString *s)
{
    bool result = true;
    Class_00415740 *app = FUN_00415740();
    Class_Control *c = m_14->m_04->FUN_004bc2e0(id);
    int row, view;
    if (FUN_v1512_00483790(id, &row, &view)) {
        switch (row) {
        case 7:
            if (c->vf_28())
                *s = app->FUN_00416790(0x111);
            else
                result = DialogController::Slot2(FUN_v1512_00483760(row, 0), a, s);
            break;
        case 8:
            if (c->vf_28())
                *s = app->FUN_00416790(0x112);
            else
                result = DialogController::Slot2(FUN_v1512_00483760(row, 0), a, s);
            break;
        case 6:
            if (c->vf_28())
                *s = app->FUN_00416790(0x113);
            else
                result = DialogController::Slot2(FUN_v1512_00483760(row, 0), a, s);
            break;
        case 9:
            result = DialogController::Slot2(FUN_v1512_00483760(row, 0), a, s);
            *s += "  Hold the control key and click to put the selected item into the mini view.";
            break;
        default:
            result = DialogController::Slot2(FUN_v1512_00483760(row, 0), a, s);
            break;
        }
    } else {
        result = DialogController::Slot2(id, a, s);
    }
    return result;
}

// Called by nothing: accessors whose names and classes are not known.
// FUNCTION v1522 0x0046a490
void FUN_v1522_0046a490(int a)
{
    g_006557d4 = a;
}

struct Class_v1522_0046a4a0 {
    int FUN_v1522_0046a4a0();
    char m_00[0x2c];
    int m_2c;
};
// FUNCTION v1522 0x0046a4a0
int Class_v1522_0046a4a0::FUN_v1522_0046a4a0()
{
    return m_2c;
}

// FUNCTION v1522 0x0046a4b0
int FUN_v1522_0046a4b0()
{
    return gE_00654c10;
}

// (the unit's accessor: its name in the other files)
class Obj_00554190;
class GenUnit {
public:
    Obj_00554190 *Level() const;
    char m_00[0x94];
    Obj_00554190 *m_94;
};

// FUNCTION v1522 0x0046a4c0
inline Obj_00554190 *GenUnit::Level() const
{
    return m_94;
}

// (no copy of these in the program)

// FUNCTION v1512 0x00483760
int __cdecl FUN_v1512_00483760(int row, int column)
{
    if (column >= 0 && column < 4 && row >= 0 && row < 10)
        return s_v1512_views[column][row];
    return -1;
}

// FUNCTION v1512 0x00483790
bool __cdecl FUN_v1512_00483790(int id, int *row, int *column)
{
    for (int c = 0; c < 4; c++) {
        for (int r = 0; r < 10; r++) {
            if (s_v1512_views[c][r] == id) {
                *row = r;
                *column = c;
                return true;
            }
        }
    }
    return false;
}

MainFrameController::~MainFrameController()
{
#if VERSION > 8
    if (0) ((const GenUnit *)0)->Level();        // FITTED: no code; the object keeps the copy the program has
#endif
#if VERSION > 7
    FUN_v1512_004d83b0(true);
#endif
    g_006557dc = 0;
}

inline int Class_004dceb0::Kind() const
{
    return m_10;
}

// Called by nothing: an accessor whose name and class are not known.
class Class_v1522_0046a5d0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual int v39(int, int, int);
    int FUN_v1522_0046a5d0(int a);
};
// FUNCTION v1522 0x0046a5d0
int Class_v1522_0046a5d0::FUN_v1522_0046a5d0(int a)
{
    return v39(0x5b, 0, a);
}

// FUNCTION v1522 0x0046a5f0
inline int Class_004de520::SetTextString(int s)
{
    return Send(0x5c, 0, s);
}

// FUNCTION v1522 0x0046a610
inline int Class_004de520::SetNameString(int s)
{
    return Send(0x5e, 0, s);
}

class Class_v1522_0046a630 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual int v39(int, int, int);
    int FUN_v1522_0046a630(int a);
};
// FUNCTION v1522 0x0046a630
int Class_v1522_0046a630::FUN_v1522_0046a630(int a)
{
    return v39(0x5d, 0, a);
}

// FUNCTION v1522 0x0046a650
inline int Class_004de520::SetImage(int n, int v)
{
    return Send(0x40, n, v);
}

struct Class_v1522_0046a670 {
    void FUN_v1522_0046a670(int a);
    char m_00[0x14];
    int m_14;
};
// FUNCTION v1522 0x0046a670
void Class_v1522_0046a670::FUN_v1522_0046a670(int a)
{
    m_14 = a;
}

// FUNCTION v1522 0x0046a680
inline int Unit_00498bd0::Owner()
{
    return m_80;
}

inline int Class_Control::Colors() const
{
    return m_38;
}

struct Class_v1522_0046a6a0 {
    int FUN_v1522_0046a6a0();
    char m_00[0x48];
    int m_48;
};
// FUNCTION v1522 0x0046a6a0
int Class_v1522_0046a6a0::FUN_v1522_0046a6a0()
{
    return m_48;
}

// FUNCTION 0x00478b80
inline void FUN_00478b80(Class_Control *c, int msg, int a, Class_Event *ev)
{
    if (msg == 0x2f && ev->m_14 == 0x11) {
        Class_00415740 *app = FUN_00415740();
        int key = app->m_24;
        Class_Obj *o = app->FUN_00417c50(key);
        if (o) {
            g_00655c98->FUN_00433060(o, 0);
            app->FUN_00417760(o, 1);
        }
    }
    c->HandleMessage(msg, a, ev);
}

// (its copy stands in an earlier object)
inline Class_Window *DialogController::GetWindow()
{
    return m_14;
}
#endif
