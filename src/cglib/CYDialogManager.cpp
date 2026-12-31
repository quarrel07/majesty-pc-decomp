// CL_FLAGS: /O2 /GX /Ob2 /MT /YX+
// CL_FLAGS v10: /O2 /GX /Ob2 /MT /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /MT /YX
// Object obj200 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004d51b0 ??1Surface_004d51b0@@QAE@XZ
// AT 0x004139a0 ??1Class_004139a0@@QAE@XZ
// AT 0x004c4f80 ?FUN_004c4f80@@YAHXZ
// AT 0x004c4e50 ?FUN_004c4e50@@YAXXZ
// AT 0x004be430 ??0Obj_004be430@@QAE@HHHHHHHH@Z
// AT 0x004bc7d0 ?FUN_004bc7d0@Obj_004be430@@QAEXH@Z
// AT 0x004be340 ?FUN_004be340@Obj_004be430@@QAEXXZ
// AT 0x004fe130 ?FUN_004fe130@Sub_004fe130@@QAEXHH@Z
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT 0x004ed7f0 ?FUN_004ed7f0@@YAXH@Z
// AT 0x004c8db0 ?FUN_004c8db0@@YAHPAXH@Z
// AT 0x004d4ec0 ??0Surface_004d51b0@@QAE@XZ
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x005e532c ??1ifstream@@UAE@XZ
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x004fde40 ??0Class_004fddb0@@QAE@XZ
// AT 0x004fd970 ??0Class_004fd840@@QAE@XZ
// AT 0x004fd390 ??0Class_004fd260@@QAE@XZ
// AT 0x004fc120 ??0Class_004fbf60@@QAE@XZ
// AT 0x004f9980 ??0Class_004f97d0@@QAE@XZ
// AT 0x004f7790 ??0Class_004f76a0@@QAE@XZ
// AT 0x004f6340 ??0Class_004f6220@@QAE@XZ
// AT 0x004e56e0 ??0Class_004e3f20@@QAE@XZ
// AT 0x004e0380 ??0Class_004de520@@QAE@XZ
#include "common/version.h"
#if VERSION > 8
#define Class_004b9af0 CYDialogManager        // the name it has in the other files
#endif
// The headers <limits>, "rw/tvslist.h", <queue>, <fstream.h> and <valarray> and the place of the precompiled part's end are
// FITTED: they have the amount of inline functions that puts the initializers of <iostream> in their places.
#if VERSION >= V1_0_0_26
#include <limits>
#include "rw/tvslist.h"
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/pathcopy.h"
#if VERSION > 7
#include "cglib/CYString.h"
#endif
#include <list>
#include <map>
#include <rw/tvmap.h>
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <queue>
#endif
#include "rw/tpdlist.h"
#if VERSION > 8
#include "rw/tvdlist.h"
#endif
#include <string.h>
#if VERSION < V1_0_0_26
#pragma hdrstop
#endif
#include <fstream.h>
#if AUTOMENU_10
#include <math.h>
#else
#include <valarray>
#endif
#if AUTOMENU && VERSION >= V1_0_0_26
#include <tchar.h>
#endif


#ifndef AUTOMENU_10
#define AUTOMENU_10 0
#endif
// An item in the list below (a sound object); only the slots used here.
class Item_004b9af0 {
public:
    virtual ~Item_004b9af0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
#if !AUTOMENU_10
    virtual void v9();
    virtual void v10();
    virtual void v11();
#endif
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int v39(int what, int a, int b);
#else
    virtual void v39();
#endif
    virtual void v40();
    virtual bool v41(int *out);
    char m_pad[0x14];
    unsigned Flags() const { return m_18; }
#if VERSION > 8
    bool Keys_v1522() const;
#endif
    unsigned m_18;
    char m_pad2[0x28 - 0x1c];
    int m_28;
    char m_pad3[(AUTOMENU_10 ? 0x54 : 0x58) - 0x2c];
    char m_58;
#if AUTOMENU_10
    int v10_58;
#endif
};

// The kinds of item FUN_004ba150 makes; only their sizes are used here.
class Class_004fddb0 : public Item_004b9af0 {
public:
    Class_004fddb0();
    char m_5c[0x154 - 0x5c];
};
class Class_004fd840 : public Item_004b9af0 {
public:
    Class_004fd840();
    char m_5c[0x154 - 0x5c];
};
class Class_004fd260 : public Item_004b9af0 {
public:
    Class_004fd260();
    char m_5c[0x154 - 0x5c];
};
class Class_004fbf60 : public Item_004b9af0 {
public:
    Class_004fbf60();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void Redraw_v1522();
#endif
    char m_5c[0x160 - 0x5c];
};
class Class_004f97d0 : public Item_004b9af0 {
public:
    Class_004f97d0();
#if VERSION > 8
    char m_5c[0x170 - 0x5c];
#else
    char m_5c[0x160 - 0x5c];
#endif
};
class Class_004f76a0 : public Item_004b9af0 {
public:
    Class_004f76a0();
    char m_5c[0x154 - 0x5c];
};
class Class_004f6220 : public Item_004b9af0 {
public:
    Class_004f6220();
    char m_5c[0x15c - 0x5c];
};
class Class_004e3f20 : public Item_004b9af0 {
public:
    Class_004e3f20();
    char m_5c[0x1d0 - 0x5c];
};
class Class_004de520 : public Item_004b9af0 {
public:
#if VERSION > 8
    int State();
#endif
    Class_004de520();
    char m_5c[0x154 - 0x5c];
};

#if VERSION > 8
// (as in src/common/proptable.h: a structure of its own. Its find() for a const map is 0042df70, the other one 005e7c30: one type in the whole program)
#ifndef IDLESS_V1522
#define IDLESS_V1522
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct IdLess_v1522 : std::less<unsigned long> { };      // (the comparison is std::less's: see src/common/proptable.h)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };
#endif
#endif
typedef RWTValMap<unsigned long, long, IdLess_v1522> IdMap_v1522;
// The look-up in a const map, as an iterator (FITTED: which text of the authors asked for the const one is NOT KNOWN).
#define FindConst_v1522(m, k) ((const RW_VBase<IdMap_v1522::container_type, IdMap_v1522> &)(m)).std().find(k)
#endif
struct Rect_r31 {
    int left, top, right, bottom;
};

#if VERSION > 8
// The table of numbers by code, by the name it has in the other files.
class IdMap_004c1700 : public IdMap_v1522 {
public:
    IdMap_004c1700() {}
    void Remove(unsigned long key) { std().erase(key); }
    void FUN_004c10d0(unsigned key, int val);
};
#endif
// A table of numbers by code.
class Table_004c1980 {
public:
    Table_004c1980() {}
#if VERSION > 8
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator Find(int key) { return m_00.std().find(key); }
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator End() { return m_00.end(); }
#endif
#if VERSION > 8
    int Get(int key);           // (its copy is an earlier object's)
#else
    int Get(int key)
    {
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = Find(key);
        if (it != End())
            return it->second;
        return 0;
    }
#endif
    void FUN_004c10d0(unsigned key, int val);
    void Remove(unsigned long key) { m_00.std().erase(key); }
#if VERSION > 8
    IdMap_v1522 m_00;
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > m_00;
#endif
};

#if VERSION > 8
typedef RWTValDlist<Item_004b9af0 *> List_004b9af0;
#else
typedef RWTPtrDlist<Item_004b9af0> List_004b9af0;
#endif

void FUN_005e8b95(void *p);

// Class_004b9af0: a class not identified yet, named after its first known function; it keeps a list of items.
struct Rec24_004b9e80 {
    int m_00, m_04, m_08, m_0c, m_10, m_14;
};

struct Options_004b9eb0 {
    Options_004b9eb0() : flags(0), m_04(0), m_08(0), m_0c(0), m_10(0), m_14(0) {}
    unsigned flags;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

struct Current_004b9af0 {
    int m_00;
    int m_04;
    Item_004b9af0 *m_08;
};

#if VERSION > 8
__declspec(dllimport) __forceinline inline void Touch_r6a() {}          // (FITTED: no copy)
#else
inline void Touch_r6a() {}
#endif

#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the current item is asked for through a virtual.
#if VERSION > 7
#define v5 Width        // the offport's names
#define v7 Height
#endif
class Current_v26_004b9af0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Item_004b9af0 *v5();
};
#endif

int FUN_004c4f80();
void FUN_004c4e50();

// A 0x114 byte object made by FUN_004ba500 (name of its constructor); slot 55 loads it.
class Sub_004fe130 {
public:
    void FUN_004fe130(int a, int b);
};

