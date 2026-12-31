// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj461 of the link (config/1.0.0.4/sources.tsv).
// AT v1512 0x00424360 ?FUN_004c88d0@@YAHUReal_004c88d0@@@Z
// AT 0x00563da0 ??0BLKHeader@@QAE@PAVClass_Stream_004c0dc0@@IH@Z
// AT 0x00615ad0 ??_7BLKHeader@@6B@
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <stdlib.h>

// The binary data streams (another object file): writing and reading.
class Class_Stream_004c0dc0 {
public:
    int FUN_004c08f0(const void *p, int n);
};

class Class_004c0d80 {
public:
    int FUN_004c0dc0(void *p, int n);
};

#if VERSION > 8
#include "common/blkheader_v1522.h"
#include "common/blkheader_v1522_inl.h"
#else
// The header of a data chunk, and its extended form (in the type information as BLKHeader and BLKHeaderEx).
class BLKHeader {
public:
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size = 0) : m_18(s)
    {
#if VERSION > 8                 // (Set_00430070 is inline there)
        m_1c = 0;
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
#else
        m_1c = 0;
        Set_00430070(tag, size);
#endif
    }
    BLKHeader(Class_004c0d80 *s) : m_1c(s)
    {
        m_18 = 0;
        Set_00430070(0, 0);
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    void Set_00430070(unsigned tag, int b)
    {
        m_04 = tag;
        m_08 = b;
        m_0c = 8;
        m_14 = 0;
    }
    int FUN_004c03b0();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_004c0d80 *m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, int version) : BLKHeader(s, tag)
    {
        FUN_00430090(version, 0);
    }
    BLKHeaderEx(Class_004c0d80 *s) : BLKHeader(s)
    {
        FUN_00430090(0, 0);
    }
    void FUN_00430090(int version, int b)
    {
        m_20 = version;
        m_24 = b;
        m_0c = 0x10;
    }
    Class_Stream_004c0dc0 *Stream() { return m_18; }
    void Add() { m_24++; }
    void SetVersion(int v) { m_20 = v; }
    void SetSize(int n) { m_08 = n; }
    int FUN_004c03f0();
    int FUN_004c04e0();
    int FUN_004c0510();
    int m_20;
    int m_24;
};
#endif

#if VERSION > 7
// A float handed over by its bits.
struct Real_004c88d0 {
    float v;
};
#define FLOATFIX_ARG Real_004c88d0
#define FLOAT_BITS(f) (*(const Real_004c88d0 *)&(f))
#include "common/floatfix.h"
#else
#define FLOAT_BITS(f) (f)
int FUN_004c88d0(float f);
#endif
extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);

#if VERSION > 8
typedef float Real_00592070;
#else
// A number of the file.
struct Real_00592070 {
    void operator=(float x) { f = x; }
    operator float() const { return f; }
    float f;
};
#endif

// A fixed point number (16.16).
struct Fixed {
    void Set(float f) { v = FUN_004c88d0(FLOAT_BITS(f)); }
    float Float() const { return (float)v * (1.0f / 65536.0f); }
    int v;
};

// A point of the map (0x18 bytes).
struct Vertex_00592070 {
    Fixed m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
};

// A cell of the map (0x0c bytes).
struct Cell_005921b0 {
#if VERSION >= V1_0_0_26
    // four bytes of something else ahead of the saved values, all four one byte each
    char v26_00[4];
    unsigned char m_02;
    unsigned char m_00;
    unsigned char m_01;
    unsigned char m_04;
#else
    unsigned char m_00;
    unsigned char m_01;
    short m_02;
    unsigned char m_04;
    int m_08;
#endif
};

