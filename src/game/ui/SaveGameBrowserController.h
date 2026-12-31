// The class DialogController, as src/game/ui/SaveGameBrowserController.cpp and src/game/ui/LoadQuestMenu.cpp see it.
#ifndef OBJ_00445B80_H
#define OBJ_00445B80_H
#include "common/version.h"
class Class_Window;
#if VERSION >= V1_0_0_26
class CYString;
#endif

// The base of every window controller (class map: DialogController).
class DialogController {
public:
    DialogController(Class_Window *w, int b);
    virtual ~DialogController();
    virtual void Slot1();
    virtual bool Slot2(int id, int a, CYString *s);
    virtual int Slot3(int id);
#if VERSION >= V1_0_0_26
    virtual int V4(int a);
    virtual int V5(int a);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
#else
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(int a, int b, int c, int d);
    virtual void Slot7(int a, int b, int c, int d);
#endif
    virtual void Slot8();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    int m_v1522_14[4];
#endif
    Class_Window *m_14;
    int m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
};

#endif