class Obj_004be430 {
public:
    Obj_004be430(int a, int b, int c, int d, int e, int f, int g, int h);
    virtual ~Obj_004be430();
    virtual void v1();
    virtual void v2(void *a);
    virtual void v3(Obj_004be430 *o);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
#if !AUTOMENU_10
    virtual void v9();
    virtual void v10();
    virtual void v11();
#endif
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46(void *a);
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual bool v55(void *a);
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    char m_pad0[0x2c - 4];
    int m_2c;
    char m_pad[(AUTOMENU_10 ? 0xf8 : 0xfc) - 0x30];
#if VERSION >= V1_0_0_26
    char v26_fc[0xc];
#endif
    Sub_004fe130 m_fc;
    char m_pad2[0x114 - 0xfc - 1];
    void FUN_004bc7d0(int a);
    void FUN_004be340();
};

class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void v8();
    virtual void v9();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v10();
    virtual void v11();
#if VERSION > 7
    virtual void *v12(int a, int tag, int b, int c, int d, int e, int v1512_f = 0);
#else
    virtual void *v12(int a, int tag, int b, int c, int d, int e);
#endif
    virtual void v13();
    virtual void v14(void *h, int flag);
};

Mgr_004ca8e0 *FUN_004ca8e0();
void FUN_004ed7f0(int a);
int FUN_004c8db0(void *h, int flag);

#if VERSION > 8
#define Surface_004d51b0 Class_004d4f40        // the name it has in the other files
#endif
class Surface_004d51b0 {
public:
    Surface_004d51b0();
    ~Surface_004d51b0();
    void FUN_004d5240(int l, int t, int r, int b);
    void FUN_004d52a0(int x, int y);
    char m_pad[0x34];
    unsigned m_34;
    int m_38;
    Rect_r31 *m_3c;
    int m_40;
};

#if VERSION > 7
typedef Rect_r31 Rect4;
class Class_004da910;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Display_00696e90 Class_004da910

// The platform's file system: the slot used here.
class FileSystem_v1512 {
public:
    virtual void s00();    virtual void s04();    virtual void s08();    virtual void s0c();
    virtual void s10();    virtual void s14();    virtual void s18();    virtual void s1c();
    virtual void s20();    virtual void s24();    virtual void s28();    virtual void s2c();
    virtual void s30();    virtual void s34();    virtual void s38();    virtual void s3c();
    virtual void s40();    virtual void s44();    virtual void s48();    virtual void s4c();
    virtual void s50();    virtual void s54();    virtual void s58();    virtual void s5c();
    virtual void s60();    virtual void s64();    virtual void s68();
    virtual const CYString &FullPath(const CYString &name, int a);
};
FileSystem_v1512 *__cdecl FUN_v1512_005019f0();
#else
// A drawing surface; the screen's own one is gF_00696e90.
class Display_00696e90 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5();
    virtual void v6();
    virtual int v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19(Rect_r31 *r);
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24(Display_00696e90 *to, Rect_r31 *a, Rect_r31 *b, int c, Rect_r31 *clip, int d);
    char m_pad[0x3c - 4];
    int m_3c;
    Rect_r31 m_40;
};

// Reads a saved item from a stream.
#endif

class Class_004c0d80 {
public:
#if VERSION > 7
    Class_004c0d80(istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0), m_v1512_14(0), m_v1512_18(-1) {}
#elif VERSION >= V1_0_0_26
    Class_004c0d80(istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0) {}
#else
    Class_004c0d80(istream *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Class_004c0d80();
    istream *m_00;
    int m_04;
    char m_08;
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

class Class_004d43e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
};

Class_004d43e0 *FUN_004d4370();
void __cdecl FUN_004d9140(Display_00696e90 *p);
void __cdecl FUN_004d9180();
void __cdecl FUN_004d6320();
void __cdecl FUN_004d6370();
void __cdecl FUN_004d6470(Rect_r31 *r);
void FUN_004f5f50(const char *msg);
extern Display_00696e90 *gF_00696e90;
extern Display_00696e90 *gG_00696e94;
extern Rect_r31 gE_00656e08;

#if VERSION > 8
#define Class_004139a0 IdMap_004c1700
#else
#if AUTOMENU_GOLD       // (a derived class's destructor stands after FUN_004bae80; automenu-expansion shows neither: LINK kept another object's copy)
typedef RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > Class_004139a0;
#elif AUTOMENU_10
class Class_004139a0 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {
public:
    char m_pad[0xc];
};
#else
class Class_004139a0 {
public:
    ~Class_004139a0();
    char m_pad[0x1c];
};
#endif
#endif

// The object at offset 0x58: only slots 1 and 3 are used.
class Object_004bb350 {
public:
    virtual void v0();
#if VERSION >= V1_0_0_26
    virtual void v26_01();
#endif
    virtual void v1();
    virtual void v2();
    virtual int v3(int a);
};


#if VERSION > 7
// What is known of the thing a frame is drawn around: the picture it draws on.
struct Framed_v1512_004db5c0 {
    char m_pad[0x38];
    Display_00696e90 *m_38;
};
#endif

class Object_004bae80;
struct Rect_004bae80;
class Win_004bb100;
class Class_004b9af0 {
public:
#if VERSION > 8
    void *FUN_004ba500_v1522(void *r);
    virtual ~CYDialogManager();
#else
    virtual ~Class_004b9af0();
#endif
    virtual void FUN_004b9f50();
    virtual void FUN_004b9f80();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual bool FUN_v1522_0064c580(Item_004b9af0 *p, int *result);      // whether to stop waiting for an answer (LIKELY)
#endif
#endif
    virtual void v3(Obj_004be430 *o);
    virtual void FUN_004ba930(Item_004b9af0 *p);
    virtual int FUN_004ba0b0(Item_004b9af0 *p);
    virtual int FUN_004b9e20(unsigned key);
    virtual void FUN_004b9da0(int a, unsigned b, int c, unsigned d);
    virtual void FUN_004b9bd0(int key, int val);
    virtual void FUN_004b9de0(unsigned a, int c);
    virtual int FUN_004b9f30();
    virtual void FUN_004b9f40(int v);
    virtual Item_004b9af0 *FUN_004ba150(int kind);
    virtual void FUN_004ba6c0();
    virtual void FUN_004ba6f0();
    virtual bool FUN_004bae80(Object_004bae80 *o, Rect_004bae80 *r);
    virtual bool FUN_004baf00(Object_004bae80 *o, int *r);
    virtual void FUN_004bb080(int **pp);
    virtual void *FUN_004bb0a0(const char *src, unsigned n);
    virtual int FUN_004bac00(int x);
    virtual void FUN_004bb100(Win_004bb100 *w);
    virtual Win_004bb100 *FUN_004bb1e0();
    virtual int FUN_004bb1f0();
    virtual void FUN_004bb200(int v);
    virtual int FUN_004bb210();
    virtual void FUN_004bb220(int v);
    virtual int FUN_004bb230();
    virtual void FUN_004bb240(int v);
    virtual int FUN_004bb280();
    virtual void FUN_004bb290(int v);
    virtual unsigned FUN_004bb310(int a, int b, int c);
    virtual int FUN_004bb350(int a);
    virtual void FUN_004bb370(int a);
    virtual int FUN_004bb2e0(int a);
    virtual int V34();
    virtual void FUN_004bb2f0(int v);
    virtual int FUN_004bb300();
#if VERSION > 7
    virtual void V37(Framed_v1512_004db5c0 *item, int color);
#endif
#if VERSION > 8
    virtual void V38_v1522();
    virtual void V39_v1522();
#endif
    List_004b9af0 *m_04;
    Options_004b9eb0 m_08;
    Display_00696e90 *m_20;
    unsigned m_24;
    int m_28;
    char m_2c;
    Surface_004d51b0 *m_30;
    char m_34;
    Surface_004d51b0 *m_38;
    Win_004bb100 *m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    Class_004139a0 *m_54;
    Object_004bb350 *m_58;
    int m_5c;
#if VERSION > 8
    int m_v1522_60;
#endif
    Class_004b9af0(int a, Display_00696e90 *b);
    
    
    int FUN_004ba5c0(const char *name);
    void FUN_004baa20(Surface_004d51b0 *p);
    void FUN_004bab10(Surface_004d51b0 *p);
    Obj_004be430 *FUN_004ba460(int a, int b, char c, int d);
    Obj_004be430 *FUN_004ba370(void *r, int a, int idx, char flag, int w);
    int FUN_004b9e80(Rec24_004b9e80 *out);
    bool FUN_004ba870(Item_004b9af0 *p);
    bool FUN_004b9eb0(const Options_004b9eb0 *o);
    
    void FUN_004ba9a0(Item_004b9af0 *p);
    void FUN_004b9af0();
    
    
    