// The records of the file: points (versions 1 and 2) and cells (versions 1 to 5).
#pragma pack(push, 1)
struct VertexV1_00592070 {
    int Read(Class_004c0d80 *s) { return s->FUN_004c0dc0(this, sizeof(*this)); }
    int m_00;
    Real_00592070 m_04;
    char m_08;
#if VERSION > 8
    char m_09;          // (no array: the compiler of 2018 would guard the stack for one)
    int m_0a;
#else
    char m_09[5];
#endif
};
struct VertexV2_00592070 {
    int Read(Class_004c0d80 *s) { return s->FUN_004c0dc0(this, sizeof(*this)); }
    int Write(Class_Stream_004c0dc0 *s) { return s->FUN_004c08f0(this, sizeof(*this)); }
    void Clear() { FUN_004d2e70(this, sizeof(*this), 0); }
    Real_00592070 m_00;
    char m_04;
    int m_05;
};
struct CellV1_005921b0 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10[4];
};
struct CellV2_005921b0 {
    int m_00;
    short m_04;
    unsigned char m_06;
    unsigned char m_07;
};
struct CellV3_005921b0 {
    unsigned char m_00;
    unsigned char m_01;
    unsigned char m_02;
    unsigned char m_03;
};
struct CellV5_005921b0 {
    int Write(Class_Stream_004c0dc0 *s) { return s->FUN_004c08f0(this, sizeof(*this)); }
    void Clear() { FUN_004d2e70(this, sizeof(*this), 0); }
    unsigned char m_00;
    unsigned char m_01;
    short m_02;
    unsigned char m_04;
};
#pragma pack(pop)

// The map the records belong to.
class IsoMap {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4(void *p, int b);
    void FUN_00550f30();
#if VERSION > 8         // (FITTED: no copies of them here: at their places stand 0060f670 and 0060f680, obj450's own)
    __declspec(dllimport) __forceinline Cell_005921b0 *CellList() { return m_48; }
    __declspec(dllimport) __forceinline Vertex_00592070 *PointList() { return m_4c; }
#else
    Cell_005921b0 *CellList() { return m_48; }
    Vertex_00592070 *PointList() { return m_4c; }
#endif
    int Points() { return m_38 * m_3c; }
    int Width() { return m_30; }
    int Height() { return m_34; }
    int Cells() { return Height() * Width(); }
    char m_04[VERSION > 8 ? 0x34 : 0x2c];
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    char m_40[8];
    Cell_005921b0 *m_48;
    Vertex_00592070 *m_4c;
};
#if VERSION > 8
// (the map's number of places, the first copy: Map.cpp takes it)
class Map {
public:
    int Cells() const;
    char pad0[0x38];
    int m_38, m_3c;
};

// FUNCTION v1522 0x00624f30
inline int Map::Cells() const
{
    return m_38 * m_3c;
}

#define Cells() m_34 * map->m_30      // (written out: the copy at 00624f30 is Map::Cells of Map.cpp)
#define Points() m_38 * map->m_3c     // (as well)
#endif

#if VERSION > 8
// What a target's map is asked by: the copy that is linked is that of src/game/units/GSUnitDraw.cpp (00447360).
struct Class_0042b110_Owner {
    IsoMap *FUN_0042b660() { return m_1522_88; }
    char m_pad[0x88];
    IsoMap *m_1522_88;
};
#endif
class Class_Target_005926e0 {
public:
#if VERSION > 8
    char m_00[0x64];
#else
    char m_00[0x5c];
#endif
    char m_5c[0x24];
#if VERSION <= 8
    IsoMap *Map() { return m_80; }
#endif
    IsoMap *m_80;
};

// Writes the records of a map with the tag source.
class Class_Loader_005926e0 {
public:
    int FUN_00565270(unsigned tag, IsoMap *map);
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    unsigned *m_08;
};

// Reads them back.
class Class_Reader_005923c0 {
public:
    int FUN_00564fb0(int count, void **out, unsigned tag);
    int m_00;
    Class_004c0d80 *m_04;
    char m_08[0x24];
    int m_2c;
    int m_30;
    Class_Target_005926e0 *m_34;
};

int __cdecl FUN_005921b0(BLKHeaderEx *h, Cell_005921b0 **out);

#if VERSION > 8
// 2018's compiler leaves these as functions of their own.
#define OWN_2018 static

