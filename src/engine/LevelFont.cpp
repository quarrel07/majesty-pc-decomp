// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004cf120 ??0Class_004cef40@@QAE@PADH@Z
// AT v26 0x004db040 ??0Class_004cef40@@QAE@PADH@Z
// AT 0x004cf4b0 ??1Class_004cef40@@QAE@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

// A drawing surface (virtual slot 2 releases it).
class Class_004d8d80 {
public:
    virtual ~Class_004d8d80();
    virtual void V4();
    virtual void V8(int a);
    virtual void Vc();
    virtual void V10();
    virtual int V14();
    virtual void V18();
    virtual int V1c();
#if VERSION > 7
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c(); virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c(); virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6c(); virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7c();
    virtual void V80(); virtual void V84(); virtual void V88(); virtual void V8c(); virtual void V90(); virtual void V94();
    virtual int *V98();
#endif
    char m_pad04[0x3c];
    int m_40;
};

struct Rect_004de820 {
    int l, t, r, b;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/through.h"
#endif
// A text block drawn on a surface (another object file).
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct Rect_004ced30 { int left, top, right, bottom; };
#endif
class Class_004cef40 {
public:
    Class_004cef40(char *s, int own);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    void SetFlags(unsigned v) { m_14 = v; }
#else
    void SetFlags(unsigned v);
    void SetRect(const Rect_004ced30 &r);          // (as in CYDialogListboxItem.cpp)
#endif
    ~Class_004cef40();
    void FUN_004cfdd0(int font);
    void FUN_004cfe30(int v);
    void FUN_004cfe50(int v);
    unsigned char *FUN_004d0540(int dx, int dy, void *dst);
    char *m_00;
#if VERSION >= V1_0_0_26
    char v26_04[8];
#endif
    Rect_004de820 m_04;
    unsigned m_14;
#if VERSION > 8
    char m_pad18[0x4c];
#else
    char m_pad18[0x44];
#endif
};

// What a map cell holds (another object file); slot 24 draws it.
class Tile_0059f3c0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
#if VERSION > 7
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55();
    virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(Class_004d8d80 *s, int *a, int *b, int *c, int *d, int e);
#else
    virtual void V24(Class_004d8d80 *s, int *a, int *b, int *c, int *d, int e);
#endif
};
#if VERSION >= V1_0_0_26
struct Cell_0059f3c0 {
    int m_00;
    char m_key[4];
};
#else
struct Cell_0059f3c0 {
    int m_00, m_04, m_08;
};
#endif
class Cells_0059f3c0 {
public:
#if VERSION >= V1_0_0_26
    Tile_0059f3c0 *FUN_0056ce30(void *key);
#else
    Tile_0059f3c0 *FUN_0056ce30(Cell_0059f3c0 *c);
#endif
};
struct Map_0059f3c0 {
    char m_pad00[4];
    Cells_0059f3c0 m_04;
#if VERSION > 8
    char m_pad08[0x30];
#else
    char m_pad08[0x28];
#endif
    int m_30;
    char m_pad34[0x14];
    Cell_0059f3c0 *m_48;
};
class Grid_0059f3c0 {
public:
    int FUN_0055af30(int x, int y);
};
// The level a font draws the cells of.
struct Level_0059f3c0 {
    char m_pad00[VERSION > 8 ? 0x88 : 0x80];
    Map_0059f3c0 *m_80;
    char m_pad84[4];
    Grid_0059f3c0 *m_88;
};
void __cdecl FUN_004d9140(Class_004d8d80 *s);
void __cdecl FUN_004d9180();
void __cdecl FUN_004d6320();
int __cdecl FUN_004d6470(Rect_004de820 *r);
void __cdecl FUN_004d6370();
void __cdecl FUN_004d19c0(int l, int t, int r, int b, unsigned color);
extern "C" unsigned __cdecl strlen(const char *s);

