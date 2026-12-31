// The classes of src/game/ui/DialogViewManager.cpp.
#ifndef OBJ_0047D6E0_H
#define OBJ_0047D6E0_H

class DialogView {
public:
    virtual void V00();
    virtual bool V04(DialogView *o);
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    int m_04;
};

// The interface the manager forwards to.
class Iface_0047d640 {
public:
    virtual ~Iface_0047d640();
    virtual void V04(int a, int b);
    virtual void V08(int a);
    virtual void V0c();
    virtual void V10();
    virtual void V14(int a);
    virtual void V18(int a);
    virtual void V1c(int a);
};

class Mgr_004b05a0 {
public:
    Iface_0047d640 *FUN_004b05a0();
};
extern "C" Mgr_004b05a0 *FUNA_004b0560(void);

class DialogViewManager {
public:
#if VERSION > 8
    DialogViewManager() { m_04 = ((Mgr_004b05a0 *)Through((Class_Stream_004c0dc0 *)FUNA_004b0560()))->FUN_004b05a0(); }          // (FITTED: Through; the copy stands where one stands that waits for a template)
#else
    DialogViewManager() { m_04 = FUNA_004b0560()->FUN_004b05a0(); }
#endif
    virtual void V00(int a, int b);
    virtual void V04(int a);
    virtual void V08();
    virtual void V0c();
    virtual void V10(int a);
    virtual void V14(int a);
    virtual ~DialogViewManager();
    virtual void V18(int a);
    Iface_0047d640 *m_04;
};

#endif
