// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0061cbac ??_7FootprintRectManager@@6B@
// AT 0x004cd2c0 ?FUN_004cd2c0@@YAPAVReg_004cbc80@@H@Z
// AT 0x004cbc80 ?FUN_004cbc80@Reg_004cbc80@@QAEXH@Z
// AT 0x00523e00 ??4Polygon_00523d80@@QAEAAV0@ABV0@@Z
// AT 0x004ccd80 ?FUN_004ccd80@Reg_004ccdf0@@QAE_NHHHPAURect_00560c80@@@Z
// AT 0x004ccff0 ?FUN_004ccff0@Reg_004ccdf0@@QAE_NHHHPAH@Z
// AT 0x004ccdf0 ?FUN_004ccdf0@Reg_004ccdf0@@QAE_NHHPAHPAPAH@Z
// AT 0x005e88d0 __ftol
// AT 0x00505b90 ??0Polygon_00523d80@@QAE@XZ
// AT 0x00429150 ??1Polygon_00523d80@@QAE@XZ
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x004d24a0 ??0BitGrid@@QAE@HH@Z
// AT 0x006548f0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1PAU_Node@12@A
// AT 0x006fa898 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1IA
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include <map>
#include "rw/tvmap.h"
#include "common/desctable.h"
#else
#include <map>
#endif
#include "common/polygon.h"

// A registered thing (its functions are in other objects).
// The registry that finds a record by its tag.
class Reg_004ccdf0 {
public:
    int FUN_004ccb30(int tag);
    bool FUN_004ccdf0(int tag, int a, int *b, int **out);
    bool FUN_004ccd80(int tag, int a, int b, struct Rect_00560c80 *out);
    bool FUN_004ccff0(int tag, int a, int b, int *out);
};
class Reg_004cbc80 : public Reg_004ccdf0 {
public:
    void FUN_004cbc80(int a);
};
Reg_004cbc80 *FUN_004cd2c0(int id);

// A rectangle as the registry gives it: left, top, right, bottom.
struct Rect_00560c80 {
    int m_00, m_04, m_08, m_0c;
};

struct Point_005240e0 {
#if VERSION > 8
    Point_005240e0(int a, int b);
#else
    Point_005240e0(int a, int b) : x(a), y(b) {}
#endif
    int x, y;
};

// An outline of points (its functions are in another object).
class Shape_00524050 {
public:
    void FUN_00524050(Rect_00560c80 *out);
    bool FUN_005240e0(const Point_005240e0 &p);
};

#if VERSION > 8
#define BitGrid Class_004d24e0      // (one type, one name)
#endif
// A grid of bits, one per cell of 16 by 16 (src/cglib/BitGrid.cpp).
class BitGrid {
public:
    BitGrid(int w, int h);
#if VERSION > 8
    ~BitGrid();
#else
    ~BitGrid() { FUN_004d24e0(); }
#endif
    void FUN_004d24e0();
    void FUN_004d2500();
#if VERSION > 8
    void Set(int x, int y);
    void SetOrigin(int x, int y);
#else
    void Set(int x, int y) { unsigned char *p = m_14 + y * m_08 + x / 8; *p |= 1 << x % 8; }
    void SetOrigin(int x, int y) { m_0c = x; m_10 = y; }
#endif
    int m_00, m_04, m_08, m_0c, m_10;
    unsigned char *m_14;
};

#if VERSION > 8
// A polygon's points, by number (LIKELY the names).
struct Pairs_v1522 {
    struct Pair { int x, y; };
    Pair *At(int i);
    int m_00;
    Pair *m_04;
};
#endif

// The scale of the screen: a float at 0x28.
struct Scale_006faa44 {
    char m_pad[0x28];
    float m_28;
};
extern Scale_006faa44 *gS_006faa44;

