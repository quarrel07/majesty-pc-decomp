// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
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
// Object obj217 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"
#include <windows.h>
#if VERSION <= 7
#include <iostream>
#endif
#include "common/angle.h"
#include <mmsystem.h>
#include <string.h>
#include <stdlib.h>
#include <fstream.h>
#include <strstrea.h>
#include <vector>
#include <map>
#include "rw/tvmap.h"
#if VERSION > 8
#include "rw/tvordvec.h"
#include "rw/tvvector.h"
#else
#include "rw/tpordvec.h"
#endif
#if VERSION > 7
#include <iostream>        // here, and the stop below: for the order of the functions (FITTED)
#endif
#include <algorithm>
#if VERSION > 8
#define CYSTRING_BLOCKS
#include "cglib/CYString.h"
#include "cglib/filehandles_v1512.h"
#include "cglib/CYLibManager_v1522.h"
#include <stddef.h>
#endif
#if VERSION > 7
#pragma hdrstop
#endif

#if VERSION > 7
#define CYSTRING_BLOCKS
#include "cglib/CYString.h"
#include "cglib/filehandles_v1512.h"
// AT v1512 0x004ef470 ??0Stream_004ca070@@QAE@ABVCYString@@HH@Z
#define LOG_LOADING 0x10000
#define LAST_ARGUMENT v1512_f
typedef const CYString &Name_004c9200;
#define OPEN_NAME(s) s
// AT v1512 0x004e3e80 ?toBytes_v1512_004e3e80@Bytes_v1512@@QBE_NPAVCYString@@@Z
class Bytes_v1512 : public CYString {
public:
    bool toBytes_v1512_004e3e80(CYString *to) const;
};
#define SAME_NAME(a, b) ((a).compareTo(b, CYString::ignoreCase) == 0)
#define ENTRY_NAME(e) (e)->m_10.data()
// A string's characters as bytes, for "%s"; the room is used when it is a wide one.
#if VERSION > 8
#define LOG_NAME(format, s)                                              \
    CYString room;                                                       \
    if ((s).isWide())                                                    \
        ((const Bytes_v1512 &)(s)).toBytes_v1512_004e3e80(&room);        \
    FUN_004bb6a0(format, (s).isWide() ? room.data() : (s).data())
#else
#define LOG_NAME(format, s)                                              \
    CYString room;                                                       \
    if ((s).isWide())                                                    \
        ((const Bytes_v1512 &)(s)).toBytes_v1512_004e3e80(&room);        \
    const char *text = room.data();                                      \
    if (!(s).isWide())                                                   \
        text = (s).data();                                               \
    FUN_004bb6a0(format, text)
#endif
#else
#define LOG_LOADING 0x8000
#define LAST_ARGUMENT 0
typedef const char *Name_004c9200;
#define OPEN_NAME(s) (char *)(s)
#define ENTRY_NAME(e) (e)->m_10
#define LOG_NAME(format, s) FUN_004bb6a0(format, s)
#define SAME_NAME(a, b) (FUN_005e9e30(a, b) == 0)
#endif
extern "C" int __cdecl FUN_005e9e30(const char *, const char *);
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
class Class_004ea2f0;
extern "C" HGLOBAL __cdecl FUN_004c8eb0(HGLOBAL src);
extern "C" void __cdecl FUN_004c8cd0(HGLOBAL h);
extern "C" void __cdecl FUN_004e9240(Class_004ea2f0 *p);
extern "C" int __cdecl FUN_004eb9d0(int a, unsigned int b);
extern "C" void __cdecl FUN_004dc960(int tag, char *out);
extern "C" void __cdecl FUN_005036e0(unsigned int key, int what);
#if VERSION > 7
#define FUN_004d3000(path, mode) FUN_v1512_005019f0()->OpenName(path, mode)
#else
extern "C" int __cdecl FUN_004d3000(char *path, int mode);
#endif
extern "C" void __cdecl FUN_004f5f50(const char *text);
extern "C" int __cdecl FUN_00504580(int lib, int type, int id, int rec, int what, int flags, int arg);

#if VERSION <= 8        // (1.5.2.28: CYLibManager_v1522.h)
// 0x2c-byte record, 0x14-byte group and the library of the manager; fields not identified yet.
class Class_004ea2f0 {
public:
    int Pos() const { return m_08; }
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
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    char v26_0c[4];
#endif
    int m_0c;
    Class_004ea2f0 *m_10;
};

// An input stream and its error; a copy does not own the stream.
class Stream_004ca070 {
public:
    void Seek(int pos) { m_00->seekg(pos); }
#if VERSION > 7
    Stream_004ca070(const CYString &path, int mode, int prot);
    int IsOpen_v1512_004efcf0();
#elif VERSION >= V1_0_0_26 && !SOUNDEDIT
    Stream_004ca070(istream *f, bool own) : m_00(f), m_04(0), m_08(own), v26_09(0) {}
#else
    Stream_004ca070(istream *f, bool own) : m_00(f), m_04(0), m_08(own) {}
#endif
#if VERSION > 7
    Stream_004ca070(const Stream_004ca070 &o) : m_00(o.m_00), m_04(o.m_04), m_08(false), v26_09(0), m_v1512_14(0), m_v1512_18(-1) {}
#elif VERSION >= V1_0_0_26 && !SOUNDEDIT
    Stream_004ca070(const Stream_004ca070 &o) : m_00(o.m_00), m_04(o.m_04), m_08(false), v26_09(0) {}
#else
    Stream_004ca070(const Stream_004ca070 &o) : m_00(o.m_00), m_04(o.m_04), m_08(false) {}
#endif
    ~Stream_004ca070();
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e50(int *v);
    istream *m_00;
    int m_04;
    bool m_08;
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_v1512_14;
    int m_v1512_18;
#endif
};

