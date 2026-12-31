// The classes of CYImage.cpp in 2018, in the precompiled part: their inline functions stand at the end of the first round there, in this order, and the functions that ask
// for one of them wait a round. The same text as in the .cpp file for the older versions, but for the small functions at the end (their names are ours: LIKELY).
#pragma once
#include "common/version.h"
class Class_004ea090;
class Class_004ea2f0;
// 0x2c-byte record, 0x14-byte group and the library of the manager; fields not identified yet.
class Class_00502f10;
class Class_004ea2f0 {
public:
#if VERSION > 8
    int Id() const { return m_00; }
#endif
    int Pos() const { return m_08; }
#if VERSION > 8
    __declspec(dllimport) __forceinline     // (FITTED, as in src/cglib/CYImageGroups.cpp: its copy is LIKELY the one at 00450b50, src/cglib/CYLibTileTranslator.cpp's)
#endif
    int Size() const { return m_0c; }
#if VERSION >= V1_0_0_26
    // the record knows its handler since 1.0.0.26
    Class_00502f10 *Handler() const { return *(Class_00502f10 **)((char *)m_20 + 0xc); }
#endif
    int m_00, m_04, m_08, m_0c;
    int m_10;
#if VERSION > 7
    int m_14, m_18, m_1c, m_v1512_20, m_20, m_24, m_28;
#else
    int m_14, m_18, m_1c, m_20, m_24, m_28;
#endif
    void FUN_004ea2f0();
    void FUN_004ea350(void *p);
    void FUN_004ea4c0();
    bool FUN_004ea500();
    void FUN_004ea5c0();
};

class Class_004e9970 {
public:
    int m_00, m_04, m_08;
    int m_0c;
    Class_004ea2f0 *m_10;
};

// An input stream and its error; a copy does not own the stream.
class Stream_004ca070 {
public:
    void Seek(int pos) { m_00->seekg(pos); }
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Stream_004ca070(istream *f, bool own) : m_00(f), m_04(0), m_08(own), v26_09(0), m_v1512_14(0), m_v1512_18(-1) {}
#else
    Stream_004ca070(istream *f, bool own) : m_00(f), m_04(0), m_08(own), v26_09(0) {}
#endif
#else
    Stream_004ca070(istream *f, bool own) : m_00(f), m_04(0), m_08(own) {}
#endif
#if VERSION >= V1_0_0_26
    Stream_004ca070(const Stream_004ca070 &o) : m_00(o.m_00), m_04(o.m_04), m_08(false), v26_09(0) {}
#else
    Stream_004ca070(const Stream_004ca070 &o) : m_00(o.m_00), m_04(o.m_04), m_08(false) {}
#endif
    ~Stream_004ca070();
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e50(int *v);
    istream *Stream() const;
    istream *m_00;
    int m_04;
    bool m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_v1512_14;
    int m_v1512_18;
#endif
};

// The same for an output stream.
class OutStream_004c08f0 {
public:
    int FUN_004c0630();
    int FUN_004c08f0(const void *p, int n);
#if VERSION > 8
    ostream *Stream() const { return m_00; }
#endif
    ostream *m_00;
    int m_04;
    bool m_08;
};

// A registered library: its name is at +0x10, its data in m_04.
class Class_004ea090;
class Entry_004c97a0 {
public:
    Entry_004c97a0() : m_00(0), m_04(0), m_08(0), m_0c(0) {}
    int m_00;
    Class_004ea090 *m_04;
    int m_08;
    Stream_004ca070 *m_0c;
    char m_10[0x104];
};

class Class_004ea090 {
public:
    Class_004ea090(int file);
    ~Class_004ea090();
    Class_004e9970 *FUN_004e99a0(int id);
    int FUN_004e9a50(int id, int arg, int mode);
    void FUN_004e9b40(int id);
    int FUN_004e9cf0(int pos, int n, void *buf);
    void FUN_004e9d60(int type, int id, int mode);
    void FUN_004e9f20(unsigned char flags);
    int FUN_004e9c90();
    void FUN_004e9640();
    int m_00, m_04;
    int m_08;
    Class_004e9970 *m_0c;
    Entry_004c97a0 *m_10;
};

