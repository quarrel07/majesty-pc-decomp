// A piece of the precompiled part of BuildingRequirements.cpp (this version only), in a header of its own for the place of
// Load and Release among the libraries' functions (FITTED).
// The program's central object (its functions are elsewhere); only the slots used here.
class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v26_08();
    virtual void v8();
    virtual void v9();
    virtual void v1512_2c();
    virtual void v10();
    virtual void v11();
    virtual void *v12(int a, int tag, int b, int c, int d, int e, int v1512_f = 0);
    virtual void v13();
    virtual void v14(void *h, int flag);
    // (the names of the two are ours: what a caller gives of v12's and v14's arguments)
    void *Load(int a, int tag, int b, int size);
    void Release(void *h, int flag);
};
// FUNCTION v1522 0x0043f150
inline void *Mgr_004ca8e0::Load(int a, int tag, int b, int size) { return v12(a, tag, b, 0, 1, size, 0); }
// FUNCTION v1522 0x0043f1a0
inline void Mgr_004ca8e0::Release(void *h, int flag) { v14(h, flag); }
