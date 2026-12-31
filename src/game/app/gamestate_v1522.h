// The game-state machine of Majesty Gold HD 1.5.2.28 (src/game/app/GameStates.cpp) and what it is made of. Read in the precompiled part: whoever uses the small functions
// here is compiled a round later, and their copies stand behind the templates of the first round (004245e0 to 00424650). After "CYString.h" and <list>.
#ifndef GAMESTATE_V1522_H
#define GAMESTATE_V1522_H
class Class_0047f380;
class Window_00416300;
class Unit_00415e00;
extern "C" char __cdecl FUN_004c4de0();
extern "C" int __cdecl FUN_004c4e50();

// The keys held down.
#if VERSION > 8
#ifdef PART_004156E0_FIRST_H            // (src/game/app/GameStates.cpp of 1.5.2.24 has read the class already, with First; this one is then nobody's)
#define Pair_0043f3e0 PairSpare_v1524
#endif
#endif
struct Pair_0043f3e0 {
    // (004245e0)
    int First() const { return m_00; }
    // (004245f0)
    int Second() const { return m_04; }
    // FUNCTION v1522 0x00424600
    void Read_v1522()               // its name is ours
    {
        int v = FUN_004c4de0() ? FUN_004c4e50() : 0;
        m_00 = v & 0xffff;
        m_04 = (v >> 16) & 0x400c;
    }
    int m_00;
    int m_04;
};
#if VERSION > 8
#ifdef PART_004156E0_FIRST_H
#undef Pair_0043f3e0
// (00424390)
inline int Pair_0043f3e0::Second() const { return m_04; }
// FUNCTION v1524 0x004243a0
inline void Pair_0043f3e0::Read_v1522()
{
    int v = FUN_004c4de0() ? FUN_004c4e50() : 0;
    m_00 = v & 0xffff;
    m_04 = (v >> 16) & 0x400c;
}
#endif
#endif

// What the list of windows holds: a number and its window.
typedef std::pair<int, Window_00416300 *> Value_00416840;
typedef std::list<Value_00416840> List_00416820;       // not a Rogue Wave list now

// The older library's auto_ptr, kept as the program's own: whether it owns, then what.
template <class T> class Owner_v1522 {
public:
    explicit Owner_v1522(T *p) : m_00(p != 0), m_04(p) {}
    ~Owner_v1522()
    {
        if (m_00)
            delete m_04;
    }
    T *get() const { return m_04; }
    T *operator->() const
    {
        return get();
    }
    T *release()
    {
        m_00 = false;
        return m_04;
    }
    bool m_00;
    T *m_04;
};

// The game-state machine; its one instance is kept in gOW_006544fc.
class Class_00415820 {
public:
    Class_00415820();
    ~Class_00415820();
    void FUN_v1522_004242d0();
    void FUN_v1522_004242f0();
    static Class_00415820 *Instance_00415740();
    static void Set_004157b0(Class_00415820 *p);
    static void Reset_004157f0();
    void Init_00415a00();
    void Update_00415a70();
    int State() const { return m_00; }
    int Player() const { return m_24; }
    // FUNCTION v1522 0x00424650
    void SetName_00415b40(const CYString &name, int v)
    {
        m_30 = name;
        m_34 = v;
    }
    void Run_00415ba0(Window_00416300 *w, int mode);
    void SetState_00415cc0(int next);
    void Leave_00416250();
    void Leave_00416290();
    void Draw_00416300(int a, int b, int c, int d);
    Window_00416300 *Find_00416380(int key);
    void Remove_004163f0(int key, int x);
    void Remove_00416550(int key);
    int Add_00416620(int a, int b, int c, int d);
    bool Forward_004166b0(int key, int a, int b, int c);
    bool FUN_00415e00(Unit_00415e00 *u, CYString *text);
    const CYString &Text(int n);
    int FUN_00415cb0();
    void Fn_004161b0(int p);
    void Fn_004169c0();
    void Fn_00416df0();
    void Fn_004171d0();
    void Get_00416750();
    void Set_00416770(int v);
    const CYString &Fn_00416790(int v);
    bool FUN_v26_00416e50(int v);
    void FUN_v1512_00416a30();
    int m_00;
    int m_04;
    Owner_v1522<Class_0047f380> m_08;
    List_00416820 m_10;
    int m_24;
    int m_28;
    struct Obj { virtual ~Obj(); virtual void v26_01(); virtual void Release(); } *m_2c;
    CYString m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    char m_44;
    bool m_v1522_45;
};
#endif
