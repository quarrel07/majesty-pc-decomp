// The header of an order and the order itself, as version 9 of the compiler sees them in the precompiled part: their small functions
// are in line, and the first object of the link that uses one has its copy, behind its own functions of the first round
// (GS_BaseDelayedOrder.cpp: 004dd990 to 004dda50; OrderFollowClone.cpp: 004def30 to 004def50; GS_Order_Earthquake.cpp: 004dfce0;
// OrderAnimate.cpp: 005d0160, 005d0170; OrderWait.cpp: 006104a0, 006104b0).
// An order hands on to its header. The names are ours.
// ORDER_ENTRY_UNIT: how the including file has the unit that Update gets.
// ORDER_ENTRY_NUMBERED: the virtual functions by the names that src/engine/OrderAnimate.cpp has for them.
#ifndef ORDERENTRY_V1522_H
#define ORDERENTRY_V1522_H
extern int gG_006fa894;             // the game's time
class Class_004c0d80;
class Class_004c0630;
class Class_0057c870;
class Class_0057c720;
class Class_005e5bcc;
class GenUnit;
#ifndef ORDER_ENTRY_UNIT
#define ORDER_ENTRY_UNIT int
#endif
void __cdecl FUN_004d2d00(char *p);

// A callback: a process and a script.
class Class_0054e9d0 {
public:
    Class_0054e9d0();
    void FUN_v26_00567430(Class_004c0d80 *s);
    void FUN_v26_005673e0(Class_004c0630 *s);
    ~Class_0054e9d0() { if (text_ != 0) FUN_004d2d00(text_); }
    char *text_;                    // its own copy (4d2d10, 4d2ce0); 0x10 bytes in all
    unsigned long unk_04;
    unsigned long m_00;
    unsigned long m_04;
};

// The order header of a unit: when it happens, what, and its callback.
class OrderHeader {
public:
    OrderHeader();
    virtual ~OrderHeader();
    virtual void V1(Class_004c0d80 *s);
    virtual void V2(Class_004c0630 *s);
    virtual void V3(std::ostream &s);
    virtual void V4(Class_0057c870 *r);
    virtual void V5(void *w);
    int GetKind() { return m_0c; }
    void SetKind(int v) { m_0c = v; }
    int GetDelay() const { return m_10; }
    void SetDelay(int v) { m_10 = v; }
    void SetStart(int v) { m_04 = v; }
    void SetWait(int v) { m_08 = v; }
    void SetFlags(unsigned v) { m_14 = v; }
    Class_0054e9d0 *Callback() { return &m_20; }
    void SetCallbackProc(int v) { m_20.m_00 = v; }
    void SetPart(int v) { m_18 = v; }

    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned m_14;                  // 2: again and again
    int m_18;
    int m_1c;
    Class_0054e9d0 m_20;
};

class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
#ifdef ORDER_ENTRY_NUMBERED
    virtual void V1(Class_004c0d80 *s);
    virtual void V2(Class_004c0630 *s);
    virtual void V3(std::ostream &s);
    virtual void V4(Class_0057c870 *r);
    virtual void V5(void *w);
    virtual bool V6(GenUnit *a2, int a3, int a4);
#else
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(ORDER_ENTRY_UNIT a, int b, int c);
    void FUN_005548e0(Class_004c0d80 *ar);
    void FUN_00554910(Class_004c0d80 *ar);
    void FUN_00554950(Class_005e5bcc *os);
    void FUN_00554970(Class_0057c720 *ar);
    void FUN_005549b0(Class_005e5bcc *os);
    void FUN_v26_0059f760(int text);
#endif
    int GetKind() { return m_04.GetKind(); }
    void SetKind(int v) { m_04.SetKind(v); }
    void SetCallbackScript(int v) { m_04.m_20.m_04 = v; }
    void SetDelay(int v) { m_04.SetDelay(v); }
    void AddFlags(int v) { m_04.m_14 |= v; }
    void SetFlags(unsigned v) { m_04.SetFlags(v); }
    Class_0054e9d0 *Callback() { return m_04.Callback(); }
    void SetCallbackProc(int v) { m_04.SetCallbackProc(v); }
    void Start() { m_04.SetStart(gG_006fa894); m_04.SetWait(m_04.GetDelay()); }
    void SetPart(int v) { m_04.SetPart(v); }

    OrderHeader m_04;
};
#endif