int __cdecl FUN_005921b0(BLKHeaderEx *h, Cell_005921b0 **out);
// FUNCTION v1522 0x00625120
OWN_2018 int ReadVertices(BLKHeaderEx *h, Vertex_00592070 **out)
#else
static inline int ReadVertices(BLKHeaderEx *h, Vertex_00592070 **out)
#endif
{
#if VERSION > 8
    if (0) FUN_005921b0(h, 0);     // (FITTED: for the order of the functions)
#endif
    int r = 0;
    Class_004c0d80 *s = h->m_1c;
    Vertex_00592070 *list = (Vertex_00592070 *)malloc(h->m_24 * sizeof(Vertex_00592070));
    if (list != 0) {
        Vertex_00592070 *p = list;
        for (int i = 0; r == 0 && i < h->m_24; p++, i++) {
            VertexV1_00592070 v1;
            VertexV2_00592070 v2;
            FUN_004d2e70(p, sizeof(Vertex_00592070), 0);
            if (h->m_20 == 1) {
#if VERSION > 8
                r = s->FUN_004c0dc0(&v1, sizeof(v1));
#else
                r = v1.Read(s);
#endif
                if (r == 0) {
#if VERSION > 8
                    { float f = v1.m_04; p->m_00.v = FUN_004c88d0(FLOAT_BITS(f)); }
#elif VERSION > 7
                    p->m_00.Set(v1.m_04);
#else
                    const Real_00592070 &x = v1.m_04;
                    p->m_00.Set(x);
#endif
                    p->m_14 = v1.m_08;
                }
            } else if (h->m_20 == 2) {
#if VERSION > 8
                r = s->FUN_004c0dc0(&v2, sizeof(v2));
#else
                r = v2.Read(s);
#endif
                if (r == 0) {
#if VERSION > 8
                    { float f = v2.m_00; p->m_00.v = FUN_004c88d0(FLOAT_BITS(f)); }
#elif VERSION > 7
                    p->m_00.Set(v2.m_00);
#else
                    const Real_00592070 &x = v2.m_00;
                    p->m_00.Set(x);
#endif
                    p->m_14 = v2.m_04;
                    p->m_04 = v2.m_05;
                }
            }
        }
    } else {
        r = 0xc000000e;
    }
    *out = list;
    return r;
}

#if VERSION > 8
#define ReadCells(h, out) FUN_005921b0(h, (Cell_005921b0 **)(out))
#else
static inline int ReadCells(BLKHeaderEx *h, void **out)
{
    return FUN_005921b0(h, (Cell_005921b0 **)out);
}
#endif

// FUNCTION v1522 0x00625230
// FUNCTION 0x00592070
int __cdecl FUN_00592070(BLKHeaderEx *h, void **out, unsigned tag)
{
    switch (tag) {
    case 0x5854564d:
        return ReadVertices(h, (Vertex_00592070 **)out);
    case 0x4c45434d:
        return ReadCells(h, out);
    }
    return 0;
}

// FUNCTION 0x005921b0
#if VERSION > 8
static          // (no caller outside this file: the compiler takes its own way with it)
#endif
int __cdecl FUN_005921b0(BLKHeaderEx *h, Cell_005921b0 **out)
{
#if VERSION > 8
    if (0) (((Map *)0)->Cells)();      // (FITTED: no code; for its copy; the brackets keep the macro away)
#endif
    int r = 0;
    Class_004c0d80 *s = h->m_1c;
    Cell_005921b0 *list = (Cell_005921b0 *)malloc(h->m_24 * sizeof(Cell_005921b0));
    if (list != 0) {
        Cell_005921b0 *p = list;
        for (int i = 0; r == 0 && i < h->m_24; p++, i++) {
            CellV1_005921b0 c1;
            CellV2_005921b0 c2;
            CellV5_005921b0 c5;
            CellV5_005921b0 c4;
            CellV3_005921b0 c3;
            FUN_004d2e70(p, sizeof(Cell_005921b0), 0);
            if (h->m_20 == 1) {
                r = s->FUN_004c0dc0(&c1, sizeof(c1));
                if (r == 0) {
                    p->m_00 = c1.m_00 + 0x78;
                    p->m_01 = c1.m_04;
                    p->m_02 = c1.m_08;
                    p->m_04 = c1.m_0c;
                }
            } else if (h->m_20 == 2) {
                r = s->FUN_004c0dc0(&c2, sizeof(c2));
                if (r == 0) {
                    p->m_00 = c2.m_00 + 0x78;
                    p->m_01 = c2.m_04;
                    p->m_02 = c2.m_06;
                    p->m_04 = c2.m_07;
                }
            } else if (h->m_20 == 3) {
                r = s->FUN_004c0dc0(&c3, sizeof(c3));
                if (r == 0) {
                    p->m_00 = c3.m_00;
                    p->m_01 = c3.m_01;
                    p->m_02 = c3.m_02;
                    p->m_04 = c3.m_03;
                }
            } else if (h->m_20 == 4) {
                r = s->FUN_004c0dc0(&c4, sizeof(c4));
                if (r == 0) {
                    p->m_00 = ((c4.m_00 / 10) << 4) + c4.m_00 % 10;
                    p->m_01 = c4.m_01;
                    p->m_02 = c4.m_02;
                    p->m_04 = c4.m_04;
                }
            } else if (h->m_20 == 5) {
                r = s->FUN_004c0dc0(&c5, sizeof(c5));
                if (r == 0) {
                    p->m_00 = c5.m_00;
                    p->m_01 = c5.m_01;
                    p->m_02 = c5.m_02;
                    p->m_04 = c5.m_04;
                }
            }
        }
    } else {
        r = 0xc000000e;
    }
    *out = list;
    return r;
}

