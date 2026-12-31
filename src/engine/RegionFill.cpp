// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj475 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e878c _atexit
// AT 0x006fde92 _?$S45@?1??FUNA_0059ba60@Class_0059ba00@@QAEXUPt_0059ba60@@HPAXD@Z@4EA
// AT 0x006fde80 _?gAAN_006fde80@?1??FUNA_0059ba60@Class_0059ba00@@QAEXUPt_0059ba60@@HPAXD@Z@4V?$RWTValOrderedVector@UPt_0059ba60@@@@A
// AT 0x006fde80 _?gA_006fde80@?1??FUNA_0059ba60@Class_0059ba00@@QAEXUPt_0059ba60@@HPAXD@Z@4V?$RWTValOrderedVector@UPt_0059ba60@@@@A
// AT v1522 0x007e75ec ?gA_006fde80@?1??FUNA_0059ba60@Class_0059ba00@@QAEXUCell_00421440@@UFix@@PAXD@Z@4V?$RWTValOrderedVector@UCell_00421440@@@@A
// AT v1522 0x007e7604 ?$S1@?1??FUNA_0059ba60@Class_0059ba00@@QAEXUCell_00421440@@UFix@@PAXD@Z@4IA
// AT v1522 0x0074cbe0 ??__FgA_006fde80@?1??FUNA_0059ba60@Class_0059ba00@@QAEXUCell_00421440@@UFix@@PAXD@Z@YAXXZ
#if VERSION > 7
#if VERSION > 7
#include "common/netlib.h"  // FITTED: the order of the initializers
#endif
#include "rw/cstring.h"  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#include <utility>
#include "rw/tvordvec.h"
#pragma hdrstop
#include <math.h>

// A cell position.
#if VERSION > 8
#define Pt_0059ba60 Cell_00421440       // LIKELY one type with src/rgs/RGSUnitChart.cpp, whose object keeps the vector
#endif
struct Pt_0059ba60 {
    int x, y;
};

struct Rect4 {
    int a, b, c, d;
#if VERSION <= 8
    void Include(int x, int y)
    {
        if (a >= x)
            a = x;
        if (c < x)
            c = x;
        if (b >= y)
            b = y;
        if (d < y)
            d = y;
    }
#endif
};

#if VERSION > 8
// A fixed point number (src/engine/CellFillRange.cpp, whose FUN_0059b880 hands one over as the step).
struct Fix {
    Fix() {}
    Fix(int v) : m_00(v) {}
    Fix(const Fix &o) : m_00(o.m_00) {}
    int m_00;
};
#endif

// One cell of the grid: a value and a flag word.
struct Cell_0059ba00 {
    int m_00;
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    void Mark() { m_04 |= 0x40000000; }
#if VERSION <= 8
    int Value() const { return m_00; }
    void SetValue(int v) { m_00 = v; }
#endif
};

// Class_0059ba00: a grid of cells (width m_38, height m_3c) that a value spreads across; not identified yet.
class Class_0059ba00 {
public:
    void FUN_0059ba00(const Rect4 *r);
#if VERSION > 8
    void FUNA_0059ba60(Pt_0059ba60 at, Fix step, void *out, char force);
#else
    void FUNA_0059ba60(Pt_0059ba60 at, int step, void *out, char force);
#endif
#if VERSION <= 8
    Cell_0059ba00 *GetCell(int x, int y) { return &m_4c[m_38 * y + x]; }
    bool Contains(int x, int y) { return x >= 0 && x < m_38 && y >= 0 && y < m_3c; }
#endif
    char m_00[VERSION > 8 ? 0x40 : 0x38];
    int m_38;
    int m_3c;
    char m_40[0xc];
    Cell_0059ba00 *m_4c;
};

void __cdecl FUN_004ced30(Rect4 *r, void *out);

#if VERSION > 7
#define gAAN_006fde80 gA_006fde80       // (its name decides its place among the variables)
#endif