// The resource manager.
class Class_004ca8e0 {
public:
    virtual ~Class_004ca8e0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void V20();
    virtual void V24();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void V28();
    virtual void V2c();
#if VERSION > 7
    virtual int V30(int a, int b, int c, int d, int e, int f, int v1512_f = 0);
#else
    virtual int V30(int a, int b, int c, int d, int e, int f);
#endif
    virtual void V34();
    virtual void V38(int a, int b);
};

int __cdecl FUN_004d8cf0(int a);
Class_004d8d80 *__cdecl FUN_004d8d80(int w, int h, int a, int b);
Class_004ca8e0 *__cdecl FUN_004ca8e0();

// A font: a surface and the resource handle of the font file.
#if VERSION > 8
// A cell's place, handed over by value: its two numbers stay in memory.
struct Cell_v1522_0059f3c0 {
    int x, y;
};
#endif
class Font_0059f340 {
public:
    Font_0059f340(Level_0059f3c0 *tag);
    ~Font_0059f340();
#if VERSION > 8
    unsigned FUN_0059f3c0(Cell_v1522_0059f3c0 at);
#else
    unsigned FUN_0059f3c0(int x, int y);
#endif
    Class_004d8d80 *m_00;
    int m_04;
    Level_0059f3c0 *m_08;
};

// Keeps a font at +0x2c.
class Class_0059f640 {
public:
    void FUN_0059f640(Level_0059f3c0 *tag);
    void FUN_0059f6e0();
    char m_00[VERSION > 8 ? 0x34 : 0x2c];
    Font_0059f340 *m_2c;
};

// FUNCTION 0x0059f340
Font_0059f340::Font_0059f340(Level_0059f3c0 *tag)
{
    m_00 = FUN_004d8d80(0x20, 0x20, FUN_004d8cf0(0), 0);
    m_04 = FUN_004ca8e0()->V30(0, 0x544e4f46, 0x39304d53, 0, 0x80000000, 0);
    m_08 = tag;
}

// FUNCTION 0x0059f390
Font_0059f340::~Font_0059f340()
{
    if (m_00)
        m_00->V8(1);
    if (m_04)
        FUN_004ca8e0()->V38(m_04, 1);
}

#if VERSION <= 8
// FUNCTION 0x0059f3c0
unsigned Font_0059f340::FUN_0059f3c0(int x, int y)
{
    char text[256] = {0};
    unsigned result = 0;
    if (m_00) {
        Level_0059f3c0 *level = m_08;
        Map_0059f3c0 *map = level->m_80;
#if VERSION >= V1_0_0_26
        Tile_0059f3c0 *tile = map->m_04.FUN_0056ce30(&map->m_48[map->m_30 * y + x].m_key);
#else
        Tile_0059f3c0 *tile = map->m_04.FUN_0056ce30(&map->m_48[map->m_30 * y + x]);
#endif
#if VERSION > 7
        if (tile) {
            Class_004d8d80 *const &s = m_00;    // a copy that stays on the stack
            tile->V60(m_00, s->V98(), s->V98(), s->V98(), s->V98(), 0);
        }
#else
        if (tile)
            tile->V24(m_00, &m_00->m_40, &m_00->m_40, &m_00->m_40, &m_00->m_40, 0);
#endif
        FUN_004d9140(m_00);
        Rect_004de820 r;
        for (r.t = 0; r.t < m_00->V1c(); r.t += 16, r.b += 16) {
            r.b = r.t + 16;
            for (r.l = 0, r.r = 16; r.l < m_00->V14(); r.l += 16, r.r += 16) {
                FUN_004d6320();
                if (FUN_004d6470(&r)) {
                    int left = x * 2, top = y * 2;     // the tile's first half cell
                    int cx = left;
                    int cy = top;
                    if (r.l != 0)
                        cx = left + 1;
                    if (r.t != 0)
                        cy = top + 1;
                    if (level->m_88->FUN_0055af30(cx, cy)) {
                        result |= 1;
                        FUN_004d19c0(r.l, r.t, r.r, r.b, 0x8000ff00);
                    }
                    if (strlen(text)) {
                        Class_004cef40 t(text, 0);
#if VERSION > 8         // (the program has no copy of the accessor in a file in front of this one)
                        t.m_14 = 9;
#else
                        t.SetFlags(9);
#endif
                        t.m_04 = r;
                        t.FUN_004cfdd0(m_04);
                        t.FUN_004cfe30(0x80ffffff);
                        t.FUN_004cfe50(0x80000000);
                        t.FUN_004d0540(0, 0, 0);
                    }
                }
                FUN_004d6370();
            }
        }
        FUN_004d9180();
    }
    return result;
}
#endif