typedef int (__cdecl *Fn_00502f60)(int, int, int, int, int, int, int);

// The handler base (CYLibTranslator.cpp), only its constructor is used here.
class Class_00502f10 {
public:
    Class_00502f10();
    Class_00502f10(Fn_00502f60 cb);
    virtual ~Class_00502f10();
    virtual int V1(int a, int b, int c, int d, int e);
    virtual int V2(int a, int b, int c);
    virtual int V3(int a, int b, int c, int d);
    virtual int V4(int a, int b, int c);
    virtual void V5(int a, int b, int c);
    virtual int V6(int a, int b, int c, char d);
    virtual int V7(int lib, int a, int b, int c, int d, int e, int f);
    virtual int V8(int lib, int type, int rec, int what, int flags, int arg);
    virtual void V9(int v);
    virtual int V10();
    virtual void V11(int v);
    virtual int V12();
    virtual void V13(int v);
    virtual int V14();
    virtual void V15(int v);
    virtual int V16();
    virtual void V17(int v);
    virtual int V18(Class_004ea2f0 *rec, int mode, char flag);
    virtual int V19();
    virtual int V20();
    virtual void V21(int v);
    virtual void V22(int v);
    virtual char V23(char on);
    int m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24;
};

extern std::vector<Entry_004c97a0 *> g_00656d80;
typedef std::map<unsigned int, Class_00502f10 *> HandlerMap;     // (rw/tvmap.h would bring <iostream>, which this object does not have)
extern HandlerMap gX_00656d90;
extern int gM_00656da0;
extern int gAU_00656da4;
extern class Mgr_004ca8e0 *gAU_00656da8;
extern int g_00648e68;
extern int g_006569dc;
extern CRITICAL_SECTION g_00656d68;

inline unsigned int Count_00656d84()
{
    return g_00656d80.size();
}

inline bool Empty_00656d84()
{
    return g_00656d80.empty();
}

inline bool NonEmpty_00656d84()
{
    return !Empty_00656d84();
}

inline void Remove_00656d80(Entry_004c97a0 *e)
{
    std::vector<Entry_004c97a0 *>::iterator it;
    for (it = g_00656d80.begin(); it != g_00656d80.end(); ++it) {
        if (*it == e) {
            g_00656d80.erase(it);
            break;
        }
    }
}

// A table of 0x30-byte entries (a container of an image format); fields not identified yet.
class Class_004cc970;
class Frame_004ccb60;
// A 0x5c-byte frame of an entry.
struct Quad_004ccd80 {
    int m_00, m_04, m_08, m_0c;
};

struct Pair_004ccdf0 {
    int m_00, m_04;
};

struct Tile_004eb9d0 {
    int m_00, m_04, m_08;
    int m_0c, m_10, m_14;
    int m_18, m_1c;
};

class Tile_004ccec0 {
public:
    Tile_004ccec0(const unsigned int &v);
    bool Flag() const;
    int operator<(const Tile_004ccec0 &o) const;
    int operator>(const Tile_004ccec0 &o) const;
    unsigned int Id() const;
    void Set(unsigned int v);
    bool None() const { return m_00 == 0xffffffff; }
    bool Special() const { return (m_00 & 0x18000000) != 0; }
    unsigned int m_00;
};

struct Cell_004cce40 {
    int X() const { return m_04; }
    int Y() const { return m_06; }
    Tile_004ccec0 m_00;
    short m_04;
    short m_06;
};

// The same cell by the name it has in UnitFlags.cpp, whose object has the copies of these two functions (one name for one copy).
struct Cell_00505b90 {
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    int X() const;
    int Y() const;
#else
    int X() const { return m_04; }
    int Y() const { return m_06; }
#endif
#else
    int X() const { return m_04; }
    int Y() const { return m_06; }
#endif
    unsigned int m_00;
    short m_04;
    short m_06;
};

struct Cells_004cce40 {
    Cell_004cce40 *At(int x, int y, int w);
    int m_00;
    Cell_004cce40 *m_04;
};