// The list of the game's unit descriptions as a tree (see GS_UnitDescList.cpp); only what is read here.
// An action of the action list (src/engine/GE_ActionDescList.cpp).
class GameDescData {
public:
    char m_pad[0x14];
    struct Inner {
#if VERSION > 8
        char m_pad[0x58];
#else
        char m_pad[0x4c];
#endif
        int m_4c;
    } *m_14;
};
// The action list (src/engine/GE_ActionDescList.cpp): its actions by id at 8.
#if VERSION > 8
typedef DescTable<GameDescData> Units_006fa8b4;
#else
struct Units_006fa8b4 {
    int m_00, m_04;
    std::map<unsigned, GameDescData *> m_08;
};
#endif
extern Units_006fa8b4 *gG_006fa8b4;

struct Out_005607f0 {
    int m_00, m_04, m_08, m_0c;
};

// The handler that carries a registered thing out; these are its defaults.
class FootprintRectManager {
public:
    virtual void V0(Reg_004cbc80 *reg, Out_005607f0 *out, int c, int d);
    virtual bool V1(unsigned id, int a, int b, int c);
    virtual bool V2(int id, int a, int b, int c);
    virtual int V3(int id, int a, int b, int c);
    virtual bool V4(int id, int a, int b, int c, int d);
    virtual int V5(Reg_004cbc80 *reg, Polygon_00523d80 **out, int tag, int *b);
    virtual bool V6(Reg_004cbc80 *reg, Polygon_00523d80 *dst, int tag, int a, int *b);
    virtual void V7(Shape_00524050 *shape, BitGrid **out);
    bool FUN_005606e0(int id, int a, int b, int c);
    bool FUN_00560730(int id, int a, int b, int c, int d);
    int FUN_00560780(int id, int a, int b, int c);
};

// The one of the view from above at an angle: what lies on the ground is as wide as it is there.
class IsoFootprintRectManager : public FootprintRectManager {
public:
    virtual void V0(Reg_004cbc80 *reg, Out_005607f0 *out, int c, int d);
    virtual int V5(Reg_004cbc80 *reg, Polygon_00523d80 **out, int tag, int *b);
    virtual bool V6(Reg_004cbc80 *reg, Polygon_00523d80 *dst, int tag, int a, int *b);
};

FootprintRectManager *g_006faa38;

#if VERSION > 8
// The heights of a rectangle and of a point put on the scale of the view. (LIKELY the names)
struct RectScale_v1522 {
    void FUN_v1522_005e6fd0(int *rect);
    void FUN_v1522_005e7010(int *point);
    char m_00[0x28];
    float m_28;
};

// FUNCTION v1522 0x005e6fd0
void RectScale_v1522::FUN_v1522_005e6fd0(int *rect)
{
    rect[1] = (int)((float)(rect[1] * 32) / m_28);
    rect[3] = (int)((float)(rect[3] * 32) / m_28);
}

// FUNCTION v1522 0x005e7010
void RectScale_v1522::FUN_v1522_005e7010(int *point)
{
    point[1] = (int)((float)(point[1] * 32) / m_28);
}
#endif

// FUNCTION 0x005605b0
#if VERSION > 8
FootprintRectManager *FUN_005605b0()
{
    if (g_006faa38 == 0)
        g_006faa38 = new FootprintRectManager;
    return g_006faa38;
}
#else
void FUN_005605b0()
{
    if (g_006faa38 == 0)
        g_006faa38 = new FootprintRectManager;
}
#endif

// FUNCTION 0x005605e0
void FUN_005605e0(FootprintRectManager *p)
{
    if (g_006faa38 != 0)
        delete g_006faa38;
    g_006faa38 = p;
}

// FUNCTION 0x00560610
void FUN_00560610()
{
    if (g_006faa38 != 0) {
        delete g_006faa38;
        g_006faa38 = 0;
    }
}