// FUNCTION 0x005923c0
int __cdecl FUN_005923c0(Class_Reader_005923c0 *l)
{
    int r = 0;
    Cell_005921b0 *cells = 0;
    Vertex_00592070 *vertices = 0;
    Class_Target_005926e0 *t = l->m_34;
    if (t != 0) {
        for (int i = 0; r == 0 && i < l->m_2c; i++) {
#if VERSION > 8
            BLKHeaderEx hdr(l->m_04, 0, 0, 0, 0);
#else
            BLKHeaderEx hdr(l->m_04);
#endif
            r = hdr.FUN_004c0510();
            if (r == 0) {
                switch (hdr.m_04) {
                case 0x5854564d:
                    r = l->FUN_00564fb0(hdr.m_24, (void **)&vertices, 0x5854564d);
                    break;
                case 0x4c45434d:
                    r = l->FUN_00564fb0(hdr.m_24, (void **)&cells, 0x4c45434d);
                    break;
                default:
                    r = hdr.FUN_004c03b0();
                    break;
                }
            }
        }
        if (r == 0) {
#if VERSION > 8
            if (((Class_0042b110_Owner *)t)->FUN_0042b660()->m_48 != 0)
                free(((Class_0042b110_Owner *)t)->FUN_0042b660()->m_48);
            ((Class_0042b110_Owner *)t)->FUN_0042b660()->m_48 = cells;
            if (((Class_0042b110_Owner *)t)->FUN_0042b660()->m_4c != 0)
                free(((Class_0042b110_Owner *)t)->FUN_0042b660()->m_4c);
            ((Class_0042b110_Owner *)t)->FUN_0042b660()->m_4c = vertices;
            ((Class_0042b110_Owner *)t)->FUN_0042b660()->V4(t->m_5c, 0);
            ((Class_0042b110_Owner *)t)->FUN_0042b660()->FUN_00550f30();
#else
            if (t->Map()->m_48 != 0)
                free(t->Map()->m_48);
            t->Map()->m_48 = cells;
            if (t->Map()->m_4c != 0)
                free(t->Map()->m_4c);
            t->Map()->m_4c = vertices;
            t->Map()->V4(t->m_5c, 0);
            t->Map()->FUN_00550f30();
#endif
        } else {
            if (cells != 0)
                free(cells);
            if (vertices != 0)
                free(vertices);
        }
    }
    return r < 0 ? r : 0;
}

#if VERSION > 8         // (macros: the program has no copies of their own of them)
#define CONVERT_VERTEX(o, p) (o)->m_00 = (float)(p)->m_00.v * (1.0f / 65536.0f), (o)->m_04 = (p)->m_14, (o)->m_05 = (p)->m_04
#define CONVERT_CELL(c, p) (c)->m_00 = (p)->m_00, (c)->m_01 = (p)->m_01, (c)->m_02 = (p)->m_02, (c)->m_04 = (p)->m_04
#else
static inline void Convert(VertexV2_00592070 *v, const Vertex_00592070 *p)
{
    v->m_00 = p->m_00.Float();
    v->m_04 = p->m_14;
    v->m_05 = p->m_04;
}

