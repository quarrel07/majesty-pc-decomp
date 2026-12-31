// The classes of MenuDownloadedQuests.cpp as 1.5.2.28 has them, in a header: they belong inside the precompiled part (their inline functions come behind the templates).
// (The older versions keep them in the .cpp: a header there moves a function of 1.0.0.4.)
#ifndef OBJ_004486A0_H
#define OBJ_004486A0_H

// The quest map screen: one button per quest, the parchment beside it, and the map that scrolls under the pointer.

#define QUEST_BUTTON_LAST 4033
#define FIRST_VOICE '03AR'
#define QUEST_NONE 0x22
#define MENU_BACK 5000
#define MENU_NEXT 5900
#define PLACES 23u

struct Rect_00447680 {
    void Offset(int dx, int dy) { left += dx; right += dx; top += dy; bottom += dy; }
    int left;
    int top;
    int right;
    int bottom;
};

// A control's picture (at +0xcc of the control).
class Picture_00447680 {
public:
    void FUN_004dda90(int frame);
    int m_00;
};

class Window_00447680;

struct Flags_00447680 {
    int m_00;
};
#define CLEAR_FLAGS(f, bits) { int *flags = &(f).m_00; *flags &= ~(bits); }      // (a macro: the program has no copy of a function)

class Control_00447680;
class Class_004d4f40;
// The windows (in front of the control: the order of their inline functions).
class Windows_00447680 {
public:
    virtual void vf_00(); virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c(); virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); 
    virtual void vf_2c(); virtual void vf_30();
    virtual void vf_34(); virtual void vf_38(); virtual void vf_3c(); virtual void vf_40(); virtual void vf_44();
    virtual void vf_48(); virtual void vf_4c(); virtual void vf_50();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_54();
#endif
#else
    virtual void v1522_54();
#endif
    virtual Control_00447680 *vf_54();
    char m_04[0x34];
    Class_004d4f40 *m_38;
    Class_004d4f40 *Dirty() { return m_38; }
};

// A control of the screen.
class Control_00447680 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual Window_00447680 *Window();
    virtual void v26_06_0();
    virtual void v26_06_1();
    virtual int vf_18();
    virtual void vf_1c(Rect_00447680 *out);
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c(); virtual void vf_40();
    virtual void vf_44(); virtual void vf_48(); virtual void vf_4c(); virtual void vf_50(); virtual void vf_54();
    virtual void vf_58(); virtual void vf_5c(); virtual void vf_60(); virtual void vf_64(); virtual void vf_68();
    virtual void vf_6c(); virtual void vf_70(); virtual void vf_74(); virtual void vf_78(); virtual void vf_7c();
    virtual void vf_80(); virtual void vf_84(); virtual void vf_88(); virtual void vf_8c();
    virtual void v26_24();
    virtual int vf_90(int what, int a, int b);
    virtual int vf_94(int msg, int a, int b);
    virtual void vf_98(); virtual void vf_9c(); virtual void vf_a0(); virtual void vf_a4(); virtual void vf_a8();
    virtual void vf_ac(); virtual void vf_b0(); virtual void vf_b4(); virtual void vf_b8(); virtual void vf_bc();
    virtual void vf_c0(); virtual void vf_c4(); virtual void vf_c8(); virtual void vf_cc(); virtual void vf_d0();
    virtual void vf_d4(); virtual void vf_d8(); virtual void vf_dc(); virtual void vf_e0(); virtual void vf_e4();
    virtual void vf_e8(); virtual void vf_ec(); virtual void vf_f0(); virtual void vf_f4(); virtual void vf_f8();
    virtual void vf_fc(); virtual void vf_100(); virtual void vf_104(); virtual void vf_108(); virtual void vf_10c();
    virtual void vf_110(); virtual void vf_114(); virtual void vf_118(); virtual void vf_11c(); virtual void vf_120();
    virtual void vf_124(); virtual void vf_128(); virtual void vf_12c(); virtual void vf_130(); virtual void vf_134();
    virtual void vf_138(); virtual void vf_13c(); virtual void vf_140(); virtual void vf_144(); virtual void vf_148();
    virtual void vf_14c(); virtual void vf_150(); virtual void vf_154(); virtual void vf_158(); virtual void vf_15c();
    virtual void vf_160(); virtual void vf_164(); virtual void vf_168(); virtual void vf_16c();
    virtual void v26_5c_0();
    virtual void v26_5c_1();
    virtual void v26_5c_2();
    virtual void v26_5c_3();
    virtual void v26_5c_4();
    virtual void vf_170(int a, int b, int c);
    void SetFrame(int frame)
    {
        m_cc.FUN_004dda90(frame);
        CLEAR_FLAGS(m_134, 2);
        vf_90(8, 0, 0);
    }
    int m_04;
    Window_00447680 *m_08;
    int m_0c;
    int m_10;
    int m_14;
    char m_18[0xcc - 0x18];
    Picture_00447680 m_cc;
    char m_d0[0x134 - 0xd0];
    Flags_00447680 m_134;
};
// Three small functions under the names that other files have for the same copies (the program has them all in line here; FITTED):
class GameDescData {
public:
    int m_00[5];
    class Class_00541f10 *m_14;
    class Class_00541f10 *Info() const { return m_14; }
};
#define ID_OF(c) ((int)((GameDescData *)(c))->Info())
class Class_004de520 : public Control_00447680 {        // (the window of src/cglib/CYDialogItem.cpp; LIKELY the control itself)
public:
    int SetFlags42(int v) { return vf_90(0x42, 0, v); }
};
class MoveMessage {
public:
    int m_00[4];
    int m_10;
    int Target() const { return m_10; }
};

