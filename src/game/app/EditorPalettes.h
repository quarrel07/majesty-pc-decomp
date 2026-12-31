// The palettes' classes, as EditorPalettes.cpp uses them.
class Mgr_004ca8e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7();
    virtual void v26_08();
    virtual void v8(); virtual void v9(); virtual void v1512_2c(); virtual void v10(); virtual void v11();
    virtual void *v12(int a, int tag, int b, int c, int d, int e, int v1512_f = 0);
    virtual void v13();
    virtual void v14(void *h, int flag);
    void *Load(int name, int tag, int type, int flag) { return v12(name, tag, type, 0, 1, flag, 0); }
    void Release(void *h, int flag) { v14(h, flag); }
};
Mgr_004ca8e0 *FUN_004ca8e0();

class Class_004ebaf0 {
public:
    Class_004ebaf0(const Class_004ebaf0 *o);
    void FUN_v902_0051de90(int first, int last, int a);
    void FUN_v902_0051e6c0();
    void FUN_v902_00448a20();
    char m_00[0x41c];
};
void FUN_v902_004bcb10(Class_004ebaf0 *p, int which);
