// CL_FLAGS: /O2 /GX /Ob2 /MT /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /MT /YX
// SOUNDEDIT_AS 1.0.0.4
// CL_FLAGS v10: /O2 /GX /Ob2 /YX+
// CL_FLAGS v11: /O2 /GX /Ob2 /YX+
// CL_FLAGS v20: /O2 /GX /Ob2 /MT /YX+
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x005e683a ?seekg@istream@@QAEAAV1@JW4seek_dir@ios@@@Z
// AT 0x005e68a6 ?tellg@istream@@QAEJXZ
// AT 0x005e62cb ?tellp@ostream@@QAEJXZ
// AT 0x005e61f7 ?seekp@ostream@@QAEAAV1@J@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e6e7c ??0istrstream@@QAE@PADH@Z
// AT 0x005e6f09 ??1istrstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x004c0d60 ??1Stream_004ca070@@QAE@XZ
// AT 0x004e7d30 ??0Class_004e7d30@@QAE@XZ
// AT 0x004e7f30 ??1Class_004e7d30@@QAE@XZ
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e67d2 ?seekg@istream@@QAEAAV1@J@Z
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x00502f60 ??0Class_00502f10@@QAE@P6AHHHHHHHH@Z@Z
// AT 0x004ea040 ??0Class_004ea090@@QAE@H@Z
// AT 0x004ea0b0 ??1Class_004ea090@@QAE@XZ
// AT 0x00656db0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVClass_00502f10@@@std@@U_Kfn@?$map@IPAVClass_00502f10@@U?$less@I@std@@V?$allocator@PAVClass_00502f10@@@3@@2@U?$less@I@2@V?$allocator@PAVClass_00502f10@@@2@@std@@1PAU_Node@12@A
// AT 0x00656dac ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVClass_00502f10@@@std@@U_Kfn@?$map@IPAVClass_00502f10@@U?$less@I@std@@V?$allocator@PAVClass_00502f10@@@3@@2@U?$less@I@2@V?$allocator@PAVClass_00502f10@@@2@@std@@1IA
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00502f10 ??0Class_00502f10@@QAE@XZ
// Object obj217b of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"
#include <windows.h>
#include <mmsystem.h>
#include <string.h>
#include <stdlib.h>
#include <fstream.h>
#include <strstrea.h>
#include <vector>
#include <map>
#include <algorithm>
#if AUTOMENU || SOUNDEDIT || VERSION <= 8
#define TILES_ONE_FILE      // (its second part, ImageLayers.cpp, stands at the end)
#endif
#if VERSION > 8
#define TILES_ONE_FILE      // (MEASURED: as one file the functions of all the programs of version 9 stand in their order; as two or three only by requests made up for it)
#define TILES_CLASSES_ABOVE     // (and the first has the second's classes already)
#endif
#ifdef TILES_ONE_FILE
#include <iostream>
#include "common/angle.h"
#include "common/polygon.h"
#endif
#if VERSION > 8
#include "cglib/CYImage.h"
#if PROGRAM_OF_9 == 1
// (the program has no copy of the two; the functions that count wait a round for a small one that it has)
#define Count() (0 ? ((Part_v901_0045d000 *)0)->Get() : m_0c)
#define Value24() m_28
#endif
#include "common/angle.h"      // (the precompiled part ends behind it)
#endif

extern "C" int __cdecl FUN_005e9e30(const char *, const char *);
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
class Class_004ea2f0;
extern "C" HGLOBAL __cdecl FUN_004c8eb0(HGLOBAL src);
extern "C" void __cdecl FUN_004c8cd0(HGLOBAL h);
extern "C" void __cdecl FUN_004e9240(Class_004ea2f0 *p);
#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the tile lookup also takes a setting.
extern "C" int __cdecl FUN_v26_004fc790(int a, unsigned int b, unsigned char how);
unsigned char g_v26_006724b4 =
#include "v26_006724b4.h"
;
#define FUN_004eb9d0(a, b) FUN_v26_004fc790(a, b, g_v26_006724b4)
#else
extern "C" int __cdecl FUN_004eb9d0(int a, unsigned int b);
#endif
extern "C" void __cdecl FUN_004dc960(int tag, char *out);
extern "C" void __cdecl FUN_005036e0(unsigned int key, int what);
extern "C" int __cdecl FUN_004d3000(char *path, int mode);
extern "C" void __cdecl FUN_004f5f50(const char *text);
extern "C" int __cdecl FUN_00504580(int lib, int type, int id, int rec, int what, int flags, int arg);