#endif
// The same for an output stream.
class OutStream_004c08f0 {
public:
    int FUN_004c0630();
    int FUN_004c08f0(const void *p, int n);
    ostream *m_00;
    int m_04;
    bool m_08;
};

#if VERSION <= 8
// A registered library: its name is at +0x10, its data in m_04.
class Class_004ea090;
class Entry_004c97a0 {
public:
#if VERSION >= V1_0_0_26
    Entry_004c97a0() : m_00(0), m_04(0), m_08(-1), m_0c(0) {}
#else
    Entry_004c97a0() : m_00(0), m_04(0), m_08(0), m_0c(0) {}
#endif
    int m_00;
    Class_004ea090 *m_04;
    int m_08;
    Stream_004ca070 *m_0c;
#if VERSION > 7
    CYString m_10;
#else
    char m_10[0x104];
#endif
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

#endif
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

typedef RWTValMap<unsigned int, Class_00502f10 *, std::less<unsigned int> > HandlerMap;
#if VERSION > 8
extern HandlerMap gX_00656d90;
#else
HandlerMap gX_00656d90;
#endif
// The list of loaded libraries, with Tools.h++ access: g(i) is the unchecked element, g[i] would check the bounds.
#if VERSION > 8
typedef RWTValOrderedVector<Entry_004c97a0 *> Entries_v1522;
extern Entries_v1522 g_00656d80;
#else
RWTPtrOrderedVector<Entry_004c97a0> g_00656d80;
#endif
#if VERSION > 8
extern int gM_00656da0;
extern int gAU_00656da4;
extern class Mgr_004ca8e0 *gAU_00656da8;
#else
int gM_00656da0;
int gAU_00656da4;
class Mgr_004ca8e0 *gAU_00656da8;
#endif
int g_00648e68 =
#include "00648e68.h"
;
extern int g_006569dc;
#if VERSION > 8
extern CRITICAL_SECTION g_00656d68;
#else
CRITICAL_SECTION g_00656d68;
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
HandlerMap gX_00656d90;
Entries_v1522 g_00656d80;
class Mgr_004ca8e0 *gAU_00656da8;
int gAU_00656da4;
int gM_00656da0;
CRITICAL_SECTION g_00656d68;
#endif


inline unsigned int Count_00656d84()
{
    return g_00656d80.entries();
}

inline bool Empty_00656d84()
{
#if VERSION > 8
    return g_00656d80.entries() == 0;
#else
    return g_00656d80.isEmpty();
#endif
}

inline bool NonEmpty_00656d84()
{
    return !Empty_00656d84();
}

#if VERSION <= 8
inline void Remove_00656d80(Entry_004c97a0 *e)
{
    std::vector<Entry_004c97a0 *>::iterator it;
    for (it = g_00656d80.begin(); it != g_00656d80.end(); ++it) {
        if (*it == e) {
            g_00656d80.std().erase(it);
            break;
        }
    }
}
#endif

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
    unsigned int m_00;
};

struct Cell_004cce40 {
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
    Cell_004cce40 *FUN_004cdc50(int x, int y);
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

inline Cell_004cce40 *Frame_004ccb60::FUN_004cdc50(int x, int y)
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
    Frame_004ccb60 *Frame(int i) { return i < m_08 ? m_24 + i : 0; }
    Class_004e7d30();
    ~Class_004e7d30();
    void FUN_004e7d60(const Class_004e7d30 *o);
    void FUN_004e8020(OutStream_004c08f0 *s);
    bool FUN_004e8500(Stream_004ca070 *s);
    bool FUN_004e8730(Stream_004ca070 *s);
    bool FUN_004e8960(Stream_004ca070 *s);
    Box_004e8fa0 *FUN_004e8fa0(Class_004cc970 *o);
    Frame_004ccb60 *FUN_004cdc70(int i);
    int m_00;
    int m_04;
    int m_08;
    int m_0c, m_10, m_14, m_18, m_1c, m_20;
    Frame_004ccb60 *m_24;
    int m_28, m_2c;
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
    Class_004cc970(Stream_004ca070 *s);
    Class_004cc970(const Class_004cc970 &o);
    ~Class_004cc970();
    void FUN_004cbc80(char keep);
    bool FUN_004cbd00(Stream_004ca070 *s);
    bool FUN_004cbd20(Stream_004ca070 *s);
    bool FUN_004cbe60(Stream_004ca070 *s);
    bool FUN_004cbfa0(Stream_004ca070 *s);
    bool FUN_004cc0e0(Stream_004ca070 *s);
    bool FUN_004cc170(OutStream_004c08f0 *s);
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
    Frame_004ccb60 *FUN_004ccbb0(int id, int index);
    Frame_004ccb60 *FUN_004ccbf0(unsigned int key, int skip, int index);
    bool FUN_004ccd80(int id, int index, int k, Quad_004ccd80 *out);
    bool FUN_004ccdf0(int id, int index, int k, Pair_004ccdf0 **out);
    Cell_004cce40 *FUN_004cce40(int id, int index, int x, int y, Frame_004ccb60 **outFrame);
    bool FUN_004cc2e0();
    bool FUN_004cc320(int id);
    bool FUN_004cc3f0(int id, int index);
    Tile_004ccec0 FUN_004ccec0(int id, int index, int x, int y, int *o1, int *o2);
    int FUN_004ccf50(int id, int index, int x, int y, int *o1, int *o2, unsigned int *o3);
    Class_004ea2f0 *m_00;
    int m_04;
    int m_08;
    int m_0c;
    Class_004e7d30 *m_10;
};