// The screen's window.
class Window_00447680 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual void vf_24(int a);
    virtual void vf_28(); 
    virtual void vf_2c(); virtual void vf_30(); virtual void vf_34(); virtual void vf_38();
    virtual void vf_3c(); virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58(); virtual void vf_5c(); virtual void vf_60();
    virtual void vf_64(int id, int what, int a, const void *value);
    void SetText(int id, const void *text) { vf_64(id, 0xf, 0, text); }
    Control_00447680 *FUN_004bc2e0(int id);
    void FUN_004bd2e0(int x, int y, int w, int h, int a);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};
#define SET_TEXT(w, id, text) (w)->SetText(id, text)
#define WIDTH_OF(w) ((MoveMessage *)(w))->Target()


typedef int (__cdecl *Handler_00447680)(Control_00447680 *c, int msg, int a, int b);

// A modal dialog (SaveGameController.cpp: DialogView) and its button list (SimpleMenu).
class DialogView {
public:
    virtual ~DialogView();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(int id, int on);
    virtual void vf_24(); virtual void vf_28();
    DIALOG_CALLS
    virtual void vf_2c(int id, int what, int a, const void *value);
    virtual void vf_30(); virtual void vf_34();
    virtual void vf_38(int a);
    void FUN_0047d210(int id, int a);
    void FUN_0047d2d0(int id, int type, int a, const char *text);
    void FUN_v26_0047f320(int id, const CYString *s);
    void FUN_v26_0047f340(int id, const CYString &s);
    Window_00447680 *m_04;
    int m_08;
    char m_0c;
    int v26_10;     // no characters: the stack is not guarded in the functions that keep one
};

class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    int FUN_0047ddc0();
    virtual void v1522_84();
    virtual int FUN_0047dde0();
};

