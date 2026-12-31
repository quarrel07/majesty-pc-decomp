// The classes of src/cglib/CYFont.cpp. In 1.5.1.2 the short function that stands behind the initializers is written in the class.
#include "common/version.h"
class Class_004ea4c0 {
public:
    int FUN_004ea4c0();
    char m_pad[0x14];
    int m_14;
};

class Class_Mgr_004ca8e0 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
#if VERSION > 7
    virtual void v1512_30();
    virtual int V30(int a, int id, int b, int c, int d, int e, int f);
#else
    virtual void V30(int a, int id, int b, int c, int d, int e);
#endif
};
extern "C" Class_Mgr_004ca8e0 *FUN_004ca8e0(void);

class Class_00522b70 {
public:
    Class_00522b70();
    virtual void V00();
    virtual int V04();
    virtual void V08() = 0;
    virtual void V0c() = 0;
    virtual void V10() = 0;
    virtual void V14() = 0;
    virtual void V18() = 0;
    virtual void V1c() = 0;
    virtual void V20() = 0;
    virtual void V24() = 0;
    virtual void V28() = 0;
    virtual void V2c() = 0;
#if VERSION > 8
    virtual int V30();
#elif VERSION > 7
    // FUNCTION 0x00522b40
    virtual int V30() { return 0; }
#elif AUTOMENU || SOUNDEDIT
    virtual int V30() { return 0; }
#else
    virtual int V30();
#endif
    virtual ~Class_00522b70();
    virtual int V38(int a);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    Class_004ea4c0 *m_1c;
};
