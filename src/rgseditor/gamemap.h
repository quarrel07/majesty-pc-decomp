// The game's map, the view that draws it and the pictures, as the editor's windows use them. The names are those of src/, where there are any.
#pragma once
#include "cglib/CYString.h"

class Class_004da910;
class Class_004da900 {                      // a picture
public:
    virtual void v00();
    virtual void v04();
    virtual ~Class_004da900();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual int v34();                      // how many bytes a point takes
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual char vc0(int how);
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0(Class_004da910 *to, const RECT *area, const RECT *from, int a, void *how, int b);
    char LockAll() { return vc0(9); }
};
class Class_004da910 : public Class_004da900 {
public:
    void *Get7c() const { return m_7c; }
    int m_04[30];
    void *m_7c;
};
struct MapSize_v902;
class Class_004805b0 {                      // the map
public:
    virtual ~Class_004805b0();
    virtual void v04();
    int m_04[33];
    MapSize_v902 *m_88;
    MapSize_v902 *Get88() const { return m_88; }
};
struct MapSize_v902 {
    int m_00[14];
    int m_38;
    int m_3c;
    int Get3c() const { return m_3c; }
    int Get38() const { return m_38; }
};
class GE_MapIOManager {
public:
    virtual ~GE_MapIOManager();
    virtual void v04(const CYString &path, int map);
};
GE_MapIOManager *FUN_00564b60();

struct Rect_004d62d0;
void FUN_004d6320();
int FUN_004d6470(Rect_004d62d0 *area);
void FUN_004d6370();
int FUN_004d8cf0(int a);
Class_004da910 *FUN_004d8d80(int width, int height, int a, int b);
int FUN_v26_00523320(const CYString &path, Class_004da910 *picture);