inline Frame_004ccb60 *Class_004cc970::Frame(int id, int index)
{
    Class_004e7d30 *e = FUN_004cc9c0(id);
    if (e != 0) {
        return e->FUN_004cdc70(index);
    }
    return 0;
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
#if VERSION >= V1_0_0_26
    virtual Entry_004c97a0 *FUN_v26_004d6570(Name_004c9200 name, unsigned char check);
#endif
    virtual Entry_004c97a0 *FUN_004c9900(Name_004c9200 name);
    virtual Entry_004c97a0 *FUN_004c98b0(Class_004ea090 *lib);
    virtual int FUN_004c9960(Entry_004c97a0 *e);
    virtual Entry_004c97a0 *FUN_004c99b0(unsigned int i);
    virtual Entry_004c97a0 *FUN_004c99e0(Entry_004c97a0 *a, Entry_004c97a0 *b);
    virtual int FUN_004c97d0();
    virtual Class_004ea090 *FUN_004c97a0(int i);
#if VERSION > 7
    virtual int v1512_2c(Class_004ea090 *lib, int to);
#endif
    virtual int FUN_004c9c90(int id, int add);
    virtual int FUN_004c9d40(int id);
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
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    virtual void FUN_v26_004d5690();
#endif
    virtual unsigned long FUN_004ca1f0();
    #if VERSION > 7
    virtual Class_004ea090 *FUN_004ca250(Name_004c9200 name);
#else
    virtual Class_004ea090 *FUN_004ca250(char *name);
#endif
    virtual int FUN_004ca450(Class_004ea090 *lib);
    virtual int FUN_004ca510(Class_004ea090 *lib);
    virtual void FUN_004c9a10(Class_004ea090 *lib, unsigned char flags);
    virtual int FUN_004c9370();
    virtual void V30();
#if VERSION > 7
    typedef void (__cdecl *Fn_004f8670)();
    virtual Fn_004f8670 v1512_88(Fn_004f8670 call);
    virtual unsigned long v1512_8c(unsigned long time);
    unsigned long m_v1512_04;           // how often m_v1512_0c is called at the most, 0: never
    unsigned long m_v1512_08;           // when it was called last
    Fn_004f8670 m_v1512_0c;              // called while libraries are read
#endif
    Class_00502f10 *m_04;
};

// FUNCTION 0x004c9370
int Mgr_004ca8e0::FUN_004c9370()
{
    if (gAU_00656da4 == 0) {
        InitializeCriticalSection(&g_00656d68);
    }
    return gAU_00656da4 = 1;
}

// FUNCTION 0x004c9390
void FUN_004c9390()
{
    if (gAU_00656da4 != 0) {
        DeleteCriticalSection(&g_00656d68);
    }
    gAU_00656da4 = 0;
}

#if VERSION > 7
// The forms below are FITTED: one inline level more around the first lookup (it moves the registers of FUN_004c93b0 one step).
#if VERSION <= 8
inline bool Has_v1512(const HandlerMap &m, const unsigned int &k) { return m.contains(k); }
#endif
#else
#define Has_v1512(m, k) (m).contains(k)
#endif

