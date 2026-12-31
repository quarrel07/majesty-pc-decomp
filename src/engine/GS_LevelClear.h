// The classes of src/engine/GS_LevelClear.cpp.
#ifndef OBJ_0057C4C0_H
#define OBJ_0057C4C0_H

typedef RWTValOrderedVector<GenUnit *> UnitList;

// What the level finds by its tag: only what is used here.
class Handler_0057c3c0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual UnitList *V13();
#if VERSION > 8
    char m_04[0x20];
#else
    char m_04[0x14];
#endif
#if VERSION <= 8
    int Count() const { return m_18; }
#endif
    int m_18;
};

class GE_Level {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual UnitList *V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32(Handler_0057c3c0 *h);
    virtual void FUN_0057c3c0();
    char m_04[0x34];
    std::vector<GenUnit *> m_38;
};

class Level_0057c370 : public GE_Level {
public:
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual UnitList *V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32(Handler_0057c3c0 *h);
    Handler_0057c3c0 *FUN_00540cc0(int a);
    void FUN_0057c3e0();
};

#endif
