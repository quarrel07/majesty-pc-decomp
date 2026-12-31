// The font classes of src/cglib/CYFontImage.cpp as AutoMenu's linker shows them: their inline functions stand at the end of that
// object, after its initializers, so the classes were in a header. The game's own files give the three functions
// to the next object.
class Thing_0050b1e0;
class Class_004ebb40;
class Mgr_004ccaa0;
struct Rect_00504660;
struct Out_004ccd80;
struct Style_005049c0;

class Class_00522b70 {
public:
    Class_00522b70();
    virtual void V00();
    virtual int V04();
    virtual void FUN_00504660(Rect_00504660 *r);
    virtual int FUN_00504690();
    virtual int V4() = 0;
    virtual int V5() = 0;
    virtual void V6();
    virtual unsigned FUN_005047c0(int a, int c);
    virtual unsigned FUN_00504810(int a, int c);
    virtual char FUN_00504860(int a, Out_004ccd80 *o, int c);
    virtual void FUN_005049c0(unsigned short ch, int x, int y, Style_005049c0 *s, int dst);
    virtual void FUN_005048f0(unsigned color, int b, int *low, int *high, Class_004ebb40 *pal);
    virtual int V30() { return 0; }
    virtual ~Class_00522b70();
    virtual int FUN_005048c0(int a);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    short m_14;
    short m_16;
    short m_18;
    short m_1a;
    int m_1c;
};

class Class_00504400 : public Class_00522b70 {
public:
    Class_00504400(Mgr_004ccaa0 *m);
    virtual void FUN_00504660(Rect_00504660 *r);
    virtual int FUN_00504690();
    // FUNCTION 0x00504b10
    virtual int V4() { return m_24; }
    // FUNCTION 0x00504b20
    virtual int V5() { return 0; }
    // FUNCTION 0x00504b30
    virtual int V30() { return (int)m_28; }
    virtual unsigned FUN_005047c0(int a, int c);
    virtual unsigned FUN_00504810(int a, int c);
    virtual char FUN_00504860(int a, Out_004ccd80 *o, int c);
    virtual void FUN_005049c0(unsigned short ch, int x, int y, Style_005049c0 *s, int dst);
    virtual void FUN_005048f0(unsigned color, int b, int *low, int *high, Class_004ebb40 *pal);
    virtual ~Class_00504400();
    virtual int FUN_005048c0(int a);
    void FUN_005046a0();
    Mgr_004ccaa0 *m_20;
    int m_24;
    Class_004ebb40 *m_28;
};