class Frame_004ccb60 {
public:
    Cell_004cce40 *Cell(int x, int y);
    Cell_004cce40 *FUN_004cdc50(int x, int y);     // the same, an ordinary function of the next file but one (obj219)
    void Quad(int i, Quad_004ccd80 *to) const;
    Pair_004ccdf0 *Pair(int i);
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    int W() const;
    int H() const;
#else
    int W() const { return m_58; }
    int H() const { return m_56; }
#endif
#else
    int W() const { return m_58; }
    int H() const { return m_56; }
#endif
    Quad_004ccd80 m_00[3];
    Pair_004ccdf0 m_30[3];
    Cells_004cce40 *m_48;
    char m_4c[4];
    short m_50;
    short m_52;
    short m_54;
    short m_56;
    short m_58;
    short m_5a;
};


class Class_004cc970;
class Box_004e8fa0 {
public:
    int m_00;
    int m_04;
};

class Class_004e7d30 {
public:
#if VERSION > 8
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    Frame_004ccb60 *Frame(int i);
#else
    Frame_004ccb60 *Frame(int i) { if (i < m_08) return m_24 + i; return 0; }
#endif
#else
    Frame_004ccb60 *Frame(int i) { if (i < m_08) return m_24 + i; return 0; }
#endif
#else
    Frame_004ccb60 *Frame(int i) { return i < m_08 ? m_24 + i : 0; }
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#else
    int Value24() const;
#endif
#else
    int Value24() const;
#endif
    void Set04(int v);
    Class_004e7d30();
    ~Class_004e7d30();
    void FUN_004e7d60(const Class_004e7d30 *o);
#ifdef TILES_ONE_FILE
    Class_004e7d30 &operator=(const Class_004e7d30 &o);     // FUN_004e7d60, as the second part (ImageLayers.cpp) calls it
    bool FUN_004e8d00(int pos);
    bool FUN_004e8e50(int idx);
#endif
#if VERSION >= V1_0_0_26
    void FUN_004e8020(OutStream_004c08f0 *s, int version);
#else
    void FUN_004e8020(OutStream_004c08f0 *s);
#endif
    bool FUN_004e8500(Stream_004ca070 *s);
    bool FUN_004e8730(Stream_004ca070 *s);
    bool FUN_004e8960(Stream_004ca070 *s);
#if VERSION >= V1_0_0_26
    bool FUN_v26_004f9250(Stream_004ca070 *s);
#endif
    Box_004e8fa0 *FUN_004e8fa0(Class_004cc970 *o);
    Frame_004ccb60 *FUN_004cdc70(int i);
#if VERSION >= V1_0_0_26
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    Frame_004ccb60 *m_24;
    int m_28;
    int m_2c;
#else
    int m_00;
    int m_04;
    int m_08;
    int m_0c, m_10, m_14, m_18, m_1c, m_20;
    Frame_004ccb60 *m_24;
    int m_28, m_2c;
#endif
};

// The head of a stored image and one entry of its index.
struct Head_004cbd20 {
    int m_00, m_04, m_08, m_0c;
    int m_10, m_14;
};

struct Index_004cbd20 {
    int m_00;
    int m_04;
};

struct Rect_004ccff0 {
    int m_00, m_04, m_08, m_0c;
};

extern "C" void __cdecl FUN_004ced30(Rect_004ccff0 *r, Rect_004ccff0 *sum);