// FUNCTION 0x004c93b0
int Mgr_004ca8e0::FUN_004c93b0(unsigned int k, Fn_00502f60 cb)
{
#if VERSION > 8
    if (!(gX_00656d90.contains(k))) {
#else
    if (!Has_v1512(gX_00656d90, k)) {
#endif
        if (cb != 0) {
            gX_00656d90.insert(k, new Class_00502f10(cb));
            FUN_005036e0(k, 1);
        }
    } else {
        if (cb != 0) {
            gX_00656d90[k]->V9((int)cb);
        } else {
            Class_00502f10 *h;
            if (gX_00656d90.findValue(k, h)) {
                delete h;
                gX_00656d90.remove(k);
                FUN_005036e0(k, 2);
            }
        }
    }
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    FUN_v26_004d5690();
#endif
    return 1;
}

// FUNCTION 0x004c9540
int Mgr_004ca8e0::FUN_004c9540(unsigned int k, Class_00502f10 *h)
{
    if (!gX_00656d90.contains(k)) {
        if (h != 0) {
            gX_00656d90.insert(k, h);
        }
    } else {
        Class_00502f10 *old;
        if (gX_00656d90.findValue(k, old)) {
            delete old;
            gX_00656d90.remove(k);
        }
        if (h != 0) {
            gX_00656d90.insert(k, h);
        }
    }
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    FUN_v26_004d5690();
#endif
    return 1;
}

// FUNCTION 0x004c9630
int Mgr_004ca8e0::FUN_004c9630()
{
    return gX_00656d90.entries();
}

// FUNCTION 0x004c9640
Class_00502f10 *Mgr_004ca8e0::FUN_004c9640(unsigned int k)
{
#if VERSION > 8
    Class_00502f10 *h = 0;
#else
    Class_00502f10 *h;
#endif
    if (gX_00656d90.findValue(k, h)) {
        return h;
    }
    return m_04;
}

// FUNCTION 0x004c96b0
Class_00502f10 *Mgr_004ca8e0::FUN_004c96b0(int i, int *k)
{
    HandlerMap::iterator it = gX_00656d90.begin();
#if VERSION > 8
    while (it != gX_00656d90.end()) {
#else
    while (it != gX_00656d90.std().end()) {
#endif
        if (i-- == 0) {
            if (k != 0) {
                *k = (*it).first;
            }
            return (*it).second;
        }
        ++it;
    }
    return 0;
}

#if VERSION >= V1_0_0_26 && !SOUNDEDIT
// New in 1.0.0.26: every open library is told to flush.
class Lib_v26_004faa20 {
public:
    void FUN_v26_004faa20();
};

// FUNCTION v26 0x004d5690
void Mgr_004ca8e0::FUN_v26_004d5690()
{
#if VERSION > 8
    if (g_00656d80.entries() != 0) {
#else
    if (!g_00656d80.isEmpty()) {
#endif
        int n = g_00656d80.entries();
        while (n-- != 0)
            ((Lib_v26_004faa20 *)g_00656d80(n)->m_04)->FUN_v26_004faa20();
    }
}
#endif

// FUNCTION 0x004c9720
int Mgr_004ca8e0::FUN_004c9720(int a1, int key, int a3, int a4, int a5, int a6, int a7)
{
    int result = 0;
    Class_00502f10 *h = FUN_004c9640(key);
    if (h != 0) {
#if !AUTOMENU_10
        if (gAU_00656da4 != 0) {
            EnterCriticalSection(&g_00656d68);
        }
#endif
        result = h->V7(a1, key, a3, a4, a5, a6, a7);
#if !AUTOMENU_10
        if (gAU_00656da4 != 0) {
            LeaveCriticalSection(&g_00656d68);
        }
#endif
    }
    return result;
}

// FUNCTION 0x004c97a0
Class_004ea090 *Mgr_004ca8e0::FUN_004c97a0(int i)
{
#if VERSION > 8
    if (i >= 0 && (unsigned int)i < (g_00656d80.entries())) {
#else
    if (i >= 0 && (unsigned int)i < Count_00656d84()) {
#endif
        return g_00656d80(i)->m_04;
    }
    return 0;
}

// FUNCTION 0x004c97d0
int Mgr_004ca8e0::FUN_004c97d0()
{
#if VERSION > 8
    return g_00656d80.entries();
#else
    return Count_00656d84();
#endif
}

#if VERSION > 7
// Moves a library to another place of the list; -1: it is not in the list. (The two loops overwrite its neighbors' places in
// the direction they walk, as the original does.)
// FUNCTION v1522 0x00639f50
// FUNCTION v1512 0x004f7470
#if VERSION > 8
int Mgr_004ca8e0::v1512_2c(Class_004ea090 *lib, int to)
{
    if (to >= g_00656d80.entries())
        to = g_00656d80.entries() - 1;
    if (to < 0)
        to = 0;
    int i;
    for (i = 0; i < g_00656d80.entries(); i++) {
        if (g_00656d80(i)->m_04 == lib)
            break;
    }
    if (i != g_00656d80.entries()) {
        Entry_004c97a0 *e = g_00656d80(i);
        if (i > to) {
            for (; i > to; i--)
                g_00656d80(i - 1) = g_00656d80(i);
            g_00656d80(to) = e;
        } else if (i < to) {
            for (; i < to; i++)
                g_00656d80(i) = g_00656d80(i + 1);
            g_00656d80(to) = e;
        }
        return to;
    }
    return -1;
}
#else
int Mgr_004ca8e0::v1512_2c(Class_004ea090 *lib, int to)
{
    std::vector<Entry_004c97a0 *> &v = g_00656d80.std();
    if (to >= v.size())
        to = v.size() - 1;
    if (to < 0)
        to = 0;
    int i;
    for (i = 0; i < v.size(); i++) {
        if (v[i]->m_04 == lib)
            break;
    }
    if (i != v.size()) {
        Entry_004c97a0 *e = v[i];
        if (i > to) {
            for (; i > to; i--)
                v[i - 1] = v[i];
            v[to] = e;
        } else if (i < to) {
            for (; i < to; i++)
                v[i] = v[i + 1];
            v[to] = e;
        }
        return to;
    }
    return -1;
}
#endif

#endif
// FUNCTION 0x004c97f0
bool Mgr_004ca8e0::FUN_004c97f0(int id, int *outGroup, int *outRec)
{
#if VERSION > 8
    if (id == 0)
        return false;
    if (g_00656d80.entries() != 0) {
#else
    if (id != 0 && !g_00656d80.isEmpty()) {
#endif
        int n = g_00656d80.entries();
        while (n-- != 0) {
            Class_004ea090 *lib = g_00656d80(n)->m_04;
            if (lib != 0) {
#if VERSION > 8
                int gi = lib->Count();
#else
                int gi = lib->m_08;
#endif
                while (gi-- != 0) {
#if VERSION > 8
                    Class_004e9970 *g = lib->At(gi);
                    int ri = g->Count();
#else
                    Class_004e9970 *g = &lib->m_0c[gi];
                    int ri = g->m_0c;
#endif
                    while (ri-- != 0) {
#if VERSION > 8
                        Class_004ea2f0 *r = GROUP_AT(g, ri);
#else
                        Class_004ea2f0 *r = &g->m_10[ri];
#endif
                        if (r->m_10 == id) {
                            if (outGroup != 0) {
#if VERSION > 8
                                *outGroup = g->Id();
#else
                                *outGroup = g->m_00;
#endif
                            }
                            if (outRec != 0) {
#if VERSION > 8
                                *outRec = r->Id();
#else
                                *outRec = r->m_00;
#endif
                            }
                            return true;
                        }
                    }
                }
            }
        }
    }
    return false;
}

// FUNCTION 0x004c98b0
Entry_004c97a0 *Mgr_004ca8e0::FUN_004c98b0(Class_004ea090 *lib)
{
#if VERSION > 8
    if (g_00656d80.entries() != 0) {
#else
    if (!g_00656d80.isEmpty()) {
#endif
        int n = g_00656d80.entries();
        while (n-- != 0) {
            Entry_004c97a0 *e = g_00656d80(n);
            if (e->m_04 == lib) {
                return e;
            }
        }
    }
    return 0;
}

// FUNCTION 0x004c9900
Entry_004c97a0 *Mgr_004ca8e0::FUN_004c9900(Name_004c9200 name)
{
#if VERSION > 8
    if ((g_00656d80.entries()) != 0) {
#else
    if (Count_00656d84() != 0) {
#endif
#if VERSION > 8
        unsigned int n = g_00656d80.entries();
#else
        unsigned int n = Count_00656d84();
#endif
        while (n-- != 0) {
            Entry_004c97a0 *e = g_00656d80(n);
            if (SAME_NAME(e->m_10, name)) {
                return e;
            }
        }
    }
    return 0;
}

// FUNCTION 0x004c9960
int Mgr_004ca8e0::FUN_004c9960(Entry_004c97a0 *p)
{
#if VERSION > 8
    if (g_00656d80.entries() != 0) {
#else
    if (!g_00656d80.isEmpty()) {
#endif
        int n = g_00656d80.entries();
        while (n-- != 0) {
            if (p == g_00656d80(n)) {
                return n;
            }
        }
    }
    return -1;
}

// FUNCTION 0x004c99b0
Entry_004c97a0 *Mgr_004ca8e0::FUN_004c99b0(unsigned int i)
{
#if VERSION > 8
    if (i < (g_00656d80.entries())) {
#else
    if (i < Count_00656d84()) {
#endif
        return g_00656d80(i);
    }
    return 0;
}

// FUNCTION 0x004c99e0
Entry_004c97a0 *Mgr_004ca8e0::FUN_004c99e0(Entry_004c97a0 *a, Entry_004c97a0 *b)
{
    if (FUN_004c9960(a) < FUN_004c9960(b)) {
        return b;
    }
    return a;
}

// FUNCTION 0x004c9a10
void Mgr_004ca8e0::FUN_004c9a10(Class_004ea090 *lib, unsigned char flags)
{
#if VERSION > 8
    if (g_00656d80.entries() != 0) {
#else
    if (!g_00656d80.isEmpty()) {
#endif
        if (lib != 0) {
            Entry_004c97a0 *e = FUN_004c98b0(lib);
            if (e != 0) {
                FUN_004bb6a0("CYLib: %s\r\n", ENTRY_NAME(e));
                lib->FUN_004e9f20(flags);
            }
        } else {
            int n = g_00656d80.entries();
            while (n-- != 0) {
                Entry_004c97a0 *e = g_00656d80(n);
                FUN_004bb6a0("CYLib: %s\r\n", ENTRY_NAME(e));
                if (e->m_04 != 0) {
                    e->m_04->FUN_004e9f20(flags);
                }
            }
        }
    }
}

// FUNCTION 0x004c9ab0
bool Mgr_004ca8e0::FUN_004c9ab0(Class_004ea090 *lib, int id, int index, void *out)
{
    int sum = 0;
    Class_004e9970 *grp;
#if VERSION > 8
    if (g_00656d80.entries() != 0) {
#else
    if (!g_00656d80.isEmpty()) {
#endif
        if (lib == 0) {
            int n = g_00656d80.entries();
            while (n-- != 0) {
                lib = g_00656d80(n)->m_04;
                if (lib != 0) {
                    grp = lib->FUN_004e99a0(id);
                    if (grp != 0) {
#if VERSION > 8
                        if (index < sum + grp->Count()) {
#else
                        if (index < sum + grp->m_0c) {
#endif
                            if (out != 0) {
#if VERSION > 8
                                GROUP_AT(grp, index - sum)->FUN_004ea350(out);
#else
                                grp->m_10[index - sum].FUN_004ea350(out);
#endif
                            }
                            return true;
                        }
#if VERSION > 8
                        sum += grp->Count();
#else
                        sum += grp->m_0c;
#endif
                    }
                }
            }
        } else {
            grp = lib->FUN_004e99a0(id);
#if VERSION > 8
            if (grp != 0 && index < grp->Count()) {
#else
            if (grp != 0 && index < grp->m_0c) {
#endif
                if (out != 0) {
#if VERSION > 8
                    GROUP_AT(grp, index)->FUN_004ea350(out);
#else
                    grp->m_10[index].FUN_004ea350(out);
#endif
                }
                return true;
            }
        }
    }
    return false;
}

// FUNCTION 0x004c9b70
int Mgr_004ca8e0::FUN_004c9b70(int id, char flag)
{
    int result = 0;
    if (id == 0) {
        return 0;
    }
#if VERSION > 8
    if (g_00656d80.entries() != 0) {
#else
    if (!g_00656d80.isEmpty()) {
#endif
        int n = g_00656d80.entries();
        while (n-- != 0) {
            Class_004ea090 *lib = g_00656d80(n)->m_04;
            if (lib != 0) {
#if VERSION > 8
                int gi = lib->Count();
#else
                int gi = lib->m_08;
#endif
                while (gi-- != 0) {
#if VERSION > 8
                    Class_004e9970 *g = lib->At(gi);
                    int ri = g->Count();
#else
                    Class_004e9970 *g = &lib->m_0c[gi];
                    int ri = g->m_0c;
#endif
                    while (ri-- != 0) {
#if VERSION > 8
                        Class_004ea2f0 *r = GROUP_AT(g, ri);
#else
                        Class_004ea2f0 *r = &g->m_10[ri];
#endif
                        if (r->m_10 == id) {
                            if (r->m_14 == 0 || (flag != 0 && --r->m_14 <= 0)) {
#if VERSION > 8
                                int group = g->Id();
                                int rid = r->Id();
#else
                                int group = g->m_00;
                                int rid = r->m_00;
#endif
                                result = FUN_004c9720((int)lib, group, rid, (int)r, 2, 0, 0);
                            }
                            return result;
                        }
                    }
                }
            }
        }
    }
    FUN_004c8cd0((HGLOBAL)id);
    return 1;
}

// FUNCTION 0x004c9c90
int Mgr_004ca8e0::FUN_004c9c90(int id, int add)
{
#if VERSION > 8
    if (id == 0)
        return 0;
    if (g_00656d80.entries() != 0) {
#else
    if (id != 0 && !g_00656d80.isEmpty()) {
#endif
        int n = g_00656d80.entries();
        while (n-- != 0) {
            Class_004ea090 *lib = g_00656d80(n)->m_04;
            if (lib != 0) {
#if VERSION > 8
                int gi = lib->Count();
#else
                int gi = lib->m_08;
#endif
                while (gi-- != 0) {
#if VERSION > 8
                    Class_004e9970 *g = lib->At(gi);
                    int ri = g->Count();
#else
                    Class_004e9970 *g = &lib->m_0c[gi];
                    int ri = g->m_0c;
#endif
                    while (ri-- != 0) {
#if VERSION > 8
                        Class_004ea2f0 *r = GROUP_AT(g, ri);
#else
                        Class_004ea2f0 *r = &g->m_10[ri];
#endif
                        if (r->m_10 == id) {
                            r->m_14 += add;
                            return r->m_14;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// FUNCTION 0x004c9d40
int Mgr_004ca8e0::FUN_004c9d40(int id)
{
    if (id == 0) {
        return 0;
    }
#if VERSION > 8
    if (g_00656d80.entries() != 0) {
#else
    if (!g_00656d80.isEmpty()) {
#endif
        int n = g_00656d80.entries();
        while (n-- != 0) {
            Class_004ea090 *lib = g_00656d80(n)->m_04;
            if (lib != 0) {
#if VERSION > 8
                int gi = lib->Count();
#else
                int gi = lib->m_08;
#endif
                while (gi-- != 0) {
#if VERSION > 8
                    Class_004e9970 *g = lib->At(gi);
                    int ri = g->Count();
#else
                    Class_004e9970 *g = &lib->m_0c[gi];
                    int ri = g->m_0c;
#endif
                    while (ri-- != 0) {
#if VERSION > 8
                        Class_004ea2f0 *r = GROUP_AT(g, ri);
#else
                        Class_004ea2f0 *r = &g->m_10[ri];
#endif
                        if (r->m_10 == id) {
                            if (r->m_14 == 0) {
                                FUN_004e9240(r);
                            } else {
                                id = (int)FUN_004c8eb0((HGLOBAL)id);
                            }
                            return id;
                        }
                    }
                }
            }
        }
#if VERSION > 8
#else
        return id;
#endif
    }
    return id;
}

// FUNCTION 0x004c9e30
int Mgr_004ca8e0::FUN_004c9e30(Class_004ea090 *lib, int id, int *data, int mode, Class_004ea090 **outLib)
{
    if (mode == 2) {
        int *first = (int *)*data;
        if (first != (int *)-1) {
            data = first;
            mode = 0;
        } else {
            data = data + 1;
            mode = 1;
        }
    }
    int r;
    if (lib == 0) {
        r = 0;
#if VERSION > 8
        if (g_00656d80.entries() != 0) {
#else
        if (!g_00656d80.isEmpty()) {
#endif
            int n = g_00656d80.entries();
            while (n-- != 0) {
                lib = g_00656d80(n)->m_04;
                if (lib != 0) {
                    r = lib->FUN_004e9a50(id, (int)data, mode);
                    if (r != 0) {
                        break;
                    }
                }
            }
        }
        if (r == 0) {
            return 0;
        }
    } else {
        r = lib->FUN_004e9a50(id, (int)data, mode);
        if (r == 0) {
            return 0;
        }
    }
    if (outLib != 0) {
        *outLib = lib;
    }
    return r;
}

// FUNCTION 0x004c9ef0
#if VERSION > 7
int Mgr_004ca8e0::FUN_004c9ef0(Class_004ea090 *lib, int id, int *data, int mode, unsigned int flags, Class_004ea2f0 **out, int v1512_f)
#else
int Mgr_004ca8e0::FUN_004c9ef0(Class_004ea090 *lib, int id, int *data, int mode, unsigned int flags, Class_004ea2f0 **out)
#endif
{
    Class_004ea2f0 *rec;
#if VERSION > 7
    if (m_v1512_04 != 0) {
        unsigned long now = timeGetTime();
        if (now - m_v1512_08 > m_v1512_04) {
            m_v1512_08 = now;
            m_v1512_0c();
        }
    }
#endif
#if VERSION > 8
    if (g_00656d80.entries() != 0) {
#else
    if (!g_00656d80.isEmpty()) {
#endif
        if (mode == 2 && *data == -1) {
            data = data + 1;
            mode = 1;
        }
        if (lib == 0) {
            rec = 0;
            int n = g_00656d80.entries();
            while (n-- != 0) {
                lib = g_00656d80(n)->m_04;
                if (lib != 0) {
                    rec = (Class_004ea2f0 *)lib->FUN_004e9a50(id, (int)data, mode);
                    if (rec != 0) {
                        break;
                    }
                }
            }
#if VERSION > 8
            if (rec == 0) {
                return 0;
            }
        } else {
            rec = (Class_004ea2f0 *)lib->FUN_004e9a50(id, (int)data, mode);
        }
        if (rec == 0)
            return 0;
        {
            if (rec->m_10 == 0) {
                if ((g_006569dc & LOG_LOADING) != 0) {
                    char idText[12];
                    char dataText[12];
                    FUN_004dc960(id, idText);
                    FUN_004dc960((int)data, dataText);
#if VERSION > 8
                    const char *name = rec->Name();
#else
                    const char *name = (const char *)rec->m_04;
#endif
                    if (name == 0) {
                        name = "";
                    }
                    FUN_004bb6a0("CYLib:Loading type ID %s, data ID %s (%s)\r\n", idText, dataText, name);
                }
                FUN_004c9720((int)lib, id, (int)data, (int)rec, (flags & 0x40000000) ? 5 : 3, flags & 0xff, LAST_ARGUMENT);
            }
            if (rec->m_10 != 0 && (flags & 0x80000000) != 0) {
                rec->m_14++;
            }
            rec->FUN_004ea5c0();
            if (out != 0) {
                *out = rec;
            }
            return rec->m_10;
        }
    }
    return 0;
#else
            if (rec == 0) {
                return 0;
            }
        } else {
            rec = (Class_004ea2f0 *)lib->FUN_004e9a50(id, (int)data, mode);
        }
        if (rec != 0) {
            if (rec->m_10 == 0) {
                if ((g_006569dc & LOG_LOADING) != 0) {
                    char idText[12];
                    char dataText[12];
                    FUN_004dc960(id, idText);
                    FUN_004dc960((int)data, dataText);
                    const char *name = (const char *)rec->m_04;
                    if (name == 0) {
                        name = "";
                    }
                    FUN_004bb6a0("CYLib:Loading type ID %s, data ID %s (%s)\r\n", idText, dataText, name);
                }
                FUN_004c9720((int)lib, id, (int)data, (int)rec, (flags & 0x40000000) ? 5 : 3, flags & 0xff, LAST_ARGUMENT);
            }
            if (rec->m_10 != 0 && (flags & 0x80000000) != 0) {
                rec->m_14++;
            }
            rec->FUN_004ea5c0();
            if (out != 0) {
                *out = rec;
            }
            return rec->m_10;
        }
    }
    return 0;
#endif
}

// FUNCTION 0x004ca070
Stream_004ca070 *Mgr_004ca8e0::FUN_004ca070(Class_004ea090 *lib, int id, int *data, Class_004ea2f0 **out)
{
    Class_004ea090 *owner;
    Class_004ea2f0 *rec = (Class_004ea2f0 *)FUN_004c9e30(lib, id, data, 0, &owner);
    if (rec != 0) {
        Entry_004c97a0 *e = FUN_004ca8e0()->FUN_004c98b0(owner);
        if (e != 0) {
            Stream_004ca070 *f = new Stream_004ca070(*e->m_0c);
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
            if (f != 0)
#endif
#if VERSION > 8
                {
                    f->m_00->seekg(rec->Pos());
                }
#else
                f->Seek(rec->Pos());
#endif
            if (out != 0) {
                *out = rec;
            }
            return f;
        }
    }
    return 0;
}

// FUNCTION v1522 0x00636a30
// FUNCTION 0x004ca1f0
unsigned long Mgr_004ca8e0::FUN_004ca1f0()
{
    return timeGetTime();
}

#if !AUTOMENU_10
// FUNCTION 0x004ca200
void Mgr_004ca8e0::FUN_004ca200(int id)
{
    int n = g_00656d80.entries();
    while (n-- != 0) {
#if VERSION > 8
        if (Class_004ea090 *box = g_00656d80(n)->m_04)
            box->FUN_004e9b40(id);
#else
        if (g_00656d80(n)->m_04 != 0) {
            g_00656d80(n)->m_04->FUN_004e9b40(id);
        }
#endif
    }
}
#endif

#if VERSION >= V1_0_0_26
char *__cdecl FUN_v26_004df850(const char *s, char *to, int size);    // the path as the system wants it
#endif


// FUNCTION 0x004ca250
#if VERSION > 7
Class_004ea090 *Mgr_004ca8e0::FUN_004ca250(Name_004c9200 name)
#else
Class_004ea090 *Mgr_004ca8e0::FUN_004ca250(char *name)
#endif
{
    Entry_004c97a0 *e = 0;
    int n = g_00656d80.entries();
    while (n-- != 0) {
        Entry_004c97a0 *p = g_00656d80(n);
        if (SAME_NAME(name, p->m_10)) {
            if (p->m_04 != 0) {
                return p->m_04;
            }
            e = p;
            break;
        }
    }
    int file = FUN_004d3000(name, 0);
    if (file != -1) {
        Class_004ea090 *lib = new Class_004ea090(file);
        if (lib != 0) {
            if (e == 0) {
                e = new Entry_004c97a0;
#if VERSION > 8
                g_00656d80.append(e);
#else
                g_00656d80.std().push_back(e);
#endif
            }
#if VERSION > 7
            e->m_10 = name;
#else
            strcpy(e->m_10, name);
#endif
            e->m_04 = lib;
            e->m_00 = 0;
            e->m_08 = file;
#if VERSION > 7
            CYString path;
            Stream_004ca070 *f = new Stream_004ca070(FUN_v1512_005019f0()->Resolve(e->m_10, &path), ios::in | ios::binary, filebuf::openprot);
            if (f != 0 && f->IsOpen_v1512_004efcf0()) {
                e->m_0c = f;
            }
#else
#if VERSION >= V1_0_0_26
            char path[0x104];
            ifstream *f = new ifstream(FUN_v26_004df850(e->m_10, path, sizeof(path)), ios::in | ios::binary);
#else
            ifstream *f = new ifstream(e->m_10, ios::in | ios::binary);
#endif
            if (f != 0 && f->is_open()) {
                e->m_0c = new Stream_004ca070(f, true);
            }
#endif
            if ((g_006569dc & 0x10) != 0) {
#if VERSION > 7
                const char *text = name.data();
                CYString room;
                if (name.isWide()) {
                    ((const Bytes_v1512 &)name).toBytes_v1512_004e3e80(&room);
                    text = room.data();
                }
                FUN_004bb6a0("Library added: %s\r\n", text);
#else
                FUN_004bb6a0("Library added: %s\r\n", name);
#endif
            }
            lib->m_10 = e;
            return lib;
        }
    }
    return 0;
}

// FUNCTION 0x004ca450
int Mgr_004ca8e0::FUN_004ca450(Class_004ea090 *lib)
{
    if (lib != 0) {
        Entry_004c97a0 *e = lib->m_10;
        if (e != 0) {
            if ((g_006569dc & 0x10) != 0) {
                LOG_NAME("Library closed: %s\r\n", e->m_10);
            }
            lib->FUN_004e9c90();
            lib->FUN_004e9640();
            delete lib;
#if VERSION > 8
            g_00656d80.remove(e);
#else
            Remove_00656d80(e);
#endif
            delete e;
        }
    }
    return 0;
}

// FUNCTION 0x004ca510
int Mgr_004ca8e0::FUN_004ca510(Class_004ea090 *lib)
{
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    if (0) { (*(Less_v901_004584b0 *)0)(0, 0); ((Part_v901_00458520 *)0)->Get(); }     // (no code: the program has copies of them)
#endif
#endif
    if (lib != 0) {
        Entry_004c97a0 *e = lib->m_10;
        if (e != 0) {
            if ((g_006569dc & 0x10) != 0) {
                LOG_NAME("Library closed: %s\r\n", e->m_10);
            }
            lib->FUN_004e9c90();
            lib->FUN_004e9640();
            delete lib;
            e->m_04 = 0;
        }
    }
    return 0;
}


#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
#endif

#if VERSION >= V1_0_0_26
#if VERSION > 7
#define FUN_004d3130(file) FUN_v1512_005019f0()->Close(file)
#else
extern "C" void __cdecl FUN_004d3130(int file);
#endif

// the entry of a name; a new one, not listed, when there is none (and, if asked, the file opens)
// FUNCTION v26 0x004d6570
// INLINE v1512 0x004f8460 ?FUN_v26_004d6570@Mgr_004ca8e0@@UAEPAVEntry_004c97a0@@ABVCYString@@E@Z
Entry_004c97a0 *Mgr_004ca8e0::FUN_v26_004d6570(Name_004c9200 name, unsigned char check)
{
    int n = g_00656d80.entries();
    while (n-- != 0) {
        Entry_004c97a0 *p = g_00656d80(n);
        if (SAME_NAME(name, p->m_10)) {
            return p;
        }
    }
    if (check) {
        int file = FUN_004d3000(OPEN_NAME(name), 0);
        if (file == -1) {
            return 0;
        }
        FUN_004d3130(file);
    }
    Entry_004c97a0 *e = new Entry_004c97a0;
#if VERSION > 7
    e->m_10 = name;
#else
    strcpy(e->m_10, name);
#endif
    return e;
}
#endif

// FUNCTION 0x004ca570
void Mgr_004ca8e0::FUN_004ca570(int key, int arg)
{
    if (gAU_00656da4 != 0) {
        EnterCriticalSection(&g_00656d68);
    }
    if (key == 0) {
        int n = FUN_004ca8e0()->FUN_004c9630();
        while (n-- != 0) {
            Class_00502f10 *h = FUN_004ca8e0()->FUN_004c96b0(n, &key);
            char old = h->V23(1);
            h->V7(0, key, 0, 0, 7, -1, arg);
            h->V23(old);
        }
    } else {
        Class_00502f10 *h = FUN_004ca8e0()->FUN_004c9640(key);
        if (h != 0) {
            char old = h->V23(1);
            h->V7(0, key, 0, 0, 7, -1, arg);
            h->V23(old);
        }
    }
    if (gAU_00656da4 != 0) {
        LeaveCriticalSection(&g_00656d68);
    }
}

#if VERSION > 7
// Sets what is called while libraries are read; gives what was called before.
// FUNCTION v1512 0x004f8670
Mgr_004ca8e0::Fn_004f8670 Mgr_004ca8e0::v1512_88(Fn_004f8670 call)
{
    Fn_004f8670 old = m_v1512_0c;
    m_v1512_0c = call;
    return old;
}

// FUNCTION v1512 0x004f8680
unsigned long Mgr_004ca8e0::v1512_8c(unsigned long time)
{
    unsigned long old = m_v1512_04;
    m_v1512_04 = time;
    return old;
}

#endif
// FUNCTION 0x004ca660
Mgr_004ca8e0::Mgr_004ca8e0()
{
#if VERSION > 7
    m_v1512_04 = 0;
    m_v1512_08 = 0;
#endif
    g_00656d80.clear();
    gM_00656da0 = 1;
    if ((g_006569dc & 0x10) != 0) {
        FUN_004bb6a0("CYLib Manager inited\r\n");
    }
    if (gAU_00656da4 == 0) {
        InitializeCriticalSection(&g_00656d68);
    }
    gAU_00656da4 = 1;
    m_04 = new Class_00502f10;
}

// FUNCTION 0x004ca750
Mgr_004ca8e0::~Mgr_004ca8e0()
{
#if VERSION > 8
    if (g_00656d80.entries() != 0) {
#else
    if (!g_00656d80.isEmpty()) {
#endif
        while (g_00656d80.entries() > 0) {
            Entry_004c97a0 *e = g_00656d80.last();
            FUN_004ca510(e->m_04);
#if VERSION > 8
            g_00656d80.remove(e);
#else
            Remove_00656d80(e);
#endif
            delete e;
        }
    }
    delete m_04;
    m_04 = 0;
#if VERSION > 8
#else
    HandlerMap::iterator mi;
#endif
#if VERSION > 8
    for (HandlerMap::iterator mi = gX_00656d90.begin(); mi != gX_00656d90.end(); ++mi) {
#else
    for (mi = gX_00656d90.begin(); mi != gX_00656d90.end(); mi++) {
#endif
        delete (*mi).second;
    }
    gX_00656d90.clear();
    FUN_004c9390();
}

// FUNCTION 0x004ca8e0
Mgr_004ca8e0 *FUN_004ca8e0()
{
    if (gAU_00656da8 == 0) {
        gAU_00656da8 = new Mgr_004ca8e0;
    }
    return gAU_00656da8;
}

// FUNCTION 0x004ca9e0
void FUN_004ca9e0(Mgr_004ca8e0 *m)
{
    if (gAU_00656da8 != 0) {
        delete gAU_00656da8;
        gAU_00656da8 = m;
    } else {
        gAU_00656da8 = m;
    }
}

// FUNCTION 0x004caa10
bool FUN_004caa10()
{
    return gAU_00656da8 != 0;
}

// FUNCTION 0x004caa20
void FUN_004caa20(int v)
{
    g_00648e68 = v;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
#endif
// AT v1522 0x0069a020 ?FUN_004e9640@Class_004ea090@@QAEXXZ
// AT v1522 0x00637500 ?FUN_004ca510@Mgr_004ca8e0@@UAEHPAVClass_004ea090@@@Z
