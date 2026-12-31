// The classes of src/game/mod/ModDialog.cpp in 1.5.2.28: a header of their own, inside the precompiled part (LIKELY: the order of the functions; the file name is ours).
#ifndef OBJ_V1522_005374F0_V1522_H
#define OBJ_V1522_005374F0_V1522_H
#include "common/version.h"
CYString FUN_v1522_00643970(const CYString &s);
void FUN_004bb6a0(const char *format, ...);

// A control of a window, and the window.
class Window_004bc2e0;
class Child_r31 {
public:
    virtual void v00();    virtual void v04();    virtual void v08();    virtual void v0c();
    virtual void v10();
    virtual Window_004bc2e0 *Window();
    virtual void v18();    virtual void v1c();
    virtual void v20();    virtual void v24();    virtual void v28();    virtual void v2c();
    virtual void v30();    virtual void v34();    virtual void v38();    virtual void v3c();
    virtual void v40();    virtual void v44();    virtual void v48();    virtual void v4c();
    virtual void v50();    virtual void v54();    virtual void v58();    virtual void v5c();
    virtual void v60();    virtual void v64();    virtual void v68();    virtual void v6c();
    virtual void v70();    virtual void v74();    virtual void v78();    virtual void v7c();
    virtual void v80();    virtual void v84();    virtual void v88();    virtual void v8c();
    virtual void v90();    virtual void v94();    virtual void v98();
    virtual int Send(int message, int a, int b);
    virtual int Handle(int message, int a, int b);
    virtual int Next(int from);                 // the next chosen line, -1 without one
    int FUN_v26_004ee600(int at, const CYString *s);
    int FUN_v1522_006727f0();                   // empties it
    void FUN_v1522_005376c0(unsigned short a, int b, int c);
    void FUN_v1522_005376f0(int a);
    void FUN_v1522_00537710(int a);
};
class Window_004bc2e0 {
public:
    virtual void v00();    virtual void v04();    virtual void v08();    virtual void v0c();
    virtual void v10();    virtual void v14();    virtual void v18();    virtual void v1c();
    virtual void v20();    virtual void v24();    virtual void v28();    virtual void v2c();
    virtual void v30();    virtual void v34();    virtual void v38();    virtual void v3c();
    virtual void v40();    virtual void v44();    virtual void v48();    virtual void v4c();
    virtual void v50();    virtual void v54();    virtual void v58();    virtual void v5c();
    virtual void v60();
    virtual void Text(int id, int what, int a, const CYString &s);
    Child_r31 *FUN_004bc2e0(int id);
};

// A dialog of buttons.
class SimpleMenu {
public:
    SimpleMenu(unsigned id);
    virtual ~SimpleMenu();
    virtual void v04();    virtual void v08();    virtual void v0c();
    virtual void v10();    virtual void v14();    virtual void v18();    virtual void v1c();
    virtual void v20();    virtual void v24();
    virtual void Button(int id, int partner, int a, int b);
    virtual void v2c();
    virtual void v30();    virtual void v34();    virtual void v38();    virtual void v3c();
    virtual void v40();    virtual void v44();    virtual void v48();    virtual void v4c();
    virtual void v50();    virtual void v54();    virtual void v58();    virtual void v5c();
#if VERSION > 8
#if BUILD_OF_9 <= 2
    virtual void v60();    virtual void v64();
#else
    virtual void v60();    virtual void v64();    virtual void v68();    virtual void v6c();
    virtual void v70();
#endif
#else
    virtual void v60();    virtual void v64();    virtual void v68();    virtual void v6c();
    virtual void v70();
#endif
    virtual void Handler(int id, int kind, int a, int (__cdecl *f)(Child_r31 *, int, int, int));
    virtual void v78();    virtual void v7c();
    virtual void v80();    virtual void v84();
    virtual unsigned Wait();
    Window_004bc2e0 *m_04;
    char m_08[0x14 - 8];
};

#endif
