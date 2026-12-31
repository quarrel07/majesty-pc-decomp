// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /GR /YX
// Object obj046 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0056a8c0 ??0OverheadGameView@@QAE@HHPAHHI@Z
// AT 0x0056a9d0 ??1OverheadGameView@@UAE@XZ
// (the view above is the base of the two views of the game screen)
// (its functions are in OverheadGameView.cpp)
// AT 0x004cebb0 ??0DrawStyle_004cebb0@@QAE@HHH@Z
// AT 0x00420420 ??0Vec3_00420420@@QAE@ABUPlace_00435900@@@Z
// AT 0x00421620 ??0Int_00421620@@QAE@ABU0@@Z
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <complex>     // for the order of the functions (FITTED)
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#include "common/version.h"
#include <list>
#include "rw/cstring.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#endif
#if EXPANSION
#include "rw/tvset.h"     // FITTED: for the place of the initializers
#endif
#if VERSION > V1_1_0_11 && EXPANSION
#include <fstream>      // FITTED: for the place of the initializers
#endif
#include "rw/tvslist.h"
#include "game/view/GSOverheadGameView.h"
#if VERSION > 8
#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#endif
#include "common/through.h"
#endif
#if VERSION > 8
Fix ViewFixRaw(int n);
// Small functions of headers; version 9 reads them behind the functions that use them.
inline int Up_v1522(const int &v);
// Written out: the program has no copies of these helpers.
#define RECT_OFFSET_V1522(r, a, b) do { int dy_ = (b), dx_ = (a); r left += dx_; r right += dx_; r top += dy_; r bottom += dy_; } while (0)
#define UP_V1522(to, n) do { int n_ = (n); n_ <<= 16; int v_ = FUN_004c8a99(n_, m_54); to = Up_v1522(v_); } while (0)
#define TOUCHES_V1522(a, o) (a top <= o.bottom && a bottom > o.top && a left <= o.right && a right > o.left)
#endif

#if VERSION > 8
// (the one with a value written out stands behind the other, the order of .bss)
int gE_00654c10;
char g_00654c16 = 0;
#endif
#if VERSION <= 8
int gE_00654c10;
#endif
#if VERSION <= 8
char g_00654c16;
#endif

// FUNCTION 0x00435c60
GSOverheadGameView::GSOverheadGameView(int a, int b, int *c, int d, unsigned e) : OverheadGameView(a, b, c, d, e), m_9c(0)
{
}

// FUNCTION 0x00435cc0
GSOverheadGameView::~GSOverheadGameView()
{
    FUN_00433510(this);
}