    int FUN_004ba720();
    Item_004b9af0 *FUN_004ba730();
    Item_004b9af0 *FUN_004ba740();
    Item_004b9af0 *FUN_004ba750(Item_004b9af0 *p);
    Item_004b9af0 *FUN_004ba790(Item_004b9af0 *p);
    Item_004b9af0 *FUN_004ba7d0();
    Item_004b9af0 *FUN_004ba7e0();
    Item_004b9af0 *FUN_004ba7f0(Item_004b9af0 *p);
    Item_004b9af0 *FUN_004ba830(Item_004b9af0 *p);
};

#if VERSION > 8
struct Asked_v1522_0064c410 {          // (the slots in front of the one that answers)
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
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
    virtual void V1a();
    virtual void V1b();
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual int V27(int what, int a, int b);
};
// The first functions of the object there; which of its classes they belong to is not known (FITTED).
struct Part_v1522_0064c3f0 {
    int Get() const;
    char m_00_[0x4];
    int m_04;
};
// FUNCTION v1522 0x0064c3f0
int Part_v1522_0064c3f0::Get() const
{
    return m_04;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051a310 {
    void SetOnce(bool on);
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v902 0x0051a310
void Part_v902_0051a310::SetOnce(bool on)
{
    if (on)
        m_0c |= 2;
    else
        m_0c &= ~2;
}
#endif
struct Part_v1522_0064c400 {
    void Reset();
    int m_00;
    int m_04;
};
// FUNCTION v1522 0x0064c400
void Part_v1522_0064c400::Reset()
{
    m_04 = m_00;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// FUNCTION v902 0x0051a340
inline void Class_004fbf60::Redraw_v1522()
{
    v39(8, 0, 0);
}

#endif
inline int Class_004de520::State() { return ((Asked_v1522_0064c410 *)this)->V27(0x59, 0, 0); }        // (0064c410)
struct Part_v1522_0064c430 {
    void Set(int value);
    char m_00_[0x28];
    int m_28;
};
// FUNCTION v1522 0x0064c430
void Part_v1522_0064c430::Set(int value)
{
    m_28 = value;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051a390 {
    int Get() const;
    char m_00[0x20];
    int m_20;
};
// FUNCTION v902 0x0051a390
int Part_v902_0051a390::Get() const
{
    if (0) ((Class_004fbf60 *)0)->Redraw_v1522();        // FITTED: a use without code; the copy stands in front of this one (inline: src/cglib/CYDialogItem.cpp has one too)
    return m_20;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051a3a0 {
    int Get() const;
    char m_00[0x24];
    int m_24;
};
// FUNCTION v902 0x0051a3a0
int Part_v902_0051a3a0::Get() const
{
    return m_24;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051a3b0 {
    char Get() const;
    char m_00[0x2c];
    char m_2c;
};
// FUNCTION v902 0x0051a3b0
char Part_v902_0051a3b0::Get() const
{
    return m_2c;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051a3c0 {
    char Get() const;
    char m_00;
};
// FUNCTION v902 0x0051a3c0
char Part_v902_0051a3c0::Get() const
{
    return m_00;
}
#endif
struct Part_v1522_0064c440 {
    void Set(int value);
    char m_00_[0x2c];
    int m_2c;
};
// FUNCTION v1522 0x0064c440
void Part_v1522_0064c440::Set(int value)
{
    m_2c = value;
}
inline bool Item_004b9af0::Keys_v1522() const { return !((m_18 >> 8) & 1); }        // (0064c450)
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051a3f0 {
    void On(unsigned v);
    char m_00[0x18];
    unsigned m_18;
};
// FUNCTION v902 0x0051a3f0
void Part_v902_0051a3f0::On(unsigned v)
{
    m_18 |= v;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051a400 {
    void Off(unsigned v);
    char m_00[0x18];
    unsigned m_18;
};
// FUNCTION v902 0x0051a400
void Part_v902_0051a400::Off(unsigned v)
{
    m_18 &= ~v;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051a410 {
    int Get() const;
    char m_00[0x18];
    int m_18;
};
// FUNCTION v902 0x0051a410
int Part_v902_0051a410::Get() const
{
    return m_18;
}

#endif
struct Part_v1522_0064c460 {
    void Set(int value);
    char m_00_[0x28];
    int m_28;
};
// FUNCTION v1522 0x0064c460
void Part_v1522_0064c460::Set(int value)
{
    m_28 = value;
}
struct Part_v1522_0064c470 {
    int Get() const;
    char m_00_[0x28];
    int m_28;
};
// FUNCTION v1522 0x0064c470
int Part_v1522_0064c470::Get() const
{
    return m_28;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051a440 {
    int Get() const;
    char m_00[0x38];
    int m_38;
};
// FUNCTION v902 0x0051a440
int Part_v902_0051a440::Get() const
{
    return m_38;
}
#endif
#if VERSION <= 8
// FUNCTION 0x004b9af0
void Class_004b9af0::FUN_004b9af0()
{
    if (m_04 != 0) {
        for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it)
            (*it)->v28();
    }
}
#endif

// An object owned through a global pointer; only its virtual destructor is used.
#if VERSION > 8
extern CYDialogManager *gKX_006568cc;
#else
Class_004b9af0 *gKX_006568cc;
#endif

#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
int gB_006568d0;
CYDialogManager *gKX_006568cc;
#endif

#if VERSION > 8
#include "common/through.h"
#endif

// FUNCTION 0x004b9b20
void FUN_004b9b20(Class_004b9af0 *p)
{
    if (gKX_006568cc != 0) {
        delete gKX_006568cc;
        gKX_006568cc = p;
        return;
    }
    gKX_006568cc = p;
}

#if VERSION <= 8
// FUNCTION 0x004b9b50
#if VERSION > 8
CYDialogManager *FUN_004b9b50()
#else
void FUN_004b9b50()
#endif
{
    if (gKX_006568cc == 0)
#if VERSION > 8
        gKX_006568cc = new CYDialogManager(0, gG_00696e94);
    return gKX_006568cc;
#else
        gKX_006568cc = new Class_004b9af0(0, gG_00696e94);
#endif
}
#else
CYDialogManager *FUN_004b9b50();
#endif

#if VERSION <= 8
// FUNCTION 0x004b9bd0
void Class_004b9af0::FUN_004b9bd0(int key, int val)
{
    if (val != -1) {
        if (m_54 == 0)
            m_54 = (Class_004139a0 *)new Table_004c1980;
        ((Table_004c1980 *)m_54)->FUN_004c10d0(key, val);
    } else if (m_54 != 0) {
        ((Table_004c1980 *)m_54)->Remove(key);
    }
}
#endif

// FUNCTION 0x004b9da0
void Class_004b9af0::FUN_004b9da0(int a, unsigned b, int c, unsigned d)
{
#if VERSION > 8
    FUN_004b9bd0((((unsigned short)b & 0xff | a << 8) << 8) | (unsigned char)d, c);
#else
    FUN_004b9bd0(((b & 0xff | a << 8) << 8) | (d & 0xff), c);
#endif
}

// FUNCTION 0x004b9de0
void Class_004b9af0::FUN_004b9de0(unsigned a, int c)
{
    unsigned i = 0;
    do {
        FUN_004b9bd0((i << 8 | (a & 0xff)) << 8, c);
        i++;
    } while (i <= 12);
}

#if VERSION <= 8
// FUNCTION 0x004b9e20
int Class_004b9af0::FUN_004b9e20(unsigned key)
{
    if (m_54 != 0)
        return ((Table_004c1980 *)m_54)->Get(key);
    return 0;
}
#endif

#if VERSION > 8
#endif

// FUNCTION 0x004b9e80
int Class_004b9af0::FUN_004b9e80(Rec24_004b9e80 *out)
{
    if (out != 0) {
        *out = *(Rec24_004b9e80 *)&m_08;
#if VERSION <= 8
        return m_08.m_04;
#endif
    }
    return m_08.m_04;
}

#if VERSION <= 8
// FUNCTION 0x004b9eb0
bool Class_004b9af0::FUN_004b9eb0(const Options_004b9eb0 *o)
{
    if (o != 0) {
        if ((o->flags & 1) != 0)
            m_08.m_04 = o->m_04;
        if ((o->flags & 2) != 0)
            m_08.m_08 = o->m_08;
        if ((o->flags & 4) != 0)
            m_08.m_0c = o->m_0c;
        if ((o->flags & 8) != 0)
            m_08.m_10 = o->m_10;
        if ((o->flags & 0x10) != 0)
            m_08.m_14 = o->m_14;
#if VERSION > 8
        if (m_08.m_04 == 0)
            FUN_004b9af0();
#else
        if (m_08.m_04 == 0 && m_04 != 0) {
            for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it)
                (*it)->v28();
        }
#endif
        return true;
    }
    return false;
}
#endif

// FUNCTION 0x004b9f30
int Class_004b9af0::FUN_004b9f30()
{
    return m_50;
}

// FUNCTION 0x004b9f40
void Class_004b9af0::FUN_004b9f40(int v)
{
    m_50 = v;
}

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x0064c580
bool Class_004b9af0::FUN_v1522_0064c580(Item_004b9af0 *p, int *result)
{
    return false;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x004b9f50
void Class_004b9af0::FUN_004b9f50()
{
    for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it)
        (*it)->v35();
}
#endif

#if VERSION > 7
#if VERSION <= 8
// FUNCTION 0x004b9f80
void Class_004b9af0::FUN_004b9f80()
{
    if (m_20 != 0)
        FUN_004d9140(m_20);
#if VERSION > 8
    Rect_r31 r;
    FUN_004d4370()->V5();
#else
    FUN_004d4370()->V5();
#endif
    unsigned n = m_30->m_34;
    if (n != 0) {
        FUN_004d6320();
        Rect_r31 saved = gF_00696e90->GetClipRect();
        while (n--) {
#if VERSION > 8
            r = m_30->m_3c[n];
#else
            Rect_r31 r = m_30->m_3c[n];
#endif
            FUN_004d6470(&r);
            gF_00696e90->SetClipRect((int *)&r);
            FUN_004b9f50();
#if VERSION > 8
            Class_004da910 *to = m_20;
            if (to != 0 && (m_24 & 4) != 0 && (to != gG_00696e94 || to->Kind() == 3))
                m_20->V24(gG_00696e94, &r, &r, 0, &gE_00656e08, 0);
#else
            if (m_20 != 0 && (m_24 & 4) != 0 && (m_20 != gG_00696e94 || m_20->Kind() == 3))
                m_20->V24(gG_00696e94, &r, &r, 0, &gE_00656e08, 0);
#endif
        }
        gF_00696e90->SetClipRect((int *)&saved);
        FUN_004d6370();
    }
    if (m_2c != 0)
        m_30->m_34 = 0;
    if (m_20 != 0)
        FUN_004d9180();
}
#endif
#else
// FUNCTION 0x004b9f80
void Class_004b9af0::FUN_004b9f80()
{
    if (m_20 != 0)
        FUN_004d9140(m_20);
    FUN_004d4370()->V5();
    unsigned n = m_30->m_34;
    if (n != 0) {
        FUN_004d6320();
        Rect_r31 saved = gF_00696e90->m_40;
        while (n--) {
            Rect_r31 r = m_30->m_3c[n];
            FUN_004d6470(&r);
            gF_00696e90->v19(&r);
            FUN_004b9f50();
            if (m_20 != 0 && (m_24 & 4) != 0 && (m_20 != gG_00696e94 || m_20->m_3c == 3))
                m_20->v24(gG_00696e94, &r, &r, 0, &gE_00656e08, 0);
        }
        gF_00696e90->v19(&saved);
        FUN_004d6370();
    }
    if (m_2c != 0)
        m_30->m_34 = 0;
    if (m_20 != 0)
        FUN_004d9180();
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ba0b0
int Class_004b9af0::FUN_004ba0b0(Item_004b9af0 *p)
{
#if VERSION > 8
    int result = 0;
    if (p != 0 || (p = m_04->std().back()) != 0) {
        unsigned saved = p->m_18;
        p->m_18 = saved | 0x10;
        int r;
        do {
            p->m_28 = FUN_004c4f80();
            if (p->m_28 != 0)
                FUN_004c4e50();
            r = p->v41(&result);
            FUN_004b9f80();
            m_30->m_34 = 0;
        } while (!FUN_v1522_0064c580(p, &result) && (r != 0 || result == 0 || p->m_58 != 0));
        p->m_18 = (p->m_18 & ~0x10u) | saved;
    }
    return result;
#else
    int ret = 0;
    int result = ret;
    if (p != 0 || (p = m_04->std().back()) != 0) {
        unsigned saved = p->m_18;
        p->m_18 = saved | 0x10;
        int r;
        do {
            p->m_28 = FUN_004c4f80();
            if (p->m_28 != 0)
                FUN_004c4e50();
            r = p->v41(&result);
            FUN_004b9f80();
            m_30->m_34 = 0;
        } while (r != 0 || result == 0 || p->m_58 != 0);
        p->m_18 = (p->m_18 & ~0x10u) | saved;
        ret = result;
    }
    return ret;
#endif
}
#endif

// FUNCTION 0x004ba150
#if VERSION > 8
Item_004b9af0 *Class_004b9af0::FUN_004ba150(int kind)
#else
Item_004b9af0 *Class_004b9af0::FUN_004ba150(int kind)
#endif
{
    Item_004b9af0 *p = 0;
    switch (kind) {
    case 0:
        p = new Class_004fddb0;
        break;
    case 1:
        p = new Class_004fd840;
        break;
    case 2:
        p = new Class_004fd260;
        break;
    case 5:
        p = new Class_004fbf60;
        break;
    case 6:
        p = new Class_004f97d0;
        break;
    case 9:
        p = new Class_004f76a0;
        break;
    case 11:
        p = new Class_004f6220;
        break;
    case 12:
        p = new Class_004e3f20;
        break;
    case 3:
    case 4:
    case 7:
    case 8:
    case 10:
        p = new Class_004de520;
        p->m_28 = kind;
        break;
    default:
        FUN_004f5f50("Unknown type");
        break;
    }
    return p;
}

// FUNCTION 0x004ba370
#if VERSION > 8
Obj_004be430 *CYDialogManager::FUN_004ba370(void *r, int a, int idx, char flag, int w)
#else
Obj_004be430 *Class_004b9af0::FUN_004ba370(void *r, int a, int idx, char flag, int w)
#endif
{
    Obj_004be430 *o = new Obj_004be430(0, 0, 0, 0, 0, 0, flag ? 0 : 0x80, 0);
    if (o == 0)
        return 0;
    o->FUN_004bc7d0(w);
    v3(o);
    if (idx != -1)
        o->m_fc.FUN_004fe130(idx, a);
    o->v46(r);
    ((int *)r)[1] = ((int *)r)[0];
    o->v2(r);
    o->FUN_004be340();
    return o;
}

#if VERSION <= 8
// FUNCTION 0x004ba460
Obj_004be430 *Class_004b9af0::FUN_004ba460(int a, int b, char c, int d)
{
    FUN_004ed7f0(0);
    void *h = FUN_004ca8e0()->v12(a, 0x554e4d53, b, 0, 0, 0);
    if (h != 0) {
        int rec[2];
        rec[1] = rec[0] = FUN_004c8db0(h, 1);
        Obj_004be430 *o = FUN_004ba370(rec, a, b, c, d);
        if (o != 0)
            o->m_2c = b;
        FUN_004c8db0(h, 0);
        FUN_004ca8e0()->v14(h, 0);
        return o;
    }
    return 0;
}
#endif

// FUNCTION 0x004ba500
Obj_004be430 *__stdcall FUN_004ba500(void *a)
{
    Obj_004be430 *o = new Obj_004be430(0, 0, 0, 0, 0, 0, 0, 0);
    if (o == 0)
        return 0;
    if (!o->v55(a)) {
        delete o;
        return 0;
    }
    return o;
}

#if VERSION > 7
#if VERSION <= 8
// FUNCTION 0x004ba5c0
int Class_004b9af0::FUN_004ba5c0(const char *name)
{
    if (name != 0) {
#if VERSION > 8
        ifstream f(FUN_v1512_005019f0()->FullPath(name, 0).data(), 0x22);
#else
        ifstream f(FUN_v1512_005019f0()->FullPath(name, 0).data(), 0x82);
#endif
        if (f.is_open()) {
            Class_004c0d80 r(&f);
#if VERSION > 8
            FUN_004ba500_v1522(&r);
#else
            FUN_004ba500(&r);
#endif
        }
    }
    return 0;
}
#endif
#else
// FUNCTION 0x004ba5c0
int Class_004b9af0::FUN_004ba5c0(const char *name)
{
    if (name != 0) {
        ifstream f(PATH_COPY(name), 0x82);
        if (f.is_open()) {
            Class_004c0d80 r(&f);
            FUN_004ba500(&r);
        }
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ba6c0
void Class_004b9af0::FUN_004ba6c0()
{
    if (m_04->std().size() != 0) {
        for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it)
            (*it)->v21();
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ba6f0
void Class_004b9af0::FUN_004ba6f0()
{
#if VERSION > 8
    while (Item_004b9af0 *p = m_04->std().front())
        delete p;
#else
    Item_004b9af0 *p = m_04->std().front();
    while (p != 0) {
        delete p;
        p = m_04->std().front();
    }
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ba720
int Class_004b9af0::FUN_004ba720()
{
    return m_04->std().size();
}
#endif

#if VERSION > 8
#endif

#if VERSION <= 8
// FUNCTION 0x004ba730
Item_004b9af0 *Class_004b9af0::FUN_004ba730()
{
    return m_04->std().front();
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ba740
Item_004b9af0 *Class_004b9af0::FUN_004ba740()
{
    return m_04->std().back();
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ba750
Item_004b9af0 *Class_004b9af0::FUN_004ba750(Item_004b9af0 *p)
{
    if (p != 0) {
#if VERSION > 8
        for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it) {
            if (p == *it) {
                ++it;
                if (it != m_04->end())
#else
        List_004b9af0::iterator last = m_04->end();
        List_004b9af0::iterator it = m_04->begin();
        for (; it != last; ++it) {
            if (p == *it) {
                ++it;
                if (it != last)
#endif
                    return *it;
                return 0;
            }
        }
    }
    return 0;
}
#endif

// FUNCTION v1522 0x0064e460
// FUNCTION 0x004ba790
#if VERSION > 8
#else
Item_004b9af0 *Class_004b9af0::FUN_004ba790(Item_004b9af0 *p)
{
    if (p != 0) {
        List_004b9af0::iterator last = m_04->end();
        for (List_004b9af0::iterator it = m_04->begin(); it != last; ++it) {
            if (p == *it) {
                --it;
                if (it == last)
                    return 0;
                return *it;
            }
        }
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ba7d0
Item_004b9af0 *Class_004b9af0::FUN_004ba7d0()
{
    return m_04->std().back();
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ba7e0
Item_004b9af0 *Class_004b9af0::FUN_004ba7e0()
{
    return m_04->std().front();
}
#endif

#if VERSION <= 8
// FUNCTION v1522 0x0064e5c0
// FUNCTION 0x004ba7f0
Item_004b9af0 *Class_004b9af0::FUN_004ba7f0(Item_004b9af0 *p)
{
#if VERSION > 8
    return FUN_004ba790(p);
#else
    if (p != 0) {
        List_004b9af0::iterator last = m_04->end();
        for (List_004b9af0::iterator it = m_04->begin(); it != last; ++it) {
            if (p == *it) {
                --it;
                if (it == last)
                    return 0;
                return *it;
            }
        }
    }
    return 0;
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ba830
Item_004b9af0 *Class_004b9af0::FUN_004ba830(Item_004b9af0 *p)
{
#if VERSION > 8
    return FUN_004ba750(p);
#else
    if (p != 0) {
        List_004b9af0::iterator last = m_04->end();
        List_004b9af0::iterator it = m_04->begin();
        for (; it != last; ++it) {
            if (p == *it) {
                ++it;
                if (it != last)
                    return *it;
                return 0;
            }
        }
    }
    return 0;
#endif
}
#endif


// 1 when bit n of v is clear. FUN_004ba870 needs two inline calls after its loop for the list calls in the loop to
// come out as in the original; this test and the Flags() accessor are two, and both also fit
// FUN_004ba9a0. Which two the original had is not known.
inline unsigned char BitClear(unsigned v, int n)
{
    return (unsigned char)~(v >> n) & 1;
}

#if VERSION <= 8
// FUNCTION 0x004ba870
bool Class_004b9af0::FUN_004ba870(Item_004b9af0 *p)
{
    if (p != 0) {
        for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it) {
            if (*it == p) {
                m_04->std().erase(it);
#if VERSION > 8
                m_04->std().insert(m_04->std().end(), p);
#else
                m_04->std().push_back(p);
#endif
                break;
            }
        }
        p->v21();
#if VERSION > 8         // (the program has no copy of the helper)
        if (((unsigned char)(~(p->m_18 >> 8) & 1) != 0))
#else
        if (BitClear(p->Flags(), 8))
#endif
            FUN_004bb100(0);
        return true;
    }
    return false;
}
#endif

#if VERSION > 8
#endif

#if VERSION <= 8
// FUNCTION 0x004ba930
void Class_004b9af0::FUN_004ba930(Item_004b9af0 *p)
{
    if (p != 0) {
#if VERSION >= V1_0_0_26
        if (m_3c != 0 && ((Current_v26_004b9af0 *)m_3c)->v5() == p)
#else
        if (m_3c != 0 && ((Current_004b9af0 *)m_3c)->m_08 == p)
#endif
            FUN_004bb100(0);
#if VERSION > 8
        for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it) {
            if (*it == p) {
                m_04->std().erase(it);
#else
        List_004b9af0 *l = m_04;
        for (List_004b9af0::iterator it = l->begin(); it != l->end(); ++it) {
            if (*it == p) {
                l->std().erase(it);
#endif
                return;
            }
        }
    }
}
#endif

#if VERSION > 8
#endif

#if VERSION <= 8
// FUNCTION 0x004ba9a0
void Class_004b9af0::FUN_004ba9a0(Item_004b9af0 *p)
{
    if (p != 0) {
        m_04->std().push_back(p);
#if VERSION > 8         // (the program has no copy of the helper)
        if (((unsigned char)(~(p->m_18 >> 8) & 1) != 0))
#else
        if (BitClear(p->Flags(), 8))
#endif
            FUN_004bb100(0);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x004baa20
void Class_004b9af0::FUN_004baa20(Surface_004d51b0 *p)
{
    if (m_2c != 0)
        delete m_30;
    if (p != 0) {
        m_30 = p;
        m_2c = 0;
        return;
    }
    m_30 = new Surface_004d51b0;
    if (gG_00696e94 != 0)
        m_30->FUN_004d5240(0, 0, gG_00696e94->v5(), gG_00696e94->v7());
    else
        m_30->FUN_004d5240(0, 0, 640, 480);
    m_30->FUN_004d52a0(0, 0);
    m_30->m_34 = 0;
    m_2c = 1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004bab10
void Class_004b9af0::FUN_004bab10(Surface_004d51b0 *p)
{
    if (m_34 != 0)
        delete m_38;
    if (p != 0) {
        m_38 = p;
        m_34 = 0;
        return;
    }
    m_38 = new Surface_004d51b0;
    if (gG_00696e94 != 0)
        m_38->FUN_004d5240(0, 0, gG_00696e94->v5(), gG_00696e94->v7());
    else
        m_38->FUN_004d5240(0, 0, 640, 480);
    m_38->FUN_004d52a0(0, 0);
    m_38->m_34 = 0;
    m_34 = 1;
}
#endif

// FUNCTION 0x004bac00
int Class_004b9af0::FUN_004bac00(int x)
{
    return x % 3;
}

struct Rect_004bae80 {
    int left, top, right, bottom;
};

// A window-like object; only the style at offset 4 is used.
class Object_004bae80 {
public:
    int m_00;
    unsigned m_04;
};

#if VERSION <= 8
// FUNCTION 0x004bac20
Class_004b9af0::Class_004b9af0(int a, Display_00696e90 *b) : m_24(a)
{
    m_20 = b;
    Options_004b9eb0 o;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_28 = 1;
    m_40 = 10;
    m_44 = 0xfa;
    m_48 = 10;
    m_4c = 0xfa;
    FUN_004baa20(0);
    FUN_004bab10(0);
    m_04 = new List_004b9af0;
    o.flags = 3;
    o.m_04 = 1;
    o.m_08 = 7;
    m_54 = 0;
    m_50 = 0;
    m_58 = 0;
    m_5c = 0;
#if VERSION > 8
    m_v1522_60 = 0;
#endif
    FUN_004b9eb0(&o);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004bad70
Class_004b9af0::~Class_004b9af0()
{
#if VERSION > 8
    for (;;) {
        List_004b9af0::iterator it = m_04->begin();
        if (it == m_04->end())
            break;
        delete *it;
#else
    List_004b9af0::iterator it = m_04->begin();
    while (it != m_04->end()) {
        delete *it;
        it = m_04->begin();
#endif
    }
    delete m_04;
#if !AUTOMENU
    Touch_r6a();        // FITTED: the order of two functions in 1.1.0.11; the others are right with it too
    Touch_r6a();
#endif
    if (m_2c != 0)
        delete m_30;
    m_30 = 0;
    if (m_34 != 0)
        delete m_38;
    m_38 = 0;
    delete m_54;
    if (m_58 != 0) {
        m_58->v1();
        m_58 = 0;
#if VERSION > 8
        m_5c = 0;
#endif
    }
}
#endif

#if VERSION > 8
#endif

#if VERSION <= 8
// FUNCTION 0x004bae80
bool Class_004b9af0::FUN_004bae80(Object_004bae80 *o, Rect_004bae80 *r)
{
    if ((o->m_04 & 0x10000) != 0) {
        r->top += 2;
        r->left += 2;
        r->right += -2;
        r->bottom += -2;
        return true;
    }
    if ((o->m_04 & 0x80000) != 0) {
        r->top += 2;
        r->left += 2;
        r->right += -2;
        r->bottom += -2;
        return true;
    }
    return false;
}
#endif

void __cdecl FUN_004d1b30(int a, int b, int c, int d, int e, int f, int g);

// FUNCTION 0x004baf00
bool Class_004b9af0::FUN_004baf00(Object_004bae80 *o, int *r)
{
    int c = 0;
    if ((o->m_04 & 0x10000) != 0) {
        int i = 0;
        do {
            FUN_004d1b30(r[0] + i, r[1] + i, r[2] - i, r[1] + i + 1, 3, 0, 2);
            FUN_004d1b30(r[2] - i - 1, r[1] + 1 + i, r[2] - i, r[3] - i, c, 0, 1);
            FUN_004d1b30(r[0] + i, r[1] + 1 + i, r[0] + 1 + i, r[3] - i - 1, 3, 0, 2);
            FUN_004d1b30(r[0] + i, r[3] - i - 1, r[2] - i - 1, r[3] - i, c, 0, 1);
            c += 3;
            i++;
        } while (i < 2);
        return true;
    }
    if ((o->m_04 & 0x80000) != 0) {
        int i = 0;
        do {
            FUN_004d1b30(r[0] + i, r[1] + i, r[2] - i, r[1] + i + 1, c, 0, 1);
            FUN_004d1b30(r[2] - i - 1, r[1] + 1 + i, r[2] - i, r[3] - i, 3, 0, 2);
            FUN_004d1b30(r[0] + i, r[1] + 1 + i, r[0] + 1 + i, r[3] - i - 1, c, 0, 1);
            FUN_004d1b30(r[0] + i, r[3] - i - 1, r[2] - i - 1, r[3] - i, 3, 0, 2);
            c += 2;
            i++;
        } while (i < 2);
        return true;
    }
    return false;
}

#if VERSION > 7
// Draws a frame around the whole screen.
// FUNCTION v1512 0x004db5c0
#if VERSION > 8
void CYDialogManager::V37(Framed_v1512_004db5c0 *item, int color)
#else
void Class_004b9af0::V37(Framed_v1512_004db5c0 *item, int color)
#endif
{
    if (color != 0) {
        if (item->m_38 != 0)
            FUN_004d9140(item->m_38);
        Rect_r31 saved;
        gF_00696e90->SwapClipRect(&gE_00656e08, &saved);
        FUN_004d1b30(gE_00656e08.left, gE_00656e08.top, gE_00656e08.right, gE_00656e08.bottom, color, 0, 1);
        gF_00696e90->SetClipRect((int *)&saved);
        if (item->m_38 != 0)
            FUN_004d9180();
    }
}
#endif

// FUNCTION 0x004bb080
void Class_004b9af0::FUN_004bb080(int **pp)
{
    if (*pp != 0) {
        FUN_005e8b95(*pp);
        *pp = 0;
    }
}

void *FUN_005e94fb(unsigned n);
char *FUN_004d2b20(void *dst, const char *src);
void *__stdcall FUN_004d2e70(void *p, unsigned n, int c);

// FUNCTION 0x004bb0a0
void *Class_004b9af0::FUN_004bb0a0(const char *src, unsigned n)
{
    void *p = 0;
    if (src != 0 || n != 0) {
        if (src != 0 && n == 0)
            n = strlen(src) + 1;
        p = FUN_005e94fb(n);
        if (p != 0) {
            if (src != 0)
                FUN_004d2b20(p, src);
            else
                FUN_004d2e70(p, n, 0);
        }
    }
    return p;
}

class Object_004bb350;

// A window-like object; only the members used by FUN_004bb100.
struct Flags_004bb100 {
    void Clear(unsigned b) { m_00 &= ~b; }
    unsigned m_00;
};
class Sub_004dda90 {
public:
    void FUN_004dda90(int v);
};

class Win_004bb100 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
#if VERSION >= V1_0_0_26
    virtual void v26_24_0();
    virtual void v26_24_1();
    virtual void v26_24_2();
#endif
    virtual int v36(int a, int b, int c);
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
#if VERSION >= V1_0_0_26
    virtual void v26_40();
#endif
    virtual int v64();
    char m_pad[0xcc - 4];
    Sub_004dda90 m_cc;
    char m_pad2[0x134 - 0xcc - 1];
    Flags_004bb100 m_134;
};

// FUNCTION 0x004bb100
void Class_004b9af0::FUN_004bb100(Win_004bb100 *w)
{
    Win_004bb100 *old = m_3c;
    if (old != 0 && old != w) {
        int a = old->v64();
        m_3c = 0;
        if (old->v64() != a) {
#if VERSION > 8
            old->m_cc.FUN_004dda90(((Class_004de520 *)old)->State());
#else
            old->m_cc.FUN_004dda90(old->v36(0x59, 0, 0));
#endif
#if VERSION > 8
            { unsigned &f = old->m_134.m_00; f &= ~2u; }
#else
            old->m_134.Clear(2);
#endif
            old->v36(8, 0, 0);
        }
    }
    if (w != 0) {
        int a = w->v64();
        m_3c = w;
        if (w->v64() != a) {
#if VERSION > 8
            w->m_cc.FUN_004dda90(((Class_004de520 *)w)->State());
#else
            w->m_cc.FUN_004dda90(w->v36(0x59, 0, 0));
#endif
#if VERSION > 8
            { unsigned &f = w->m_134.m_00; f &= ~2u; }
#else
            w->m_134.Clear(2);
#endif
            w->v36(8, 0, 0);
        }
    }
    m_3c = w;
}

// FUNCTION 0x004bb1e0
Win_004bb100 *Class_004b9af0::FUN_004bb1e0()
{
    return m_3c;
}

// FUNCTION 0x004bb1f0
int Class_004b9af0::FUN_004bb1f0()
{
    return m_40;
}

// FUNCTION 0x004bb200
void Class_004b9af0::FUN_004bb200(int v)
{
    m_40 = v;
}

// FUNCTION 0x004bb210
int Class_004b9af0::FUN_004bb210()
{
    return m_44;
}

// FUNCTION 0x004bb220
void Class_004b9af0::FUN_004bb220(int v)
{
    m_44 = v;
}

// FUNCTION 0x004bb230
int Class_004b9af0::FUN_004bb230()
{
    return m_48;
}

// FUNCTION 0x004bb240
void Class_004b9af0::FUN_004bb240(int v)
{
    m_48 = v;
}



// FUNCTION 0x004bb280
int Class_004b9af0::FUN_004bb280()
{
    return m_4c;
}

// FUNCTION 0x004bb290
void Class_004b9af0::FUN_004bb290(int v)
{
    m_4c = v;
}

// FUNCTION 0x004bb2d0
int Class_004b9af0::V34()
{
    return 1;
}

// FUNCTION 0x004bb2e0
int Class_004b9af0::FUN_004bb2e0(int a)
{
    return 1;
}

// FUNCTION 0x004bb2f0
void Class_004b9af0::FUN_004bb2f0(int v)
{
#if VERSION > 8
    m_v1522_60 = v;
#else
    m_5c = v;
#endif
}

// FUNCTION 0x004bb300
int Class_004b9af0::FUN_004bb300()
{
#if VERSION > 8
    return m_v1522_60;
#else
    return m_5c;
#endif
}

Object_004bb350 *FUN_004c34e0(int a, int b);
unsigned FUN_004c5500(int a, int b, int c, int d);
unsigned FUN_004c5900(int a, int b, int c, int d);

// FUNCTION 0x004bb310
unsigned Class_004b9af0::FUN_004bb310(int a, int b, int c)
{
    unsigned r = FUN_004c5500(3, a, b, c);
    if (r == 0) {
        r = FUN_004c5900(3, a, b, c);
        r = r | 0x10;
        if (r == 0x10)
            r = 0;
    }
    return r;
}

// FUNCTION 0x004bb350
int Class_004b9af0::FUN_004bb350(int a)
{
    if (m_58 != 0)
        return m_58->v3(a);
    return 0;
}

// FUNCTION 0x004bb370
void Class_004b9af0::FUN_004bb370(int a)
{
    if (m_58 != 0)
        m_58->v1();
#if VERSION > 8
    m_5c = a;
#endif
    m_58 = FUN_004c34e0(0, a);
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION v1522 0x0064cee0
void CYDialogManager::V38_v1522()
{
    if (m_58) {
        m_58->v1();
        m_58 = 0;
    }
}

// FUNCTION v1522 0x0064cf00
void CYDialogManager::V39_v1522()
{
    FUN_004bb370(m_5c);
}

// FUNCTION 0x004bb3a0
void FUN_004bb3a0(int v)
{
    gB_006568d0 = v;
}

// FUNCTION 0x004bb3b0
int FUN_004bb3b0()
{
    return gB_006568d0;
}


#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Rect_v902_0051b1e0 { int l, t, r, b; };
// FUNCTION v902 0x0051b1e0
int Grow_v902_0051b1e0(Rect_v902_0051b1e0 *q, int x, int y)
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    q->t -= y;
    q->l -= x;
    q->r += x;
    q->b += y;
    if (q->t < q->b && q->l < q->r)
        return 1;
    return 0;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051b220 {
    void Reset(int i);
    char m_00[0x34];
    int m_34[2];
};
// FUNCTION v902 0x0051b220
void Part_v902_0051b220::Reset(int i)
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    m_34[i] = 0;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051b230 {
    int At(int i) const;
    char m_00[0x34];
    int m_34[2];
};
// FUNCTION v902 0x0051b230
int Part_v902_0051b230::At(int i) const
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    return m_34[i];
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051b240 {
    void Get(int row, int i, Rect_v902_0051b1e0 *to) const;
    char m_00[0x3c];
    Rect_v902_0051b1e0 *m_3c[2];
};
// FUNCTION v902 0x0051b240
void Part_v902_0051b240::Get(int row, int i, Rect_v902_0051b1e0 *to) const
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    *to = m_3c[i][row];
}

#endif
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
struct Part_v1522_0064d220 {
    Part_v1522_0064d220(int v);
    int m_00, m_04;
};
// FUNCTION v1522 0x0064d220
Part_v1522_0064d220::Part_v1522_0064d220(int v)
{
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
    m_00 = v;
    m_04 = v;
}

// FUNCTION 0x004b9af0
void CYDialogManager::FUN_004b9af0()
{
    if (m_04 != 0) {
        for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it)
            (*it)->v28();
    }
}

// FUNCTION 0x004b9e20
int Class_004b9af0::FUN_004b9e20(unsigned key)
{
    if (0) ((const RW_VBase<IdMap_v1522::container_type, IdMap_v1522> *)0)->std().end();         // FITTED: two rounds later
    if (m_54 != 0)
        return ((Table_004c1980 *)m_54)->Get(key);
    return 0;
}

// FUNCTION 0x004b9eb0
bool CYDialogManager::FUN_004b9eb0(const Options_004b9eb0 *o)
{
    if (o != 0) {
        if ((o->flags & 1) != 0)
            m_08.m_04 = o->m_04;
        if ((o->flags & 2) != 0)
            m_08.m_08 = o->m_08;
        if ((o->flags & 4) != 0)
            m_08.m_0c = o->m_0c;
        if ((o->flags & 8) != 0)
            m_08.m_10 = o->m_10;
        if ((o->flags & 0x10) != 0)
            m_08.m_14 = o->m_14;
#if VERSION > 8
        if (m_08.m_04 == 0)
            FUN_004b9af0();
#else
        if (m_08.m_04 == 0 && m_04 != 0) {
            for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it)
                (*it)->v28();
        }
#endif
        return true;
    }
    return false;
}

// FUNCTION 0x004b9f50
void Class_004b9af0::FUN_004b9f50()
{
    for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it)
        (*it)->v35();
}

// FUNCTION 0x004b9f80
void Class_004b9af0::FUN_004b9f80()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (m_20 != 0)
        FUN_004d9140(m_20);
#if VERSION > 8
    Rect_r31 r;
    FUN_004d4370()->V5();
#else
    FUN_004d4370()->V5();
#endif
    unsigned n = m_30->m_34;
    if (n != 0) {
        FUN_004d6320();
        Rect_r31 saved = gF_00696e90->GetClipRect();
        while (n--) {
#if VERSION > 8
            r = m_30->m_3c[n];
#else
            Rect_r31 r = m_30->m_3c[n];
#endif
            FUN_004d6470(&r);
            gF_00696e90->SetClipRect((int *)&r);
            FUN_004b9f50();
#if VERSION > 8
            Class_004da910 *to = m_20;
            if (to != 0 && (m_24 & 4) != 0 && (to != gG_00696e94 || to->Kind() == 3))
                m_20->V24(gG_00696e94, &r, &r, 0, &gE_00656e08, 0);
#else
            if (m_20 != 0 && (m_24 & 4) != 0 && (m_20 != gG_00696e94 || m_20->Kind() == 3))
                m_20->V24(gG_00696e94, &r, &r, 0, &gE_00656e08, 0);
#endif
        }
        gF_00696e90->SetClipRect((int *)&saved);
        FUN_004d6370();
    }
    if (m_2c != 0)
        m_30->m_34 = 0;
    if (m_20 != 0)
        FUN_004d9180();
}

// FUNCTION 0x004ba0b0
int CYDialogManager::FUN_004ba0b0(Item_004b9af0 *p)
{
#if VERSION > 8
    int result = 0;
    if (p != 0 || (p = FUN_004ba740()) != 0) {
        unsigned saved = p->m_18;
        p->m_18 = saved | 0x10;
        int r;
        do {
            p->m_28 = FUN_004c4f80();
            if (p->m_28 != 0)
                FUN_004c4e50();
            r = p->v41(&result);
            FUN_004b9f80();
            m_30->m_34 = 0;
#if BUILD_OF_9 == 1
        } while (r != 0 || result == 0 || p->m_58 != 0);
#else
        } while (!FUN_v1522_0064c580(p, &result) && (r != 0 || result == 0 || p->m_58 != 0));
#endif
        p->m_18 = (p->m_18 & ~0x10u) | saved;
    }
    return result;
#else
    int ret = 0;
    int result = ret;
    if (p != 0 || (p = m_04->last()) != 0) {
        unsigned saved = p->m_18;
        p->m_18 = saved | 0x10;
        int r;
        do {
            p->m_28 = FUN_004c4f80();
            if (p->m_28 != 0)
                FUN_004c4e50();
            r = p->v41(&result);
            FUN_004b9f80();
            m_30->m_34 = 0;
        } while (r != 0 || result == 0 || p->m_58 != 0);
        p->m_18 = (p->m_18 & ~0x10u) | saved;
        ret = result;
    }
    return ret;
#endif
}

// FUNCTION 0x004ba460
Obj_004be430 *CYDialogManager::FUN_004ba460(int a, int b, char c, int d)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    FUN_004ed7f0(0);
    void *h = FUN_004ca8e0()->v12(a, 0x554e4d53, b, 0, 0, 0);
    if (h != 0) {
        int rec[2];
        rec[1] = rec[0] = FUN_004c8db0(h, 1);
        Obj_004be430 *o = FUN_004ba370(rec, a, b, c, d);
        if (o != 0)
            o->m_2c = b;
        FUN_004c8db0(h, 0);
        FUN_004ca8e0()->v14(h, 0);
        return o;
    }
    return 0;
}

// FUNCTION 0x004ba5c0
int CYDialogManager::FUN_004ba5c0(const char *name)
{
    if (name != 0) {
#if VERSION > 8
        ifstream f(FUN_v1512_005019f0()->FullPath(name, 0).data(), 0x22);
#else
        ifstream f(FUN_v1512_005019f0()->FullPath(name, 0).data(), 0x82);
#endif
        if (f.is_open()) {
            Class_004c0d80 r(&f);
#if VERSION > 8
            FUN_004ba500_v1522(&r);
#else
            FUN_004ba500(&r);
#endif
        }
    }
    return 0;
}

// FUNCTION 0x004ba6c0
void Class_004b9af0::FUN_004ba6c0()
{
    if (m_04->entries() != 0) {
        for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it)
            (*it)->v21();
    }
}

// FUNCTION 0x004ba6f0
void Class_004b9af0::FUN_004ba6f0()
{
#if VERSION > 8
    while (Item_004b9af0 *p = FUN_004ba730())
        delete p;
#else
    Item_004b9af0 *p = m_04->first();
    while (p != 0) {
        delete p;
        p = m_04->first();
    }
#endif
}

// FUNCTION 0x004ba720
int CYDialogManager::FUN_004ba720()
{
    return m_04->entries();
}

// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION 0x004ba730
Item_004b9af0 *CYDialogManager::FUN_004ba730()
{
    return m_04->first();
}

// FUNCTION 0x004ba740
Item_004b9af0 *CYDialogManager::FUN_004ba740()
{
    return m_04->last();
}

// FUNCTION 0x004ba750
Item_004b9af0 *CYDialogManager::FUN_004ba750(Item_004b9af0 *p)
{
    if (p != 0) {
#if VERSION > 8
        for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it) {
            if (p == *it) {
                ++it;
                if (it != m_04->end())
#else
        List_004b9af0::iterator last = m_04->end();
        List_004b9af0::iterator it = m_04->begin();
        for (; it != last; ++it) {
            if (p == *it) {
                ++it;
                if (it != last)
#endif
                    return *it;
                return 0;
            }
        }
    }
    return 0;
}

Item_004b9af0 *CYDialogManager::FUN_004ba790(Item_004b9af0 *p)
{
    if (p != 0) {
        for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it) {
            if (p == *it) {
                if (it == m_04->begin())
                    return 0;
                return *--it;
            }
        }
    }
    return 0;
}

// FUNCTION 0x004ba7d0
Item_004b9af0 *CYDialogManager::FUN_004ba7d0()
{
    return m_04->last();
}

// FUNCTION 0x004ba7e0
Item_004b9af0 *CYDialogManager::FUN_004ba7e0()
{
    return m_04->first();
}

// FUNCTION v1522 0x0064e5c0
// FUNCTION 0x004ba7f0
Item_004b9af0 *CYDialogManager::FUN_004ba7f0(Item_004b9af0 *p)
{
#if VERSION > 8
    return FUN_004ba790(p);
#else
    if (p != 0) {
        List_004b9af0::iterator last = m_04->end();
        for (List_004b9af0::iterator it = m_04->begin(); it != last; ++it) {
            if (p == *it) {
                --it;
                if (it == last)
                    return 0;
                return *it;
            }
        }
    }
    return 0;
#endif
}

// FUNCTION 0x004ba830
Item_004b9af0 *CYDialogManager::FUN_004ba830(Item_004b9af0 *p)
{
#if VERSION > 8
    return FUN_004ba750(p);
#else
    if (p != 0) {
        List_004b9af0::iterator last = m_04->end();
        List_004b9af0::iterator it = m_04->begin();
        for (; it != last; ++it) {
            if (p == *it) {
                ++it;
                if (it != last)
                    return *it;
                return 0;
            }
        }
    }
    return 0;
#endif
}

// FUNCTION 0x004ba870
bool CYDialogManager::FUN_004ba870(Item_004b9af0 *p)
{
    if (p != 0) {
        for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it) {
            if (*it == p) {
                m_04->std().erase(it);
#if VERSION > 8
                m_04->append(p);
#else
                m_04->std().push_back(p);
#endif
                break;
            }
        }
        p->v21();
#if VERSION > 8         // (the program has no copy of the helper)
        if (((unsigned char)(~(p->m_18 >> 8) & 1) != 0))
#else
        if (BitClear(p->Flags(), 8))
#endif
            FUN_004bb100(0);
        return true;
    }
    return false;
}

// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION 0x004ba930
void Class_004b9af0::FUN_004ba930(Item_004b9af0 *p)
{
    if (p != 0) {
#if VERSION >= V1_0_0_26
        if (m_3c != 0 && ((Current_v26_004b9af0 *)m_3c)->v5() == p)
#else
        if (m_3c != 0 && ((Current_004b9af0 *)m_3c)->m_08 == p)
#endif
            FUN_004bb100(0);
#if VERSION > 8
        for (List_004b9af0::iterator it = m_04->begin(); it != m_04->end(); ++it) {
            if (*it == p) {
                m_04->std().erase(it);
#else
        List_004b9af0 *l = m_04;
        for (List_004b9af0::iterator it = l->begin(); it != l->end(); ++it) {
            if (*it == p) {
                l->std().erase(it);
#endif
                return;
            }
        }
    }
}

// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION 0x004baa20
void CYDialogManager::FUN_004baa20(Surface_004d51b0 *p)
{
    if (m_2c != 0)
        delete m_30;
    if (p != 0) {
        m_30 = p;
        m_2c = 0;
        return;
    }
    m_30 = new Surface_004d51b0;
    if (gG_00696e94 != 0)
        m_30->FUN_004d5240(0, 0, gG_00696e94->v5(), gG_00696e94->v7());
    else
        m_30->FUN_004d5240(0, 0, 640, 480);
    m_30->FUN_004d52a0(0, 0);
    m_30->m_34 = 0;
    m_2c = 1;
}

// FUNCTION 0x004bab10
void CYDialogManager::FUN_004bab10(Surface_004d51b0 *p)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (m_34 != 0)
        delete m_38;
    if (p != 0) {
        m_38 = p;
        m_34 = 0;
        return;
    }
    m_38 = new Surface_004d51b0;
    if (gG_00696e94 != 0)
        m_38->FUN_004d5240(0, 0, gG_00696e94->v5(), gG_00696e94->v7());
    else
        m_38->FUN_004d5240(0, 0, 640, 480);
    m_38->FUN_004d52a0(0, 0);
    m_38->m_34 = 0;
    m_34 = 1;
}

// FUNCTION 0x004bae80
bool Class_004b9af0::FUN_004bae80(Object_004bae80 *o, Rect_004bae80 *r)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if ((o->m_04 & 0x10000) != 0) {
        r->top += 2;
        r->left += 2;
        r->right += -2;
        r->bottom += -2;
        return true;
    }
    if ((o->m_04 & 0x80000) != 0) {
        r->top += 2;
        r->left += 2;
        r->right += -2;
        r->bottom += -2;
        return true;
    }
    return false;
}

// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.

// FUNCTION 0x004bac20
CYDialogManager::CYDialogManager(int a, Display_00696e90 *b) : m_24(a)
{
    m_20 = b;
    Options_004b9eb0 o;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_28 = 1;
    m_40 = 10;
    m_44 = 0xfa;
    m_48 = 10;
    m_4c = 0xfa;
    FUN_004baa20(0);
    FUN_004bab10(0);
    m_04 = new List_004b9af0;
    o.flags = 3;
    o.m_04 = 1;
    o.m_08 = 7;
    m_54 = 0;
    m_50 = 0;
    m_58 = 0;
    m_5c = 0;
#if VERSION > 8
    m_v1522_60 = 0;
#endif
    FUN_004b9eb0(&o);
}
#endif

#if VERSION > 8
extern int gB_006568d0;
#else
int gB_006568d0;
#endif

#if VERSION > 8
// A dialog more; it gets the keys if it does not say otherwise.
// FUNCTION v1522 0x0064e990
void CYDialogManager::v3(Obj_004be430 *o)
{
    if (o) {
        m_04->append((Item_004b9af0 *&)o);
        if (((Item_004b9af0 *)o)->Keys_v1522())
            FUN_004bb100(0);
        if (0) List_004b9af0::iterator();       // FITTED: no code; the library's copies the object has
    }
}

// FUNCTION 0x004b9b50
#if VERSION > 8
CYDialogManager *FUN_004b9b50()
#else
void FUN_004b9b50()
#endif
{
    if (gKX_006568cc == 0)
#if VERSION > 8
        gKX_006568cc = new CYDialogManager(0, gG_00696e94);
    return gKX_006568cc;
#else
        gKX_006568cc = new CYDialogManager(0, gG_00696e94);
#endif
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x004b9bd0
void Class_004b9af0::FUN_004b9bd0(int key, int val)
{
    if (val != -1) {
        if (m_54 == 0)
            m_54 = new IdMap_004c1700;
        m_54->FUN_004c10d0(key, val);
    } else if (m_54 != 0) {
#if VERSION > 8
        m_54->Remove(key);
#else
        ((Table_004c1980 *)m_54)->Remove(key);
#endif
    }
}
#endif

// FUNCTION 0x004bad70
CYDialogManager::~CYDialogManager()
{
#if VERSION > 8
    for (;;) {
        List_004b9af0::iterator it = m_04->begin();
        if (it == m_04->end())
            break;
        delete *it;
#else
    List_004b9af0::iterator it = m_04->begin();
    while (it != m_04->end()) {
        delete *it;
        it = m_04->begin();
#endif
    }
    delete m_04;
    Touch_r6a();        // FITTED: the order of the library's functions
    if (m_2c != 0)
        delete m_30;
    m_30 = 0;
    if (m_34 != 0)
        delete m_38;
    m_38 = 0;
    delete m_54;
    if (m_58 != 0) {
        m_58->v1();
        m_58 = 0;
#if VERSION > 8
        m_5c = 0;
#endif
    }
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// FUNCTION 0x004b9bd0
void Class_004b9af0::FUN_004b9bd0(int key, int val)
{
    if (val != -1) {
        if (m_54 == 0)
            m_54 = new IdMap_004c1700;
        m_54->FUN_004c10d0(key, val);
    } else if (m_54 != 0) {
#if VERSION > 8
        m_54->Remove(key);
#else
        ((Table_004c1980 *)m_54)->Remove(key);
#endif
    }
}
#endif

#endif

#if VERSION <= 8
// FUNCTION 0x004bb3a0
void FUN_004bb3a0(int v)
{
    gB_006568d0 = v;
}
#else
void FUN_004bb3a0(int v);
#endif

#if VERSION <= 8
// FUNCTION 0x004bb3b0
int FUN_004bb3b0()
{
    return gB_006568d0;
}
#else
int FUN_004bb3b0();
#endif

#if VERSION > 8
#endif
// AT v1522 0x0064c920 ?FUN_004ba500_v1522@CYDialogManager@@QAEPAXPAX@Z