// A quest's id is an object here. (Its constructor under the name that has the copy at 0044e4c0, as in src/game/ui/EndGameController.cpp; whose it is: NOT KNOWN, FITTED.)
class Unit_00540ce0;
class Class_0045e5a0 {
public:
    Class_0045e5a0(Unit_00540ce0 *n) : v((int)n) {}
    int v;
};
struct QuestId_v1522 : public Class_0045e5a0 {};       // (the element of the list: its functions stand in this object)
#define QUEST_ID Class_0045e5a0
#define QUEST_OF(n) ((Unit_00540ce0 *)(n))       // (the parameter makes the object of it: built here by hand, it is pushed without a slot of its own)
void __cdecl FUN_v1522_00686720(int *id);       // makes a new number of 16 bytes
// The quest data (QuestData.cpp).
struct Quest_v26_004ba2d0 {
    int Map() const { return m_0c; }
    char m_00[0xc];
    int m_0c;
};
class Class_004b5de0 {
public:
    void FUN_004b6100();
    void FUN_v26_004b8ef0();
    int FUN_v26_004ba600(int index);
    int FUN_v26_004ba5c0(int kind);
    struct Quest_v26_004ba2d0 *FUNPRW_v26_004ba2d0(QUEST_ID quest);
    int FUN_v26_004bb660(QUEST_ID quest);
    int FUN_v26_004bb770(QUEST_ID quest);
    int FUN_v26_004b9450(QUEST_ID quest);
    const CYString &FUNPDZ_v26_004ba010(int kind);
    CYString FUN_v26_004b9eb0(QUEST_ID quest);        // its title
    CYString FUN_v26_004b9eb0(QuestId_v1522 quest);   // (FITTED: the same)
    int FUN_v26_004b9090(QUEST_ID quest);
    void FUN_v26_004b9150(RWTValOrderedVector<QuestId_v1522> *out, QUEST_ID quest);
    QUEST_ID FUN_v26_004ba700(const CYString &name);
    int FUN_v26_004ba0a0();
    int FUN_004b6140(QUEST_ID quest);
    int FUN_004b6140(QuestId_v1522 quest);          // (FITTED: the element itself; made into its base first it is one value more in the loop)
    int FUN_004b6170(int quest);
    void FUN_004b61c0(int quest, RWTValOrderedVector<long> *out);
    int FUN_004b64b0(int quest);
    char FUN_004b6560(QUEST_ID quest);
    char FUN_004b6620(QUEST_ID quest, QUEST_ID next);
    void FUN_004b6870();
    const char *FUN_004b6ad0(int quest);
    const char *FUN_004b6ae0(int kind);
    char FUN_004b6b30(CYString *text);
    char m_00[0xa8];
    char v107_quests[0xf0];     // of 15 more quests
    char m_a8;
    char v1522_a9[0x20];
    char v26_a9[0xa7];
    bool v1512_240;
    char m_a9;
    char Seen();
    void SetSeen(bool on);
    QUEST_ID Last();
    void SetLast(int quest);
    bool HasOld();
    char m_aa;
    char v26_ac[0x41];
    int m_174;                              // the quest that was picked
    int v1522_178[4];
    char v26_178[0x44];
    char v107_178[0x24];
    QUEST_ID m_ac;
};

class State_00447680 {
public:
    CYText FUN_00416790(int id);
};

class Cursor_00447680 {
public:
    void FUN_0043b3e0(int *dx, int *dy);
    void FUN_0043b4e0(Rect_00447680 *r, Rect_00447680 *outer, int *dx, int *dy);
};

// The music (FUN_004c7fd0 returns it).
class Music_00447680 {
public:
    virtual void vf_00();
    virtual void vf_04(int a, int b);
    virtual void vf_08(); virtual void vf_0c(); virtual void vf_10(); virtual void vf_14(); virtual void vf_18();
    virtual void vf_1c(); virtual void vf_20();
    virtual char vf_24();
};

// A voice that is playing.
class Voice_00447680 {
public:
    virtual ~Voice_00447680();
    virtual void vf_04(); virtual void vf_08();
};

class Voices_006fa8bc {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual Voice_00447680 *vf_10(unsigned id, unsigned kind, int a, int b);
};

class Screen_00698d8c {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual int vf_14();
    virtual void vf_18();
    virtual int vf_1c();
};

// The window manager (FUN_004b9b50 returns it).
// What has to be drawn again.
class Class_004d4f40 {
public:
    char m_00[0x34];
    int m_34[2];
    void FUN_004d5470(void *p, int idx);
};
class Class_00533030 {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void FUN_00533030(int a, int b);
};
class Class_006568a8 {
public:
    char m_00[0x1c];
    Class_00533030 *m_1c;
    Class_00533030 *Cursor() const { return m_1c; }        // (the name src/game/debug/GplDebugView_part.h has for it)
};
#endif