// FUNCTION 0x0059f640
void Class_0059f640::FUN_0059f640(Level_0059f3c0 *tag)
{
#if VERSION > 8
    Font_0059f340 *p = m_2c;
    if (p == 0)
        m_2c = new Font_0059f340(tag);
#else
    if (m_2c == 0)
        m_2c = new Font_0059f340(tag);
#endif
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0059f6e0
void Class_0059f640::FUN_0059f6e0()
{
    if (m_2c) {
        delete m_2c;
        m_2c = 0;
    }
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The text's small functions, that the program keeps here.
// FUNCTION v902 0x004e8d60
inline void Class_004cef40::SetFlags(unsigned v)
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    m_14 = v;
}

// FUNCTION v902 0x004e8d70
inline void Class_004cef40::SetRect(const Rect_004ced30 &r)
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    *(Rect_004ced30 *)&m_04 = r;
}
#endif

#if VERSION > 8
// FUNCTION 0x0059f3c0
unsigned Font_0059f340::FUN_0059f3c0(Cell_v1522_0059f3c0 at)
{
    char text[256] = {0};
    unsigned result = 0;
    if (m_00) {
        Level_0059f3c0 *level = m_08;
        Map_0059f3c0 *map = level->m_80;
        Cell_0059f3c0 *cell = &map->m_48[map->m_30 * at.y + at.x];
        Tile_0059f3c0 *tile = map->m_04.FUN_0056ce30(&cell->m_key);
        if (tile) {
            Class_004d8d80 *const &s = m_00;    // a copy that stays on the stack
            tile->V60(m_00, s->V98(), s->V98(), s->V98(), s->V98(), 0);
        }
        FUN_004d9140(m_00);
        Rect_004de820 r;
        for (r.t = 0; r.t < m_00->V1c(); r.t += 16, r.b += 16) {
            r.b = r.t + 16;
            for (r.l = 0, r.r = 16; r.l < m_00->V14(); r.l += 16, r.r += 16) {
                FUN_004d6320();
                if (FUN_004d6470(&r)) {
                    int left = at.x * 2, top = at.y * 2;     // the tile's first half cell
                    int cx = left;
                    int cy = top;
                    if (r.l != 0)
                        cx = left + 1;
                    if (r.t != 0)
                        cy = top + 1;
                    if (level->m_88->FUN_0055af30(cx, cy)) {
                        result |= 1;
                        FUN_004d19c0(r.l, r.t, r.r, r.b, 0x8000ff00);
                    }
                    if (strlen(text)) {
                        Class_004cef40 t(text, 0);
#if VERSION > 8 && PROGRAM_OF_9 != 2         // (the program has no copy of the accessor in a file in front of this one; the editor has)
                        t.m_14 = 9;
#else
                        t.SetFlags(9);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
                        t.SetRect((const Rect_004ced30 &)r);
#else
                        t.m_04 = r;
#endif
                        t.FUN_004cfdd0(m_04);
                        t.FUN_004cfe30(0x80ffffff);
                        t.FUN_004cfe50(0x80000000);
                        t.FUN_004d0540(0, 0, 0);
                    }
                }
                FUN_004d6370();
            }
        }
        FUN_004d9180();
    }
    return result;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the order of the functions in the editor)
// FUNCTION 0x0059f6e0
void Class_0059f640::FUN_0059f6e0()
{
    if (m_2c) {
        delete m_2c;
        m_2c = 0;
    }
}
#endif