// FUNCTION 0x0059ba00
void Class_0059ba00::FUN_0059ba00(const Rect4 *r)
{
    for (int x = r->a; x <= r->c; x++) {
        for (int y = r->b; y <= r->d; y++) {
            Cell_0059ba00 *p = &m_4c[m_38 * y + x];
            p->m_04 = p->m_04 & ~0x40000000;
        }
    }
}

typedef RWTValOrderedVector<Pt_0059ba60 > Queue_0059ba60;
#if VERSION <= 8
// FUNCTION 0x0059ba60
void Class_0059ba00::FUNA_0059ba60(Pt_0059ba60 at, int step, void *out, char force)
#else
// FUNCTION 0x0059ba60
void Class_0059ba00::FUNA_0059ba60(Pt_0059ba60 at, Fix step, void *out, char force)
#endif
{
    Rect4 box;
    box.a = box.c = at.x;
    box.b = box.d = at.y;
    static Queue_0059ba60 gAAN_006fde80;
    gAAN_006fde80.clear();
    gAAN_006fde80.append(at);
#if VERSION > 8
    Cell_0059ba00 *first = &m_4c[m_38 * at.y + at.x];     // (GetCell, Mark written out: the program has no copies of them)
    first->m_04 |= 0x40000000;
#else
    GetCell(at.x, at.y)->Mark();
#endif
    while (!gAAN_006fde80.isEmpty()) {
#if VERSION > 8
        Pt_0059ba60 p = gAAN_006fde80.removeFirst();
        Cell_0059ba00 *src = &m_4c[m_38 * p.y + p.x];
        Pt_0059ba60 n;
        for (n.x = p.x - 1; n.x <= p.x + 1; n.x++) {
            for (n.y = p.y - 1; n.y <= p.y + 1; n.y++) {
#else
        int cx = gAAN_006fde80.first().x;
        int cy = gAAN_006fde80.first().y;
        gAAN_006fde80.removeFirst();
        Cell_0059ba00 *src = GetCell(cx, cy);
        Pt_0059ba60 n;
        for (n.x = cx - 1; n.x <= cx + 1; n.x++) {
            for (n.y = cy - 1; n.y <= cy + 1; n.y++) {
#endif
#if VERSION > 8
                if (n.x >= 0 && n.x < m_38 && n.y >= 0 && n.y < m_3c) {
#else
                if (Contains(n.x, n.y)) {
#endif
                    bool changed = false;
#if VERSION > 8
                    Cell_0059ba00 *c = &m_4c[m_38 * n.y + n.x];
#else
                    Cell_0059ba00 *c = GetCell(n.x, n.y);
#endif
#if VERSION > 8
                    int v = src->m_00;               // (Value, SetValue written out: the program has no copy of them)
                    if (c->m_00 > v + step.m_00) {
                        c->m_00 = v + step.m_00;
                        changed = true;
                    } else if (c->m_00 < v - step.m_00) {
                        c->m_00 = v - step.m_00;
                        changed = true;
                    }
#else
                    int v = src->Value();
                    if (c->Value() > v + step) {
                        c->SetValue(v + step);
                        changed = true;
                    } else if (c->Value() < v - step) {
                        c->SetValue(v - step);
                        changed = true;
                    }
#endif
                    if ((c->m_04 & 0x40000000) == 0 && (force != 0 || changed)) {
#if VERSION > 8
                        if (box.a >= n.x)
                            box.a = n.x;
                        if (box.c < n.x)
                            box.c = n.x;
                        if (box.b >= n.y)
                            box.b = n.y;
                        if (box.d < n.y)
                            box.d = n.y;
#else
                        box.Include(n.x, n.y);
#endif
                        gAAN_006fde80.append(n);
#if VERSION > 8
                        c->m_04 |= 0x40000000;
#else
                        c->Mark();
#endif
                    }
                }
            }
        }
    }
    FUN_0059ba00(&box);
    FUN_004ced30(&box, out);
}