// FUNCTION 0x00560630
bool FootprintRectManager::V1(unsigned id, int a, int b, int c)
{
#if VERSION > 8
    GameDescData *d = gG_006fa8b4->Rec(id);
    if (d != 0) {
        Reg_004cbc80 *g = FUN_004cd2c0(d->m_14->m_4c);
#else
    Units_006fa8b4 *u = gG_006fa8b4;
    unsigned key = id;
    std::map<unsigned, GameDescData *>::iterator it = u->m_08.find(key);
    if (it != u->m_08.end() && it->second != 0) {
        Reg_004cbc80 *g = FUN_004cd2c0(it->second->m_14->m_4c);
#endif
        if (g != 0) {
            V0(g, (Out_005607f0 *)a, b, c);
            g->FUN_004cbc80(1);
            return true;
        }
    }
    return false;
}

// FUNCTION 0x005606e0
bool FootprintRectManager::V2(int id, int a, int b, int c)
{
    Reg_004cbc80 *g = FUN_004cd2c0(id);
    if (g != 0) {
        V0(g, (Out_005607f0 *)a, b, c);
        g->FUN_004cbc80(1);
        return true;
    }
    return false;
}

// FUNCTION 0x00560730
bool FootprintRectManager::V4(int id, int a, int b, int c, int d)
{
    Reg_004cbc80 *g = FUN_004cd2c0(id);
    if (g != 0) {
        bool r = V6(g, (Polygon_00523d80 *)a, b, c, (int *)d);
        g->FUN_004cbc80(1);
        return r;
    }
    return false;
}

// FUNCTION 0x00560780
int FootprintRectManager::V3(int id, int a, int b, int c)
{
    Reg_004cbc80 *g = FUN_004cd2c0(id);
    if (g != 0) {
        int r = V5(g, (Polygon_00523d80 **)a, b, (int *)c);
        g->FUN_004cbc80(1);
        return r;
    }
    return 0;
}

// FUNCTION 0x005607d0
bool FootprintRectManager::V6(Reg_004cbc80 *reg, Polygon_00523d80 *dst, int tag, int a, int *b)
{
    return false;
}

// FUNCTION 0x005607e0
int FootprintRectManager::V5(Reg_004cbc80 *reg, Polygon_00523d80 **out, int tag, int *b)
{
    return 0;
}

// FUNCTION 0x005607f0
void FootprintRectManager::V0(Reg_004cbc80 *reg, Out_005607f0 *out, int c, int d)
{
    out->m_00 = 0;
    out->m_08 = 0;
    out->m_04 = 0;
    out->m_0c = 0;
}

// FUNCTION 0x00560810
void FootprintRectManager::V7(Shape_00524050 *shape, BitGrid **out)
{
    Rect_00560c80 box;
    shape->FUN_00524050(&box);
    box.m_00 = (box.m_00 < 0 ? box.m_00 - 15 : box.m_00) / 16;
    box.m_08 = (box.m_08 < 0 ? box.m_08 : box.m_08 + 15) / 16;
    box.m_04 = (box.m_04 < 0 ? box.m_04 - 15 : box.m_04) / 16;
    box.m_0c = (box.m_0c < 0 ? box.m_0c : box.m_0c + 15) / 16;
    if (*out)
        delete *out;
    *out = new BitGrid(box.m_08 - box.m_00, box.m_0c - box.m_04);
    (*out)->FUN_004d2500();
    (*out)->SetOrigin(box.m_00, box.m_04);
    for (int y = box.m_04; y < box.m_0c; y++) {
        for (int x = box.m_00; x < box.m_08; x++) {
            int px = x * 16;
            int py = y * 16;
            if (shape->FUN_005240e0(Point_005240e0(px, py)) || shape->FUN_005240e0(Point_005240e0(px + 15, py)) ||
                shape->FUN_005240e0(Point_005240e0(px, py + 15)) || shape->FUN_005240e0(Point_005240e0(px + 15, py + 15)))
                (*out)->Set(x - box.m_00, y - box.m_04);
        }
    }
}

// FUNCTION 0x00560a40
bool IsoFootprintRectManager::V6(Reg_004cbc80 *reg, Polygon_00523d80 *dst, int tag, int a, int *b)
{
    int *found;
    if ((!reg->FUN_004ccdf0(tag, a, b, &found) || *found == 0) &&
        (!reg->FUN_004ccdf0(0xd0, a, b, &found) || *found == 0))
        return false;
    *dst = *(Polygon_00523d80 *)found;
    if (gS_006faa44 != 0) {
        int n = *found;
        while (n-- != 0) {
#if VERSION > 8
            LongPoint_00523d00 *pt = (LongPoint_00523d00 *)((Pairs_v1522 *)dst)->At(n);
#else
            LongPoint_00523d00 *pt = &dst->m_04[n];
#endif
            pt->m_04 = (int)((float)(pt->m_04 << 5) / gS_006faa44->m_28);
        }
    }
    return true;
}

// FUNCTION 0x00560af0
int IsoFootprintRectManager::V5(Reg_004cbc80 *reg, Polygon_00523d80 **out, int tag, int *b)
{
    if (*out)
        delete[] *out;
    *out = 0;
    int count = reg->FUN_004ccb30(tag);
    if (count <= 0) {
        count = reg->FUN_004ccb30(0xd0);
        if (count > 0)
            tag = 0xd0;
        else
            return 0;
    }
    *out = new Polygon_00523d80[count];
    for (int i = 0; i < count; i++) {
        int *found;
        if (reg->FUN_004ccdf0(tag, i, b, &found) && *found != 0) {
            (*out)[i] = *(Polygon_00523d80 *)found;
            if (gS_006faa44 != 0) {
                int n = *found;
                while (n-- != 0) {
                    LongPoint_00523d00 *pt = &(*out)[i].m_04[n];
                    pt->m_04 = (int)((float)(pt->m_04 << 5) / gS_006faa44->m_28);
                }
            }
        }
    }
    return count;
}

// FUNCTION 0x00560c80
void IsoFootprintRectManager::V0(Reg_004cbc80 *reg, Out_005607f0 *out, int c, int d)
{
    Rect_00560c80 r;
    if (reg->FUN_004ccd80(c, d, 0, &r) && r.m_04 < r.m_0c && r.m_00 < r.m_08) {
        out->m_00 = r.m_00;
        out->m_08 = r.m_08;
        out->m_04 = r.m_04;
        out->m_0c = r.m_0c;
    } else if (reg->FUN_004ccd80(0xd0, d, 0, &r) && r.m_04 < r.m_0c && r.m_00 < r.m_08) {
        out->m_00 = r.m_00;
        out->m_08 = r.m_08;
        out->m_04 = r.m_04;
        out->m_0c = r.m_0c;
    } else if (!reg->FUN_004ccff0(8, 0, 0, (int *)out)) {
        if (!reg->FUN_004ccff0(0xd0, 0, 0, (int *)out))
            reg->FUN_004ccff0(0x40, 0, 0, (int *)out);
    }
    if (gS_006faa44 != 0) {
        float *scale = &gS_006faa44->m_28;
        out->m_04 = (int)((float)(out->m_04 << 5) / *scale);
        out->m_0c = (int)((float)(out->m_0c << 5) / *scale);
    }
}

#if VERSION > 8
// The classes' inline functions, behind the functions.
inline Point_005240e0::Point_005240e0(int a, int b) : x(a), y(b) {}

// FUNCTION v1522 0x005e72f0
inline Pairs_v1522::Pair *Pairs_v1522::At(int i)
{
    return &m_04[i];
}

inline void BitGrid::SetOrigin(int x, int y) { m_0c = x; m_10 = y; }

inline void BitGrid::Set(int x, int y) { unsigned char *p = m_14 + y * m_08 + x / 8; *p |= 1 << x % 8; }
#endif