#if VERSION <= 8
// FUNCTION 0x00435d20
void GSOverheadGameView::vf_40(Entity_00436080 *u, Rect_00436cd0 *r)
{
    Point_00435d20 p = Vb4((Entity_0054bf40 *)u);
    Anim_00435d20 *a = u->m_18;
    int frame = u->m_c0;
    if (!a->V3())
        return;
    a->m_0c->FUN_004ccff0(0x12c, 0, frame, r);
    if (r->left < r->right && r->top < r->bottom)
#if VERSION > 8
        RECT_OFFSET_V1522(r->, p.x, p.y);
#else
        r->Offset(p.x, p.y);
#endif
    else
        FUN_00435ee0(u, &p, r);
    if (m_9c) {
        unsigned kind = u->m_6c & 0xffffff;
#if VERSION > 8
        int own;
#endif
#if VERSION > 8
        if ((kind == 0x4d4241 || kind == 0x594241) && (own = gOW_006544fc->m_24, u->vf_1c() == own)
#else
        if ((kind == 0x4d4241 || kind == 0x594241) && IsOwn(u)
#endif
            && u->FUN_00541860(0x555041, 0) > 0 && u->FUN_00541860(0x1425041, 0) != 0) {
            int size, step;
            if (!FUN_00475f50(u->vf_1c(), &size, &step)) {
                size = Scaled(size);
                if (u->m_6c == 0x32594241)
                    size += Scaled(step);
                else if (u->m_6c == 0x33594241)
                    size += (Scaled(step)) * 2;
#if VERSION > 8
                {
                    int left = r->left - size, top = r->top - size, right = r->right + size, bottom = r->bottom + size;
                    r->left = left;
                    r->top = top;
                    r->right = right;
                    r->bottom = bottom;
                }
#else
                r->Inflate(size);
#endif
            }
        }
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00435ee0
void __cdecl FUN_00435ee0(Entity_00436080 *v, Point_00435d20 *pt, Rect_00436cd0 *rc)
{
    if (v->m_6c == 0x32694242) {
        rc->left = pt->x - 1;
        rc->top = pt->y - 1;
        rc->bottom = rc->top + 3;
        rc->right = rc->left + 3;
        return;
    }
    switch (v->m_80->m_04 & 0xff00) {
    case 0x5600:
        rc->left = pt->x - 1;
        rc->top = pt->y - 1;
        rc->bottom = rc->top + 3;
        rc->right = rc->left + 3;
        return;
    case 0x4200:
        rc->left = pt->x - 2;
        rc->top = pt->y - 2;
        rc->bottom = rc->top + 5;
        rc->right = rc->left + 5;
    }
}
#endif

// FUNCTION 0x00435f80
void GSOverheadGameView::FUN_00435f80(char v)
{
    if (v != m_9c) {
        m_9c = v;
        V0c();
    }
}

#if VERSION <= 8
// FUNCTION 0x00435fa0
int GSOverheadGameView::FUN_00435fa0(Entity_00436080 *v)
{
    int result = 0;
    char flag = 1;
    int state = Class_00415820::Instance_00415740()->m_24;
    if (v->vf_1c() == state) {
        if (v->m_64 & flag)
            return 8;
        int kind = v->m_6c;
        if ((kind & 0xffffff) != 0x4a4241) {
            for (int i = 0; i < 2; i++) {
                Group_0054d8d0 *g;
                if (i == 0)
                    g = v->m_94.FUN_0054d8d0(0x65);
                else
                    g = v->m_94.FUN_0054d8d0(100);
                if (g) {
#if VERSION > 8
                    for (std::vector<Entry_0054d8d0>::iterator e = g->v1522_08.begin(); e != g->v1522_08.end(); ++e) {
                        if ((*e).m_00->m_64 & flag) {
#else
                    for (Entry_0054d8d0 *e = g->m_0c; e != g->m_10; e++) {
                        if (e->m_00->m_64 & flag) {
#endif
                            result = 8;
                            break;
                        }
                    }
                }
            }
        }
        if (kind == 0x31615641 && g_00654c16)
            return 8;
    }
    if (result == 0) {
        if (v->vf_8c() >= 3)
            return 9;
        return v->m_70;
    }
    return result;
}
#endif

// FUNCTION 0x00436080
bool GSOverheadGameView::FUN_00436080(Entity_00436080 *e)
{
    bool r = false;
#if VERSION > 8
    unsigned on;
    if (e->FUN_00557fd0(m_60) > 0 && (bool)e->FUN_v1522_00459b70() && (~(e->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2))) {
#else
    if (e->FUN_00557fd0(m_60) > 0 && ClearBit(e->m_64, 10) && (~e->m_64 & 2)) {
#endif
        if (e->m_5c == 1) {
            Part_00436080 *p;
#if VERSION > 8
            if ((on = gE_00654c10, (bool)((on >> 3) & 1)) && (p = e->vf_1f8()) != 0 && !(p->m_6c & 0x20)
#else
            if (TestBit(gE_00654c10, 3) && (p = e->vf_1f8()) != 0 && !(p->m_6c & 0x20)
#endif
                && e->FUN_00541860(0x2d565041, 0) == 0 && e->FUN_00541860(0x25565041, 0) == 0
                && e->FUN_00541860(0x8555041, 0) == 0)
                r = true;
        } else if (e->m_5c == 0) {
#if VERSION > 8
            if ((on = gE_00654c10, (bool)((on >> 4) & 1)) && e->m_80->m_18 && !(e->m_80->m_18->m_38 & 0x20)
#else
            if (TestBit(gE_00654c10, 4) && e->m_80->m_18 && !(e->m_80->m_18->m_38 & 0x20)
#endif
                && e->vf_8c() < 3)
                r = true;
        } else {
            r = true;
        }
    }
    return r;
}

#if VERSION > 8

inline Fix Fix::operator*(const Fix &o) const
{
    Fix r;
    r.v = FUN_004c8a80(v, o.v);
    return Fix(r);
}

int __stdcall FUN_v1522_00459b80(const int *at);
// FUNCTION v1522 0x00459d40
inline Fix ViewFixRaw(int n)
{
    Fix f;
    f.v = n;
    return Fix(f);
}

inline int GSOverheadGameView::Scaled(int n)
{
    return Fix(ViewFixRaw(FUN_004c8a99(n << 16, m_5c))).v >> 16;
}

// FUNCTION v1522 0x00459d70
inline void Class_006faa44::Down(int *z)
{
    *z = (ViewFixRaw(FUN_004c8a99(*z << 16, 0x200000)) * m_38).v >> 16;
}

// FUNCTION 0x00435d20
void GSOverheadGameView::vf_40(Entity_00436080 *u, Rect_00436cd0 *r)
{
    Point_00435d20 p = Vb4((Entity_0054bf40 *)u);
    Anim_00435d20 *a = u->m_18;
    int frame = u->m_c0;
    if (!a->V3())
        return;
    a->m_0c->FUN_004ccff0(0x12c, 0, frame, r);
    if (r->left < r->right && r->top < r->bottom)
#if VERSION > 8
        RECT_OFFSET_V1522(r->, p.x, p.y);
#else
        r->Offset(p.x, p.y);
#endif
    else
        FUN_00435ee0(u, &p, r);
    if (m_9c) {
        unsigned kind = u->m_6c & 0xffffff;
#if VERSION > 8
        int own;
#endif
#if VERSION > 8
        if ((kind == 0x4d4241 || kind == 0x594241) && (own = gOW_006544fc->m_24, u->vf_1c() == own)
#else
        if ((kind == 0x4d4241 || kind == 0x594241) && IsOwn(u)
#endif
            && u->FUN_00541860(0x555041, 0) > 0 && u->FUN_00541860(0x1425041, 0) != 0) {
            int size, step;
            if (!FUN_00475f50(u->vf_1c(), &size, &step)) {
                size = Scaled(size);
                if (u->m_6c == 0x32594241)
                    size += Scaled(step);
                else if (u->m_6c == 0x33594241)
                    size += (Scaled(step)) * 2;
#if VERSION > 8
                {
                    int left = r->left - size, top = r->top - size, right = r->right + size, bottom = r->bottom + size;
                    r->left = left;
                    r->top = top;
                    r->right = right;
                    r->bottom = bottom;
                }
#else
                r->Inflate(size);
#endif
            }
        }
    }
}

#if VERSION > 8
// FUNCTION 0x004364e0
void OverheadGameView::FUN_004364e0(Target_004364e0 *t, Rect_00436cd0 *r, Rect_00436cd0 *c)
{
    V104();
    Rect_00436cd0 org = *r;
    Rect_00436cd0 clip = *c;
    RECT_OFFSET_V1522(clip., -org.left, -org.top);
    Point_00435d20 lo, hi;
    { int n_ = m_34 + clip.left; n_ <<= 16; lo.x = FUN_004c8a99(n_, m_54) >> 16; }
    { int n_ = m_38 + clip.top; n_ <<= 16; lo.y = FUN_004c8a99(n_, m_54) >> 16; }
    UP_V1522(hi.x, m_34 + clip.right);
    UP_V1522(hi.y, m_38 + clip.bottom);
    HeightGrid *map = m_48->m_80;
    Rect_00436cd0 all = m_48->m_80->FUN_00550ec0(0);
    if (hi.x >= all.right)
        hi.x = all.right - 1;
    if (hi.y >= all.bottom)
        hi.y = all.bottom - 1;
    int fx0 = FUN_004c8a80(m_54, lo.x << 16);
    int fy = FUN_004c8a80(m_54, lo.y << 16);
    unsigned mask = m_60;
    unsigned short color = FUN_004d6ad0(t, 0x803f3f3f);
    Point_00435d20 at;
    Rect_00436cd0 s;            // one for both loops: its place on the stack
    if (m_58 == 1) {
        LOCK(m_74);
        LOCK(t);
        int lastY = -1;
        for (at.y = lo.y; at.y <= hi.y; at.y++) {
            s.top = ((fy - (m_38 << 16)) >> 16) + org.top;
            if (s.top != lastY) {
                int lastX = -1;
                int fx = fx0;
                for (at.x = lo.x; at.x <= hi.x; at.x++) {
                    s.left = ((fx - (m_34 << 16)) >> 16) + org.left;
                    if (s.left != lastX) {
                        unsigned short *p = (unsigned short *)t->Offset(s.left, s.top);
                        if (!(mask & 0x80000000) && !(((Seen_004364e0 *)((IsoMap *)map)->FUN_005517e0(at.x, at.y))->m_04 & mask))
                            *p = 0;
                        else
                            *p = color;
                        lastX = s.left;
                    }
                    fx += m_54;
                }
                lastY = s.top;
            }
            fy += m_54;
        }
        m_74->Unlock();
        t->Unlock();
    } else if (m_58 == 2) {
        LOCK(m_74);
        LOCK(t);
        int lastY = -1;
        for (at.y = lo.y; at.y <= hi.y; at.y++) {
            s.top = ((fy - (m_38 << 16)) >> 16) + org.top;
            if (s.top != lastY) {
                int lastX = -1;
                int fx = fx0;
                for (at.x = lo.x; at.x <= hi.x; at.x++) {
                    s.left = ((fx - (m_34 << 16)) >> 16) + org.left;
                    if (s.left != lastX) {
                        unsigned short *p = (unsigned short *)t->Offset(s.left, s.top);
                        if (!(mask & 0x80000000) && !(((Seen_004364e0 *)((IsoMap *)map)->FUN_005517e0(at.x, at.y))->m_04 & mask)) {
                            p[0] = 0;
                            p[1] = 0;
                            p = (unsigned short *)((char *)p + PITCH(t));
                            p[0] = 0;
                            p[1] = 0;
                        } else {
                            p[0] = color;
                            p[1] = color;
                            p = (unsigned short *)((char *)p + PITCH(t));
                            p[0] = color;
                            p[1] = color;
                        }
                        lastX = s.left;
                    }
                    fx += m_54;
                }
                lastY = s.top;
            }
            fy += m_54;
        }
        m_74->Unlock();
        t->Unlock();
    } else {
        LOCK(m_74);
        LOCK(t);
        for (at.y = lo.y; at.y <= hi.y; at.y++) {
            int fx = fx0;
            at.x = lo.x;
            Cell_0056cdd0 *cell = map->CellAt(lo.x, at.y);
            for (; at.x <= hi.x; at.x++) {
                int sx = ((fx - (m_34 << 16)) >> 16) + org.left;
                int sy = ((fy - (m_38 << 16)) >> 16) + org.top;
                unsigned short *p = (unsigned short *)t->Offset(sx, sy);
                if (!(mask & 0x80000000) && !(((Seen_004364e0 *)((IsoMap *)map)->FUN_005517e0(at.x, at.y))->m_04 & mask)) {
                    int n = m_58;
                    while (n--) {
                        unsigned short *d = p;
                        int k = m_58;
                        while (k--)
                            *d++ = 0;
                        p = (unsigned short *)((char *)p + PITCH(t));
                    }
                } else {
                    Colour_0056cdd0 id;
                    id = ((Colours_0056cdd0 *)&((Data_004421f0 *)map)->Name())->FUN_0056cdd0((const Cell_0056cdd0 *)&cell->m_04);
                    if (id != 0xffffffff) {
                        unsigned first = m_78 & 0xffffff;
                        unsigned short *s = (unsigned short *)m_74->Offset(0, (id.Get() - first) * m_58);
                        int n = m_58;
                        while (n--) {
                            unsigned short *q = s;
                            unsigned short *d = p;
                            int k = m_58;
                            while (k--)
                                *d++ = *q++;
                            p = (unsigned short *)((char *)p + PITCH(t));
                            s = (unsigned short *)((char *)s + PITCH(m_74));
                        }
                    }
                }
                fx += m_54;
                cell++;
            }
            fy += m_54;
        }
        m_74->Unlock();
        t->Unlock();
    }
}
#endif

// FUNCTION 0x00436c80
void OverheadGameView::FUN_00436c80(Target_004364e0 *t, Rect_00436cd0 *b, int c)
{
#if VERSION > 8
    unsigned on;
#endif
#if VERSION > 8
    if (c == 0 && m_90 == 0 && !(on = gE_00654c10, (bool)((on >> 2) & 1)))
#else
    if (c == 0 && m_90 == 0 && !TestBit(gE_00654c10, 2))
#endif
        FUN_004364e0(t, &m_24, b);
    else
        FUN_0056c000(t, b, c);
}

// FUNCTION 0x00436cd0
void OverheadGameView::FUN_00436cd0(Rect_00436cd0 *b)
{
#if VERSION > 8
    unsigned on;
#endif
    Rect_00436cd0 r = m_24;
#if VERSION > 8
    RECT_OFFSET_V1522(r., -r.left, -r.top);
#else
    r.Offset(-r.left, -r.top);
#endif
#if VERSION > 8
    if ((on = gE_00654c10, (bool)((on >> 2) & 1)))
#else
    if (TestBit(gE_00654c10, 2))
#endif
        vf_f8(m_90, &r, b);
    else
        FUN_004364e0(m_90, &r, b);
}

// FUNCTION 0x00436fe0
void GSOverheadGameView::vf_a8(Entity_00436080 *u)
{
    Rect_00436cd0 r;
    int id = u->m_1c;
    if (m_80.FUN_0056a7e0(id, &r))
        V18((GRect *)&r, gG_00698d88);
    r = u->vf_58();
    HeightGrid *grid = m_48->m_80;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Point_00435d20 at((r.right - r.left) / 2, r.bottom);
#if VERSION > 8
    int z;
    {
        Vec3_00420420 pos = grid->FUN_v1522_0042d080(at);
        z = FUN_v1522_00459b80(&pos.z);
    }
    gS_006faa44->Down(&z);
    int dy = z;
#else
    Vec3_00420420 pos = GroundPlace(grid, at);
    int z = (pos.z & 0xfffff800) << 5;      // its height, scaled, is how far down the map draws it
    Class_006faa44 *k = gS_006faa44;
    int dy = (Fix::Of(FUN_004c8a99(z, 0x200000)) * k->m_38).v >> 16;
#endif
#else
    int x = (r.right - r.left) / 2;
    int y = r.bottom;
    int dy = GroundOffset(grid, x, y);
#endif
#if VERSION > 8
    if (dy + r.bottom > grid->Size().y)
#else
    if (dy + r.bottom > grid->Bottom())
#endif
#if VERSION > 8
        dy = grid->Size().y - r.bottom;
#else
        dy = grid->Bottom() - r.bottom;
#endif
    r.bottom += dy;
    r.top += dy;
    V98((GRect *)&r);
    V18((GRect *)&r, gG_00698d88);
    m_80.FUN_0056a790(u->m_1c, &r);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00436160
void GSOverheadGameView::vf_110(UnitList_00539060 *l, Rect_00436cd0 *clip, Region_004d52e0 *rgn)
{
    for (Iter_00417670 it = l->First(); it != l->Last(); it++) {
        Entity_00436080 *u = (*it).Unit();
        if (!FUN_00436080(u)) {
            continue;
        } else {
            Point_00435d20 p = Vb4((Entity_0054bf40 *)u);
            Part_00436080 *o = u->vf_17c(1, 0x4001);
            int hide = 0;
            if (o != 0)
                hide = o->m_68 & 1;
            if (hide)
                continue;
            Pictures_004cc9c0 *pics = u->m_18->m_0c;
            if (pics->FUN_004cc9c0(0x12c)) {
                int frame = u->m_c0;
                p.x += m_24.left - m_34;
                p.y += m_24.top - m_38;
                DrawStyle_004cebb0 style(-1, 0, 0);
                if (u->GetPlayer() != -1)
                    style.SetColours(g_006faab0->m_04[FUN_00435fa0(u)], g_006faab0->m_58, g_006faab0->m_5c);
                FUN_004d6320();
                if (rgn) {
                    if (rgn->m_34[gG_00698d88]) {
                        for (int i = 0; i < rgn->m_34[gG_00698d88]; i++) {
                            rgn->FUN_004d52e0(i, gG_00698d88);
                            pics->FUN_004cd340(0x12c, 0, frame, p.x, p.y, &style, 0);
                        }
                    }
                } else {
                    FUN_004d6470(clip);
                    pics->FUN_004cd340(0x12c, 0, frame, p.x, p.y, &style, 0);
                }
                FUN_004d6370();
            } else {
                Rect_00436cd0 r;
                FUN_00435ee0(u, &p, &r);
                r.left += m_24.left - m_34;
                r.top += m_24.top - m_38;
                r.right += m_24.left - m_34;
                r.bottom += m_24.top - m_38;
                if (rgn) {
                    if (rgn->m_34[gG_00698d88]) {
                        FUN_004d6320();
                        for (int i = 0; i < rgn->m_34[gG_00698d88]; i++) {
                            rgn->FUN_004d52e0(i, gG_00698d88);
#if VERSION > 8
                            if (TOUCHES_V1522(gE_00656e08., r))
#else
                            if (gE_00656e08.Touches(r))
#endif
                                FUN_004d19c0(r.left, r.top, r.right, r.bottom, g_006faab0->V7(FUN_00435fa0(u)));
                        }
                        FUN_004d6370();
                    }
#if VERSION > 8
                } else if (TOUCHES_V1522(clip->, r)) {
#else
                } else if (clip->Touches(r)) {
#endif
                    FUN_004d19c0(r.left, r.top, r.right, r.bottom, g_006faab0->V7(FUN_00435fa0(u)));
                }
            }
        }
    }
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0045b040 {
    void f(int v);
    char pad0[0x58];
    int m;
};


// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0045b050 {
    int f();
    char pad0[0x58];
    int m;
};

#endif

#if VERSION <= 8
// FUNCTION 0x004364e0
void OverheadGameView::FUN_004364e0(Target_004364e0 *t, Rect_00436cd0 *r, Rect_00436cd0 *c)
{
    V104();
    Rect_00436cd0 *from = r;
    Rect_00436cd0 org = *from;
    Rect_00436cd0 clip = *c;
    clip.Offset(-org.left, -org.top);
    Point_00435d20 lo, hi;
    lo.x = Down(m_34 + clip.left);
    lo.y = Down(m_38 + clip.top);
    hi.x = Up(m_34 + clip.right);
    hi.y = Up(m_38 + clip.bottom);
    HeightGrid *map = m_48->m_80;
#if VERSION > 7
    Rect_00436cd0 all = map->FUN_00550ec0(0);
#else
    const Rect_00436cd0 &all = map->FUN_00550ec0(0);
#endif
    if (hi.x >= all.right)
        hi.x = all.right - 1;
    if (hi.y >= all.bottom)
        hi.y = all.bottom - 1;
    int fx0 = FUN_004c8a80(m_54, lo.x << 16);
    int fy = FUN_004c8a80(m_54, lo.y << 16);
    unsigned mask = m_60;
    unsigned short color = FUN_004d6ad0(t, 0x803f3f3f);
    Point_00435d20 at;
#if VERSION > 8
    Rect_00436cd0 s;            // one for both loops: its place on the stack
#endif
    if (m_58 == 1) {
        LOCK(m_74);
        LOCK(t);
        int lastY = -1;
        for (at.y = lo.y; at.y <= hi.y; at.y++) {
#if VERSION <= 8
            Rect_00436cd0 s;
#endif
#if VERSION > 7                 // The forms below are FITTED: the cell's rectangle, moved as one; its right and bottom are not used
            s.top = ((fy - (m_38 << 16)) >> 16);
            s.bottom = s.top + m_58;
            s.Offset(0, org.top);
#else
            s.top = ((fy - (m_38 << 16)) >> 16) + org.top;
#endif
            if (s.top != lastY) {
                int lastX = -1;
                int fx = fx0;
                for (at.x = lo.x; at.x <= hi.x; at.x++) {
#if VERSION > 7
                    s.left = ((fx - (m_34 << 16)) >> 16);
                    s.right = s.left + m_58;
                    s.Offset(org.left, 0);
#else
                    s.left = ((fx - (m_34 << 16)) >> 16) + org.left;
#endif
                    if (s.left != lastX) {
                        unsigned short *p = (unsigned short *)t->Offset(s.left, s.top);
                        if (!(mask & 0x80000000) && !(map->m_4c[at.y * map->m_38 + at.x].m_04 & mask))
                            *p = 0;
                        else
                            *p = color;
                        lastX = s.left;
                    }
                    fx += m_54;
                }
                lastY = s.top;
            }
            fy += m_54;
        }
        m_74->Unlock();
        t->Unlock();
    } else if (m_58 == 2) {
        LOCK(m_74);
        LOCK(t);
        int lastY = -1;
        for (at.y = lo.y; at.y <= hi.y; at.y++) {
#if VERSION <= 8
            Rect_00436cd0 s;
#endif
#if VERSION > 7
            s.top = ((fy - (m_38 << 16)) >> 16);
            s.bottom = s.top + m_58;
            s.Offset(0, org.top);
#else
            s.top = ((fy - (m_38 << 16)) >> 16) + org.top;
#endif
            if (s.top != lastY) {
                int lastX = -1;
                int fx = fx0;
                for (at.x = lo.x; at.x <= hi.x; at.x++) {
#if VERSION > 7
                    s.left = ((fx - (m_34 << 16)) >> 16);
                    s.right = s.left + m_58;
                    s.Offset(org.left, 0);
#else
                    s.left = ((fx - (m_34 << 16)) >> 16) + org.left;
#endif
                    if (s.left != lastX) {
                        unsigned short *p = (unsigned short *)t->Offset(s.left, s.top);
                        if (!(mask & 0x80000000) && !(map->m_4c[at.y * map->m_38 + at.x].m_04 & mask)) {
                            p[0] = 0;
                            p[1] = 0;
                            p = (unsigned short *)((char *)p + PITCH(t));
                            p[0] = 0;
                            p[1] = 0;
                        } else {
                            p[0] = color;
                            p[1] = color;
                            p = (unsigned short *)((char *)p + PITCH(t));
                            p[0] = color;
                            p[1] = color;
                        }
                        lastX = s.left;
                    }
                    fx += m_54;
                }
                lastY = s.top;
            }
            fy += m_54;
        }
        m_74->Unlock();
        t->Unlock();
    } else {
        LOCK(m_74);
        LOCK(t);
        for (at.y = lo.y; at.y <= hi.y; at.y++) {
            int fx = fx0;
#if VERSION > 8
            at.x = lo.x;
            Cell_0056cdd0 *cell = &map->m_48[map->m_30 * at.y + lo.x];
            for (; at.x <= hi.x; at.x++) {
#else
            Cell_0056cdd0 *cell = &map->m_48[map->m_30 * at.y + lo.x];
            for (at.x = lo.x; at.x <= hi.x; at.x++) {
#endif
                int sx = ((fx - (m_34 << 16)) >> 16) + org.left;
                int sy = ((fy - (m_38 << 16)) >> 16) + org.top;
                unsigned short *p = (unsigned short *)t->Offset(sx, sy);
                if (!(mask & 0x80000000) && !(map->m_4c[at.y * map->m_38 + at.x].m_04 & mask)) {
                    int n = m_58;
                    while (n--) {
                        unsigned short *d = p;
                        int k = m_58;
                        while (k--)
                            *d++ = 0;
                        p = (unsigned short *)((char *)p + PITCH(t));
                    }
                } else {
#if VERSION >= V1_0_0_26
                    unsigned id = map->m_04.FUN_0056cdd0((const Cell_0056cdd0 *)&cell->m_04).v;
#else
                    unsigned id = map->m_04.FUN_0056cdd0(cell).v;
#endif
                    if (id != 0xffffffff) {
#if VERSION > 8
                        unsigned first = m_78 & 0xffffff;
                        unsigned short *s = (unsigned short *)m_74->Offset(0, ((id & 0xffffff) - first) * m_58);
#else
                        unsigned short *s = (unsigned short *)m_74->Offset(0, ((id & 0xffffff) - (m_78 & 0xffffff)) * m_58);
#endif
                        int n = m_58;
                        while (n--) {
                            unsigned short *q = s;
                            unsigned short *d = p;
                            int k = m_58;
                            while (k--)
                                *d++ = *q++;
                            p = (unsigned short *)((char *)p + PITCH(t));
                            s = (unsigned short *)((char *)s + PITCH(m_74));
                        }
                    }
                }
                fx += m_54;
                cell++;
            }
            fy += m_54;
        }
        m_74->Unlock();
        t->Unlock();
    }
}
#endif

// FUNCTION 0x00436a80
void GSOverheadGameView::FUN_00436a80(int a, Rect_00436cd0 *clip, Region_004d52e0 *rgn)
{
    int owner = gOW_006544fc->m_24;
    int size, step;
    if (FUN_00475f50(owner, &size, &step))
        return;
    Point_00435d20 s = vf_9c(step, size);
    step = s.x;
    size = s.y;
    UnitList_00539060 *l = gE_006fa87c->m_10->m_84->FUN_00539060(0, 0);
    for (Iter_00417670 it = l->First(); it != l->Last(); ++it) {
#if VERSION > 8
        Entity_00436080 *u = (Entity_00436080 *)((const Pair_0043f3e0 &)*it).Second();
#else
        Entity_00436080 *u = (*it).Unit();
#endif
        unsigned kind = u->m_6c & 0xffffff;
#if VERSION > 8
        if (u->m_70 == owner && (kind == 0x4d4241 || kind == 0x594241) && u->FUN_00541860(0x555041, 0) > 0
#else
        if (u->GetPlayer() == owner && (kind == 0x4d4241 || kind == 0x594241) && u->FUN_00541860(0x555041, 0) > 0
#endif
            && u->FUN_00541860(0x1425041, 0) != 0) {
            int r = size;
            if (u->m_6c == 0x32594241)
                r = size + step;
            else if (u->m_6c == 0x33594241)
                r = size + step * 2;
            Point_00435d20 p = Vb4((Entity_0054bf40 *)u);
#if VERSION > 8
            ToScreen(&p);
#else
            p.x += m_24.left - m_34;
            p.y += m_24.top - m_38;
#endif
            FUN_004d6320();
            if (rgn) {
                if (rgn->m_34[gG_00698d88]) {
                    for (int i = 0; i < rgn->m_34[gG_00698d88]; i++) {
                        rgn->FUN_004d52e0(i, gG_00698d88);
                        FUN_004d7740(p.y, p.x, r, 0x80ffffff);
                    }
                }
            } else {
                FUN_004d6470(clip);
                FUN_004d7740(p.y, p.x, r, 0x80ffffff);
            }
            FUN_004d6370();
        }
    }
}

#if VERSION <= 8
// FUNCTION 0x00436c80
void OverheadGameView::FUN_00436c80(Target_004364e0 *t, Rect_00436cd0 *b, int c)
{
#if VERSION > 8
    unsigned on;
#endif
#if VERSION > 8
    if (c == 0 && m_90 == 0 && !(on = gE_00654c10, (bool)((on >> 2) & 1)))
#else
    if (c == 0 && m_90 == 0 && !TestBit(gE_00654c10, 2))
#endif
        FUN_004364e0(t, &m_24, b);
    else
        FUN_0056c000(t, b, c);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00436cd0
void OverheadGameView::FUN_00436cd0(Rect_00436cd0 *b)
{
#if VERSION > 8
    unsigned on;
#endif
    Rect_00436cd0 r = m_24;
#if VERSION > 8
    RECT_OFFSET_V1522(r., -r.left, -r.top);
#else
    r.Offset(-r.left, -r.top);
#endif
#if VERSION > 8
    if ((on = gE_00654c10, (bool)((on >> 2) & 1)))
#else
    if (TestBit(gE_00654c10, 2))
#endif
        vf_f8(m_90, &r, b);
    else
        FUN_004364e0(m_90, &r, b);
}
#endif

// FUNCTION 0x00436d60
void GSOverheadGameView::FUN_00436d60()
{
    int owner = Class_00415820::Instance_00415740()->m_24;
#if VERSION > 8
    Class_00539060 *lists = m_48->m_84;
    g_00654c16 = 0;
    UnitList_00539060 *list = lists->FUN_00539060(0, 0);
#else
    g_00654c16 = 0;
    UnitList_00539060 *list = Lists()->FUN_00539060(0, 0);
#endif
    for (Iter_00417670 it = list->First(); it != list->Last(); it++) {
#if VERSION > 8
        Entity_00436080 *u = (Entity_00436080 *)((const Pair_0043f3e0 &)*it).Second();
#else
        Entity_00436080 *u = (*it).Unit();
#endif
        unsigned int kind = u->m_6c & 0xffffff;
        if ((u->m_64 & 1) && u->m_70 == owner && (kind == 0x484241 || kind == 0x4c4241)) {
            g_00654c16 = 1;
            break;
        }
    }
    m_7c.FUN_004d7e60(gG_00698d88);
#if VERSION > 8
    Vd0(m_48->m_84->FUN_00539060(0, 0));
#else
    Vd0(Lists()->FUN_00539060(0, 0));
#endif
#if VERSION > 8
    Vd0(m_48->m_84->FUN_00539060(1, 0));
#else
    Vd0(Lists()->FUN_00539060(1, 0));
#endif
#if VERSION > 8
    Vd0(m_48->m_84->FUN_00539060(4, 0));
#else
    Vd0(Lists()->FUN_00539060(4, 0));
#endif
#if VERSION > 8
    Vd0(m_48->m_84->FUN_00539060(0x4647534d, 0));
#else
    Vd0(Lists()->FUN_00539060(0x4647534d, 0));
#endif
}

// FUNCTION 0x00436e80
void GSOverheadGameView::FUN_00436e80(int a, Rect_00436cd0 *b, Region_004d52e0 *c)
{
    FUN_004d9140(a);
    if (m_9c)
        FUN_00436a80(a, b, c);
#if VERSION > 8
    vf_110(m_48->m_84->FUN_00539060(0, 0), b, c);
#else
    vf_110(Lists()->FUN_00539060(0, 0), b, c);
#endif
#if VERSION > 8
    vf_110(m_48->m_84->FUN_00539060(1, 0), b, c);
#else
    vf_110(Lists()->FUN_00539060(1, 0), b, c);
#endif
#if VERSION > 8
    vf_110(m_48->m_84->FUN_00539060(4, 0), b, c);
#else
    vf_110(Lists()->FUN_00539060(4, 0), b, c);
#endif
#if VERSION > 8
    vf_110(m_48->m_84->FUN_00539060(0x4647534d, 0), b, c);
#else
    vf_110(Lists()->FUN_00539060(0x4647534d, 0), b, c);
#endif
    FUN_004d9180();
}

#if VERSION > 8
// FUNCTION 0x00435fa0
int GSOverheadGameView::FUN_00435fa0(Entity_00436080 *v)
{
    int result = 0;
    char flag = 1;
    int state = Class_00415820::Instance_00415740()->m_24;
    if (v->vf_1c() == state) {
        if (v->m_64 & flag)
            return 8;
        int kind = v->m_6c;
        if ((kind & 0xffffff) != 0x4a4241) {
            for (int i = 0; i < 2; i++) {
                Group_0054d8d0 *g;
                if (i == 0)
                    g = v->m_94.FUN_0054d8d0(0x65);
                else
                    g = v->m_94.FUN_0054d8d0(100);
                if (g) {
#if VERSION > 8
                    for (std::vector<Entry_0054d8d0>::iterator e = g->v1522_08.begin(); e != g->v1522_08.end(); ++e) {
                        if ((*e).m_00->m_64 & flag) {
#else
                    for (Entry_0054d8d0 *e = g->m_0c; e != g->m_10; e++) {
                        if (e->m_00->m_64 & flag) {
#endif
                            result = 8;
                            break;
                        }
                    }
                }
            }
        }
        if (kind == 0x31615641 && g_00654c16)
            return 8;
    }
    if (result == 0) {
        if (v->vf_8c() >= 3)
            return 9;
        return v->m_70;
    }
    return result;
}

// FUNCTION 0x00436160
void GSOverheadGameView::vf_110(UnitList_00539060 *l, Rect_00436cd0 *clip, Region_004d52e0 *rgn)
{
    for (Iter_00417670 it = l->First(); it != l->Last(); it++) {
        Entity_00436080 *u = (Entity_00436080 *)((const Pair_0043f3e0 &)*it).Second();
        if (!FUN_00436080(u)) {
            continue;
        } else {
            Point_00435d20 p = Vb4((Entity_0054bf40 *)u);
            Part_00436080 *o = u->vf_17c(1, 0x4001);
            int hide = 0;
            if (o != 0)
                hide = o->Flags() & 1;
            if (hide)
                continue;
            Pictures_004cc9c0 *pics = u->m_18->m_0c;
            if (pics->FUN_004cc9c0(0x12c)) {
                int frame = u->Frame();
                ToScreen(&p);

                DrawStyle_004cebb0 style(-1, 0, 0);
                if (u->m_70 != -1)
                    style.SetColours(g_006faab0->Of(FUN_00435fa0(u)), g_006faab0->Second(), g_006faab0->Third());
                FUN_004d6320();
                if (rgn) {
                    if (rgn->m_34[gG_00698d88]) {
                        for (int i = 0; i < rgn->m_34[gG_00698d88]; i++) {
                            rgn->FUN_004d52e0(i, gG_00698d88);
                            pics->FUN_004cd340(0x12c, 0, frame, p.x, p.y, &style, 0);
                        }
                    }
                } else {
                    FUN_004d6470(clip);
                    pics->FUN_004cd340(0x12c, 0, frame, p.x, p.y, &style, 0);
                }
                FUN_004d6370();
            } else {
                Rect_00436cd0 r;
                FUN_00435ee0(u, &p, &r);
                r.left += m_24.left - m_34;
                r.top += m_24.top - m_38;
                r.right += m_24.left - m_34;
                r.bottom += m_24.top - m_38;
                if (rgn) {
                    if (rgn->m_34[gG_00698d88]) {
                        FUN_004d6320();
                        for (int i = 0; i < rgn->m_34[gG_00698d88]; i++) {
                            rgn->FUN_004d52e0(i, gG_00698d88);
#if VERSION > 8
                            if (TOUCHES_V1522(gE_00656e08., r))
#else
                            if (gE_00656e08.Touches(r))
#endif
                                FUN_004d19c0(r.left, r.top, r.right, r.bottom, g_006faab0->V7(FUN_00435fa0(u)));
                        }
                        FUN_004d6370();
                    }
#if VERSION > 8
                } else if (TOUCHES_V1522(clip->, r)) {
#else
                } else if (clip->Touches(r)) {
#endif
                    FUN_004d19c0(r.left, r.top, r.right, r.bottom, g_006faab0->V7(FUN_00435fa0(u)));
                }
            }
        }
    }
}

#if VERSION > 8
// FUNCTION v1522 0x0045b040
void Small_v1522_0045b040::f(int v)
{
    if (0) ((UnitList_00539060 *)0)->First();       // (no code; FITTED: the function stands behind the ones that go through a list)
    m = v;
}

// FUNCTION v1522 0x0045b050
int Small_v1522_0045b050::f()
{
    if (0) ((UnitList_00539060 *)0)->First();       // (no code; FITTED: the function stands behind the ones that go through a list)
    return m;
}
#endif

#endif

// FUNCTION 0x00436f40
void FUN_00436f40(unsigned int f)
{
    gE_00654c10 |= f;
}

// FUNCTION 0x00436f60
void GSOverheadGameView::FUN_00436f60(unsigned mask, char on)
{
    if (on)
        gE_00654c10 |= mask;
    else
        gE_00654c10 &= ~mask;
    V0c();
    Ve4();
}

// FUNCTION 0x00436fb0
void GSOverheadGameView::FUN_00436fb0(unsigned mask)
{
    gE_00654c10 &= ~mask;
    V0c();
    Ve4();
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00459ad0 {
    void f(int v);
    int m;
};

// FUNCTION v1522 0x00459ad0
void Small_v1522_00459ad0::f(int v)
{
    m = v;
}

// (nothing calls it; its name is NOT KNOWN)
struct Halves_v1522 {
    short x, y;
};
// FUNCTION v1522 0x00459ae0
int FUN_v1522_00459ae0(const Halves_v1522 *p)
{
    return p->y;
}

// A fixed point number rounded up: an inline function of a header, used in obj400 too (src/engine/OverheadGameView.cpp). Its name is ours.
// FUNCTION v1522 0x00459af0
inline int Up_v1522(const int &v)
{
    int n = v >> 16;
    if (v & 0xffff)
        n++;
    return n;
}

// (the first copy of an inline function of the surfaces)
// FUNCTION v1522 0x00459b10
inline char Class_004da900::LockAll()
{
    return Lock(9);
}

inline void DrawStyle_004cebb0::SetColours(int a, int b, int c)
{
    m_1c = a;
    m_20 = b;
    m_24 = c;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00459b40 {
    Small_v1522_00459b40();
    int m;
};

// FUNCTION v1522 0x00459b40
Small_v1522_00459b40::Small_v1522_00459b40() : m(0x40000000) {}

#if VERSION > 8
// FUNCTION v1522 0x00459b50
inline int Colour_0056cdd0::Get() const
{
    return v & 0xffffff;
}

// FUNCTION v1522 0x00459b60
inline bool Colour_0056cdd0::operator!=(int o) const
{
    return v != o;
}
#endif

// FUNCTION v1522 0x00459b70
inline int Entity_00436080::FUN_v1522_00459b70()
{
    return ~(m_64 >> 10) & 1;
}

// FUNCTION v1522 0x00459b80
inline int __stdcall FUN_v1522_00459b80(const int *at)      // LIKELY a member that does not use its object
{
    return *at >> 11;
}


// FUNCTION v1522 0x00459b90
inline Point_00435d20 HeightGrid::Size() const
{
    return Point_00435d20(m_40, m_44);
}

#if VERSION > 8
// FUNCTION 0x00435ee0
void __cdecl FUN_00435ee0(Entity_00436080 *v, Point_00435d20 *pt, Rect_00436cd0 *rc)
{
#if VERSION > 8
    if (0) ((Class_004da900 *)0)->LockAll();     // (no code; FITTED)
    if (0) OverheadGameView::Shown(0);     // (no code; FITTED: what asks for its copy is NOT KNOWN)
#endif
    if (v->m_6c == 0x32694242) goto little;
    switch (v->m_80->v1522_08) {
    case 3: little:
        rc->left = pt->x - 1; rc->top = pt->y - 1; rc->bottom = rc->top + 3; rc->right = rc->left + 3; return;
    case 2:
        rc->left = pt->x - 2; rc->top = pt->y - 2; rc->bottom = rc->top + 5; rc->right = rc->left + 5;
    }
}
#endif
#endif

#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
// The place on the ground at a point of the map.
inline Vec3_00420420 GroundPlace(HeightGrid *grid, const Point_00435d20 &c)
{
    Place_00435900 p;
    p.x = grid->FUN_00435b10(c.x);
    p.y = grid->FUN_00435b10(c.y);
    if (grid->FUN_00435900(&p))
        p.z = grid->FUN_005515f0(p.FUN_00421650(), p.FUN_00421660());
    else
        p.z = 0;
    return p;
}
#else
// How far down the map draws a point of the ground: its height, scaled.
inline int GroundOffset(HeightGrid *grid, int x, int y)
{
    Vec3_00420420 pos(Place_00435900(grid, x, y));
    Class_006faa44 *k = gS_006faa44;
    return (Fix::Of(FUN_004c8a99((pos.z & 0xfffff800) << 5, 0x200000)) * k->m_38).v >> 16;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00436fe0
void GSOverheadGameView::vf_a8(Entity_00436080 *u)
{
    Rect_00436cd0 r;
    int id = u->m_1c;
    if (m_80.FUN_0056a7e0(id, &r))
        V18((GRect *)&r, gG_00698d88);
    r = u->vf_58();
    HeightGrid *grid = m_48->m_80;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Point_00435d20 at((r.right - r.left) / 2, r.bottom);
#if VERSION > 8
    int z;
    {
        Vec3_00420420 pos = grid->FUN_v1522_0042d080(at);
        z = pos.z & 0xfffff800;
    }
    Class_006faa44 *k = gS_006faa44;
    int dy = (ViewFixRaw(FUN_004c8a99(z << 5, 0x200000)) * k->m_38).v >> 16;    // LIKELY: a function of the map now
#else
    Vec3_00420420 pos = GroundPlace(grid, at);
    int z = (pos.z & 0xfffff800) << 5;      // its height, scaled, is how far down the map draws it
    Class_006faa44 *k = gS_006faa44;
    int dy = (Fix::Of(FUN_004c8a99(z, 0x200000)) * k->m_38).v >> 16;
#endif
#else
    int x = (r.right - r.left) / 2;
    int y = r.bottom;
    int dy = GroundOffset(grid, x, y);
#endif
#if VERSION > 8
    if (dy + r.bottom > grid->m_44)
#else
    if (dy + r.bottom > grid->Bottom())
#endif
#if VERSION > 8
        dy = grid->m_44 - r.bottom;
#else
        dy = grid->Bottom() - r.bottom;
#endif
    r.bottom += dy;
    r.top += dy;
    V98((GRect *)&r);
    V18((GRect *)&r, gG_00698d88);
    m_80.FUN_0056a790(u->m_1c, &r);
}
#endif
