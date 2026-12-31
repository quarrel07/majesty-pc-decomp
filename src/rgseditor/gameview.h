// The view that draws the game's map.
#pragma once

class IsoGameView {                         // draws the map
public:
    IsoGameView(int a, int b, int *c, int d, unsigned e);
    virtual ~IsoGameView();
    virtual void v04();
    virtual void v08();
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
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48(Class_004da910 *to, const RECT *area);
    virtual void v4c();
    virtual void v50();
    virtual void v54(const RECT *area);
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c(int x, int y);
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
    int m_04[21];
    int m_58;
    int Get58() const { return m_58; }
    int m_5c[63];
};
