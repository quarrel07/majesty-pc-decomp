// What src/engine/OrderAnimate.cpp of version 9 reads in the precompiled part: the order (orderentry_v1522.h), the pictures of a unit
// and the marks of a frame. Their small functions are in line there; the object has the copies behind its own functions of the first
// round (005d0150 to 005d01a0). The names are ours.
#ifndef ORDERANIMATE_V1522_H
#define ORDERANIMATE_V1522_H
// The marks of a frame.
struct FrameMarks {
    int Last() { return m_00 >> 31; }          // (005d0150)
    unsigned m_00;
};
#define ORDER_ENTRY_NUMBERED
#include "engine/orderentry_v1522.h"

class Class_004cc9c0;
class Class_00556d80_Rec {
public:
    // What the list did for its parts in 1.0.0.4 they do themselves.
    virtual void V0();
    virtual void SetFrame(int v);
    virtual int Frames();
    virtual int *Flags(int *out);
    virtual void V4(); virtual void V5();
    virtual void SetDir(int v);
    virtual void V7(); virtual void V8(); virtual void V9(); virtual void Va();
    virtual int Dirs();
    int Frame() { return m_14; }               // (005d0180; a short)
    int Kind() { return m_1c; }                // (005d0190)
    Class_004cc9c0 *v26_04;
    int m_04;
    int m_10;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    short m_08;
    short m_14;
    short m_0c;
    int v26_28;
    int v26_2c;
};

class UnitIMG {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7();
    virtual Class_00556d80_Rec *V10(int i);
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V17();
    virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual bool V30(int a, int b);
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c();
    virtual void V35(Class_00556d80_Rec *r);
    virtual void V36(Class_00556d80_Rec *r);
    int Count() { return m_18; }               // (005d01a0)
    char m_04[8];
    Class_004cc9c0 *m_0c;
    char m_10[8];
    int m_18;
};
#endif