class Class_004cc970 {
public:
    Class_004cc970() : m_00(0), m_04(0), m_08(0), m_0c(0), m_10(0) {}
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#else
    int Count() const;
#endif
#else
    int Count() const;
#endif
    Class_004cc970(int unused);
    Class_004cc970(Stream_004ca070 *s);
    Class_004cc970(const Class_004cc970 &o);
    ~Class_004cc970();
    void FUN_004cbc80(char keep);
    bool FUN_004cbd00(Stream_004ca070 *s);
    bool FUN_004cbd20(Stream_004ca070 *s);
    bool FUN_004cbe60(Stream_004ca070 *s);
    bool FUN_004cbfa0(Stream_004ca070 *s);
    bool FUN_004cc0e0(Stream_004ca070 *s);
#if VERSION >= V1_0_0_26
    bool FUN_004cc170(OutStream_004c08f0 *s, int version);
#else
    bool FUN_004cc170(OutStream_004c08f0 *s);
#endif
#if VERSION >= V1_0_0_26
    bool FUN_004cbd20(Stream_004ca070 *s, int version);
#endif
    void FUN_004cc4b0();
    void FUN_004ccc60(unsigned int *lo, unsigned int *hi);
    int FUN_004ccff0(unsigned int key, int index, int x, Rect_004ccff0 *sum);
    int FUN_004cc970(unsigned int key);
    Class_004e7d30 *FUN_004cc9c0(int id);
    unsigned int *FUN_004cc9e0(unsigned int key, int skip, unsigned int *out);
    int FUN_004cca40(unsigned int key);
    int FUN_004ccaa0(int i);
    Class_004e7d30 *FUN_004ccad0(int i);
    int FUN_004ccb00(int id);
    int FUN_004ccb30(int id);
    Box_004e8fa0 *FUN_004cd220(int id);
    int FUN_004cd250(int id);
    int FUN_004ccb60(int id, int index);
    Frame_004ccb60 *Frame(int id, int index);
    Cell_004cce40 *CellOf(int id, int index, int x, int y);
    Cell_004cce40 *CellAt(int id, int index, int x, int y);
    Tile_004ccec0 TileAt(int id, int index, int x, int y, int *o1, int *o2);
    Frame_004ccb60 *FUN_004ccbb0(int id, int index);
    Frame_004ccb60 *FUN_004ccbf0(unsigned int key, int skip, int index);
    bool FUN_004ccd80(int id, int index, int k, Quad_004ccd80 *out);
    bool FUN_004ccdf0(int id, int index, int k, Pair_004ccdf0 **out);
    Cell_004cce40 *FUN_004cce40(int id, int index, int x, int y, Frame_004ccb60 **outFrame);
#if VERSION >= V1_0_0_26
    bool FUN_004cc2e0(unsigned char how);
    bool FUN_004cc320(int id, unsigned char how);
#else
    bool FUN_004cc2e0();
    bool FUN_004cc320(int id);
#endif
#if VERSION >= V1_0_0_26
    bool FUN_004cc3f0(int id, int index, unsigned char how);
#else
    bool FUN_004cc3f0(int id, int index);
#endif
    Tile_004ccec0 FUN_004ccec0(int id, int index, int x, int y, int *o1, int *o2);
    int FUN_004ccf50(int id, int index, int x, int y, int *o1, int *o2, unsigned int *o3);
    Class_004ea2f0 *m_00;
    int m_04;
    int m_08;
    int m_0c;
    Class_004e7d30 *m_10;
};

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (small functions that nothing calls there: their names are ours)
struct Part_v901_0045d000 {
    int Get() const;
    int m_00;
};
// FUNCTION v901 0x0045d000
inline int Part_v901_0045d000::Get() const
{
    return m_00;
}
struct Part_v901_0045d010 {
    int Get() const;
    int m_00;
};
// FUNCTION v901 0x0045d010
inline int Part_v901_0045d010::Get() const
{
    return m_00;
}
struct Part_v901_0045d020 {
    int Get() const;
    int m_00;
};
// FUNCTION v901 0x0045d020
inline int Part_v901_0045d020::Get() const
{
    return m_00;
}
struct Part_v901_0045d030 {
    Part_v901_0045d030(int v);
    int m_00;
};
// FUNCTION v901 0x0045d030
inline Part_v901_0045d030::Part_v901_0045d030(int v)
{
    m_00 = v;
}
#else
// FUNCTION v1522 0x0067cb30
inline int Class_004e7d30::Value24() const { return m_28; }
// FUNCTION v1522 0x0067cb40
inline int Class_004cc970::Count() const { return m_0c; }
#endif
#else
// FUNCTION v1522 0x0067cb30
inline int Class_004e7d30::Value24() const { return m_28; }
// FUNCTION v1522 0x0067cb40
inline int Class_004cc970::Count() const { return m_0c; }
#endif
// FUNCTION v1522 0x0067cb50
inline Tile_004ccec0::Tile_004ccec0(const unsigned int &v) : m_00(v) {}
#if VERSION > 8
#if PROGRAM_OF_9 == 1
struct Part_v901_0045d050 {
    Part_v901_0045d050(const int &v);
    int m_00;
};
// FUNCTION v901 0x0045d050
inline Part_v901_0045d050::Part_v901_0045d050(const int &v)
{
    m_00 = v;
}
struct Part_v901_0045d060 {
    int Get() const;
    int m_00;
};
// FUNCTION v901 0x0045d060
inline int Part_v901_0045d060::Get() const
{
    return m_00;
}
#endif
#endif
// FUNCTION v1522 0x0067cb60
inline bool Tile_004ccec0::Flag() const { return !((m_00 >> 30) & 1); }
#if VERSION > 8
#if PROGRAM_OF_9 == 1
struct Part_v901_0045d080 {
    int Is() const;
    unsigned m_00;
};
// FUNCTION v901 0x0045d080
inline int Part_v901_0045d080::Is() const
{
    return ~(m_00 >> 30) & 1;
}
#endif
#endif
// FUNCTION v1522 0x0067cb70
inline int Tile_004ccec0::operator<(const Tile_004ccec0 &o) const { return m_00 < o.m_00; }
// FUNCTION v1522 0x0067cb80
inline int Tile_004ccec0::operator>(const Tile_004ccec0 &o) const { return m_00 > o.m_00; }
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// FUNCTION v901 0x0045d0b0
inline int Cell_00505b90::X() const { return m_04; }
// FUNCTION v901 0x0045d0c0
inline int Cell_00505b90::Y() const { return m_06; }
#endif
#endif
// FUNCTION v1522 0x0067cb90
inline Cell_004cce40 *Cells_004cce40::At(int x, int y, int w) { return m_04 + (y * w + x); }
// FUNCTION v1522 0x0067cbb0
inline void Frame_004ccb60::Quad(int i, Quad_004ccd80 *to) const { *to = m_00[i]; }
// FUNCTION v1522 0x0067cbe0
inline Pair_004ccdf0 *Frame_004ccb60::Pair(int i) { return &m_30[i]; }
#if VERSION > 8
#if PROGRAM_OF_9 == 1
struct Part_v901_0045d130 {
    int * At();
    char m_00_[0x40];
    int m_40;
};
// FUNCTION v901 0x0045d130
inline int * Part_v901_0045d130::At()
{
    return &m_40;
}
struct Part_v901_0045d140 {
    void Get(int *x, int *y) const;
    char m_00_[0x50];
    short m_50;
    short m_52;
};
// FUNCTION v901 0x0045d140
inline void Part_v901_0045d140::Get(int *x, int *y) const
{
    *x = m_50;
    *y = m_52;
}
// FUNCTION v901 0x0045d160
inline int Frame_004ccb60::W() const { return m_58; }
// FUNCTION v901 0x0045d170
inline int Frame_004ccb60::H() const { return m_56; }
#endif
#endif
// FUNCTION v1522 0x0067cbf0
inline Cell_004cce40 *Frame_004ccb60::Cell(int x, int y) { return &m_48->m_04[m_58 * y + x]; }
// FUNCTION v1522 0x0067cc10
inline istream *Stream_004ca070::Stream() const { return m_00; }
// FUNCTION v1522 0x0067cc20
inline unsigned int Tile_004ccec0::Id() const { return m_00 & 0xffffff; }
// FUNCTION v1522 0x0067cc30
inline void Tile_004ccec0::Set(unsigned int v) { m_00 = v; }
#if VERSION > 8
#if PROGRAM_OF_9 == 1
struct Part_v901_0045d1d0 {
    int Get() const;
    char m_00_[0x8];
    int m_08;
};
// FUNCTION v901 0x0045d1d0
inline int Part_v901_0045d1d0::Get() const
{
    return m_08;
}
// FUNCTION v901 0x0045d1e0
inline Frame_004ccb60 *Class_004e7d30::Frame(int i) { if (i < m_08) return m_24 + i; return 0; }
#endif
#endif
// FUNCTION v1522 0x0067cc40
inline void Class_004e7d30::Set04(int v) { m_04 = v; }
