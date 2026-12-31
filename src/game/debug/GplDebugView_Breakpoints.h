// The break point view of 2018: the message window, the kinds and units it lists, with their small inline functions
// (in the precompiled part, behind CYString.h: the order of the functions). Read by src/game/debug/GplDebugView_Breakpoints.cpp only.
#include <list>
class Child_v1522_00667da0 {
public:
    virtual void S0();
    virtual void S1();
    virtual void S2();
    virtual void S3();
    virtual void S4();
    virtual void S5();
    virtual void S6();
    virtual void S7();
    virtual void S8();
    virtual void S9();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual void S15();
    virtual void S16();
    virtual void S17();
    virtual void S18();
    virtual void S19();
    virtual void S20();
    virtual void S21();
    virtual void S22();
    virtual void S23();
    virtual void S24();
    virtual void S25();
    virtual void S26();
    virtual void S27();
    virtual void S28();
    virtual void S29();
    virtual void S30();
    virtual void S31();
    virtual void S32();
    virtual void S33();
    virtual void S34();
    virtual void S35();
    virtual void S36();
    virtual void S37();
    virtual void S38();
    virtual int v9c(int cmd, int a, int b);
    int Current(int a);
    int Data(int n, int to);
    int Enable_v1522(bool on);
};
class Window_v1522_006651d0 {
public:
    virtual void S0();
    virtual void S1();
    virtual void S2();
    virtual void S3();
    virtual void S4();
    virtual void S5();
    virtual void S6();
    virtual void S7();
    virtual void S8();
    virtual void S9();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual void S15();
    virtual void S16();
    virtual void S17();
    virtual void S18();
    virtual void S19();
    virtual void S20();
    virtual void S21();
    virtual void S22();
    virtual void S23();
    virtual void S24();
    virtual int v64(int id, int cmd, int a, int b);
    virtual void v68();
    Child_v1522_00667da0 *FUN_004bc2e0(int id);
    int AddLine(int id, int at, int text);
    int Line(int id, int at, int to);
    int Select(int id, int n, int a);
    int Selection(int id, int a);
    int FUN_v26_004c6b80(int id, int n, const CYString *text);
    int FUN_v1522_00665210(int id);
};

// (the name that src/cglib/CYDialogItem.cpp has for the function at 0040a640)
class Class_004de520 : public Child_v1522_00667da0 {
public:
    int SetText(int text);
    int SetCurrent_v1522(int n, int a);          // (the name of src/cglib/CYDialogListboxItem.cpp)
};

// A kind of unit: its number, its sort and its names.
class Class_00541f10;
class GameDescData {
public:
    int Id() const;
    int Kind() const;
    const CYString *Title() const;
    const CYString *Name() const;
    Class_00541f10 *Info() const;
    int m_00;
    int m_04;
    int m_08;
    const CYString *m_0c;
    const CYString *m_10;
    Class_00541f10 *m_14;
};

// A unit: its kind.
class Class_0053b3e0;
class Class_Game {
public:
    Class_0053b3e0 *Kind() const;
    char m_00[0x90];
    Class_0053b3e0 *m_90;
};
class Obj_00539060;
class GE_Level {
public:
    Obj_00539060 *FUN_00540ca0();
};
struct Game_v1522_0040c850 {
    GE_Level *Level() const;
    char m_00[0x10];
    GE_Level *m_10;
};

// FUNCTION v1522 0x0040a580
inline int GameDescData::Id() const
{
    return m_04;
}

// FUNCTION v1522 0x0040a590
inline int GameDescData::Kind() const
{
    return m_08;
}

// FUNCTION v1522 0x0040a5a0
inline const CYString *GameDescData::Title() const
{
    return m_0c;
}

// FUNCTION v1522 0x0040a5b0
inline const CYString *GameDescData::Name() const
{
    return m_10;
}

// FUNCTION v1522 0x0040a5c0
inline Class_0053b3e0 *Class_Game::Kind() const
{
    return m_90;
}

// FUNCTION v1522 0x0040a5d0
inline GE_Level *Game_v1522_0040c850::Level() const
{
    return m_10;
}

// FUNCTION v1522 0x0040a5e0
inline int Class_004de520::SetCurrent_v1522(int n, int a)
{
    return v9c(0x1b, n, a);
}

// FUNCTION v1522 0x0040a600
inline int Child_v1522_00667da0::Current(int a)
{
    return v9c(0x22, a, 0);
}

// FUNCTION v1522 0x0040a620
inline int Child_v1522_00667da0::Data(int n, int to)
{
    return v9c(0x37, n, to);
}

// FUNCTION v1522 0x0040a640
inline int Class_004de520::SetText(int text)
{
    return v9c(0xf, 0, text);
}

// FUNCTION v1522 0x0040a660
inline int Child_v1522_00667da0::Enable_v1522(bool on)
{
    return v9c(10, on, 0);
}

// FUNCTION v1522 0x0040a680
inline int Window_v1522_006651d0::AddLine(int id, int at, int text)
{
    return v64(id, 0x26, at, text);
}

// FUNCTION v1522 0x0040a6a0
inline int Window_v1522_006651d0::Line(int id, int at, int to)
{
    return v64(id, 0x60, at, to);
}

// FUNCTION v1522 0x0040a6c0
inline int Window_v1522_006651d0::Select(int id, int n, int a)
{
    return v64(id, 0x1b, n, a);
}

// FUNCTION v1522 0x0040a6e0
inline int Window_v1522_006651d0::Selection(int id, int a)
{
    return v64(id, 0x22, a, 0);
}
