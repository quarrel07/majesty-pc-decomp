// The application, the control and the window of the end of the game in Majesty Gold HD 1.5.2, as src/game/ui/EndGameController.cpp uses them. Their small functions are expanded where they are
// used; the program has one copy of each at the end of the first round, behind the templates, and what uses them comes a round later: so they stand in the precompiled part.
#ifndef ENDGAME_V1522_H
#define ENDGAME_V1522_H
class CYString;                 // (cglib/CYString.h itself is read behind the precompiled part)

// (a control's flags; the names of the two are made up)
class Control_v1522_00468b30 {
public:
    void SetFlags(int a) { m_154 |= a; }                                // (00468b30)
    void ClearFlags(int a) { m_154 &= ~a; }                             // (00468b40)
    char m_00[0x154];
    int m_154;
};

class Control_004bc2e0;
class Class_ControlList {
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
    virtual void vf_24(int a);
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
    Control_004bc2e0 *FUN_004bc2e0(int id);
    char m_04[0x28];
    int m_2c;
};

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
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28(int id, int type, int a, int b);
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
    virtual void SetText(int id, int type, int a, const void *s);    // +0x2c
    Class_ControlList *List() { return m_04; }                          // (00454670)
    Class_ControlList *m_04;
};

#if VERSION > 8
#if BUILD_OF_9 != 1      // (in 1.5.2.24 the fade's constructor does not wait: there the class stands in the file)
struct Point2 {
    Point2(int x = 0, int y = 0) : m_00(x), m_04(y) {}
    __forceinline Point2(const Point2 &o) : m_00(o.m_00), m_04(o.m_04) {}
    bool operator!=(const Point2 &o) const;
    bool IsSet() const { return m_00 != 0 || m_04 != 0; }
    int m_00;
    int m_04;
};
#endif
#endif

class Class_Counter;
// The application object FUN_00415740 returns (a singleton); not identified yet.
class Class_00415740 {
public:
    const CYString &FUN_00416790(int stringId);
    Class_Counter *FUN_00416750();
    void FUN_00415cc0(int a);
    void FUN_004161b0(int a);
    void FUN_00416250();
    void FUN_00416290();
    void FUN_00416620(int key, int a, int b, int c);
    unsigned long GetId() const { return m_24; }                        // (00468b50)
    int m_00[11];
    int m_24;
};

// (its name in the objects 073 and 074)
class Window_004bc2e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual int v25(int, int, int, int);
    int Set40(int id, int a, int b) { return v25(id, 0x40, a, b); }     // (00468b60; the name is made up)
    void SetValue(int id, int n) { v25(id, 0x42, 0, n); }               // (00468b80)
};
#endif