#if VERSION > 8
#define STREAM Stream()
#else
// 0x2c-byte record, 0x14-byte group and the library of the manager; fields not identified yet.
class Class_00502f10;
class Class_004ea2f0 {
public:
    int Pos() const { return m_08; }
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
#if VERSION > 8
    istream *Stream() const { return m_00; }
#define STREAM Stream()
#else
#define STREAM m_00
#endif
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
    Tile_004ccec0(unsigned int v) : m_00(v) {}
    bool Flag() const { return !((m_00 >> 30) & 1); }
    bool Plain() const { return Flag() && (m_00 & 0x18000000) == 0; }
    unsigned int Id() const { return m_00 & 0xffffff; }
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

struct Cells_004cce40 {
    int m_00;
    Cell_004cce40 *m_04;
};

class Frame_004ccb60 {
public:
    Cell_004cce40 *Cell(int x, int y);
    Cell_004cce40 *FUN_004cdc50(int x, int y);     // the same, an ordinary function of the next file but one (obj219)
    int W() const { return m_58; }
    int H() const { return m_56; }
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

inline Cell_004cce40 *Frame_004ccb60::Cell(int x, int y)
{
    return &m_48->m_04[m_58 * y + x];
}

class Class_004cc970;
class Box_004e8fa0 {
public:
    int m_00;
    int m_04;
};

class Class_004e7d30 {
public:
#if VERSION > 8
    Frame_004ccb60 *Frame(int i) { if (i < m_08) return m_24 + i; return 0; }
#else
    Frame_004ccb60 *Frame(int i) { return i < m_08 ? m_24 + i : 0; }
#endif
    Class_004e7d30();
    ~Class_004e7d30();
    void FUN_004e7d60(const Class_004e7d30 *o);
#if AUTOMENU || SOUNDEDIT || VERSION <= 8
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
#if VERSION >= V1_0_0_26 || SOUNDEDIT
    bool FUN_v26_004f9250(Stream_004ca070 *s);
#endif
    Box_004e8fa0 *FUN_004e8fa0(Class_004cc970 *o);
    Frame_004ccb60 *FUN_004cdc70(int i);
#if VERSION >= V1_0_0_26 || SOUNDEDIT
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
#if VERSION >= V1_0_0_26 || SOUNDEDIT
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
#endif

#if VERSION > 8
// The same class by its name in ImageLayers.cpp, whose object needs the copy of this function.
class Class_004cd340 : public Class_004cc970 {
public:
    Class_004e7d30 *Find(int id);
    Class_004e7d30 *Find(unsigned int key, int skip, unsigned int *out);
    class Class_00504b40 *Frame(int id, int index);
#ifdef TILES_ONE_FILE       // (its members of the second part)
    void FUN_004cd340(unsigned int key, int index, int column, int x, int y, class Class_004ceb30 *opt, unsigned char f);
    void FUN_004cd550(unsigned int key, int index, int column, int x, int y, class Class_004ceb30 *opt, struct Dest_004f11b0 *dst, unsigned char f);
    bool FUN_004cd760(int id);
    bool FUN_004cd870(int id);
    bool FUN_004cd9c0(int id, int idx, int a, Cell_00505b90 cell);
    bool FUN_004cda40(int id, int idx, int a, int b, Cell_00505b90 cell);
    bool FUN_004cdad0(int id, int idx, int a);
    bool FUN_004cdb20(int id, int idx, int a, int b);
    bool FUN_004cdb70(int id, int a);
    bool FUN_004cdba0(int id, int a);
#endif
};
#define FUN_004cc9c0(id) ((Class_004cd340 *)this)->Find(id)
#define FUN_004cc9e0(key, skip, out) ((unsigned int *)((Class_004cd340 *)this)->Find(key, skip, out))
#define FUN_004ccbb0(id, index) ((Frame_004ccb60 *)((Class_004cd340 *)this)->Frame(id, index))
#endif

#if VERSION <= 8
inline Frame_004ccb60 *Class_004cc970::Frame(int id, int index)
{
    Class_004e7d30 *e = FUN_004cc9c0(id);
    if (e != 0) {
        return e->FUN_004cdc70(index);
    }
    return 0;
}

inline
Cell_004cce40 *Class_004cc970::CellOf(int id, int index, int x, int y)
{
    Frame_004ccb60 *f = Frame(id, index);
    if (f != 0 && x < f->W() && y < f->H()) {
        return f->Cell(x, y);
    }
    return 0;
}
#endif

inline Cell_004cce40 *Class_004cc970::CellAt(int id, int index, int x, int y)
{
    Frame_004ccb60 *f = FUN_004ccbb0(id, index);
    if (f != 0 && x < f->W() && y < f->H()) {
        return f->FUN_004cdc50(x, y);
    }
    return 0;
}

inline Tile_004ccec0 Class_004cc970::TileAt(int id, int index, int x, int y, int *o1, int *o2)
{
    Cell_004cce40 *c = CellAt(id, index, x, y);
    if (c != 0) {
        if (o1 != 0) {
#if VERSION > 8
            *o1 = ((Cell_00505b90 *)c)->X();
#else
            *o1 = c->X();
#endif
        }
        if (o2 != 0) {
#if VERSION > 8
            *o2 = ((Cell_00505b90 *)c)->Y();
#else
            *o2 = c->Y();
#endif
        }
        return c->m_00;
    }
    return Tile_004ccec0(0xffffffff);
}

// The library manager (the program's central object).
class Mgr_004ca8e0;
Mgr_004ca8e0 *FUN_004ca8e0();

class Mgr_004ca8e0 {
public:
    Mgr_004ca8e0();
    virtual ~Mgr_004ca8e0();
    virtual bool FUN_004c97f0(int id, int *outGroup, int *outRec);
    virtual bool FUN_004c9ab0(Class_004ea090 *lib, int id, int index, void *out);
    virtual Entry_004c97a0 *FUN_004c9900(const char *name);
    virtual Entry_004c97a0 *FUN_004c98b0(Class_004ea090 *lib);
    virtual int FUN_004c9960(Entry_004c97a0 *e);
    virtual Entry_004c97a0 *FUN_004c99b0(unsigned int i);
    virtual Entry_004c97a0 *FUN_004c99e0(Entry_004c97a0 *a, Entry_004c97a0 *b);
    virtual int FUN_004c97d0();
    virtual Class_004ea090 *FUN_004c97a0(int i);
    virtual int FUN_004c9c90(int id, int add);
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual int FUN_004c9d40(int id);
#if VERSION >= V1_0_0_26 || SOUNDEDIT
    virtual void v26_0c();
#endif
#if VERSION > 7
    virtual int FUN_004c9ef0(Class_004ea090 *lib, int id, int *data, int mode, unsigned int flags, Class_004ea2f0 **out, int v1512_f = 0);
#else
    virtual int FUN_004c9ef0(Class_004ea090 *lib, int id, int *data, int mode, unsigned int flags, Class_004ea2f0 **out);
#endif
    virtual Stream_004ca070 *FUN_004ca070(Class_004ea090 *lib, int id, int *data, Class_004ea2f0 **out);
    virtual int FUN_004c9b70(int id, char flag);
    virtual void FUN_004ca570(int a, int b);
    virtual int FUN_004c9e30(Class_004ea090 *lib, int id, int *data, int mode, Class_004ea090 **outLib);
#if !AUTOMENU_10
    virtual void FUN_004ca200(int id);
#endif
    virtual int FUN_004c9630();
    virtual Class_00502f10 *FUN_004c9640(unsigned int k);
    virtual Class_00502f10 *FUN_004c96b0(int i, int *k);
    virtual int FUN_004c9540(unsigned int k, Class_00502f10 *h);
    virtual int FUN_004c93b0(unsigned int k, Fn_00502f60 cb);
    virtual int FUN_004c9720(int a, int b, int c, int d, int e, int f, int g);
    virtual unsigned long FUN_004ca1f0();
    virtual Class_004ea090 *FUN_004ca250(char *name);
    virtual int FUN_004ca450(Class_004ea090 *lib);
    virtual int FUN_004ca510(Class_004ea090 *lib);
    virtual void FUN_004c9a10(Class_004ea090 *lib, unsigned char flags);
    virtual int FUN_004c9370();
    Class_00502f10 *m_04;
};

// FUNCTION 0x004cba80
Class_004cc970::Class_004cc970(int unused) : m_00(0), m_04(0), m_08(0), m_0c(0), m_10(0)
{
}

#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION 0x004cbaa0
Class_004cc970::Class_004cc970(Stream_004ca070 *s) : m_00(0), m_04(0), m_08(0), m_0c(0), m_10(0)
{
    FUN_004cc0e0(s);
}
#endif

// FUNCTION 0x004cbb40
Class_004cc970::Class_004cc970(const Class_004cc970 &o)
{
    m_00 = 0;
    m_04 = 0;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = new Class_004e7d30[m_0c];
    for (int i = 0; i < m_0c; i++) {
        m_10[i].FUN_004e7d60(&o.m_10[i]);
    }
}

#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION 0x004cbc50
Class_004cc970::~Class_004cc970()
{
    FUN_004cc4b0();
    delete[] m_10;
}
#endif

#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION 0x004cbc80
void Class_004cc970::FUN_004cbc80(char keep)
{
    if (m_00 != 0) {
        if (keep == 0 && m_00->FUN_004ea500()) {
            m_04 = 0;
        }
        m_00->FUN_004ea4c0();
    } else {
        if (keep == 0) {
            m_04 = 0;
        }
        delete this;
    }
}
#endif


// FUNCTION 0x004cbd00
bool Class_004cc970::FUN_004cbd00(Stream_004ca070 *s)
{
    FUN_004f5f50("Unable to convert CYImage version 1\r\n");
    return false;
}

#if VERSION > 8
// (one file there, as in 1999; the functions stand together in the second text, in front of those that they call: the compiler writes a function when what it calls is written)
#include "cglib/CYImageGroups.cpp"
#undef HANDLER
#undef KEEP
#endif
// FUNCTION 0x004cbd20
#if VERSION >= V1_0_0_26 || SOUNDEDIT
bool Class_004cc970::FUN_004cbd20(Stream_004ca070 *s, int version)
{
    Head_004cbd20 h;
    if (s->FUN_004c0dc0(&h, sizeof(h)) == 0) {
        m_08 = h.m_10;
        m_0c = h.m_14;
        m_10 = new Class_004e7d30[m_0c];
        Class_004e7d30 *p = m_10;
        int count = m_0c;
        while (count-- != 0) {
            Index_004cbd20 e;
            if (s->FUN_004c0dc0(&e, sizeof(e)) == 0) {
                p->m_00 = e.m_00;
                int pos = s->STREAM->tellg();
                if (s->FUN_004c0d80() == 0) {
                    s->STREAM->seekg(e.m_04);
                    if (s->FUN_004c0d80() != 0) {
                        return false;
                    }
                    bool ok;
                    switch (version) {
                    case 2:
                        ok = p->FUN_004e8500(s);
                        break;
                    case 3:
                        ok = p->FUN_004e8730(s);
                        break;
                    case 4:
                        ok = p->FUN_004e8960(s);
                        break;
                    case 5:
                        ok = p->FUN_v26_004f9250(s);
                        break;
                    default:
                        return false;
                    }
                    if (!ok)
                        return false;
                    s->STREAM->seekg(pos);
                }
            }
            p++;
        }
        return true;
    }
    return false;
}
#else
bool Class_004cc970::FUN_004cbd20(Stream_004ca070 *s)
{
    Head_004cbd20 h;
    if (s->FUN_004c0dc0(&h, sizeof(h)) == 0) {
        m_00 = 0;
        m_04 = 0;
        m_08 = h.m_10;
        m_0c = h.m_14;
        m_10 = new Class_004e7d30[m_0c];
        Class_004e7d30 *p = m_10;
        while (h.m_14-- != 0) {
            Index_004cbd20 e;
            if (s->FUN_004c0dc0(&e, sizeof(e)) == 0) {
                p->m_00 = e.m_00;
                int pos = s->STREAM->tellg();
                if (s->FUN_004c0d80() == 0) {
                    s->STREAM->seekg(e.m_04);
                    if (s->FUN_004c0d80() != 0) {
                        return false;
                    }
                    if (!p->FUN_004e8500(s)) {
                        return false;
                    }
                    s->STREAM->seekg(pos);
                }
            }
            p++;
        }
        return true;
    }
    return false;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004cbe60
bool Class_004cc970::FUN_004cbe60(Stream_004ca070 *s)
{
    Head_004cbd20 h;
    if (s->FUN_004c0dc0(&h, sizeof(h)) == 0) {
        m_00 = 0;
        m_04 = 0;
        m_08 = h.m_10;
        m_0c = h.m_14;
        m_10 = new Class_004e7d30[m_0c];
        Class_004e7d30 *p = m_10;
        while (h.m_14-- != 0) {
            Index_004cbd20 e;
            if (s->FUN_004c0dc0(&e, sizeof(e)) == 0) {
                p->m_00 = e.m_00;
                int pos = s->STREAM->tellg();
                if (s->FUN_004c0d80() == 0) {
                    s->STREAM->seekg(e.m_04);
                    if (s->FUN_004c0d80() != 0) {
                        return false;
                    }
                    if (!p->FUN_004e8730(s)) {
                        return false;
                    }
                    s->STREAM->seekg(pos);
                }
            }
            p++;
        }
        return true;
    }
    return false;
}

// FUNCTION 0x004cbfa0
bool Class_004cc970::FUN_004cbfa0(Stream_004ca070 *s)
{
    Head_004cbd20 h;
    if (s->FUN_004c0dc0(&h, sizeof(h)) == 0) {
        m_00 = 0;
        m_04 = 0;
        m_08 = h.m_10;
        m_0c = h.m_14;
        m_10 = new Class_004e7d30[m_0c];
        Class_004e7d30 *p = m_10;
        while (h.m_14-- != 0) {
            Index_004cbd20 e;
            if (s->FUN_004c0dc0(&e, sizeof(e)) == 0) {
                p->m_00 = e.m_00;
                int pos = s->STREAM->tellg();
                if (s->FUN_004c0d80() == 0) {
                    s->STREAM->seekg(e.m_04);
                    if (s->FUN_004c0d80() != 0) {
                        return false;
                    }
                    if (!p->FUN_004e8960(s)) {
                        return false;
                    }
                    s->STREAM->seekg(pos);
                }
            }
            p++;
        }
        return true;
    }
    return false;
}
#endif

// FUNCTION 0x004cc0e0
#if VERSION >= V1_0_0_26 || SOUNDEDIT
bool Class_004cc970::FUN_004cc0e0(Stream_004ca070 *s)
{
    int version;
    if (s->FUN_004c0e50(&version) == 0) {
        s->STREAM->seekg(-4, ios::cur);
        switch (version) {
        case 0:
        case 1:
            FUN_004f5f50("Unable to convert CYImage version 1\r\n");
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            return FUN_004cbd20(s, version);
        }
    }
    return false;
}
#else
bool Class_004cc970::FUN_004cc0e0(Stream_004ca070 *s)
{
    int version;
    if (s->FUN_004c0e50(&version) == 0) {
        s->STREAM->seekg(-4, ios::cur);
        switch (version) {
        case 0:
        case 1:
            return FUN_004cbd00(s);
        case 2:
            return FUN_004cbd20(s);
        case 3:
#if VERSION >= V1_0_0_26
            return FUN_004cbd20(s);
#else
            return FUN_004cbe60(s);
#endif
        case 4:
            return FUN_004cbfa0(s);
        }
    }
    return false;
}
#endif

#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION 0x004cc170
#if VERSION >= V1_0_0_26
bool Class_004cc970::FUN_004cc170(OutStream_004c08f0 *s, int version)
#else
bool Class_004cc970::FUN_004cc170(OutStream_004c08f0 *s)
#endif
{
    Head_004cbd20 h;
#if VERSION >= V1_0_0_26
    h.m_00 = version;
#else
    h.m_00 = 4;
#endif
    h.m_04 = 0;
    h.m_08 = 0;
    h.m_0c = 0;
    h.m_10 = m_08;
    h.m_14 = m_0c;
    ostream *obj = s->STREAM;
    int start = obj->tellp();
    if (s->FUN_004c08f0(&h, sizeof(h)) == 0) {
        int at = s->STREAM->tellp();
        Index_004cbd20 e;
        int i;
        for (i = 0; s->FUN_004c0630() == 0 && i < m_0c; i++) {
            e.m_00 = FUN_004ccad0(i)->m_00;
            e.m_04 = 0;
            s->FUN_004c08f0(&e, sizeof(e));
        }
        for (i = 0; s->FUN_004c0630() == 0 && i < m_0c; i++) {
            Class_004e7d30 *p = FUN_004ccad0(i);
            e.m_00 = p->m_00;
            e.m_04 = s->STREAM->tellp() - (std::streamoff)start;
            s->STREAM->seekp(at);
            s->FUN_004c08f0(&e, sizeof(e));
            at += sizeof(e);
            if (s->FUN_004c0630() == 0) {
                s->STREAM->seekp(e.m_04 + start);
#if VERSION >= V1_0_0_26
                p->FUN_004e8020(s, version);
#else
                p->FUN_004e8020(s);
#endif
            }
        }
        return true;
    }
    return false;
}
#endif

#if VERSION >= V1_0_0_26
// New in 1.0.0.26: looks over the groups' entries.
#ifndef TILES_CLASSES_ABOVE
struct Entry_v26_004d8cc0 {             // 0x5c bytes
    char m_00[0x40];
    int m_40;
    char m_44[0x5c - 0x44];
};
struct Group_v26_004d8cc0 {             // 0x2c bytes
    int m_00;
    int m_04;
    int m_08;
    char m_0c[0x20 - 0xc];
    Entry_v26_004d8cc0 *m_20;
    char m_24[0x2c - 0x24];
#if VERSION > 8
    __declspec(dllimport)       // FITTED: the program has no copy of it
#endif
    Entry_v26_004d8cc0 *Entry(int i) { return i < m_08 ? &m_20[i] : 0; }
};
class Groups_v26_004d8cc0 {
public:
    bool FUN_v26_004d8cc0(int id, int i, char **name);
    void FUN_v26_004d8130(int a);
    void FUN_v26_004d7fc0(int a, int how);
    char m_00[0xc];
    int m_0c;
    Group_v26_004d8cc0 *m_10;
    Group_v26_004d8cc0 *Find(int id)
    {
        Group_v26_004d8cc0 *g = m_10;
        for (int n = m_0c - 1; n >= 0; g++, n--)
            if (g->m_00 == id)
                return g;
        return 0;
    }
};
#endif

// AT v26 0x004d7fc0 ?FUN_v26_004d7fc0@Groups_v26_004d8cc0@@QAEXHH@Z
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION v26 0x004d8130
void Groups_v26_004d8cc0::FUN_v26_004d8130(int a)
{
    bool any = false;
    for (int k = 0; k < m_0c; k++) {
        Group_v26_004d8cc0 *g = &m_10[k];
        int count = g->m_08;
        for (int i = 0; i < count; i++)
            if (g->Entry(i)->m_40)
                any = true;
    }
    if (any)
        FUN_v26_004d7fc0(a, 5);
    else
        FUN_v26_004d7fc0(a, 4);
}
#endif
#endif

#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION 0x004cc2e0
#if VERSION >= V1_0_0_26
bool Class_004cc970::FUN_004cc2e0(unsigned char how)
#else
bool Class_004cc970::FUN_004cc2e0()
#endif
{
    if (m_04 != 0) {
        int i = 0;
        int id;
        while ((id = FUN_004ccaa0(i++)) != -1) {
#if VERSION >= V1_0_0_26
            FUN_004cc320(id, how);
#else
            FUN_004cc320(id);
#endif
        }
    }
    return true;
}
#endif

#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION 0x004cc320
#if VERSION >= V1_0_0_26
bool Class_004cc970::FUN_004cc320(int id, unsigned char how)
#else
bool Class_004cc970::FUN_004cc320(int id)
#endif
{
    if (m_04 != 0) {
        int index = 0;
        Frame_004ccb60 *f;
        while ((f = FUN_004ccbb0(id, index++)) != 0) {
            for (int x = 0; x < f->m_58; x++) {
                for (int y = 0; y < f->m_56; y++) {
                    Cell_004cce40 *c = f->Cell(x, y);
                    Tile_004ccec0 &v = c->m_00;
#if VERSION > 8
                    if ((v.Flag() && (v.m_00 & 0x18000000) == 0)) {
#else
                    if (v.Plain()) {
#endif
#if VERSION >= V1_0_0_26
                        FUN_v26_004fc790(m_04, v.Id(), how);
#else
                        FUN_004eb9d0(m_04, v.Id());
#endif
                    }
                }
            }
        }
    }
    return true;
}
#endif

#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION 0x004cc3f0
#if VERSION >= V1_0_0_26
bool Class_004cc970::FUN_004cc3f0(int id, int index, unsigned char how)
#else
bool Class_004cc970::FUN_004cc3f0(int id, int index)
#endif
{
    if (m_04 != 0) {
        Frame_004ccb60 *f = FUN_004ccbb0(id, index);
        if (f != 0) {
            for (int x = 0; x < f->m_58; x++) {
                for (int y = 0; y < f->m_56; y++) {
                    Cell_004cce40 *c = f->Cell(x, y);
                    Tile_004ccec0 &v = c->m_00;
#if VERSION > 8
                    if ((v.Flag() && (v.m_00 & 0x18000000) == 0)) {
#else
                    if (v.Plain()) {
#endif
#if VERSION >= V1_0_0_26
                        FUN_v26_004fc790(m_04, v.Id(), how);
#else
                        FUN_004eb9d0(m_04, v.Id());
#endif
                    }
                }
            }
        }
    }
    return true;
}
#endif

#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION 0x004cc4b0
void Class_004cc970::FUN_004cc4b0()
{
    if (m_04 != 0) {
        int i = 0;
        int id;
        while ((id = FUN_004ccaa0(i++)) != -1) {
            int index = 0;
            Frame_004ccb60 *f;
            while ((f = FUN_004ccbb0(id, index++)) != 0) {
                for (int x = 0; x < f->m_58; x++) {
                    for (int y = 0; y < f->m_56; y++) {
                        Cell_004cce40 *c = f->Cell(x, y);
                        Tile_004ccec0 &v = c->m_00;
#if VERSION > 8
                        if ((v.Flag() && (v.m_00 & 0x18000000) == 0)) {
#else
                        if (v.Plain()) {
#endif
                            ((Class_004ea090 *)m_04)->FUN_004e9d60(0x454c4954, v.Id(), 0);
                        }
                    }
                }
            }
        }
    }
}
#endif

#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the record knows its handler.
#if VERSION > 8
#define HANDLER(r, type) (*(Class_00502f10 **)((char *)(r)->m_20 + 0xc))
#else
#define HANDLER(r, type) (r)->Handler()
#endif
#else
#define HANDLER(r, type) FUN_004ca8e0()->FUN_004c9640(type)
#endif

#if VERSION > 7
#define KEEP 3
#else
#define KEEP 2
#endif

#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION 0x004cc5d0
int __cdecl FUN_004cc5d0(int lib, int type, int id, int rec, int what, int flags, int arg)
{
    Class_004ea2f0 *r = (Class_004ea2f0 *)rec;
    switch (what) {
    case 2:
        if (r->m_10 != 0) {
            Class_00502f10 *h = HANDLER(r, type);
            if (h != 0) {
                int state = h->V18(r, arg, 1);
                if (state == 1 || state == 2) {
                    return 0;
                }
                h->V21(r->Size());
            }
            if (r->m_18 == KEEP) {
                FUN_00504580(lib, type, id, rec, 2, flags, arg);
            }
            if (r->m_18 == 0 || r->m_18 == 1) {
                delete (Class_004cc970 *)r->m_10;
            }
            r->FUN_004ea2f0();
            FUN_005036e0(type, 4);
        }
        break;
    case 3: {
        int n = r->Size();
        int pos = r->Pos();
        char *buf = (char *)malloc(n);
        if (buf != 0) {
            if (((Class_004ea090 *)lib)->FUN_004e9cf0(pos, n, buf) == 0) {
                {
                    istrstream in(buf, n);
                    Stream_004ca070 s(&in, false);
                    Class_004cc970 *image = new Class_004cc970(&s);
                    image->m_04 = lib;
                    image->m_00 = r;
                    r->FUN_004ea2f0();
                    r->m_18 = flags;
                    r->m_10 = (int)image;
                }
                free(buf);
                Class_00502f10 *h = HANDLER(r, type);
                if (h != 0) {
                    h->V22(r->Size());
                }
                if (flags == KEEP) {
                    return FUN_00504580(lib, type, id, rec, 3, flags, arg);
                } else {
                    FUN_005036e0(type, 3);
                }
            } else {
                free(buf);
                return 0;
            }
        }
        break;
    }
    default: {
#if VERSION > 7
        Class_00502f10 *h = r != 0 ? HANDLER(r, type) : FUN_004ca8e0()->FUN_004c9640(type);
#else
        Class_00502f10 *h = HANDLER(r, type);
#endif
        if (h != 0) {
            return h->V8(lib, type, rec, what, flags, arg);
        }
        break;
    }
    }
    return 1;
}
#endif
#undef HANDLER

#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION 0x004cc970
int Class_004cc970::FUN_004cc970(unsigned int key)
{
    key &= 0xffffff;
    for (int n = 1; n < 0x100; n++) {
        if (FUN_004cc9c0((n << 24) | key) == 0) {
            return n;
        }
    }
    return 0;
}
#endif

// FUNCTION 0x004cc9c0
#if VERSION > 8
inline Class_004e7d30 *Class_004cd340::Find(int id)      // (both halves have it in line, and there is one copy, by one name)
#else
Class_004e7d30 *Class_004cc970::FUN_004cc9c0(int id)
#endif
{
    Class_004e7d30 *p = m_10;
#if VERSION > 8
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    if (0) {                                    // (no code: the program has copies of them)
        ((Part_v901_0045d010 *)0)->Get();
        ((Part_v901_0045d020 *)0)->Get();
        Part_v901_0045d030 a(0);
        Part_v901_0045d050 b(a.m_00);
        ((Part_v901_0045d060 *)0)->Get();
        ((Part_v901_0045d080 *)0)->Is();
        ((Part_v901_0045d130 *)0)->At();
        ((Part_v901_0045d140 *)0)->Get(0, 0);
        ((Part_v901_0045d1d0 *)0)->Get();
    }
#endif
#endif
    int n = Count();
#else
    int n = m_0c;
#endif
    for (;;) {
        if (--n < 0) {
            return 0;
        }
#if VERSION > 8
        int k = p->m_00;        // (as the second part has it)
        if (k == id) {
#else
        if (p->m_00 == id) {
#endif
            return p;
        }
        p++;
    }
}

// FUNCTION 0x004cc9e0
#if VERSION > 8
inline Class_004e7d30 *Class_004cd340::Find(unsigned int key, int skip, unsigned int *out)
#else
unsigned int *Class_004cc970::FUN_004cc9e0(unsigned int key, int skip, unsigned int *out)
#endif
{
    Class_004e7d30 *p = m_10;
    unsigned int k = key & 0xffffff;
#if VERSION > 8
    int n = Count();
#else
    int n = m_0c;
#endif
    while (n-- != 0) {
        if (((unsigned int)p->m_00 & 0xffffff) == k && skip-- == 0) {
            if (out != 0) {
                *out = p->m_00;
            }
#if VERSION > 8
            return p;
#else
            return (unsigned int *)p;
#endif
        }
        p++;
    }
    return 0;
}

// FUNCTION 0x004cca40
int Class_004cc970::FUN_004cca40(unsigned int key)
{
#if VERSION > 8
    int n = 0;
    unsigned int id;
    while (FUN_004cc9e0(key, n++, &id) != 0) {
    }
    return n - 1;
#else
    int n = 0;
    while (FUN_004cc9e0(key, n++, 0) != 0) {
    }
    return n - 1;
#endif
}

// FUNCTION 0x004ccaa0
#if VERSION > 8
inline      // (CYImageGroups.cpp has it in line too, and there is one copy)
#endif
int Class_004cc970::FUN_004ccaa0(int i)
{
#if VERSION > 8
    if (i < Count() && i >= 0) {
#else
    if (i < m_0c && i >= 0) {
#endif
        return m_10[i].m_00;
    }
    return -1;
}

// FUNCTION 0x004ccad0
#if VERSION > 8
inline      // (CYImageGroups.cpp has it in line too, and there is one copy)
#endif
Class_004e7d30 *Class_004cc970::FUN_004ccad0(int i)
{
    if (i < m_0c && i >= 0) {
        return &m_10[i];
    }
    return 0;
}

// FUNCTION 0x004ccb00
int Class_004cc970::FUN_004ccb00(int id)
{
    Class_004e7d30 *p = m_10;
#if VERSION > 8
    for (int i = 0; p != 0 && i < Count(); p++, i++) {
#else
    for (int i = 0; p != 0 && i < m_0c; p++, i++) {
#endif
        if (p->m_00 == id) {
            return i;
        }
    }
    return -1;
}

// FUNCTION 0x004ccb30
int Class_004cc970::FUN_004ccb30(int id)
{
    Class_004e7d30 *p = FUN_004cc9c0(id);
    if (p != 0) {
        return p->m_08;
    }
    return 0;
}

#if VERSION <= 8       // (2018: src/cglib/CYImageGroups.cpp)
// FUNCTION 0x004ccb60
int Class_004cc970::FUN_004ccb60(int id, int index)
{
    Class_004e7d30 *e = FUN_004cc9c0(id);
#if VERSION > 8
    if (e != 0) {
        Frame_004ccb60 *f = e->Frame(index);
#else
    if (e != 0 && index < e->m_08) {
        Frame_004ccb60 *f = e->m_24 + index;
#endif
        if (f != 0) {
            return f->m_58;
        }
    }
    return 0;
}
#endif

// FUNCTION 0x004ccbb0
#if VERSION > 8
inline Class_00504b40 *Class_004cd340::Frame(int id, int index)      // (one name for one copy, as Find)
{
    Class_004e7d30 *e = FUN_004cc9c0(id);
    if (e != 0)
        return (Class_00504b40 *)e->Frame(index);
    return 0;
}
#else
Frame_004ccb60 *Class_004cc970::FUN_004ccbb0(int id, int index)
{
    Class_004e7d30 *e = FUN_004cc9c0(id);
    if (e != 0 && index < e->m_08) {
        return e->m_24 + index;
    }
    return 0;
}
#endif

// FUNCTION 0x004ccbf0
Frame_004ccb60 *Class_004cc970::FUN_004ccbf0(unsigned int key, int skip, int index)
{
    Class_004e7d30 *e = (Class_004e7d30 *)FUN_004cc9e0(key, skip, 0);
    if (e != 0 && index < e->m_08) {
        return e->m_24 + index;
    }
    return 0;
}

// FUNCTION 0x004ccc60
void Class_004cc970::FUN_004ccc60(unsigned int *lo, unsigned int *hi)
{
    int i = 0;
#if VERSION > 8
    if (0) {                    // FITTED: these inline functions have a copy there, and nothing calls it; which function asked for them is NOT KNOWN
        FUN_004ccad0(0);          // (its copy stands in the first round)
        Class_004e7d30 *e = m_10;
        Frame_004ccb60 *g = e->Frame(0);
        e->Value24();
        Quad_004ccd80 quad;
        e->Set04(0);
        g->Quad(0, &quad);
        g->Pair(0);
        Tile_004ccec0 *v = &g->m_48->At(0, 0, 0)->m_00;
        if (*v < *v || *v > *v)
            v->Set(0);
    }
#endif
    unsigned int first = 0xffffffff;
    unsigned int last = 0xffffffff;
    int id;
    while ((id = FUN_004ccaa0(i++)) != -1) {
        int index = 0;
        Frame_004ccb60 *f;
#if VERSION > 8
        while ((f = FUN_004ccbb0(id, index++)) != 0) {
#else
        while ((f = Frame(id, index++)) != 0) {
#endif
            for (int x = 0; x < f->m_58; x++) {
                for (int y = 0; y < f->m_56; y++) {
                    Cell_004cce40 *c = f->Cell(x, y);
                    Tile_004ccec0 &v = c->m_00;
#if VERSION > 8
                    if ((v.Flag() && (v.m_00 & 0x18000000) == 0)) {
#else
                    if (v.Plain()) {
#endif
                        if (first == 0xffffffff) {
                            first = v.m_00;
                            last = v.m_00;
                        } else if (v.m_00 < first) {
                            first = v.m_00;
                        } else if (v.m_00 > last) {
                            last = v.m_00;
                        }
                    }
                }
            }
        }
    }
    *lo = first;
    *hi = last;
}

// FUNCTION 0x004ccd80
bool Class_004cc970::FUN_004ccd80(int id, int index, int k, Quad_004ccd80 *out)
{
    Class_004e7d30 *e = FUN_004cc9c0(id);
#if VERSION > 8
    if (e != 0) {
        Frame_004ccb60 *f = e->Frame(index);
#else
    if (e != 0 && index < e->m_08) {
        Frame_004ccb60 *f = e->m_24 + index;
#endif
        if (f != 0) {
            *out = f->m_00[k];
            return true;
        }
    }
    return false;
}

// FUNCTION 0x004ccdf0
bool Class_004cc970::FUN_004ccdf0(int id, int index, int k, Pair_004ccdf0 **out)
{
    Class_004e7d30 *e = FUN_004cc9c0(id);
#if VERSION > 8
    if (e != 0) {
        Frame_004ccb60 *f = e->Frame(index);
#else
    if (e != 0 && index < e->m_08) {
        Frame_004ccb60 *f = e->m_24 + index;
#endif
        if (f != 0) {
            *out = &f->m_30[k];
            return true;
        }
    }
    return false;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004d8cc0
bool Groups_v26_004d8cc0::FUN_v26_004d8cc0(int id, int i, char **name)
{
#if VERSION > 8
#if VERSION > 8
    Group_v26_004d8cc0 *g = (Group_v26_004d8cc0 *)FUN_004cc9c0(id);
#else
    Group_v26_004d8cc0 *g = (Group_v26_004d8cc0 *)((Class_004cc970 *)this)->FUN_004cc9c0(id);
#endif
#else
    Group_v26_004d8cc0 *g = Find(id);
#endif
    if (g) {
#ifdef TILES_CLASSES_ABOVE
        Entry_v26_004d8cc0 *e = (Entry_v26_004d8cc0 *)((Class_004e7d30 *)g)->Frame(i);     // (one name for one copy)
#else
        Entry_v26_004d8cc0 *e = g->Entry(i);
#endif
        if (e) {
            *name = (char *)&e->m_40;
            return true;
        }
    }
    return false;
}
#endif

// FUNCTION 0x004cce40
Cell_004cce40 *Class_004cc970::FUN_004cce40(int id, int index, int x, int y, Frame_004ccb60 **outFrame)
{
    Class_004e7d30 *e = FUN_004cc9c0(id);
#if VERSION > 8
    if (e != 0) {
        Frame_004ccb60 *f = e->Frame(index);
#else
    if (e != 0 && index < e->m_08) {
        Frame_004ccb60 *f = e->m_24 + index;
#endif
        if (f != 0 && x < f->m_58 && y < f->m_56) {
            if (outFrame != 0) {
                *outFrame = f;
            }
            return &f->m_48->m_04[f->m_58 * y + x];
        }
    }
    return 0;
}

// FUNCTION 0x004ccec0
Tile_004ccec0 Class_004cc970::FUN_004ccec0(int id, int index, int x, int y, int *o1, int *o2)
{
#if VERSION > 8
    Frame_004ccb60 *f = FUN_004ccbb0(id, index);
    Cell_004cce40 *c = f != 0 && x < f->W() && y < f->H() ? f->Cell(x, y) : 0;
#else
    Cell_004cce40 *c = CellOf(id, index, x, y);
#endif
    if (c != 0) {
        if (o1 != 0) {
#if VERSION > 8
            *o1 = ((Cell_00505b90 *)c)->X();
#else
            *o1 = c->X();
#endif
        }
        if (o2 != 0) {
#if VERSION > 8
            *o2 = ((Cell_00505b90 *)c)->Y();
#else
            *o2 = c->Y();
#endif
        }
        return c->m_00;
    }
    return Tile_004ccec0(0xffffffff);
}

// FUNCTION 0x004ccf50
int Class_004cc970::FUN_004ccf50(int id, int index, int x, int y, int *o1, int *o2, unsigned int *o3)
{
    int result = 0;
#if VERSION > 8
    Tile_004ccec0 v(FUN_004ccec0(id, index, x, y, o1, o2).m_00);
#else
    Tile_004ccec0 v = TileAt(id, index, x, y, o1, o2);
#endif
#if VERSION > 8
    if (!(v.m_00 == 0xffffffff) && !((v.m_00 & 0x18000000) != 0)) {
#else
    if (!v.None() && !v.Special()) {
#endif
#if VERSION > 8
        result = FUN_v26_004fc790(m_04, v.Id(), g_v26_006724b4);
#else
        result = FUN_004eb9d0(m_04, v.Id());
#endif
        if (o3 != 0) {
            *o3 = v.m_00;
        }
    }
    return result;
}

// FUNCTION 0x004ccff0
int Class_004cc970::FUN_004ccff0(unsigned int key, int index, int x, Rect_004ccff0 *sum)
{
    Rect_004ccff0 r;
    int n = 0;
    int baseIndex = 0;
    int baseCount = 0;
    sum->m_0c = 0;
    sum->m_08 = 0;
    sum->m_04 = 0;
    sum->m_00 = 0;
    for (;;) {
        unsigned int id;
#if VERSION > 8
        Class_004e7d30 *e = (Class_004e7d30 *)FUN_004cc9e0(key, n, &id);
        if (e == 0) {
            break;
        }
        n++;
#else
        Class_004e7d30 *e = (Class_004e7d30 *)FUN_004cc9e0(key, n++, &id);
        if (e == 0) {
            break;
        }
#endif
        int column = id != key ? 0 : x;
        int count = e->m_08;
        int dx;
        int dy;
        if ((id & 0xff000000) == 0) {
            dx = 0;
            baseIndex = index;
            baseCount = count;
            dy = 0;
        } else {
            int k = baseIndex;
            if (baseCount < count) {
                k = count / baseCount * baseIndex;
            } else if (baseCount > count) {
                k = baseIndex / ((count + baseCount - 1) / count);
            }
            Frame_004ccb60 *b = e->Frame(k);
            dx = b->m_50;
            dy = b->m_52;
        }
        if (index < count) {
            Frame_004ccb60 *f = e->Frame(index);
            if (column < f->m_58) {
                for (int y = 0; y < f->m_56; y++) {
                    Cell_004cce40 *c = f->Cell(column, y);
#if VERSION > 8
                    Tile_004ccec0 &v = c->m_00;
#else
                    Tile_004ccec0 v = c->m_00;
#endif
#if VERSION > 8
                    if ((v.Flag() && (v.m_00 & 0x18000000) == 0)) {
#else
                    if (v.Plain()) {
#endif
#if VERSION > 8
                        Tile_004eb9d0 *tile = (Tile_004eb9d0 *)FUN_004eb9d0(m_04, c->m_00.Id());
#else
                        Tile_004eb9d0 *tile = (Tile_004eb9d0 *)FUN_004eb9d0(m_04, v.Id());
#endif
                        if (tile != 0) {
                            r.m_00 = c->m_04 - tile->m_18 + dx;
                            r.m_04 = c->m_06 - tile->m_1c + dy;
                            r.m_08 = tile->m_10 + r.m_00;
                            r.m_0c = tile->m_0c + r.m_04;
                            FUN_004ced30(&r, sum);
                        }
                    }
                }
            }
        }
    }
    return sum->m_00 < sum->m_08 && sum->m_04 < sum->m_0c;
}

// FUNCTION 0x004cd220
Box_004e8fa0 *Class_004cc970::FUN_004cd220(int id)
{
    Class_004e7d30 *e = FUN_004cc9c0(id);
    if (e != 0) {
        return e->FUN_004e8fa0(this);
    }
    return 0;
}

// FUNCTION 0x004cd250
int Class_004cc970::FUN_004cd250(int id)
{
    Class_004e7d30 *e = FUN_004cc9c0(id);
    if (e != 0) {
        Box_004e8fa0 *b = e->FUN_004e8fa0(this);
        if (b != 0) {
            return b->m_04;
        }
    }
    return 0;
}

// FUNCTION 0x004cd290
void FUN_004cd290(Class_004ea090 *a, int *b)
{
    FUN_004ca8e0()->FUN_004c9ef0(a, 0x47414d49, b, 0, 0x80000001, 0);
}

// FUNCTION 0x004cd2c0
void FUN_004cd2c0(int *b)
{
    FUN_004ca8e0()->FUN_004c9ef0(0, 0x47414d49, b, 0, 0x80000001, 0);
}

// FUNCTION 0x004cd2f0
void FUN_004cd2f0(Class_004ea090 *a, int *b)
{
    FUN_004ca8e0()->FUN_004c9ef0(a, 0x47414d49, b, 0, 1, 0);
}

// FUNCTION 0x004cd320
void FUN_004cd320(int *b)
{
    FUN_004ca8e0()->FUN_004c9ef0(0, 0x47414d49, b, 0, 1, 0);
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
#endif
#endif

#if AUTOMENU || SOUNDEDIT || VERSION <= 8
#include "cglib/ImageLayers.cpp"
#endif
#if VERSION > 8
#include "cglib/ImageLayers.cpp"
// (of the second part, whose own lines are not read here)
// AT 0x004e7d60 ??4Class_004e7d30@@QAEAAV0@ABV0@@Z
// AT v1522 0x0067dea0 ?FUN_004cdb70@Class_004cd340@@QAE_NHH@Z
// AT v1522 0x0067ded0 ?FUN_004cdba0@Class_004cd340@@QAE_NHH@Z
#endif
// AT v1522 0x0069a220 ?FUN_004e9d60@Class_004ea090@@QAEXHHH@Z
