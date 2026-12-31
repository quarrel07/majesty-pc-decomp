#ifndef OBJ_005BCDC0_FRAME_V1522_H
#define OBJ_005BCDC0_FRAME_V1522_H
// What the breakpoint table gives out for one entry (GplDebugView_LineDebugger.cpp declares the same struct). A header of its own right
// behind CYString.h: the first class with a function in line that the program has (0055e8e0).
class Class_005dc6c0;
class GTS_Frame {
public:
    GTS_Frame();
    GTS_Frame(const GTS_Frame &o);
    virtual ~GTS_Frame();
    Class_005dc6c0 *FUN_005dd730();
    class GTS_OperandNode *FUN_005dd500(int i);
    Class_005dc6c0 *Head() { return (Class_005dc6c0 *)(m_04 + 0x60); }
    char m_04[0x90];
};
#endif