static inline void Convert(CellV5_005921b0 *c, const Cell_005921b0 *p)
{
    c->m_00 = p->m_00;
    c->m_01 = p->m_01;
    c->m_02 = p->m_02;
    c->m_04 = p->m_04;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006253f0
static int WriteVertices(BLKHeaderEx *h, IsoMap *map)
#else
static inline int WriteVertices(BLKHeaderEx *h, IsoMap *map)
#endif
{
    int r;
#if VERSION > 8
    Class_Stream_004c0dc0 *s = h->m_18;
    h->m_24++;
#else
    Class_Stream_004c0dc0 *s = h->Stream();
    h->Add();
#endif
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x4d495250, 0, 0, 0);
#else
    BLKHeaderEx hdr(s, 0x4d495250, 0);
#endif
#if VERSION > 8
    hdr.m_24 = map->Points();
    hdr.m_08 = hdr.m_24 * sizeof(VertexV2_00592070);
    hdr.m_20 = 2;
#else
    hdr.SetVersion(2);
    hdr.m_24 = map->Points();
    hdr.SetSize(hdr.m_24 * sizeof(VertexV2_00592070));
#endif
    r = hdr.FUN_004c03f0();
    if (r == 0) {
        VertexV2_00592070 v;
        Vertex_00592070 *p = map->PointList();
        for (int i = 0; r == 0 && i < map->Points(); p++, i++) {
#if VERSION > 8
            FUN_004d2e70(&v, sizeof(v), 0);
#else
            v.Clear();
#endif
#if VERSION > 8
            CONVERT_VERTEX(&v, p);
#else
            Convert(&v, p);
#endif
#if VERSION > 8
            r = s->FUN_004c08f0(&v, sizeof(v));
#else
            r = v.Write(s);
#endif
            if (r != 0)
                return r;
        }
    }
    return r;
}

#if VERSION > 8
// FUNCTION v1522 0x006254b0
static int WriteCells(BLKHeaderEx *h, IsoMap *map)
#else
static inline int WriteCells(BLKHeaderEx *h, IsoMap *map)
#endif
{
    int r;
#if VERSION > 8
    Class_Stream_004c0dc0 *s = h->m_18;
    h->m_24++;
#else
    Class_Stream_004c0dc0 *s = h->Stream();
    h->Add();
#endif
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x4d495250, 0, 0, 0);
#else
    BLKHeaderEx hdr(s, 0x4d495250, 0);
#endif
#if VERSION > 8
    hdr.m_24 = map->Cells();
    hdr.m_08 = hdr.m_24 * sizeof(CellV5_005921b0);
    hdr.m_20 = 5;
#else
    hdr.SetVersion(5);
    hdr.m_24 = map->Cells();
    hdr.SetSize(hdr.m_24 * sizeof(CellV5_005921b0));
#endif
    r = hdr.FUN_004c03f0();
    if (r == 0) {
        CellV5_005921b0 v;
        Cell_005921b0 *p = map->CellList();
        for (int i = 0; r == 0 && i < map->Cells(); p++, i++) {
#if VERSION > 8
            FUN_004d2e70(&v, sizeof(v), 0);
#else
            v.Clear();
#endif
#if VERSION > 8
            CONVERT_CELL(&v, p);
#else
            Convert(&v, p);
#endif
#if VERSION > 8
            r = s->FUN_004c08f0(&v, sizeof(v));
#else
            r = v.Write(s);
#endif
            if (r != 0)
                return r;
        }
    }
    return r;
}

// FUNCTION v1522 0x00625570
// FUNCTION 0x00592540
int __cdecl FUN_00592540(BLKHeaderEx *h, IsoMap *map)
{
    switch (h->m_04) {
    case 0x5854564d:
        return WriteVertices(h, map);
    case 0x4c45434d:
        return WriteCells(h, map);
    }
    return 0;
}

// FUNCTION 0x005926e0
int __cdecl FUN_005926e0(Class_Loader_005926e0 *l, Class_Target_005926e0 *t)
{
    int r = 0;
    if (t != 0) {
#if VERSION > 8
        BLKHeaderEx hdr(l->m_04, *l->m_08, 0, 0, 0);
#else
        BLKHeaderEx hdr(l->m_04, *l->m_08, 0);
#endif
        r = hdr.FUN_004c03f0();
        if (r == 0) {
            r = l->FUN_00565270(0x5854564d, t->m_80);
            if (r == 0) {
                hdr.m_24++;
                r = l->FUN_00565270(0x4c45434d, t->m_80);
                if (r == 0) {
                    hdr.m_24++;
                    r = hdr.FUN_004c04e0();
                }
            }
        }
    }
    return r;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

#include "common/through.h"
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d0d60 {
    int Get() const;
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v902 0x004d0d60
int Part_v902_004d0d60::Get() const
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    return m_0c;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d0d70 {
    int *At();
    char m_00[0x10];
    int m_10;
};
// FUNCTION v902 0x004d0d70
int *Part_v902_004d0d70::At()
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    return &m_10;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d0d80 {
    int *At();
    char m_00[0x30];
    int m_30;
};
// FUNCTION v902 0x004d0d80
int *Part_v902_004d0d80::At()
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    return &m_30;
}
#endif
