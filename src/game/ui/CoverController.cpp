// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): CoverController.
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Window@@H@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x004773b0 ?Slot2@DialogController@@UAE_NHHPAVRWCString@@@Z
// AT 0x00415740 _FUN_00415740
// AT 0x004b9b50 _FUN_004b9b50

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#define THROUGH(T, p) ((T *)Through((class Class_Stream_004c0dc0 *)(p)))       // (by the finished name of these bytes; FITTED)
#endif
#include "cglib/CYString.h"

class RWCString;

// The text part of a control list (at +0x90 of it).
class Class_Text {
public:
    void FUN_004dd080(int id);
    int m_00;
};

class Class_ControlList {
public:
    char m_pad[0x90];
#if VERSION >= V1_0_0_26
    char v26_90[0xc];
#endif
    Class_Text m_90;
};

// The window a controller drives (m_14 of the controller).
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
    virtual void SetEnabled(int id, int on);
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
#if VERSION >= V1_0_0_26
    virtual void v26_14();
#endif
    virtual void SetString(int id, const CYString &s);
    virtual void v26_0b_10();
    virtual void v26_0b_11();
    virtual void SetNumber(int id, int n, int a);
    virtual void v26_0b_13();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
    virtual void v26_0b_14();
#endif
    virtual void SetText(int id, int type, int a, const void *s);
#if VERSION > 8
 Class_ControlList *GetControls() { return m_04; }
#else
    Class_ControlList *GetControls() { return m_04; }
#endif
    Class_ControlList *m_04;
};

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#endif
class Class_Frame;

class Class_Game {
public:
    char m_pad[VERSION > 8 ? 0x7c : 0x6c];
    unsigned m_6c;
};

class Class_00415740 {
public:
    CYText FUN_00416790(int stringId);
};
extern "C" Class_00415740 *FUN_00415740(void);

class Manager_004b9b50 {
public:
    void FUN_004ba870(Class_ControlList *w);
};
extern "C" Manager_004b9b50 *FUN_004b9b50(void);

int gE_00655784;

// The base of every window controller (src/game/ui/ResearchController.cpp).
class DialogController {
public:
    DialogController(Class_Window *w, int b);
    virtual ~DialogController();
    virtual void Slot1();
    virtual bool Slot2(int id, int a, CYString *s);
    virtual int Slot3(int id);
    virtual int Zero(int);
    virtual void Slot5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void Nothing(int a, int b, int c, int d);
    char m_pad04[VERSION > 8 ? 0x20 : 0x14 - 4];
    Class_Window *m_14;
    Class_Frame *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Class_Game *FUN_00477450();
};

class CoverController : public DialogController {
public:
    CoverController(Class_Window *w, int b);
    ~CoverController();
    virtual void Slot1();
    virtual bool Slot2(int id, int a, CYString *s);
};

// FUNCTION 0x00476f10
CoverController::CoverController(Class_Window *w, int b)
    : DialogController(w, b)
{
    gE_00655784 = (int)w;
#if VERSION > 8
    unsigned id = KindOf(FUN_00477450()) & 0xffffff;
#else
    unsigned id = FUN_00477450()->m_6c & 0xffffff;
#endif
    bool cover;
#if EXPANSION
    if (id == 0x594241 || id == 0x4d4241 || id == 0x714241)
#else
    if (id == 0x594241 || id == 0x4d4241)
#endif
        cover = true;
    else
        cover = false;
#if VERSION > 8
    Class_ControlList *cl = THROUGH(Class_Window, m_14)->m_04;
#else
    Class_ControlList *cl = m_14->m_04;
#endif
    if (cover)
        cl->m_90.FUN_004dd080(0x40b);
    else
        cl->m_90.FUN_004dd080(0x3ff);
#if VERSION >= V1_0_0_26
    m_14->SetString(1, cover ? FUN_00415740()->FUN_00416790(TEXT_ID(0x109)) : FUN_00415740()->FUN_00416790(TEXT_ID(0x108)));
#else
    m_14->SetText(1, 0xf, 0, cover ? FUN_00415740()->FUN_00416790(TEXT_ID(0x109)) : FUN_00415740()->FUN_00416790(TEXT_ID(0x108)));
#endif
}

// FUNCTION 0x00477000
CoverController::~CoverController()
{
    gE_00655784 = 0;
}

#if VERSION > 7
// The control and the list of controls as the page that puts itself under a control sees them.
struct Rect_v1512_00481a00 {
#if VERSION <= 8
    Rect_v1512_00481a00() : m_00(0), m_04(0), m_08(0), m_0c(0) {}
#endif
    int m_00, m_04, m_08, m_0c;
};
class Control_v1512_00481a00 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual void GetPlace(Rect_v1512_00481a00 *r);
};
class Window_004bc2e0 {
public:
    Control_v1512_00481a00 *FUN_004bc2e0(int id);
    void FUN_004bd2e0(int x, int y, int w, int h, unsigned char how);
    char m_00[0xc];
    int m_0c;
};
extern Class_Window *g_v26_0067ee14;

// FUNCTION v1512 0x00481a00
void CoverController::Slot1()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);     // FITTED: puts the function behind those that call no template
#endif
    if (g_v26_0067ee14) {
#if VERSION > 8
        Rect_v1512_00481a00 r = { 0, 0, 0, 0 };
#else
        Rect_v1512_00481a00 r;
#endif
#if VERSION > 8
        Control_v1512_00481a00 *c = ((Window_004bc2e0 *)((const Pair_0043f3e0 *)g_v26_0067ee14)->Second())->FUN_004bc2e0(0x7d5);
#else
        Control_v1512_00481a00 *c = ((Window_004bc2e0 *)g_v26_0067ee14->GetControls())->FUN_004bc2e0(0x7d5);
#endif
        if (c) {
            c->GetPlace(&r);
#if VERSION > 8
            Window_004bc2e0 *own = (Window_004bc2e0 *)((const Pair_0043f3e0 *)m_14)->Second();
#else
            Window_004bc2e0 *own = (Window_004bc2e0 *)m_14->GetControls();
#endif
            own->FUN_004bd2e0(r.m_00, r.m_0c - own->m_0c, 0, 0, 2);
        }
    }
#if VERSION > 8
    FUN_004b9b50()->FUN_004ba870((Class_ControlList *)((const Pair_0043f3e0 *)m_14)->Second());
#else
    FUN_004b9b50()->FUN_004ba870(m_14->GetControls());
#endif
}
#endif

// FUNCTION 0x00477020
#if VERSION <= 7
void CoverController::Slot1()
{
    Class_ControlList *c = m_14->m_04;
    FUN_004b9b50()->FUN_004ba870(c);
}
#endif

// FUNCTION 0x00477040
bool CoverController::Slot2(int id, int a, CYString *s)
{
    return DialogController::Slot2(id, a, s);
}

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004684f0 {
    int Get() const;
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v1522 0x004684f0
int Part_v1522_004684f0::Get() const
{
    return m_0c;
}
#endif
