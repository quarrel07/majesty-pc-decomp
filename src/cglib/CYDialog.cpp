// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /MT /YX+
// Object obj202 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x004f3c20 ??0Class_005018f0@@QAE@HHH@Z
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT 0x004fddb0 ??0Widget_004fddb0@@QAE@PAVStream_00500aa0@@H@Z
// AT 0x004fd840 ??0Widget_004fd840@@QAE@PAVStream_00500aa0@@H@Z
// AT 0x004fd260 ??0Widget_004fd260@@QAE@PAVStream_00500aa0@@H@Z
// AT 0x004fbf60 ??0Widget_004fbf60@@QAE@PAVStream_00500aa0@@H@Z
// AT 0x004f97d0 ??0Widget_004f97d0@@QAE@PAVStream_00500aa0@@H@Z
// AT 0x004f76a0 ??0Widget_004f76a0@@QAE@PAVStream_00500aa0@@H@Z
// AT 0x004f6220 ??0Widget_004f6220@@QAE@PAVStream_00500aa0@@H@Z
// AT 0x004e04d0 ??0Widget_004e04d0@@QAE@PAVStream_00500aa0@@H@Z
// AT 0x004e5680 ??0Widget_004e5680@@QAE@PAVStream_00500aa0@@H@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x004fde10 ??0Widget_004fddb0@@QAE@HH@Z
// AT 0x004fd8f0 ??0Widget_004fd840@@QAE@HH@Z
// AT 0x004fd310 ??0Widget_004fd260@@QAE@HH@Z
// AT 0x004e05d0 ??0Widget_004e04d0@@QAE@HH@Z
// AT 0x004fc050 ??0Widget_004fbf60@@QAE@HH@Z
// AT 0x004f98f0 ??0Widget_004f97d0@@QAE@HH@Z
// AT 0x004f7730 ??0Widget_004f76a0@@QAE@HH@Z
// AT 0x004f62c0 ??0Widget_004f6220@@QAE@HH@Z
// AT 0x004e5620 ??0Widget_004e5680@@QAE@HH@Z
// AT 0x0061932c ??_7Parser_004ff310@@6B@
// AT 0x005018f0 ??0Class_005018f0@@QAE@HH@Z
// AT 0x00501b00 ??1Class_005018f0@@UAE@XZ
// AT 0x004c0610 ??1Writer_004c0630@@QAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x005e642f ??0ofstream@@QAE@PBDHH@Z
// AT 0x005e65fe ??1ofstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x004fe390 ??0Palette_004fe570@@QAE@XZ
// AT 0x004fe400 ??1Palette_004fe570@@QAE@XZ
// AT 0x00500700 ??0Sub_00500700@@QAE@XZ
// AT 0x004dced0 ??0Sub_004dd190@@QAE@XZ
// AT 0x004dcfb0 ??1Sub_004dd190@@QAE@XZ
// AT 0x004fe070 ??0Sub_004fe070@@QAE@XZ
// AT 0x004fe110 ??1Sub_004fe070@@QAE@XZ
// AT 0x005004e0 ??0Sub_005004e0@@QAE@XZ
// AT 0x005004f0 ??1Sub_005004e0@@QAE@XZ
// AT 0x00500290 ??0Sub_00500290@@QAE@XZ
// AT 0x005002f0 ??1Sub_00500290@@QAE@XZ
// AT 0x00619248 ??_7Window_004bc2e0@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// (this file's own copy differs by one scratch register from the one LINK takes, VehicleDesc's)
// AT 0x004155a0 ?erase@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@QAE?AViterator@12@V312@0@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 7
#include <limits>   // FITTED: the order of the initializers
#include <vector>   // FITTED: the order of the initializers
#include <math.h>   // FITTED: the order of the initializers
#include <valarray>   // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/version.h"
#include "common/pathcopy.h"
#include <vector>
#include <list>
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <valarray>   // FITTED, no evidence: the order of the initializers
#include <tchar.h>    // FITTED
#endif
#include <stdio.h>
#include <string.h>
#include <map>
#include <algorithm>
// The headers from here on stand behind the precompiled part. Which ones they were is FITTED: they have the amount of
// inline functions that puts the initializers of <iostream> in their places.
#if AUTOMENU_10
#include "common/angle.h"
#pragma hdrstop
#include <valarray>
#else
#if VERSION < V1_0_0_26
#pragma hdrstop
#endif
#include "common/angle.h"
#endif
#include <fstream.h>
#if VERSION > 8
#include "common/rectmove_v1522.h"
#endif
#if !AUTOMENU_10
#include <math.h>
#endif


inline bool Bit(unsigned v, int n)
{
    return ((v >> n) & 1) != 0;
}

class Window_004bc2e0;
class Child_r31;
#if VERSION > 7
class Class_004da910;
class Class_004ebc00;
#define Display_00696e90 Class_004da910
#define Surf_r31 Class_004ebc00
#else
class Display_00696e90;
class Surf_r31;
#endif
class Writer_004c0630;
class PalHolder_r31;
typedef bool (__cdecl *HitFilter)(Child_r31 *w, int arg);

class Sub_004fee00 {
public:
    char m_pad[4];
    bool FUN_004fee00(int a);
};

#if AUTOMENU && VERSION >= V1_0_0_26
enum { kWindowListBytes = sizeof(std::list<Child_r31 *>) };    // (FITTED: the list's class needed before the map's)
#endif
#if VERSION > 8
#include "rw/tvmap.h"
#endif
#if VERSION > 8
#define Obj_40 IdMap_004c1700      // the map of the other sources
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct IdLess_v1522 : std::less<unsigned long> { };      // (the comparison is std::less's: see src/common/proptable.h)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };    // as in src/common/proptable.h
#endif
class Obj_40 : public RWTValMap<unsigned long, long, IdLess_v1522> {
#else
class Obj_40 : public std::map<unsigned long, unsigned long> {
#endif
public:
    bool FUN_004c1980(int a, int b);
    void FUN_004c10d0(unsigned long a, int b);
#if VERSION > 8
    void Remove(unsigned long key) { std().erase(key); }
#else
    void Remove(unsigned long key) { erase(key); }
#endif
    void Set(unsigned long key, int val) { FUN_004c10d0(key, val); }
};

class Obj_a8 {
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
    virtual void v20(int *r);
    virtual void v21();
    virtual void v22();
#if VERSION <= 7
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
#if !AUTOMENU_10
    virtual void v28();
    virtual void v29();
#endif
#endif
#if VERSION >= V1_0_0_26 && VERSION <= 7
    virtual void v26_1e();
#endif
    virtual bool v30();
};
#if VERSION > 8
#define FORCED_v1522 __forceinline      // taken inline by the 2018 program where 2008 left alone calls them (FITTED)
#else
#define FORCED_v1522
#endif
typedef std::list<Child_r31 *> WindowList;

struct Rect_r31 {
    int left, top, right, bottom;
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
    void MoveX(int x, int w)
    {
        left = x;
        right = left + w;
    }
    void MoveY(int y, int h)
    {
        top = y;
        bottom = top + h;
    }
    void Offset(int dx, int dy)
    {
        left += dx;
        right += dx;
        top += dy;
        bottom += dy;
    }
};

// What a mouse message tells the child it goes to.
struct MouseInfo_r60 {
#if VERSION > 8
    MouseInfo_r60();
#else
    MouseInfo_r60()
    {
        m_x = 0;
        m_y = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_buttons = 0;
        m_18 = 0;
        m_hot = 0;
    }
#endif
    int m_x, m_y;
    int m_08, m_0c, m_10;
    unsigned m_buttons;
    int m_18;
    Child_r31 *m_hot;
#if VERSION >= V1_0_0_26
    int v26_20, v26_24, v26_28;
#endif
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
#define NO_COPY __declspec(dllimport) __forceinline     // the editor's object has no copy of these (FITTED)
#else
#define NO_COPY
#endif
class Child_r31 {
public:
#if VERSION > 8
    char Get150() const;
    NO_COPY int Get28() const;
    int Has(int flags) const;
    void Send5a();
    void Send9(int a, int b);
#endif
    virtual ~Child_r31();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
#if VERSION >= V1_0_0_26
    virtual void v26_07_0();
    virtual void v26_07_1();
#endif
    virtual void v7(int *r);
    virtual void v8();
    virtual void v9();
    virtual bool v10();
    virtual void v11();
    virtual bool v12();
    virtual bool v13();
    virtual int v14();
    virtual bool v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual bool v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual int v28(int a, int b, int *c, int *d);
    virtual void v29();
    virtual void v30();
#if VERSION >= V1_0_0_26
    virtual void v31(int x, int y, int *a, int *b, int *c);
#else
    virtual void v31();
#endif
    virtual void v32();
#if VERSION >= V1_0_0_26
    virtual void v26_21();
#endif
    virtual int v33(int a, int b);
    virtual void v34(int a, int *r);
    virtual int v35(int a);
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
#if VERSION >= V1_0_0_26
    virtual void v26_3b();
#endif
    virtual void v59(int a);
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66(int a, int b, int c);
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
#if VERSION >= V1_0_0_26
    virtual void v26_54_0();
    virtual void v26_54_1();
    virtual void v26_54_2();
    virtual void v26_54_3();
#endif
    virtual void v84();
    virtual int v85(int a);
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93(MouseInfo_r60 *a);
    virtual void v94(int x, int y, int a, int b, int c, int d);
    virtual bool v95(int x, int y, int a, int b, int c);
    virtual void v96();
    virtual void v97();
    virtual void v98(int a);
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
#if VERSION >= V1_0_0_26
    virtual void v26_83();
#endif
    virtual void v131(Writer_004c0630 *w);
    int m_04;
    Window_004bc2e0 *m_08;
    int m_0c;
    unsigned m_10;
    int m_14;
    int m_18, m_1c, m_20, m_24;
#if AUTOMENU
    int Kind() const { return m_28; }
    int Group() const { return m_2c; }
#endif
    int m_28;
    int m_2c;
    char m_pad30[0x3c - 0x30];
    int m_3c;
    char m_pad40[0x7c - 0x40];
    int m_7c;
    char m_pad80[0xa8 - 0x80];
    Obj_a8 *m_a8;
    char m_padac[0xc4 - 0xac];
    unsigned m_c4;
    char m_padc8[0x140 - 0xc8];
    Sub_004fee00 m_140;
    char m_pad144[0x150 - 0x144];
    char m_150;
    void FUN_004defd0(int a);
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
int __cdecl FUN_004c8db0(void *h, int a);

#if VERSION > 8
// What a stream is first: its place in the saved ints. FITTED: the base class, by the length of the text in src/cglib/CYDialogItem.cpp that uses it.
class StreamBase_v1522 {
public:
    NO_COPY int Peek() const;
    void Skip();
    int m_00;
    int *m_04;
};
class Stream_00500aa0 : public StreamBase_v1522 {
public:
    int FUN_00500aa0();
    void FUN_00500a70();
    void FUN_00500820(int a);
    int Next();
};
#else
class Stream_00500aa0 {
public:
    int FUN_00500aa0();
    void FUN_00500a70();
    void FUN_00500820(int a);
    int Next()
    {
        return *m_04++;
    }
    char m_pad[4];
    int *m_04;
};
#endif
class Widget_004fddb0 : public Child_r31 {
public:
    Widget_004fddb0(Stream_00500aa0 *s, int a);
    Widget_004fddb0(int text, int a);
    char m_pad[0x154 - sizeof(Child_r31)];
};
class Widget_004fd840 : public Child_r31 {
public:
    Widget_004fd840(Stream_00500aa0 *s, int a);
    Widget_004fd840(int text, int a);
    char m_pad[0x154 - sizeof(Child_r31)];
};
class Widget_004fd260 : public Child_r31 {
public:
    Widget_004fd260(Stream_00500aa0 *s, int a);
    Widget_004fd260(int text, int a);
    char m_pad[0x154 - sizeof(Child_r31)];
};
class Widget_004e04d0 : public Child_r31 {
public:
    Widget_004e04d0(Stream_00500aa0 *s, int a);
    Widget_004e04d0(int text, int a);
    char m_pad[0x154 - sizeof(Child_r31)];
};
class Widget_004fbf60 : public Child_r31 {
public:
    Widget_004fbf60(Stream_00500aa0 *s, int a);
    Widget_004fbf60(int text, int a);
    char m_pad[0x160 - sizeof(Child_r31)];
};
class Widget_004f97d0 : public Child_r31 {
public:
    Widget_004f97d0(Stream_00500aa0 *s, int a);
    Widget_004f97d0(int text, int a);
    char m_pad[(VERSION > 8 ? 0x170 : 0x160) - sizeof(Child_r31)];
};
class Widget_004f76a0 : public Child_r31 {
public:
    Widget_004f76a0(Stream_00500aa0 *s, int a);
    Widget_004f76a0(int text, int a);
    char m_pad[0x154 - sizeof(Child_r31)];
};
class Widget_004f6220 : public Child_r31 {
public:
    Widget_004f6220(Stream_00500aa0 *s, int a);
    Widget_004f6220(int text, int a);
    char m_pad[0x15c - sizeof(Child_r31)];
};
class Widget_004e5680 : public Child_r31 {
public:
    Widget_004e5680(Stream_00500aa0 *s, int a);
    Widget_004e5680(int text, int a);
    char m_pad[0x1d0 - sizeof(Child_r31)];
};
void __cdecl FUN_004f5f50(const char *msg);

struct Class_004bbe30 {
#if VERSION > 8
    void Set00(char v);
#endif
    Class_004bbe30();
    void FUN_004bbe30();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void SetDone(char v);
#else
    void SetDone(char v) { m_01 = v; }
#endif
    char m_00, m_01;
    Child_r31 *m_04, *m_08, *m_0c, *m_10, *m_14, *m_18;
    int m_1c, m_20, m_24, m_28, m_2c;
#if VERSION >= V1_0_0_26
    int v26_30, v26_34, v26_38;
#endif
    int m_30, m_34;
};

class Palette_004fe570 {
public:
    Palette_004fe570();
    ~Palette_004fe570();
    unsigned FUN_004fe570(int a, int b);
    void FUN_004fe4c0(int slot, int idx, unsigned color);
    char m_pad[4];
};

class Sub_00500700 {
public:
#if VERSION > 8
    void SetKind(int kind);
#else
#endif
#if VERSION > 8
    NO_COPY int Low5() const;
#endif
#if VERSION > 8
    void Add(int bits);
#else
#endif
#if VERSION > 8
    NO_COPY void SetFlags(unsigned flags);
#else
    void SetFlags(unsigned flags) { m_04 = flags; }
#endif
#if VERSION > 8
    int Flags() const;
#endif
    Sub_00500700();
    int m_00;
    unsigned m_04;
    int m_08;
};

class Sub_004dd190 {
public:
#if VERSION > 8
    int Get20() const;
#endif
    Sub_004dd190();
    ~Sub_004dd190();
    void FUN_004dd190(int a);
    void FUN_004dcfe0(int a);
    void FUN_004dd030(int a);
    void FUN_004dd950();
    void FUN_004dd080(int a);
    void FUN_004dd940(int a);
    void FUN_004dd8d0(int *r, int a);
    char m_pad[0x14];
    int m_14;
    char m_pad1[0x20 - 0x18];
    int m_20;
    char m_pad0[0x2c - 0x24];
    int m_2c;
    char m_pad2[0x6c - 0x30];
};

class Sub_004fe070 {
public:
    Sub_004fe070();
    ~Sub_004fe070();
    void FUN_004fe170(int a);
    void FUN_004fe1a0();
#if VERSION > 8 && PROGRAM_OF_9 != 2
    int Handle() const;
#else
    NO_COPY int Handle() const { return m_04; }
#endif
    char m_pad[4];
    int m_04;
};

class Sub_005004e0 {
public:
    Sub_005004e0();
    ~Sub_005004e0();
    void FUN_005005a0(int a);
    void FUN_00500630(Writer_004c0630 *w);
    char m_pad[8];
};

class Sub_00500290 {
public:
    Sub_00500290();
    ~Sub_00500290();
    void FUN_005003b0(int a);
    void FUN_00500420(Writer_004c0630 *w);
    char m_pad[0x34];
};

WindowList::iterator FUN_004bbe00(WindowList &l, Child_r31 *w);

class Handle_004ccf50;
struct Obj_p4;
#if VERSION < V1_0_0_26
class RWCString;
typedef RWCString CYString;
#endif
class Window_004bc2e0 {
public:
#if VERSION > 8
    int Ask60(int id, int a, int b);
    int Ask26(int id, int a, int b);
    int Shown() const;
    int Get10() const;
    int Get08() const;
    int Get04() const;
    int Tell27(int id, int a);
    int Tell18(int id);
    int Get30() const;
    void Send3();
    int Bit3() const;
    NO_COPY Palette_004fe570 *Shades();
#endif
    virtual ~Window_004bc2e0();
    virtual bool FUN_004be950(int a, int b);
    virtual void v2(unsigned *a);
    virtual bool FUN_004beb50(Child_r31 *c, Child_r31 *before);
    virtual bool FUN_004bed00(Stream_00500aa0 *a, Child_r31 *b);
    virtual bool FUN_004be9d0(int key, int mode);
    virtual void FUN_004bec10(Child_r31 *c);
    virtual void FUN_004bd290();
    virtual void FUN_004be7b0();
#if !AUTOMENU_10
    virtual void FUN_004bbea0(int a);
    virtual int FUN_004bbec0();
    virtual void FUN_004bbed0();
#endif
    virtual Child_r31 *FUN_004bc3f0(int value);
    virtual void FUN_004bc450(int value, Child_r31 *target);
    virtual void FUN_004bc4b0();
    virtual Child_r31 *FUN_004bc520();
    virtual void FUN_004bc560();
    virtual void FUN_004bc5a0(int id);
    virtual Child_r31 *FUN_004bc5e0();
    virtual Child_r31 *FUN_004bc620(Child_r31 *start, int dir);
    virtual void v20(int *r);

    virtual void FUN_004bc720();
    virtual void FUN_004bc780(int *r);
    virtual void FUN_004bc9b0(Handle_004ccf50 *h, int a, int b, int x, Obj_p4 *c, int center, Rect_r31 *clip);
    virtual void v24();
    virtual int FUN_004bcc80(int id, int a, int b, int c);
    virtual int v26(int a, int b, int c);
    virtual void v27(int a, int b, int c);
    virtual void FUN_004bcea0();
    virtual void FUN_004bcf00();
    virtual bool FUN_004bd1c0(int a, int b);
    virtual int FUN_004bd1e0(unsigned key);
    virtual void FUN_004bd150(int a, int b, int c, int d);
    virtual void FUN_004bcf80(unsigned long a, int b);
    virtual void FUN_004bd190(int a, int b);
    virtual void FUN_004bd360();
    virtual void FUN_004bcb50();
    virtual void FUN_004beca0(bool b);
    virtual Child_r31 *FUN_004bd470(int code);
    virtual bool FUN_004bd4f0(int a);
    virtual bool FUN_004bd7f0(int *a, unsigned int b, int c, int d, int e);
    virtual void FUN_004bd780(int a);
    virtual void FUN_004bece0(bool b);
    virtual void FUN_004bde70(PalHolder_r31 *a);
    // FUNCTION 0x004be5a0
    virtual void v44(void (__cdecl *cb)(Window_004bc2e0 *w, int a, int b, int c)) { m_34 = cb; }
    virtual void FUN_004bd520();
    virtual void FUN_004bf070(Stream_00500aa0 *st);
    virtual void FUN_004bcd10(int a);
    virtual void FUN_004bcd40(int a);
    virtual void FUN_004bcdd0(int a);
    virtual bool FUN_004bd740(int x, int y);
    virtual void FUN_004bf460(Writer_004c0630 *w);
    virtual void FUN_004bf340(const char *name);
    virtual Child_r31 *FUN_004bfe00(int text);
    virtual bool FUN_004bf8e0(int text);
    virtual bool FUN_004c0120(int a);
    virtual void FUN_004bd350();
    unsigned FUN_004bde50(int a, int b);
    void FUN_004be340();
    
    
    
    
    
    
    
    
    
    
    FORCED_v1522 bool Contains(int x, int y) const
    {
        return x >= m_04 && x < m_10 + m_04 && y >= m_08 && y < m_0c + m_08;
    }
    Window_004bc2e0(int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    
    bool FUN_004be930(int a);
    
    
    Child_r31 *FUN_004bea90();
    Child_r31 *FUN_004beab0();
    Child_r31 *FUN_004bead0(Child_r31 *c);
    Child_r31 *FUN_004beb10(Child_r31 *c);
    
    
    bool FUN_004bec80();
    int FUN_004bec90();
    
    
    
    
    
    
    
    
    
    Child_r31 *FUN_004bc2e0(int id);
    
    FORCED_v1522 void FreeChildren()
    {
        if (!m_44->empty()) {
            Child_r31 *c;
#if VERSION > 8
            while ((c = FUN_004bea90()) != 0) {
#else
            while ((c = First()) != 0) {
#endif
                c->v36(2, 0, 0);
                delete c;
            }
        }
        delete m_44;
    }
    void Destroy();
#if AUTOMENU_10
    void DrawBounds();
    void DrawShown();
    void FreeChild(Child_r31 *c);
    void FreeAll();
    void EmptyList();
#endif
#if AUTOMENU_10
    Child_r31 *At(int x, int y) { return FUN_004bbf70(x, y, 0); }
    void Bounds(Rect_r31 *r)
    {
        r->left = m_04;
        r->top = m_08;
        r->bottom = m_0c + r->top;
        r->right = m_10 + r->left;
    }
#endif
    void RemoveKey(unsigned long key)
    {
        if (m_40 != 0)
            m_40->Remove(key);
    }
#if VERSION > 8
    int Id() const;
#else
    int Id() const { return m_2c; }
#endif
    Child_r31 *Last()
    {
        if (!m_44->empty())
            return m_44->back();
        return 0;
    }
    Child_r31 *Next(Child_r31 *w)
    {
        WindowList::iterator it = FUN_004bbe00(*m_44, w);
        if (it == m_44->end())
            return 0;
#if AUTOMENU_10
        // LIKELY: it++; it brings list's operator++(int) into the object in front of _Tree::erase, the program's order
        it++;
#else
        ++it;
#endif
        if (it == m_44->end())
            return 0;
        return *it;
    }
#if AUTOMENU
    Child_r31 *Pressed(int value)
    {
#if VERSION > 8
        for (Child_r31 *w = FUN_004bea90(); w != 0; w = Next(w)) {
#else
        for (Child_r31 *w = First(); w != 0; w = Next(w)) {
#endif
            if (w->Kind() == 2 && w->Group() == value && w->v12())
                return w;
        }
        return 0;
    }
    void ReleaseGroup(int value)
    {
#if VERSION > 8
        for (Child_r31 *w = FUN_004bea90(); w != 0; w = Next(w)) {
#else
        for (Child_r31 *w = First(); w != 0; w = Next(w)) {
#endif
            if (w->Kind() == 2 && w->Group() == value && w->v12())
                w->FUN_004defd0(0);
        }
    }
    void DrawChildren(int pass)
    {
#if VERSION > 8
        for (Child_r31 *w = FUN_004bea90(); w != 0; w = Next(w))
#else
        for (Child_r31 *w = First(); w != 0; w = Next(w))
#endif
            w->v98(pass);
    }
#endif
    Child_r31 *Prev(Child_r31 *w)
    {
        WindowList::iterator it = FUN_004bbe00(*m_44, w);
        if (it == m_44->end())
            return 0;
        --it;
        if (it == m_44->end())
            return 0;
        return *it;
    }
    Child_r31 *First()
    {
        if (!m_44->empty())
            return m_44->front();
        return 0;
    }
    void SetBounds(int x, int y, int w, int h)
    {
        Rect_r31 q;
        FUN_004bc720();
        q.left = x;
        q.top = y;
        q.right = x + w;
        q.bottom = y + h;
        m_04 = q.left;
        m_08 = q.top;
        m_0c = q.bottom - q.top;
        m_10 = q.right - q.left;
        FUN_004bc720();
    }
    
    
    
    
    
    void FUN_004bc7d0(bool b);
    
    Child_r31 *FUN_004bc310(int index);
    
    
    
    Child_r31 *FUN_004bc180(int x, int y, int *outIdx, int *outDx, int *outDy);
    
    Child_r31 *FUN_004bc350(int v, int mode);
    Child_r31 *FUN_004bbf70(int x, int y, Child_r31 *start);
    Child_r31 *FUN_004bc060(int x, int y, Child_r31 *start, HitFilter filter, int arg);
    
    
    void FUN_004bd580(int a, int b, int c);
    void FUN_004bd730(int a);
    
    
    void FUN_004bd2e0(int x, int y, int w, int h, unsigned char flags);
    
    
    
    
    
    
    void FUN_004bd230(int *r);
    void FUN_004bd260(int *r);
    
    
    
#if VERSION > 7
    inline void FitTo_v1512(Child_r31 *c, Rect_r31 &r, int i);
#endif
    int m_04, m_08, m_0c, m_10, m_14;
    unsigned m_18;
    int m_1c, m_20, m_24;
    int m_28, m_2c;
    int m_30;
    void (__cdecl *m_34)(Window_004bc2e0 *w, int a, int b, int c);
    Display_00696e90 *m_38;
    Palette_004fe570 m_3c;
    Obj_40 *m_40;
    WindowList *m_44;
#if !AUTOMENU_10
    int m_48;
#endif
    Sub_00500700 m_4c;
    Class_004bbe30 m_58;
    Sub_004dd190 m_90;
    Sub_004fe070 m_fc;
    Sub_005004e0 m_104;
    Sub_00500290 m_10c;

};

#if VERSION > 7
class Class_004ebc00 {
public:
    void FUN_004ec210(int index, int a);
};
#else
class Surf_r31 {
public:
    char m_pad[0x417];
    unsigned char m_417;
};
#endif

class PalData_r31 {
public:
    unsigned FUN_004ecac0(int a, int b);
#if VERSION > 7
    char m_pad[0x5c];
#else
    char m_pad[0x58];
#endif
    struct Entry {
#if VERSION > 7
        unsigned char b, g, r, pad;
#else
        unsigned char r, g, b, pad;
#endif
        unsigned Packed() const
        {
            return (((r | 0xffff8000u) << 8 | g) << 8) | b;
        }
    } m_58[0x100];
};

class PalHolder_r31 {
public:
    char m_pad[4];
    PalData_r31 *m_04;
};

class Writer_004c0630 {
public:
#if VERSION > 8
    // no constructor: the program has no copy of one behind this object (as in src/rgs/RGSDistNode.cpp)
#elif VERSION > 7
    Writer_004c0630(ostream *s) : m_00(s), m_04(0), m_08(0), m_v1512_0c(0) {}
#else
    Writer_004c0630(ostream *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Writer_004c0630();
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_v1512_0c;
#endif
    int FUN_004c0ba0(int v);
    int FUN_004c0c20();
    int FUN_004c0c70();
    int FUN_004c0d10();
};

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00664ad0
int Sub_004fe070::Handle() const
{
    return m_04;
}
#endif

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00664ae0 {
    int Is() const;
    int m_00, m_04;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00664ae0
int Part_v1522_00664ae0::Is() const
{
    return m_04 != 0;
}
#endif

// FUNCTION v1522 0x00664af0
inline int Sub_00500700::Flags() const { return m_04; }

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00664b00 {
    void Nothing();
};
// FUNCTION v1522 0x00664b00
void Part_v1522_00664b00::Nothing()
{
}

// FUNCTION v1522 0x00664b10
inline void Sub_00500700::SetFlags(unsigned flags) { m_04 = flags; }

// FUNCTION v1522 0x00664b20
inline void Sub_00500700::Add(int bits) { m_04 = (m_04 & 0x1f) | bits; }

// FUNCTION v1522 0x00664b30
inline int Sub_00500700::Low5() const { return m_04 & 0x1f; }

// FUNCTION v1522 0x00664b40
inline void Sub_00500700::SetKind(int kind) { m_08 = kind; }

// FUNCTION v1522 0x00664b50
inline int Sub_004dd190::Get20() const { return m_20; }

// FUNCTION v1522 0x00664b60
inline int StreamBase_v1522::Peek() const { return *m_04; }
// FUNCTION v1522 0x00664b70
inline int Stream_00500aa0::Next()
{
    return *m_04++;
}

// FUNCTION v1522 0x00664b80
inline void StreamBase_v1522::Skip() { m_04++; }
#endif

#if VERSION >= V1_0_0_26
class CYString;
#endif
class Class_005018f0 {
public:
#if VERSION > 8
    Class_005018f0(class Class_004c0d80 *a1, int a2, int a3);
#elif VERSION >= V1_0_0_26
    Class_005018f0(int a1, int a2, int a3);
#else
    Class_005018f0(int a1, int a2);
#endif
    virtual ~Class_005018f0();
#if VERSION >= V1_0_0_26
#if VERSION > 7
    virtual bool V1(const CYString *a1, const CYString *a2, bool a3, bool a4, bool a5, bool a6, bool a7);
#else
    virtual char V1(const CYString *a1, const CYString *a2, int a3, int a4, int a5, int a6);
#endif
#else
    virtual char V1(const char *a1, const char *a2, int a3, int a4, int a5, int a6);
#endif
    virtual bool V2(const CYString *, const CYString *, bool, bool, bool, bool);
    virtual bool V3(const CYString *, const CYString *, bool, bool);
    virtual char V4();
    char FUN_00500f00(int *a1);
    char FUN_00501080(int *a1);
    char FUN_00501150(int *a1);
    char FUN_00500db0(Rect_r31 *a1);
    char FUN_00500d50(int *a1);
    char FUN_005011b0(int *a1);
    int m_04;
    char m_08;
    int m_0c, m_10, m_14;
#if VERSION >= V1_0_0_26
    int v26_18;
#endif
};

// The reader with the dialog scripts' separators and comment mark.
#if VERSION >= V1_0_0_26
extern CYString *gA_v26_006c1340, *gA_v26_006c133c;   // the separators and the comment mark
#endif
class Parser_004ff310 : public Class_005018f0 {
public:
#if VERSION > 8
    // FUNCTION v1522 0x00664b90
    Parser_004ff310(int text) : Class_005018f0((class Class_004c0d80 *)text, 0x200, 0) {}
#elif VERSION >= V1_0_0_26
    Parser_004ff310(int a1, int a2, int a3 = 0) : Class_005018f0(a1, a2, a3) {}
#else
    Parser_004ff310(int a1, int a2) : Class_005018f0(a1, a2) {}
#endif
    // the next token
    // FUNCTION 0x004bfdb0
    virtual char V4()
    {
#if VERSION > 7
        return V1(gA_v26_006c1340, gA_v26_006c133c, 0, 0, 0, 0, 0);
#elif VERSION >= V1_0_0_26
        return V1(gA_v26_006c1340, gA_v26_006c133c, 0, 0, 0, 0);
#else
        return V1(" ,\t\r\n", "#", 0, 0, 0, 0);
#endif
    }
};

class Tags_005016b0 {
public:
    char FUN_00501730(Class_005018f0 *p, int *tag);
    void FUN_005016b0(Writer_004c0630 *w, int tag);
};
extern Tags_005016b0 gI_00697bcc, g_00697bd0, gF_00697bd8, g_00697bdc, gN_00697be4, gR_00697bfc, gH_00697c04;
void __cdecl FUN_00500cf0(Writer_004c0630 *w, int a, int b, int c, int d);

#if VERSION > 7
#include "cglib/CYString.h"
typedef Rect_r31 Rect4;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define WIDTH Width
#define HEIGHT Height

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
#define WIDTH v5
#define HEIGHT v7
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
    char m_pad[0x18 - 4];
    int m_18;
    char m_pad2[0x34 - 0x1c];
    int m_34;
    char m_pad3[0x40 - 0x38];
    Rect_r31 m_40;
    char m_pad4[0x60 - 0x50];
    Surf_r31 *m_60;
};
#endif
extern Display_00696e90 *gF_00696e90;
extern int gASY_00697184;
unsigned char __cdecl FUN_004d6850(unsigned char r, unsigned char g, unsigned char b, Surf_r31 *s);
void __cdecl FUN_004d6320(void);
void __cdecl FUN_004d6370(void);
void __cdecl FUN_004bc7f0(Rect_r31 *outer, Rect_r31 *inner, int mode);

class Frame_004ccf50 {
public:
    char m_pad[0xc];
    int m_0c;
    int m_10;
    char m_pad2[4];
    int m_18;
    int m_1c;
    int m_20;
    void FUN_004f1160(int a, int b, int c, int d);
};

struct Obj_p4 {
    int m_00;
    unsigned m_04;
};

class Handle_004ccf50 {
public:
    Frame_004ccf50 *FUN_004ccf50(int a, int b, int c, int d, int e, int f, unsigned *flags);
};

extern Rect_r31 gE_00656e08;
void __cdecl FUN_004d9140(Display_00696e90 *a);
void __cdecl FUN_004d9180(void);
int FUN_004c5500(int mask, int *x, int *y, int *z);
int FUN_004c5900(int mask, int *x, int *y, int *z);
int __cdecl FUN_004d6510(Rect_r31 *r);
void __cdecl FUN_004d19c0(int a, int b, int c, int d, unsigned color);
void __cdecl FUN_004d1b30(int a, int b, int c, int d, int e, int f, int g);

class Obj_184 {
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
    virtual void v34(int a, int *r);
    virtual int v35(int a);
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
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
#if VERSION >= V1_0_0_26
    virtual void v26_61_0();
    virtual void v26_61_1();
    virtual void v26_61_2();
    virtual void v26_61_3();
    virtual void v26_61_4();
    virtual void v26_61_5();
    virtual void v26_61_6();
    virtual void v26_61_7();
#endif
    virtual bool v97(int a);
};

class Class_004bd4f0 {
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
#if !AUTOMENU_10
    virtual void v9();
    virtual void v10();
    virtual void v11();
#endif
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual Obj_184 *v15();
    
    char m_pad[0x18 - 4];
    unsigned m_18;
};

class Target_004bd5c0 {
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
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
#if VERSION >= V1_0_0_26
    virtual void v26_54_0();
    virtual void v26_54_1();
    virtual void v26_54_2();
    virtual void v26_54_3();
    virtual void v26_54_4();
#endif
    virtual void v84();
    char m_pad[0x28 - 4];
    int m_28;
#if VERSION > 8
    // AT v1522 0x005376f0 ?FUN_v1522_005376f0@Target_004bd5c0@@QAEXH@Z
    void FUN_v1522_005376f0(int a);
#endif
};

class Class_004bd5c0 {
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
#if !AUTOMENU_10
    virtual void v9();
    virtual void v10();
    virtual void v11();
#endif
    virtual void v12();
    virtual void v13();
    virtual int v14();
    virtual void *v15(int a);
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual Target_004bd5c0 *v19(void *a);
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26(int a, int b, int c);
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
    virtual int v38(unsigned a);
    unsigned FUN_004bd5c0(int msg, unsigned a, int b);
    char m_pad[0x18 - 4];
    unsigned m_18;
    char m_pad2[0x28 - 0x1c];
    int m_28;
    char m_pad3[0x34 - 0x2c];
    int m_34;
};
char g_0064822c =
#include "0064822c.h"
;
unsigned __cdecl FUN_004c4f80(void);
unsigned __cdecl FUN_004c4e50(void);

class Class_004bce30 {
public:
    void FUN_004bce30();
    int FUN_004bce80();
    void FUN_004bce90(int a);
    char m_pad[0x1c];
    int m_1c;
};

class Handle_004d4370 {
public:
    void FUN_004d4d10(int id);
    int FUN_004d4c70(void (*cb)(), Window_004bc2e0 *w, int a);
};
Handle_004d4370 *FUN_004d4370();
void FUN_005028d0();

class Sub_004d5470 {
public:
    void FUN_004d5470(int a, int b);
};
class Mgr_004b9b50 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
    virtual void v3();
    virtual void v4(Window_004bc2e0 *w);
    virtual void v5();
    virtual int v6(unsigned a);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16(Obj_p4 *a, Rect_r31 *r);
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20(Child_r31 *a);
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
#if VERSION > 7
    virtual void v1512_35();
    virtual void v1512_36();
    virtual void v1512_37(Window_004bc2e0 *w, int color);    // clears the window
#endif
    char m_pad[0x20 - 4];
    Display_00696e90 *m_20;
    unsigned char m_24;
    char m_pad2[0x30 - 0x28];
    Sub_004d5470 *m_30;
};
extern "C" Mgr_004b9b50 *FUN_004b9b50(void);

class Class_00656d14 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
#if VERSION >= V1_0_0_26
    virtual void v26_06();
#endif
    virtual void V6();
#if VERSION > 7
    virtual void v1512_8();
    virtual void v1512_9();
    virtual void v1512_10();
    virtual void v1512_11();
    virtual void v1512_12();
    virtual void v1512_13();
    virtual void v1512_14();
#endif
};
extern Class_00656d14 *g_00656d14;
class Class_004c7880 {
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
    virtual void v10();
    virtual void v11();
};
Class_004c7880 *__cdecl FUN_004c7fd0();
bool FUN_004da390();
void FUN_004c5a00(int *x, int *y);
int FUN_004c5600(int mask, int *x, int *y, int *z);
int FUN_004c5800(int mask, int *x, int *y, int *z);
int FUN_004c52b0(int mask, int *x, int *y, int *z);
extern "C" void __cdecl FUN_004dc960(int value, char *buf);

static inline unsigned Col(const unsigned char *p, int o)
{
    return (((p[o] | 0xffff8000u) << 8 | p[o + 1]) << 8) | p[o + 2];
}

// FUNCTION 0x004bbe00
WindowList::iterator FUN_004bbe00(WindowList &l, Child_r31 *w)
{
#if VERSION > 7
    WindowList::iterator it;
    it = l.begin();
#else
    WindowList::iterator it = l.begin();
#endif
    while (it != l.end() && *it != w)
        ++it;
    return it;
}



#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION v1522 0x00664c70
MouseInfo_r60::MouseInfo_r60()
{
    m_x = 0;
    m_y = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_buttons = 0;
    m_18 = 0;
    m_hot = 0;
}

#if PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00664c90
void Child_r31::Send9(int a, int b) { v36(9, b, a); }
#endif
#endif
#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION v1522 0x00664cb0
__declspec(noinline) void Child_r31::Send5a() { v36(0x5a, 0, 0); }      // FITTED: the program calls it
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION v1522 0x00664cd0
inline int Child_r31::Has(int flags) const { return (m_10 & flags) != 0; }

// FUNCTION v1522 0x00664ce0
inline int Child_r31::Get28() const { return m_28; }

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00664cf0
int Window_004bc2e0::Id() const
{
    return m_2c;
}
#endif

// FUNCTION v1522 0x00664d00
inline char Child_r31::Get150() const { return m_150; }

// FUNCTION v1522 0x00664d10
inline void Class_004bbe30::Set00(char v) { m_00 = v; }
#if VERSION > 8 && PROGRAM_OF_9 == 2

// FUNCTION v902 0x0056e860
inline void Class_004bbe30::SetDone(char v) { m_01 = v; }

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the order of the functions in the editor)
// FUNCTION v1522 0x00664cf0
int Window_004bc2e0::Id() const
{
    return m_2c;
}
#endif

#endif

// FUNCTION v1522 0x00664d20
inline Palette_004fe570 *Window_004bc2e0::Shades() { return &m_3c; }

// FUNCTION v1522 0x00664d30
inline int Window_004bc2e0::Bit3() const { return m_18 >> 3 & 1; }

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00664d40 {
    bool Answer();
};
// FUNCTION v1522 0x00664d40
bool Part_v1522_00664d40::Answer()
{
    return true;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// FUNCTION v902 0x0056e8a0
int Window_004bc2e0::Shown() const { return ~(m_18 >> 7) & 1; }

#endif

// FUNCTION v1522 0x00664d50
inline void Window_004bc2e0::Send3() { v26(3, 0, 0); }

// FUNCTION v1522 0x00664d60
inline int Window_004bc2e0::Get30() const { return m_30; }
#if VERSION > 8 && PROGRAM_OF_9 == 2

// FUNCTION v902 0x0056e8d0
int Window_004bc2e0::Get04() const { return m_04; }

// FUNCTION v902 0x0056e8e0
int Window_004bc2e0::Get08() const { return m_08; }

// FUNCTION v902 0x0056e8f0
int Window_004bc2e0::Get10() const { return m_10; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// FUNCTION v902 0x0056e900
int Window_004bc2e0::Ask26(int id, int a, int b) { return FUN_004bcc80(id, 0x26, a, b); }

// FUNCTION v902 0x0056e920
int Window_004bc2e0::Ask60(int id, int a, int b) { return FUN_004bcc80(id, 0x60, a, b); }

#endif

// FUNCTION v1522 0x00664d70
int Window_004bc2e0::Tell18(int id) { return FUN_004bcc80(id, 0x18, 0, 0); }

// FUNCTION v1522 0x00664d90
int Window_004bc2e0::Tell27(int id, int a) { return FUN_004bcc80(id, 0x27, a, 0); }
#endif
// FUNCTION 0x004bbe30
void Class_004bbe30::FUN_004bbe30()
{
    m_00 = 0;
    m_01 = 0;
    m_04 = 0; m_08 = 0; m_0c = 0; m_10 = 0; m_14 = 0; m_18 = 0; m_1c = 0;
#if VERSION >= V1_0_0_26
    m_20 = 0; m_24 = 0; m_28 = 0; m_2c = 0; m_30 = 0; m_34 = 0; v26_30 = 0; v26_34 = 0; v26_38 = 0;
#else
    m_20 = 0; m_24 = 0; m_28 = 0; m_2c = 0; m_30 = 0; m_34 = 0;
#endif
}

// FUNCTION 0x004bbe60
Class_004bbe30::Class_004bbe30()
{
    m_00 = 0;
    m_01 = 0;
    m_04 = 0; m_08 = 0; m_0c = 0; m_10 = 0; m_14 = 0; m_18 = 0; m_1c = 0;
#if VERSION >= V1_0_0_26
    m_20 = 0; m_24 = 0; m_28 = 0; m_2c = 0; m_30 = 0; m_34 = 0; v26_30 = 0; v26_34 = 0; v26_38 = 0;
#else
    m_20 = 0; m_24 = 0; m_28 = 0; m_2c = 0; m_30 = 0; m_34 = 0;
#endif
}

#if !AUTOMENU_10
// FUNCTION v1522 0x00664e30
// FUNCTION 0x004bbea0
void Window_004bc2e0::FUN_004bbea0(int a)
{
    m_48 = a;
#if VERSION > 8
    Mgr_004b9b50 *m = FUN_004b9b50();
    m->m_30->FUN_004d5470(0, 0);
#else
    Sub_004d5470 *s = FUN_004b9b50()->m_30;
    s->FUN_004d5470(0, 0);
#endif
}

// FUNCTION 0x004bbec0
int Window_004bc2e0::FUN_004bbec0()
{
    return m_48;
}

#if VERSION > 7
// FUNCTION 0x004bbed0
void Window_004bc2e0::FUN_004bbed0()
{
    FUN_004b9b50()->v1512_37(this, FUN_004bbec0());
}
#else
// FUNCTION 0x004bbed0
void Window_004bc2e0::FUN_004bbed0()
{
    int v = FUN_004bbec0();
    if (v != 0) {
        if (m_38 != 0)
            FUN_004d9140(m_38);
        Rect_r31 save = gF_00696e90->m_40;
        gF_00696e90->v19(&gE_00656e08);
        FUN_004d1b30(gE_00656e08.left, gE_00656e08.top, gE_00656e08.right, gE_00656e08.bottom, v, 0, 1);
        gF_00696e90->v19(&save);
        if (m_38 != 0)
            FUN_004d9180();
    }
}
#endif

#endif
// FUNCTION 0x004bbf70
Child_r31 *Window_004bc2e0::FUN_004bbf70(int x, int y, Child_r31 *start)
{
#if AUTOMENU_10
    Rect_r31 r;
    if (!m_44->empty()) {
        if (start == 0)
            start = m_44->back();
        while (start != 0) {
            start->v7((int *)&r);
            if (x >= r.left && x < r.right && y >= r.top && y < r.bottom)
                return start;
            start = Prev(start);
        }
    }
    return 0;
#else
    Rect_r31 r;
    if (!m_44->empty()) {
        if (start == 0) {
#if VERSION > 8
            for (WindowList::reverse_iterator it = m_44->rbegin(); it != m_44->rend(); ++it) {
#else
            WindowList::iterator it = m_44->end();
            while (--it != m_44->end()) {
#endif
                Child_r31 *w = *it;
                w->v7((int *)&r);
                if (x >= r.left && x < r.right && y >= r.top && y < r.bottom)
                    return w;
            }
        } else {
            do {
                start->v7((int *)&r);
                if (x >= r.left && x < r.right && y >= r.top && y < r.bottom)
                    return start;
#if VERSION > 8
                start = FUN_004beb10(start);
#else
                WindowList::iterator it = FUN_004bbe00(*m_44, start);
                if (it == m_44->end())
                    break;
                --it;
                if (it == m_44->end())
                    break;
                start = *it;
#endif
            } while (start != 0);
        }
    }
    return 0;
#endif
}

// FUNCTION 0x004bc060
Child_r31 *Window_004bc2e0::FUN_004bc060(int x, int y, Child_r31 *start, HitFilter filter, int arg)
{
    Rect_r31 r;
    if (!m_44->empty() && filter != 0) {
        if (start == 0) {
#if VERSION > 8
            for (WindowList::reverse_iterator it = m_44->rbegin(); it != m_44->rend(); ++it) {
#else
            WindowList::iterator it = m_44->end();
            while (--it != m_44->end()) {
#endif
                Child_r31 *w = *it;
                w->v7((int *)&r);
                if (x >= r.left && x < r.right && y >= r.top && y < r.bottom && filter(w, arg))
                    return w;
            }
        } else {
            do {
                start->v7((int *)&r);
                if (x >= r.left && x < r.right && y >= r.top && y < r.bottom && filter(start, arg))
                    return start;
#if VERSION > 8
                start = FUN_004beb10(start);
#else
                WindowList::iterator it = FUN_004bbe00(*m_44, start);
                if (it == m_44->end())
                    break;
                --it;
                if (it == m_44->end())
                    break;
                start = *it;
#endif
            } while (start != 0);
        }
    }
    return 0;
}


#if VERSION <= 8
// The small functions of these classes. Macros here: inline functions move the initializers of these versions.
#define Has(flags) m_10 & (flags)
#define Get28() m_28
#define Get150() m_150
#define Peek() m_04[0]
#define Skip() Next()
#define Set00(v) m_00 = v
#define Low5() m_04 & 0x1f
#define Flags() m_04
#define Get20() m_20
#define Bit3() (m_18 >> 3 & 1)
#define Send3() v26(3, 0, 0)
#define Get30() m_30
#define Shades() (&m_3c)
#endif
// FUNCTION 0x004bc180
Child_r31 *Window_004bc2e0::FUN_004bc180(int x, int y, int *outIdx, int *outDx, int *outDy)
{
    Child_r31 *best = 0;
    int bestVal = 0;
    Rect_r31 rect;
    if (outDx != 0)
        *outDx = 0;
    if (outDy != 0)
        *outDy = 0;
    if (!m_44->empty()) {
#if VERSION > 8
        for (WindowList::reverse_iterator it = m_44->rbegin(); it != m_44->rend(); ++it) {
            Child_r31 *w = *it;
#elif AUTOMENU && VERSION < V1_0_0_26
        Child_r31 *w = m_44->back();
        while (w != 0) {
#else
        WindowList::iterator it = m_44->end();
        --it;
        if (it != m_44->end()) do {
            Child_r31 *w = *it;
#endif
            int idx;
            if (!(w->Has(0x80)) && w->v14() > 0 && (idx = w->v33(x, y)) != -1 &&
                (best == 0 || w->v35(idx) > bestVal)) {
                if (!w->v23()) {
                    best = w;
                } else {
                    int r = w->v28(x, y, outDx, outDy);
                    if (r != -1 && w->v36(0x1f, r, 0) != 2) {
                        idx = 0;
                        best = w;
                    }
                }
                if (best != 0) {
                    best->v34(idx, (int *)&rect);
                    *outIdx = idx;
                    if (outDx != 0)
                        *outDx = x - rect.left;
                    if (outDy != 0)
                        *outDy = y - rect.top;
                    bestVal = best->v35(*outIdx);
                }
            }
#if VERSION > 8
        }
#elif AUTOMENU && VERSION < V1_0_0_26
            w = Prev(w);
        }
#else
        } while (--it != m_44->end());
#endif
    }
    return best;
}


// FUNCTION 0x004bc2e0
Child_r31 *Window_004bc2e0::FUN_004bc2e0(int id)
{
#if AUTOMENU_10
#if VERSION > 8
    for (Child_r31 *w = FUN_004bea90(); w != 0; w = Next(w)) {
#else
    for (Child_r31 *w = First(); w != 0; w = Next(w)) {
#endif
        if (w->m_14 == id)
            return w;
    }
    return 0;
#else
    if (!m_44->empty()) {
        for (WindowList::iterator it = m_44->begin(); it != m_44->end(); ++it) {
            Child_r31 *w = *it;
            if (w->m_14 == id)
                return w;
        }
    }
    return 0;
#endif
}

// FUNCTION 0x004bc310
Child_r31 *Window_004bc2e0::FUN_004bc310(int index)
{
#if AUTOMENU_10
    if (!m_44->empty()) {
        int n = 0;
        for (Child_r31 *w = m_44->front(); w != 0; w = Next(w), n++) {
            if (index == n)
                return w;
        }
    }
    return 0;
#else
    if (!m_44->empty() && index >= 0 && m_44->size() < (unsigned)index) {
        int n = 0;
        for (WindowList::iterator it = m_44->begin(); it != m_44->end(); ++it) {
            if (n++ == index)
                return *it;
        }
    }
    return 0;
#endif
}

// FUNCTION 0x004bc350
Child_r31 *Window_004bc2e0::FUN_004bc350(int v, int mode)
{
    if (mode == 0)
        return FUN_004bc310(v);
    if (mode == 1)
        return FUN_004bc2e0(v);
    if (mode == 2)
        return (Child_r31 *)v;
    return 0;
}


// FUNCTION 0x004bc3f0
Child_r31 *Window_004bc2e0::FUN_004bc3f0(int value)
{
#if AUTOMENU_10
    return Pressed(value);
#else
    if (!m_44->empty()) {
        WindowList::iterator it = m_44->begin();
        while (it != m_44->end()) {
            Child_r31 *w = *it;
            if (w->Get28() == 2 && w->m_2c == value && w->v12())
                return w;
            ++it;
        }
    }
    return 0;
#endif
}

// FUNCTION 0x004bc450
void Window_004bc2e0::FUN_004bc450(int value, Child_r31 *target)
{
#if AUTOMENU_10
    ReleaseGroup(value);
    if (target != 0)
        target->FUN_004defd0(1);
#else
    if (!m_44->empty()) {
        WindowList::iterator it = m_44->begin();
        while (it != m_44->end()) {
            Child_r31 *w = *it;
            if (w->Get28() == 2 && w->m_2c == value && w->v12())
                w->FUN_004defd0(0);
            ++it;
        }
    }
    if (target != 0)
        target->FUN_004defd0(1);
#endif
}

// FUNCTION 0x004bc4b0
void Window_004bc2e0::FUN_004bc4b0()
{
    if (!m_44->empty()) {
        Child_r31 *w = *m_44->begin();
        while (w != 0) {
            if (w->v13())
                w->v36(0x34, 0, 0);
#if VERSION > 8
            w = FUN_004bead0(w);
#else
            WindowList::iterator it = FUN_004bbe00(*m_44, w);
            if (it == m_44->end())
                return;
            ++it;
            if (it == m_44->end())
                return;
            w = *it;
#endif
        }
    }
}

// FUNCTION 0x004bc520
Child_r31 *Window_004bc2e0::FUN_004bc520()
{
#if AUTOMENU_10
#if VERSION > 8
    for (Child_r31 *w = FUN_004bea90(); w != 0; w = Next(w)) {
#else
    for (Child_r31 *w = First(); w != 0; w = Next(w)) {
#endif
        if (w->v13())
            return w;
    }
    return 0;
#else
    if (!m_44->empty()) {
        WindowList::iterator it = m_44->begin();
        while (it != m_44->end()) {
            Child_r31 *w = *it;
            if (w->v13())
                return w;
            ++it;
        }
    }
    return 0;
#endif
}

// FUNCTION 0x004bc560
void Window_004bc2e0::FUN_004bc560()
{
#if AUTOMENU_10
#if VERSION > 8
    for (Child_r31 *w = FUN_004bea90(); w != 0; w = Next(w)) {
#else
    for (Child_r31 *w = First(); w != 0; w = Next(w)) {
#endif
        if (w->v15())
            w->v59(0);
    }
#else
    if (!m_44->empty()) {
        for (WindowList::iterator it = m_44->begin(); it != m_44->end(); ++it) {
            Child_r31 *w = *it;
            if (w->v15())
                w->v59(0);
        }
    }
#endif
}

// FUNCTION 0x004bc5a0
void Window_004bc2e0::FUN_004bc5a0(int id)
{
#if VERSION > 8
    if (Child_r31 *w = FUN_004bc2e0(id))
        w->v60();
#elif AUTOMENU && VERSION < V1_0_0_26
    Child_r31 *w = FUN_004bc2e0(id);
    if (w != 0)
        w->v60();
#else
    if (!m_44->empty()) {
        WindowList::iterator it = m_44->begin();
        while (it != m_44->end()) {
            Child_r31 *w = *it;
            if (w->m_14 == id) {
                if (w != 0)
                    w->v60();
                return;
            }
            ++it;
        }
    }
#endif
}

// FUNCTION 0x004bc5e0
Child_r31 *Window_004bc2e0::FUN_004bc5e0()
{
#if AUTOMENU_10
#if VERSION > 8
    for (Child_r31 *w = FUN_004bea90(); w != 0; w = Next(w)) {
#else
    for (Child_r31 *w = First(); w != 0; w = Next(w)) {
#endif
        if (w->v15())
            return w;
    }
    return 0;
#else
    if (!m_44->empty()) {
        for (WindowList::iterator it = m_44->begin(); it != m_44->end(); ++it) {
            Child_r31 *w = *it;
            if (w->v15())
                return w;
        }
    }
    return 0;
#endif
}

// FUNCTION 0x004bc620
// FUNCTION v1522 0x00669090
Child_r31 *Window_004bc2e0::FUN_004bc620(Child_r31 *start, int dir)
{
    if (!m_44->empty()) {
        if (start == 0) {
            if (dir == 0)
#if VERSION > 8
#if VERSION > 8
                start = FUN_004beab0();
#else
                start = Last();
#endif
#else
                start = m_44->back();
#endif
            else
#if VERSION > 8
                start = FUN_004bea90();
#else
                start = m_44->front();
#endif
        }
        Child_r31 *cur = start;
        do {
            if (dir == 0) {
#if VERSION > 8
                cur = FUN_004bead0(cur);
#else
                cur = Next(cur);
#endif
                if (cur == 0)
#if VERSION > 8
                    cur = FUN_004bea90();
#else
                    cur = First();
#endif
            } else {
#if VERSION > 8
                cur = FUN_004beb10(cur);
#else
                cur = Prev(cur);
#endif
                if (cur == 0)
#if VERSION > 8
                    cur = FUN_004beab0();
#else
                    cur = Last();
#endif
            }
            if (cur->m_10 & 0x1000000)
                return cur;
        } while (cur != start);
    }
    return 0;
}

#if VERSION <= 8
// FUNCTION 0x004bc720
void Window_004bc2e0::FUN_004bc720()
{
    if (((unsigned char)~(unsigned char)(m_18 >> 7) & 1) != 0) {
        Rect_r31 r;
        r.left = m_04;
        r.top = m_08;
        r.bottom = m_08 + m_0c;
        r.right = m_04 + m_10;
        v20((int *)&r);
    }
}
#else
// FUNCTION 0x004bc720
void Window_004bc2e0::FUN_004bc720()
{
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
    if (((unsigned char)~(unsigned char)(m_18 >> 7) & 1) != 0) {
        Rect_r31 r;
        r.left = m_04;
        r.top = m_08;
        r.bottom = m_08 + m_0c;
        r.right = m_04 + m_10;
        v20((int *)&r);
    }
}
#endif

// AT 0x004b9b50 _FUN_004b9b50

// FUNCTION v1522 0x00664e90
// FUNCTION 0x004bc760
void __stdcall FUN_004bc760(int a)
{
#if VERSION > 8
    Mgr_004b9b50 *m = FUN_004b9b50();
    m->m_30->FUN_004d5470(a, 0);
#else
    Sub_004d5470 *s = FUN_004b9b50()->m_30;
    s->FUN_004d5470(a, 0);
#endif
}

#if VERSION <= 8
// FUNCTION 0x004bc780
void Window_004bc2e0::FUN_004bc780(int *a1)
{
    Rect_r31 q = *(Rect_r31 *)a1;
#if VERSION > 8
    { int dy = m_08, dx = m_04; q.left += dx; q.right += dx; q.top += dy; q.bottom += dy; }
#else
    q.Offset(m_04, m_08);
#endif
    v20((int *)&q);
}
#else
// FUNCTION 0x004bc780
void Window_004bc2e0::FUN_004bc780(int *a1)
{
    Rect_r31 q = *(Rect_r31 *)a1;
#if VERSION > 8
    Offset_00555890((Rect_00555740 *)&q, m_04, m_08);
#else
    q.Offset(m_04, m_08);
#endif
    v20((int *)&q);
}
#endif


// FUNCTION 0x004bc7d0
void Window_004bc2e0::FUN_004bc7d0(bool b)
{
    m_18 = (m_18 & ~0x100u) | (b ? 0 : 0x100);
}

#if VERSION <= 8
// FUNCTION 0x004bc7f0
void FUN_004bc7f0(Rect_r31 *outer, Rect_r31 *inner, int mode)
{
    int w = inner->right - inner->left;
    int h = inner->bottom - inner->top;
    switch (mode) {
    case 0:
#if VERSION > 8
        { int dy = outer->top, dx = outer->left; inner->left += dx; inner->right += dx; inner->top += dy; inner->bottom += dy; }
#else
        inner->Offset(outer->left, outer->top);
#endif
        break;
    case 1:
        inner->top = outer->top;
        inner->left = outer->left;
        inner->right = inner->left + w;
        inner->bottom = inner->top + h;
        break;
    case 2:
#if VERSION > 8
        inner->top = outer->top; inner->bottom = inner->top + h;
#else
        inner->MoveY(outer->top, h);
#endif
#if VERSION > 8
        inner->left = ((outer->right - outer->left - w) / 2 + outer->left); inner->right = inner->left + w;
#else
        inner->MoveX((outer->right - outer->left - w) / 2 + outer->left, w);
#endif
        break;
    case 3:
#if VERSION > 8
        inner->top = outer->top; inner->bottom = inner->top + h;
#else
        inner->MoveY(outer->top, h);
#endif
#if VERSION > 8
        inner->left = (outer->right - w); inner->right = inner->left + w;
#else
        inner->MoveX(outer->right - w, w);
#endif
        break;
    case 4:
#if VERSION > 8
        inner->top = ((outer->bottom - outer->top - h) / 2 + outer->top); inner->bottom = inner->top + h;
#else
        inner->MoveY((outer->bottom - outer->top - h) / 2 + outer->top, h);
#endif
#if VERSION > 8
        inner->left = (outer->right - w); inner->right = inner->left + w;
#else
        inner->MoveX(outer->right - w, w);
#endif
        break;
    case 5:
#if VERSION > 8
        inner->top = (outer->bottom - h); inner->bottom = inner->top + h;
#else
        inner->MoveY(outer->bottom - h, h);
#endif
#if VERSION > 8
        inner->left = (outer->right - w); inner->right = inner->left + w;
#else
        inner->MoveX(outer->right - w, w);
#endif
        break;
    case 6:
#if VERSION > 8
        inner->top = (outer->bottom - h); inner->bottom = inner->top + h;
#else
        inner->MoveY(outer->bottom - h, h);
#endif
#if VERSION > 8
        inner->left = ((outer->right - outer->left - w) / 2 + outer->left); inner->right = inner->left + w;
#else
        inner->MoveX((outer->right - outer->left - w) / 2 + outer->left, w);
#endif
        break;
    case 7:
#if VERSION > 8
        inner->top = (outer->bottom - h); inner->bottom = inner->top + h;
#else
        inner->MoveY(outer->bottom - h, h);
#endif
#if VERSION > 8
        inner->left = outer->left; inner->right = inner->left + w;
#else
        inner->MoveX(outer->left, w);
#endif
        break;
    case 8:
#if VERSION > 8
        inner->top = ((outer->bottom - outer->top - h) / 2 + outer->top); inner->bottom = inner->top + h;
#else
        inner->MoveY((outer->bottom - outer->top - h) / 2 + outer->top, h);
#endif
#if VERSION > 8
        inner->left = outer->left; inner->right = inner->left + w;
#else
        inner->MoveX(outer->left, w);
#endif
        break;
    case 9:
#if VERSION > 8
        inner->top = ((outer->bottom - outer->top - h) / 2 + outer->top); inner->bottom = inner->top + h;
#else
        inner->MoveY((outer->bottom - outer->top - h) / 2 + outer->top, h);
#endif
#if VERSION > 8
        inner->left = ((outer->right - outer->left - w) / 2 + outer->left); inner->right = inner->left + w;
#else
        inner->MoveX((outer->right - outer->left - w) / 2 + outer->left, w);
#endif
        break;
    }
}
#else
void FUN_004bc7f0(Rect_r31 *outer, Rect_r31 *inner, int mode);
// FUNCTION 0x004bc7f0
void FUN_004bc7f0(Rect_r31 *outer, Rect_r31 *inner, int mode)
{
    int w = inner->right - inner->left;
    int h = inner->bottom - inner->top;
    switch (mode) {
    case 0:
#if VERSION > 8
        Offset_00555890((Rect_00555740 *)inner, outer->left, outer->top);
#else
        inner->Offset(outer->left, outer->top);
#endif
        break;
    case 1:
        inner->top = outer->top;
        inner->left = outer->left;
        inner->right = inner->left + w;
        inner->bottom = inner->top + h;
        break;
    case 2:
#if VERSION > 8
        inner->top = outer->top; inner->bottom = inner->top + h;
#else
        inner->MoveY(outer->top, h);
#endif
#if VERSION > 8
        inner->left = ((outer->right - outer->left - w) / 2 + outer->left); inner->right = inner->left + w;
#else
        inner->MoveX((outer->right - outer->left - w) / 2 + outer->left, w);
#endif
        break;
    case 3:
#if VERSION > 8
        inner->top = outer->top; inner->bottom = inner->top + h;
#else
        inner->MoveY(outer->top, h);
#endif
#if VERSION > 8
        inner->left = (outer->right - w); inner->right = inner->left + w;
#else
        inner->MoveX(outer->right - w, w);
#endif
        break;
    case 4:
#if VERSION > 8
        inner->top = ((outer->bottom - outer->top - h) / 2 + outer->top); inner->bottom = inner->top + h;
#else
        inner->MoveY((outer->bottom - outer->top - h) / 2 + outer->top, h);
#endif
#if VERSION > 8
        inner->left = (outer->right - w); inner->right = inner->left + w;
#else
        inner->MoveX(outer->right - w, w);
#endif
        break;
    case 5:
#if VERSION > 8
        inner->top = (outer->bottom - h); inner->bottom = inner->top + h;
#else
        inner->MoveY(outer->bottom - h, h);
#endif
#if VERSION > 8
        inner->left = (outer->right - w); inner->right = inner->left + w;
#else
        inner->MoveX(outer->right - w, w);
#endif
        break;
    case 6:
#if VERSION > 8
        inner->top = (outer->bottom - h); inner->bottom = inner->top + h;
#else
        inner->MoveY(outer->bottom - h, h);
#endif
#if VERSION > 8
        inner->left = ((outer->right - outer->left - w) / 2 + outer->left); inner->right = inner->left + w;
#else
        inner->MoveX((outer->right - outer->left - w) / 2 + outer->left, w);
#endif
        break;
    case 7:
#if VERSION > 8
        inner->top = (outer->bottom - h); inner->bottom = inner->top + h;
#else
        inner->MoveY(outer->bottom - h, h);
#endif
#if VERSION > 8
        inner->left = outer->left; inner->right = inner->left + w;
#else
        inner->MoveX(outer->left, w);
#endif
        break;
    case 8:
#if VERSION > 8
        inner->top = ((outer->bottom - outer->top - h) / 2 + outer->top); inner->bottom = inner->top + h;
#else
        inner->MoveY((outer->bottom - outer->top - h) / 2 + outer->top, h);
#endif
#if VERSION > 8
        inner->left = outer->left; inner->right = inner->left + w;
#else
        inner->MoveX(outer->left, w);
#endif
        break;
    case 9:
#if VERSION > 8
        inner->top = ((outer->bottom - outer->top - h) / 2 + outer->top); inner->bottom = inner->top + h;
#else
        inner->MoveY((outer->bottom - outer->top - h) / 2 + outer->top, h);
#endif
#if VERSION > 8
        inner->left = ((outer->right - outer->left - w) / 2 + outer->left); inner->right = inner->left + w;
#else
        inner->MoveX((outer->right - outer->left - w) / 2 + outer->left, w);
#endif
        break;
    }
}
#endif

// Draws one frame of a picture into a rectangle, or tiles it. The object itself is never used.
class Class_004bc9b0 {
public:
    
};

#if VERSION > 7
// FUNCTION 0x004bc9b0
void Window_004bc2e0::FUN_004bc9b0(Handle_004ccf50 *h, int a, int b, int x, Obj_p4 *c, int center, Rect_r31 *clip)
{
    Rect_r31 rc;
    unsigned flags = 0x40000000;
    Frame_004ccf50 *f;
    if (h != 0 && (f = h->FUN_004ccf50(a, b, x, 0, 0, 0, &flags)) != 0 &&
        ((unsigned char)~(unsigned char)(flags >> 0x1e) & 1) != 0) {
        FUN_004d6320();
        if (FUN_004d6510(clip) != 0) {
            Rect_r31 save;
            gF_00696e90->SwapClipRect(clip, &save);
            rc.left = 0;
            rc.top = 0;
            rc.right = f->m_10;
            rc.bottom = f->m_0c;
            if (c->m_04 & 0x40000) {
                FUN_004bc7f0(clip, &rc, 1);
                for (int y = rc.top; y < clip->bottom; y += f->m_0c) {
                    for (int x = rc.left; x < clip->right; x += f->m_10)
                        f->FUN_004f1160(x, y, f->m_20, 0);
                }
            } else {
                FUN_004bc7f0(clip, &rc, center);
                if (center != 0)
#if VERSION > 8
                    { int dy = f->m_1c, dx = f->m_18; rc.left += dx; rc.right += dx; rc.top += dy; rc.bottom += dy; }
#else
                    rc.Offset(f->m_18, f->m_1c);
#endif
                f->FUN_004f1160(rc.left, rc.top, f->m_20, 0);
            }
            FUN_004b9b50()->v16(c, clip);
            gF_00696e90->SetClipRect((int *)&save);
        }
        FUN_004d6370();
    }
}
#else
// FUNCTION 0x004bc9b0
void Window_004bc2e0::FUN_004bc9b0(Handle_004ccf50 *h, int a, int b, int x, Obj_p4 *c, int center, Rect_r31 *clip)
{
    Rect_r31 rc;
    unsigned flags = 0x40000000;
    Frame_004ccf50 *f;
    if (h != 0 && (f = h->FUN_004ccf50(a, b, x, 0, 0, 0, &flags)) != 0 &&
        ((unsigned char)~(unsigned char)(flags >> 0x1e) & 1) != 0) {
        FUN_004d6320();
        if (FUN_004d6510(clip) != 0) {
            Rect_r31 save = gF_00696e90->m_40;
            gF_00696e90->v19(clip);
            rc.left = 0;
            rc.top = 0;
            rc.right = f->m_10;
            rc.bottom = f->m_0c;
            if (c->m_04 & 0x40000) {
                FUN_004bc7f0(clip, &rc, 1);
                for (int y = rc.top; y < clip->bottom; y += f->m_0c) {
                    for (int x = rc.left; x < clip->right; x += f->m_10)
                        f->FUN_004f1160(x, y, f->m_20, 0);
                }
            } else {
                FUN_004bc7f0(clip, &rc, center);
                if (center != 0)
#if VERSION > 8
                    { int dy = f->m_1c, dx = f->m_18; rc.left += dx; rc.right += dx; rc.top += dy; rc.bottom += dy; }
#else
                    rc.Offset(f->m_18, f->m_1c);
#endif
                f->FUN_004f1160(rc.left, rc.top, f->m_20, 0);
            }
            FUN_004b9b50()->v16(c, clip);
            gF_00696e90->v19(&save);
        }
        FUN_004d6370();
    }
}
#endif


#if VERSION <= 8
// FUNCTION 0x004bcb50
void Window_004bc2e0::FUN_004bcb50()
{
    Rect_r31 r;
    r.left = m_04;
    r.top = m_08;
    r.bottom = m_0c + r.top;
    r.right = m_10 + r.left;
    int shade = Bit3() << 1;
    if (m_90.m_2c != 0) {
        m_90.FUN_004dd8d0((int *)&r, shade);
        return;
    }
    if ((m_4c.Low5()) == 0 && (m_4c.Flags() & 0x100000) == 0) {
        FUN_004d19c0(r.left + 1, r.top + 1, r.right - 1, r.bottom - 1, Shades()->FUN_004fe570(0, shade));
        FUN_004d19c0(r.left, r.top, r.right, r.top + 1, Shades()->FUN_004fe570(1, shade));
        FUN_004d19c0(r.left, r.top, r.left + 1, r.bottom - 1, Shades()->FUN_004fe570(1, shade));
        FUN_004d19c0(r.left, r.bottom - 1, r.right, r.bottom, Shades()->FUN_004fe570(2, shade));
        FUN_004d19c0(r.right - 1, r.top + 1, r.right, r.bottom, Shades()->FUN_004fe570(2, shade));
    }
}
#else
// FUNCTION 0x004bcb50
void Window_004bc2e0::FUN_004bcb50()
{
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
    Rect_r31 r;
    r.left = m_04;
    r.top = m_08;
    r.bottom = m_0c + r.top;
    r.right = m_10 + r.left;
    int shade = Bit3() << 1;
    if (m_90.m_2c != 0) {
        m_90.FUN_004dd8d0((int *)&r, shade);
        return;
    }
    if ((m_4c.Low5()) == 0 && (m_4c.Flags() & 0x100000) == 0) {
        FUN_004d19c0(r.left + 1, r.top + 1, r.right - 1, r.bottom - 1, Shades()->FUN_004fe570(0, shade));
        FUN_004d19c0(r.left, r.top, r.right, r.top + 1, Shades()->FUN_004fe570(1, shade));
        FUN_004d19c0(r.left, r.top, r.left + 1, r.bottom - 1, Shades()->FUN_004fe570(1, shade));
        FUN_004d19c0(r.left, r.bottom - 1, r.right, r.bottom, Shades()->FUN_004fe570(2, shade));
        FUN_004d19c0(r.right - 1, r.top + 1, r.right, r.bottom, Shades()->FUN_004fe570(2, shade));
    }
}
#endif


// FUNCTION 0x004bcc80
int Window_004bc2e0::FUN_004bcc80(int id, int a, int b, int c)
{
    Child_r31 *w = FUN_004bc2e0(id);
    if (w == 0)
        return 0;
    return w->v36(a, b, c);
}

// FUNCTION 0x004bcce0
int __stdcall FUN_004bcce0(Child_r31 *w, int a, int b, int c)
{
    if (w != 0)
        return w->v36(a, b, c);
    return 0;
}

// FUNCTION 0x004bcd10
void Window_004bc2e0::FUN_004bcd10(int a)
{
    m_90.FUN_004dd190(a);
    m_4c.m_04 |= a;
}

// FUNCTION 0x004bcd40
void Window_004bc2e0::FUN_004bcd40(int a)
{
#if VERSION > 8
    m_4c.SetKind(a);
#else
    m_4c.m_08 = a;
#endif
    if (a == 2) {
        m_90.FUN_004dcfe0(1);
#if VERSION > 8
        m_4c.Add(2);
#else
        m_4c.m_04 = m_4c.m_04 & 0x1d | 2;
#endif
        m_90.FUN_004dd950();
        return;
    }
    if (a == 3) {
        m_90.FUN_004dcfe0(2);
#if VERSION > 8
        m_4c.Add(4);
#else
        m_4c.m_04 = m_4c.m_04 & 0x1b | 4;
#endif
        m_90.FUN_004dd950();
        return;
    }
    if (a == 1) {
        m_90.FUN_004dcfe0(0);
#if VERSION > 8
        *(volatile int *)&m_4c.m_04 &= 0x1f;
#else
        m_4c.m_04 &= 0x1f;
#endif
        m_4c.SetFlags(0x100000);
    }
}

// FUNCTION 0x004bcdd0
void Window_004bc2e0::FUN_004bcdd0(int a)
{
    m_30 = a;
    m_90.FUN_004dd030(a);
    m_90.FUN_004dd950();
}


// FUNCTION 0x004bce30
void Class_004bce30::FUN_004bce30()
{
#if VERSION > 8
    if (*(volatile int *)&m_1c == 0)        // FITTED: the program loads it before the test
#else
    if (m_1c == 0)
#endif
        FUN_004b9b50()->v10();
}

// FUNCTION 0x004bce80
int Class_004bce30::FUN_004bce80()
{
    return m_1c;
}

// FUNCTION 0x004bce90
void Class_004bce30::FUN_004bce90(int a)
{
    m_1c = a;
}


// FUNCTION 0x004bcea0
void Window_004bc2e0::FUN_004bcea0()
{
    if (!m_44->empty()) {
        Child_r31 *w = *m_44->begin();
        while (w != 0) {
            w->v36(0x57, 0, 0);
#if VERSION > 8
            w = FUN_004bead0(w);
#else
            WindowList::iterator it = FUN_004bbe00(*m_44, w);
            if (it == m_44->end())
                return;
            ++it;
            if (it == m_44->end())
                return;
            w = *it;
#endif
        }
    }
}

// FUNCTION 0x004bcf00
void Window_004bc2e0::FUN_004bcf00()
{
    if (!m_44->empty() && (m_18 & 0x20) == 0) {
        Child_r31 *w = *m_44->begin();
        while (w != 0) {
            if (w->m_a8 != 0 && !w->m_a8->v30())
                w->v36(2, 0, 0);
#if VERSION > 8
            w = FUN_004bead0(w);
#else
            WindowList::iterator it = FUN_004bbe00(*m_44, w);
            if (it == m_44->end())
                return;
            ++it;
            if (it == m_44->end())
                return;
            w = *it;
#endif
        }
    }
}

// FUNCTION 0x004bcf80
void Window_004bc2e0::FUN_004bcf80(unsigned long key, int val)
{
    if (val != -1) {
        if (m_40 == 0)
            m_40 = new Obj_40;
        m_40->FUN_004c10d0(key, val);
    } else {
#if VERSION > 8
        if (m_40 != 0) { unsigned long k = key; m_40->std().erase(k); }      // (no copy of Remove there)
#else
        RemoveKey(key);
#endif
    }
}

// FUNCTION v1522 0x00665020
// FUNCTION 0x004bd150
void Window_004bc2e0::FUN_004bd150(int a, int b, int c, int d)
{
#if VERSION > 8
    FUN_004bcf80((((unsigned short)b & 0xff) | (a << 8)) << 8 | (unsigned char)d, c);      // `(unsigned short)b & 0xff`: a movzx whose sort key is above that of a << 8
#else
    FUN_004bcf80(((b & 0xff) | (a << 8)) << 8 | (d & 0xff), c);
#endif
}

// FUNCTION 0x004bd190
void Window_004bc2e0::FUN_004bd190(int a, int b)
{
    FUN_004bcf80((VERSION > 8 ? (unsigned char)a | 0x3e800 : (a & 0xff) | 0x3e800) << 8, b);
}

// FUNCTION 0x004bd1c0
bool Window_004bc2e0::FUN_004bd1c0(int a, int b)
{
    if (m_40 != 0)
        return m_40->FUN_004c1980(a, b);
    return false;
}

// FUNCTION 0x004bd1e0
int Window_004bc2e0::FUN_004bd1e0(unsigned key)
{
    int out;
    if (!FUN_004bd1c0(key, (int)&out)) {
        out = FUN_004b9b50()->v6(key);
        if (out == 0)
            FUN_004bd1c0((key & 0xff00) | 0x3e80000, (int)&out);
    }
    return out;
}

// FUNCTION 0x004bd230
void Window_004bc2e0::FUN_004bd230(int *r)
{
    r[0] = m_04;
    r[1] = m_08;
    r[3] = m_0c + m_08;
    r[2] = m_10 + m_04;
}

// FUNCTION 0x004bd260
void Window_004bc2e0::FUN_004bd260(int *r)
{
    m_04 = r[0];
    m_08 = r[1];
    m_0c = r[3] - r[1];
    m_10 = r[2] - r[0];
}

#if VERSION > 8
// FUNCTION 0x004bd350
void Window_004bc2e0::FUN_004bd350()
{
}
#endif

// FUNCTION 0x004bd290
void Window_004bc2e0::FUN_004bd290()
{
    if (!m_44->empty()) {
        Child_r31 *w = *m_44->begin();
        while (w != 0) {
            w->v3();
#if VERSION > 8
            w = FUN_004bead0(w);
#else
            WindowList::iterator it = FUN_004bbe00(*m_44, w);
            if (it == m_44->end())
                return;
            ++it;
            if (it == m_44->end())
                return;
            w = *it;
#endif
        }
    }
}

#if VERSION <= 8
// FUNCTION 0x004bd2e0
void Window_004bc2e0::FUN_004bd2e0(int x, int y, int w, int h, unsigned char flags)
{
    FUN_004bc720();
    Rect_r31 q;
    q.left = m_04;
    q.top = m_08;
    q.bottom = m_0c + q.top;
    q.right = m_10 + q.left;
    if ((flags & 1) == 0)
#if VERSION > 8
        { int dy = y - q.top, dx = x - q.left; q.left += dx; q.right += dx; q.top += dy; q.bottom += dy; }
#else
        q.Offset(x - q.left, y - q.top);
#endif
    if ((flags & 2) == 0) {
        q.bottom = q.top + h;
        q.right = q.left + w;
    }
    m_0c = q.bottom - q.top;
    m_10 = q.right - q.left;
    m_04 = q.left;
    m_08 = q.top;
    FUN_004bc720();
}
#else
// FUNCTION 0x004bd2e0
void Window_004bc2e0::FUN_004bd2e0(int x, int y, int w, int h, unsigned char flags)
{
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
    FUN_004bc720();
    Rect_r31 q;
    q.left = m_04;
    q.top = m_08;
    q.bottom = m_0c + q.top;
    q.right = m_10 + q.left;
    if ((flags & 1) == 0)
#if VERSION > 8
        { int dy = y - q.top, dx = x - q.left; q.left += dx; q.right += dx; q.top += dy; q.bottom += dy; }
#else
        q.Offset(x - q.left, y - q.top);
#endif
    if ((flags & 2) == 0) {
        q.bottom = q.top + h;
        q.right = q.left + w;
    }
    m_0c = q.bottom - q.top;
    m_10 = q.right - q.left;
    m_04 = q.left;
    m_08 = q.top;
    FUN_004bc720();
}
#endif

#if VERSION <= 8
// FUNCTION 0x004bd350
void Window_004bc2e0::FUN_004bd350()
{
}
#endif

#if VERSION > 7
// FUNCTION 0x004bd360
void Window_004bc2e0::FUN_004bd360()
{
    if (((unsigned char)~(unsigned char)(m_18 >> 7) & 1) == 0)
        return;
    FUN_004d6320();
    FUN_004bbed0();
    Rect_r31 clip;
    clip.left = m_04;
    clip.top = m_08;
    clip.bottom = m_0c + clip.top;
    clip.right = m_10 + clip.left;
    if (FUN_004d6510(&clip) != 0) {
        if (m_38 != 0)
            FUN_004d9140(m_38);
        Rect_r31 save;
        gF_00696e90->SwapClipRect(&gE_00656e08, &save);
        Send3();
        if (!m_44->empty()) {
#if VERSION > 8
            WindowList::iterator it;
            for (it = m_44->begin(); it != m_44->end(); ++it)
                (*it)->v98(0);
            for (it = m_44->begin(); it != m_44->end(); ++it)
                (*it)->v98(1);
#else
            WindowList::iterator it = m_44->begin();
            while (it != m_44->end()) {
                (*it)->v98(0);
                ++it;
            }
            it = m_44->begin();
            while (it != m_44->end()) {
                (*it)->v98(1);
                ++it;
            }
#endif
        }
        gF_00696e90->SetClipRect((int *)&save);
        if (m_38 != 0)
            FUN_004d9180();
    }
    FUN_004d6370();
}
#else
// FUNCTION 0x004bd360
void Window_004bc2e0::FUN_004bd360()
{
    FUN_004d6320();
#if !AUTOMENU_10
    FUN_004bbed0();
#endif
    Rect_r31 clip;
    clip.left = m_04;
    clip.top = m_08;
    clip.bottom = m_0c + clip.top;
    clip.right = m_10 + clip.left;
    if (FUN_004d6510(&clip) != 0) {
        if (m_38 != 0)
            FUN_004d9140(m_38);
        Rect_r31 save = gF_00696e90->m_40;
        gF_00696e90->v19(&gE_00656e08);
        Send3();
#if AUTOMENU_10
        if (!m_44->empty()) {
            DrawChildren(0);
            DrawChildren(1);
        }
#else
        if (!m_44->empty()) {
            WindowList::iterator it = m_44->begin();
            while (it != m_44->end()) {
                (*it)->v98(0);
                ++it;
            }
            it = m_44->begin();
            while (it != m_44->end()) {
                (*it)->v98(1);
                ++it;
            }
        }
#endif
        gF_00696e90->v19(&save);
        if (m_38 != 0)
            FUN_004d9180();
    }
    FUN_004d6370();
}
#endif


// FUNCTION 0x004bd470
Child_r31 *Window_004bc2e0::FUN_004bd470(int code)
{
#if AUTOMENU_10
    if (code != 0) {
#if VERSION > 8
        for (Child_r31 *w = FUN_004bea90(); w != 0; w = Next(w)) {
#else
        for (Child_r31 *w = First(); w != 0; w = Next(w)) {
#endif
            if (w->v14() > 0 && !w->v10()) {
                if (w->m_140.FUN_004fee00(code))
                    return w;
                if (code == 13 && w->v15())
                    return w;
            }
        }
    }
    return 0;
#else
    if (code != 0 && !m_44->empty()) {
        WindowList::iterator it = m_44->begin();
        while (it != m_44->end()) {
            Child_r31 *w = *it;
            if (w->v14() > 0 && !w->v10()) {
                if (w->m_140.FUN_004fee00(code))
                    return w;
                if (code == 13 && w->v15())
                    return w;
            }
            ++it;
        }
    }
    return 0;
#endif
}

// FUNCTION 0x004bd4f0
bool Window_004bc2e0::FUN_004bd4f0(int a)
{
    Obj_184 *o = ((Class_004bd4f0 *)this)->v15();
    if (o != 0 && (m_18 & 0x2000000) == 0)
        return o->v97(a);
    return false;
}

#if VERSION >= V1_0_0_26
// New in 1.0.0.26: adds a line to a list (message 0x26) and sets its value (message 0x60).
class Class_v26_004c6b40 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
    virtual int vf_64(int id, int msg, int a, int b);
    int FUN_v26_004c6b40(int id, int a, int b);
    int FUN_v26_004c6b80(int id, int a, int b);
#if VERSION > 8
    int FUN_v1522_00665210(int id);
#endif
};

// FUNCTION v26 0x004c6b40
int Class_v26_004c6b40::FUN_v26_004c6b40(int id, int a, int b)
{
    int line = vf_64(id, 0x26, a, 0);
    if (line != -1)
        vf_64(id, 0x60, line, b);
    return line;
}


// FUNCTION v26 0x004c6b80
int Class_v26_004c6b40::FUN_v26_004c6b80(int id, int a, int b)
{
    int line = vf_64(id, 0x26, a, 0);
    if (line != -1)
        vf_64(id, 0x60, line, b);
    return line;
}

#if VERSION > 8
// Takes all lines out of the box ID.
// FUNCTION v1522 0x00665210
int Class_v26_004c6b40::FUN_v1522_00665210(int id)
{
    while (vf_64(id, 0x18, 0, 0) > 0)
        vf_64(id, 0x27, 0, 0);
    return 0;
}
#endif
#endif


// FUNCTION 0x004bd520
void Window_004bc2e0::FUN_004bd520()
{
    if (m_38 != 0)
        FUN_004d9140(m_38);
#if AUTOMENU_10
#if VERSION > 8
    for (Child_r31 *w = FUN_004bea90(); w != 0; w = Next(w))
#else
    for (Child_r31 *w = First(); w != 0; w = Next(w))
#endif
        w->v36(4, 0, 0);
#else
    if (!m_44->empty()) {
        WindowList::iterator it = m_44->begin();
        while (it != m_44->end()) {
            (*it)->v36(4, 0, 0);
            ++it;
        }
    }
#endif
    if (m_38 != 0)
        FUN_004d9180();
}

// FUNCTION 0x004bd580
void Window_004bc2e0::FUN_004bd580(int a, int b, int c)
{
    if (m_34 != 0)
        m_34(this, a, b, c);
    else
        v27(a, b, c);
}

// FUNCTION 0x004bd5c0
unsigned Class_004bd5c0::FUN_004bd5c0(int msg, unsigned a, int b)
{
    switch (msg) {
    case 7:
        m_34 = b;
        return 1;
    case 3:
        v36();
        return 0;
    case 0x4b:
#if VERSION > 8
        if (((int)a & 0xffff) == 9 && v38(a) == 0 && g_0064822c == 0) {
#else
        if ((a & 0xffff) == 9 && v38(a) == 0 && g_0064822c == 0) {
#endif
            Target_004bd5c0 *t = v19(v15(a & 4));
            if (t != 0) {
                t->v84();
                if (t->m_28 == 5)
#if VERSION > 8
                    t->FUN_v1522_005376f0(4);
#else
                    t->v36(0x1c, 4, 0);
#endif
            }
            v26(0x49, 0, 0);
            return 1;
        }
        return 0;
    case 0x48:
        if ((m_18 & 0x10) != 0)
            return m_28;
        return FUN_004c4f80();
    case 0x49:
    case 0x4a:
        if ((m_18 & 0x10) != 0) {
            m_28 = 0;
            return 0;
        }
        return FUN_004c4e50();
    case 0x2f:
        v14();
        return a;
    }
    return 0;
}

// FUNCTION 0x004bd730
void Window_004bc2e0::FUN_004bd730(int a)
{
    m_58.m_30 = a;
}

// FUNCTION 0x004bd740
bool Window_004bc2e0::FUN_004bd740(int x, int y)
{
    if (((unsigned char)~(unsigned char)(m_18 >> 8) & 1) != 0) {
        if (x >= m_04 && x < m_10 + m_04 && y >= m_08 && y < m_0c + m_08)
            return true;
    }
    return false;
}

// FUNCTION 0x004bd780
void Window_004bc2e0::FUN_004bd780(int a)
{
    int x, y, z;
    unsigned f = FUN_004c5500(3, &x, &y, &z);
    if (f == 0) {
        f = FUN_004c5900(3, &x, &y, &z);
        f = f | 0x10;
        if (f == 0x10)
            f = 0;
    }
    FUN_004bd7f0((int *)a, f, x, y, z);
}

// FUNCTION 0x004bd7f0
bool Window_004bc2e0::FUN_004bd7f0(int *outId, unsigned buttons, int x, int y, int when)
{
#if VERSION > 8
    bool has1, has2;
#endif
    MouseInfo_r60 info;
    if (g_00656d14)
#if VERSION > 7
    {
        g_00656d14->V3();
        g_00656d14->v1512_14();
    }
#else
        g_00656d14->V6();
#endif
    FUN_004da390();
    if (FUN_004b9b50()->m_24 & 0x10)
#if AUTOMENU_10
        FUN_004c7fd0()->v10();
#else
        FUN_004c7fd0()->v11();
#endif
#if VERSION > 8 && PROGRAM_OF_9 != 2
    m_58.m_01 = 0;
#else
    m_58.SetDone(0);
#endif
#if VERSION > 8         // (the program has no copy of the helper)
    if (((unsigned char)~(unsigned char)(m_18 >> 7) & 1) != 0 && !(has1 = Bit3() != 0)) {
#else
    if (((unsigned char)~(unsigned char)(m_18 >> 7) & 1) != 0 && !Bit(m_18, 3)) {
#endif
        if (m_38 != 0)
            FUN_004d9140(m_38);
        if (!m_58.m_00) {
            m_58.FUN_004bbe30();
            if (FUN_004bc520() == 0) {
#if VERSION > 8
                Child_r31 *c = FUN_004bea90();
#else
                Child_r31 *c = First();
#endif
                if (c != 0)
                    c->v84();
            }
            m_58.Set00(1);
        }
        FUN_004bd520();
        if (((unsigned char)~(unsigned char)(m_18 >> 8) & 1) != 0) {
            FUN_004c5a00(&x, &y);
            Child_r31 *hit = 0;
            if (m_58.m_04 != 0) {
                if (m_58.m_04->v95(x, y, m_58.m_24, m_58.m_28, m_58.m_2c))
                    hit = m_58.m_04;
                if (FUN_004bc180(x, y, &m_58.m_20, 0, 0) != m_58.m_04)
                    m_58.m_20 = -1;
            } else {
                hit = FUN_004bc180(x, y, &m_58.m_20, 0, 0);
            }
            if (hit != 0) {
#if VERSION > 8
                hit->Send5a();
#else
                hit->v36(0x5a, 0, 0);
#endif
            } else {
#if AUTOMENU_10
                Child_r31 *c = At(x, y);
#else
                Child_r31 *c = FUN_004bbf70(x, y, 0);
#endif
                if (c != 0)
#if VERSION > 8
                    c->Send5a();
#else
                    c->v36(0x5a, 0, 0);
#endif
                if (FUN_004bd740(x, y))
                    FUN_004b9b50()->v34();
            }
            if (m_58.m_18 != hit) {
                if (m_58.m_18 != 0)
                    m_58.m_18->v36(0x52, 0, 0);
                m_58.m_18 = hit;
                if (hit != 0 && hit->v36(0x51, 0, 0) == 0)
                    hit = 0;
                FUN_004b9b50()->v20(hit);
            }
            if (outId != 0)
                *outId = m_58.m_18 == 0 ? 0 : m_58.m_18->m_14;
            if (m_58.m_10 != 0) {
                int px, py;
                if (FUN_004c5600(m_58.m_1c, &px, &py, &when) != 0) {
                    Child_r31 *c = m_58.m_10;
                    int part;
                    if (FUN_004bc180(px, py, &part, 0, 0) == c &&
                        (m_58.m_24 == part || (c->m_28 == 9 && (c->m_c4 & 0x20000000) != 0 &&
                                               (m_58.m_24 == 5 || m_58.m_24 == 6)))) {
                        m_58.m_14 = c;
#if VERSION > 8         // (the program has no copy of the helper)
                        bool is1;
                        is1 = (((unsigned)c->m_10 >> 1) & 1) != 0;
                        if (is1)
#else
                        if (Bit(c->m_10, 1))
#endif
                            m_58.m_30 = c->m_14;
                    }
                    c->v94(px, py, m_58.m_24, m_58.m_28, m_58.m_2c, m_58.m_1c);
                    m_58.m_10->v36(9, 0, m_58.m_24);
                    m_58.m_10 = 0;
                }
            } else if (buttons != 0) {
                if ((buttons & 3) == 3)
                    buttons &= ~2;
                hit = FUN_004bc180(x, y, &m_58.m_24, &m_58.m_28, &m_58.m_2c);
                if (hit != 0) {
                    if (hit->v10()) {
                        hit = 0;
                    } else if ((buttons & hit->m_7c) == 0) {
                        if (hit->m_7c == 0 || hit->m_7c == 8)
                            buttons = 0;
                        hit = 0;
                    }
#if VERSION > 8
                } else if ((x >= m_04 && x < m_10 + m_04 && y >= m_08 && y < m_0c + m_08)) {
#else
                } else if (Contains(x, y)) {
#endif
                    buttons = v26(0x2f, buttons, 0);
                } else {
                    buttons = 0;
                }
                if (buttons != 0) {
#if VERSION >= V1_0_0_26
                    if (hit != 0)
                        hit->v31(x, y, &m_58.v26_30, &m_58.v26_34, &m_58.v26_38);
#endif
                    if (buttons & 0x10)
                        FUN_004c5800(buttons, &x, &y, &when);
                    else
                        FUN_004c52b0(buttons, &x, &y, &when);
                }
                m_58.m_10 = hit;
                m_58.m_1c = buttons;
            } else {
                buttons = 0;
            }
            if (m_58.m_08 != 0) {
                m_58.m_0c = m_58.m_08;
#if VERSION > 8         // (the program has no copy of the helper)
                bool is2;
                is2 = (((unsigned)m_58.m_08->m_10 >> 1) & 1) != 0;
                if (is2)
#else
                if (Bit(m_58.m_08->m_10, 1))
#endif
                    m_58.m_30 = m_58.m_08->m_14;
                m_58.m_08 = 0;
            } else {
                int key = v26(0x48, 0, 0);
                if (key != 0 && v26(0x4b, key, 0) == 0) {
                    if (FUN_004bd4f0(key)) {
                        v26(0x4a, 0, 0);
                    } else {
                        m_58.m_08 = FUN_004bd470(key);
                        if (m_58.m_08 != 0) {
                            v26(0x49, 0, 0);
                            goto take;
                        } else if ((m_18 & 0x40) == 0) {
                            v26(0x4a, 0, 0);
                        }
                    }
                }
            }
            if (buttons != 0) {
            take:
                Child_r31 *c = m_58.m_10;
                if (c == 0)
                    c = m_58.m_08;
                if (m_58.m_04 != 0 && m_58.m_04 != c) {
                    m_58.m_04->v36(9, 0, 0);
                    m_58.m_04->v36(0x3d, 1, m_58.m_24);
                }
                m_58.m_04 = c;
                if (c != 0) {
                    m_58.m_34 = c->m_3c;
                    info.m_x = x;
                    info.m_y = y;
                    info.m_08 = m_58.m_24;
                    info.m_0c = m_58.m_28;
                    info.m_10 = m_58.m_2c;
                    info.m_buttons = m_58.m_1c;
#if VERSION >= V1_0_0_26
                    info.v26_20 = m_58.v26_30;
                    info.v26_24 = m_58.v26_34;
                    info.v26_28 = m_58.v26_38;
#endif
                    info.m_18 = m_58.m_20;
                    info.m_hot = m_58.m_18;
                    if ((c->m_10 & 0xa) == 0xa) {
                        m_58.m_30 = c->m_14;
#if VERSION > 8 && PROGRAM_OF_9 != 2
                        m_58.m_01 = 1;
#else
                        m_58.SetDone(1);
#endif
                    }
                    m_58.m_04->v93(&info);
                }
            } else if (m_58.m_04 != 0) {
                if (m_58.m_10 != 0) {
                    info.m_x = x;
                    info.m_y = y;
                    info.m_08 = m_58.m_24;
                    info.m_0c = m_58.m_28;
                    info.m_10 = m_58.m_2c;
                    info.m_buttons = m_58.m_1c | 0x20;
#if VERSION >= V1_0_0_26
                    info.v26_20 = m_58.v26_30;
                    info.v26_24 = m_58.v26_34;
                    info.v26_28 = m_58.v26_38;
#endif
                    info.m_18 = m_58.m_20;
                    info.m_hot = m_58.m_18;
                    m_58.m_04->v93(&info);
                    m_58.m_24 = info.m_08;
                } else {
                    if (m_58.m_14 != 0 || m_58.m_0c != 0) {
                        m_58.m_04->v36(9, 0, m_58.m_24);
                        m_58.m_04->v36(0x3d, 1, m_58.m_24);
                        if (m_58.m_04 == m_58.m_14 || m_58.m_04 == m_58.m_0c) {
#if VERSION > 8         // (the program has no copy of the helper)
                            if (m_58.m_04->v85(when) != 0 && !(has2 = (((unsigned)m_58.m_04->m_10 >> 3) & 1) != 0))
#else
                            if (m_58.m_04->v85(when) != 0 && !Bit(m_58.m_04->m_10, 3))
#endif
#if VERSION > 8 && PROGRAM_OF_9 != 2
                                m_58.m_01 = 1;
#else
                                m_58.SetDone(1);
#endif
                            if (m_58.m_30 != 0) {
                                if (outId != 0)
                                    *outId = m_58.m_30;
                                m_58.Set00(0);
                            } else {
                                m_58.m_14 = 0;
                            }
                        }
                    }
                    m_58.m_04 = 0;
                }
            }
        }
        if (m_38 != 0)
            FUN_004d9180();
        return m_58.m_10 != 0;
    }
    return false;
}

// FUNCTION 0x004bde50
unsigned Window_004bc2e0::FUN_004bde50(int a, int b)
{
    return Shades()->FUN_004fe570(a, b);
}

#if VERSION > 7
// The palette entry nearest to a color.
static inline int Near(const PalData_r31::Entry &c, Surf_r31 *s)
{
    return FUN_004d6850(c.r, c.g, c.b, s);
}

// FUNCTION 0x004bde70
void Window_004bc2e0::FUN_004bde70(PalHolder_r31 *h)
{
    if (h->m_04 != 0) {
        Display_00696e90 *d = m_38;
        int mode;
        if (d == 0)
            d = gF_00696e90;
        if (d != 0)
            mode = d->Format();
        else
            mode = gASY_00697184;
        int sel = (mode == 2) + 1;
        PalData_r31 *pd = h->m_04;
        if (d != 0 && d->PixelBits() == 8) {
            if (d->Palette() != 0) {
                Surf_r31 *s = d->Palette();
                s->FUN_004ec210(0xff, 1);
                for (int j = 0; j < 3; j++) {
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j]; m_3c.FUN_004fe4c0(0, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(0, j, Near(pd->m_58[j], s));
#endif
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j + 3]; m_3c.FUN_004fe4c0(1, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(1, j, Near(pd->m_58[j + 3], s));
#endif
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j + 6]; m_3c.FUN_004fe4c0(2, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(2, j, Near(pd->m_58[j + 6], s));
#endif
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j + 16]; m_3c.FUN_004fe4c0(10, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(10, j, Near(pd->m_58[j + 16], s));
#endif
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j + 19]; m_3c.FUN_004fe4c0(0xb, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(0xb, j, Near(pd->m_58[j + 19], s));
#endif
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j + 22]; m_3c.FUN_004fe4c0(0xc, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(0xc, j, Near(pd->m_58[j + 22], s));
#endif
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j + 32]; m_3c.FUN_004fe4c0(3, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(3, j, Near(pd->m_58[j + 32], s));
#endif
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j + 35]; m_3c.FUN_004fe4c0(4, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(4, j, Near(pd->m_58[j + 35], s));
#endif
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j + 38]; m_3c.FUN_004fe4c0(6, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(6, j, Near(pd->m_58[j + 38], s));
#endif
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j + 41]; m_3c.FUN_004fe4c0(8, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(8, j, Near(pd->m_58[j + 41], s));
#endif
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j + 44]; m_3c.FUN_004fe4c0(9, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(9, j, Near(pd->m_58[j + 44], s));
#endif
                    m_3c.FUN_004fe4c0(7, j, Shades()->FUN_004fe570(0, 0));
#if VERSION > 8
                    { const PalData_r31::Entry &c = pd->m_58[j + 48]; m_3c.FUN_004fe4c0(0xd, j, FUN_004d6850(c.r, c.g, c.b, s)); }
#else
                    m_3c.FUN_004fe4c0(0xd, j, Near(pd->m_58[j + 48], s));
#endif
                }
            }
        } else {
            int i = 0;
            do {
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i]; m_3c.FUN_004fe4c0(0, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(0, i, pd->m_58[i].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 3]; m_3c.FUN_004fe4c0(1, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(1, i, pd->m_58[i + 3].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 6]; m_3c.FUN_004fe4c0(2, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(2, i, pd->m_58[i + 6].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 16]; m_3c.FUN_004fe4c0(10, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(10, i, pd->m_58[i + 16].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 19]; m_3c.FUN_004fe4c0(0xb, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(0xb, i, pd->m_58[i + 19].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 22]; m_3c.FUN_004fe4c0(0xc, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(0xc, i, pd->m_58[i + 22].Packed());
#endif
                m_3c.FUN_004fe4c0(0xd, i, pd->FUN_004ecac0(sel, i + 0x40));
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 32]; m_3c.FUN_004fe4c0(3, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(3, i, pd->m_58[i + 32].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 35]; m_3c.FUN_004fe4c0(4, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(4, i, pd->m_58[i + 35].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 38]; m_3c.FUN_004fe4c0(6, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(6, i, pd->m_58[i + 38].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 41]; m_3c.FUN_004fe4c0(8, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(8, i, pd->m_58[i + 41].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 44]; m_3c.FUN_004fe4c0(9, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(9, i, pd->m_58[i + 44].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i]; m_3c.FUN_004fe4c0(7, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(7, i, pd->m_58[i].Packed());
#endif
                i++;
            } while (i < 3);
        }
    }
}
#else
// FUNCTION 0x004bde70
void Window_004bc2e0::FUN_004bde70(PalHolder_r31 *h)
{
    PalData_r31 *pd = h->m_04;
    if (pd != 0) {
        Display_00696e90 *d = m_38;
        int mode;
        if (d == 0)
            d = gF_00696e90;
        if (d != 0)
            mode = d->m_34;
        else
            mode = gASY_00697184;
        int sel = (mode != 2) + 1;
        if (d == 0 || d->m_18 != 8) {
            int i = 0;
            do {
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i]; m_3c.FUN_004fe4c0(0, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(0, i, pd->m_58[i].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 3]; m_3c.FUN_004fe4c0(1, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(1, i, pd->m_58[i + 3].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 6]; m_3c.FUN_004fe4c0(2, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(2, i, pd->m_58[i + 6].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 16]; m_3c.FUN_004fe4c0(10, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(10, i, pd->m_58[i + 16].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 19]; m_3c.FUN_004fe4c0(0xb, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(0xb, i, pd->m_58[i + 19].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 22]; m_3c.FUN_004fe4c0(0xc, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(0xc, i, pd->m_58[i + 22].Packed());
#endif
                m_3c.FUN_004fe4c0(0xd, i, pd->FUN_004ecac0(sel, i + 0x40));
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 32]; m_3c.FUN_004fe4c0(3, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(3, i, pd->m_58[i + 32].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 35]; m_3c.FUN_004fe4c0(4, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(4, i, pd->m_58[i + 35].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 38]; m_3c.FUN_004fe4c0(6, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(6, i, pd->m_58[i + 38].Packed());
#endif
#if !AUTOMENU_10
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 41]; m_3c.FUN_004fe4c0(8, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(8, i, pd->m_58[i + 41].Packed());
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i + 44]; m_3c.FUN_004fe4c0(9, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(9, i, pd->m_58[i + 44].Packed());
#endif
#endif
#if VERSION > 8
                { const PalData_r31::Entry &c = pd->m_58[i]; m_3c.FUN_004fe4c0(7, i, (((c.r | 0xffff8000u) << 8 | c.g) << 8) | c.b); }
#else
                m_3c.FUN_004fe4c0(7, i, pd->m_58[i].Packed());
#endif
                i++;
            } while (i < 3);
        } else {
            Surf_r31 *s = d->m_60;
            if (s != 0) {
                int j = 0;
                s->m_417 = s->m_417 | 1;
                do {
                    m_3c.FUN_004fe4c0(0, j, FUN_004d6850(pd->m_58[j].r, pd->m_58[j].g, pd->m_58[j].b, s));
                    m_3c.FUN_004fe4c0(1, j, FUN_004d6850(pd->m_58[j + 3].r, pd->m_58[j + 3].g, pd->m_58[j + 3].b, s));
                    m_3c.FUN_004fe4c0(2, j, FUN_004d6850(pd->m_58[j + 6].r, pd->m_58[j + 6].g, pd->m_58[j + 6].b, s));
                    m_3c.FUN_004fe4c0(10, j, FUN_004d6850(pd->m_58[j + 16].r, pd->m_58[j + 16].g, pd->m_58[j + 16].b, s));
                    m_3c.FUN_004fe4c0(0xb, j, FUN_004d6850(pd->m_58[j + 19].r, pd->m_58[j + 19].g, pd->m_58[j + 19].b, s));
                    m_3c.FUN_004fe4c0(0xc, j, FUN_004d6850(pd->m_58[j + 22].r, pd->m_58[j + 22].g, pd->m_58[j + 22].b, s));
                    m_3c.FUN_004fe4c0(3, j, FUN_004d6850(pd->m_58[j + 32].r, pd->m_58[j + 32].g, pd->m_58[j + 32].b, s));
                    m_3c.FUN_004fe4c0(4, j, FUN_004d6850(pd->m_58[j + 35].r, pd->m_58[j + 35].g, pd->m_58[j + 35].b, s));
                    m_3c.FUN_004fe4c0(6, j, FUN_004d6850(pd->m_58[j + 38].r, pd->m_58[j + 38].g, pd->m_58[j + 38].b, s));
#if !AUTOMENU_10
                    m_3c.FUN_004fe4c0(8, j, FUN_004d6850(pd->m_58[j + 41].r, pd->m_58[j + 41].g, pd->m_58[j + 41].b, s));
                    m_3c.FUN_004fe4c0(9, j, FUN_004d6850(pd->m_58[j + 44].r, pd->m_58[j + 44].g, pd->m_58[j + 44].b, s));
#endif
                    m_3c.FUN_004fe4c0(7, j, Shades()->FUN_004fe570(0, 0));
                    m_3c.FUN_004fe4c0(0xd, j, FUN_004d6850(pd->m_58[j + 48].r, pd->m_58[j + 48].g, pd->m_58[j + 48].b, s));
                    j++;
                    } while (j < 3);
            }
        }
    }
}
#endif


// FUNCTION 0x004be340
void Window_004bc2e0::FUN_004be340()
{
    Display_00696e90 *d = m_38;
    if (d == 0) {
        d = gF_00696e90;
        if (d == 0)
            d = FUN_004b9b50()->m_20;
    }
    if (d != 0) {
        Rect_r31 outer;
        outer.left = 0;
        outer.top = 0;
        outer.right = d->WIDTH();
        outer.bottom = d->HEIGHT();
        Rect_r31 r;
        r.left = m_04;
        r.top = m_08;
        r.bottom = m_0c + r.top;
        r.right = m_10 + r.left;
        FUN_004bc7f0(&outer, &r, m_14);
#if VERSION > 8
        Rect_r31 q; FUN_004bc720(); q.left = r.left; q.top = r.top; q.right = r.left + (r.right - r.left); q.bottom = r.top + (r.bottom - r.top); m_04 = q.left; m_08 = q.top; m_0c = q.bottom - q.top; m_10 = q.right - q.left; FUN_004bc720();
#else
        SetBounds(r.left, r.top, r.right - r.left, r.bottom - r.top);
#endif
    }
    m_90.FUN_004dd950();
    FUN_004bd290();
    FUN_004bc720();
    FUN_004bde70((PalHolder_r31 *)((int *)&m_10c));
}

// FUNCTION 0x004be430
Window_004bc2e0::Window_004bc2e0(int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
    m_04 = a2;
    m_08 = a3;
    m_0c = a4;
    m_10 = a5;
    m_18 = a8;
    m_14 = a6;
    m_38 = 0;
    m_34 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_40 = 0;
    m_fc.FUN_004fe170(a9);
    Window_004bc2e0::FUN_004bcd40(a7);
    m_44 = new WindowList;
    m_1c = 0;
#if !AUTOMENU_10
    m_48 = 0;
#endif
}

#if VERSION > 8
__forceinline void Window_004bc2e0::Destroy()
#else
#if AUTOMENU_10
// The steps of Destroy, inline. The forms below are FITTED: that there are five, and which lines each has. Written out in one piece they leave
// the inliner so much of its budget that the map's begin() goes into the destructor, which the original calls. The braces
// count too: 2 of weight each.
inline void Window_004bc2e0::DrawBounds()
{
    Rect_r31 r;
    Bounds(&r);
    v20((int *)&r);
}

inline void Window_004bc2e0::DrawShown()
{
    if (((unsigned char)~(unsigned char)(m_18 >> 7) & 1) != 0) {
        DrawBounds();
    }
}

inline void Window_004bc2e0::FreeChild(Child_r31 *c)
{
    c->v36(2, 0, 0);
    delete c;
}

inline void Window_004bc2e0::FreeAll()
{
    Child_r31 *c;
#if VERSION > 8
    while ((c = FUN_004bea90()) != 0) {
#else
    while ((c = First()) != 0) {
#endif
        FreeChild(c);
    }
}

inline void Window_004bc2e0::EmptyList()
{
    if (!m_44->empty()) {
        FreeAll();
    }
}
#endif

inline void Window_004bc2e0::Destroy()
#endif
{
#if AUTOMENU_10
    DrawShown();
#else
    if (((unsigned char)~(unsigned char)(m_18 >> 7) & 1) != 0) {
        Rect_r31 r;
        r.left = m_04;
        r.top = m_08;
        r.bottom = m_0c + r.top;
        r.right = m_10 + r.left;
        v20((int *)&r);
    }
#endif
#if !AUTOMENU_10
#if VERSION > 8
    if (Window_004bc2e0::FUN_004bbec0() != 0) {
#else
    if (m_48 != 0) {
#endif
        Sub_004d5470 *s = FUN_004b9b50()->m_30;
        s->FUN_004d5470(0, 0);
    }
#endif
#if AUTOMENU_10
    EmptyList();
    delete m_44;
#else
#if VERSION > 8
#if VERSION > 8
    if (!m_44->empty()) { Child_r31 *c; while ((c = FUN_004bea90()) != 0) { c->v36(2, 0, 0); delete c; } } delete m_44;
#else
    if (!m_44->empty()) { Child_r31 *c; while ((c = First()) != 0) { c->v36(2, 0, 0); delete c; } } delete m_44;
#endif
#else
    FreeChildren();
#endif
#endif
    m_fc.FUN_004fe1a0();
    if (m_24 != 0) {
        FUN_004d4370()->FUN_004d4d10(m_24);
        m_24 = 0;
    }
    FUN_004b9b50()->v4(this);
    delete m_40;
    m_40 = 0;
}

// FUNCTION 0x004be5d0
#if VERSION > 8
Window_004bc2e0::~Window_004bc2e0()
{
    if (0) Window_004bc2e0::FUN_004bcf80(0, 0);      // FITTED: behind it in the order
    if (((unsigned char)~(unsigned char)(m_18 >> 7) & 1) != 0) {
        Rect_r31 r;
        r.left = m_04;
        r.top = m_08;
        r.bottom = m_0c + r.top;
        r.right = m_10 + r.left;
        Window_004bc2e0 *w = this;      // the call goes through the table there
        w->v20((int *)&r);
    }
    if (Window_004bc2e0::FUN_004bbec0() != 0) {
        Sub_004d5470 *s = FUN_004b9b50()->m_30;
        s->FUN_004d5470(0, 0);
    }
    if (!m_44->empty()) { Child_r31 *c; while ((c = FUN_004bea90()) != 0) { c->v36(2, 0, 0); delete c; } } delete m_44;
    m_fc.FUN_004fe1a0();
    if (m_24 != 0) {
        FUN_004d4370()->FUN_004d4d10(m_24);
        m_24 = 0;
    }
    FUN_004b9b50()->v4(this);
    delete m_40;
    m_40 = 0;
}
#else
Window_004bc2e0::~Window_004bc2e0()
{
    Destroy();
}
#endif

#if VERSION > 7
// The rest of the windows: r becomes the rectangle around all, and all move by its corner.
inline void Window_004bc2e0::FitTo_v1512(Child_r31 *c, Rect_r31 &r, int i)
{
    while ((c = FUN_004bc310(i++)) != 0) {
        if (c->m_18 < r.left)
            r.left = c->m_18;
        if (c->m_1c < r.top)
            r.top = c->m_1c;
        if (c->m_18 + c->m_24 > r.right)
            r.right = c->m_18 + c->m_24;
        if (c->m_1c + c->m_20 > r.bottom)
            r.bottom = c->m_1c + c->m_20;
    }
    int dx = m_04 + r.left;
    int dy = m_08 + r.top;
    i = 0;
    while ((c = FUN_004bc310(i++)) != 0)
        c->v66(-dx, -dy, 0);
    m_04 += dx;
    m_08 += dy;
    m_10 = r.right - r.left;
    m_0c = r.bottom - r.top;
}
#endif

#if VERSION > 8
// What the window's shape is made of: all its children, moved so that they begin at its corner.
// FUNCTION v1522 0x00669970
// FUNCTION 0x004be7b0
void Window_004bc2e0::FUN_004be7b0()
{
    if (0) FUN_004bead0(0);         // FITTED: behind it in the order
    if (m_44->size() == 0)
        return;
    Child_r31 *c = m_44->front();
    if (c == 0)
        return;
    Rect_r31 r;
    r.left = c->m_18;
    r.top = c->m_1c;
    r.right = c->m_18 + c->m_24;
    r.bottom = c->m_1c + c->m_20;
    int i = 1;
    while ((c = FUN_004bc310(i)) != 0) {
        i++;
        if (c->m_18 < r.left)
            r.left = c->m_18;
        if (c->m_1c < r.top)
            r.top = c->m_1c;
        if (c->m_18 + c->m_24 > r.right)
            r.right = c->m_18 + c->m_24;
        if (c->m_20 + c->m_1c > r.bottom)
            r.bottom = c->m_20 + c->m_1c;
    }
    int dx = r.left + m_04;
    int dy = r.top + m_08;
    for (i = 0; (c = FUN_004bc310(i)) != 0;) {
        i++;
        c->v66(-dx, -dy, 0);
    }
    m_04 += dx;
    m_08 += dy;
    m_10 = r.right - r.left;
    m_0c = r.bottom - r.top;
}
#else
// FUNCTION 0x004be7b0
void Window_004bc2e0::FUN_004be7b0()
{
    if (m_44->size() != 0) {
        Child_r31 *c = m_44->front();
        if (c != 0) {
            Rect_r31 r;
            r.left = c->m_18;
            r.top = c->m_1c;
            r.right = c->m_24 + r.left;
            r.bottom = c->m_20 + r.top;
            int i = 1;
#if VERSION > 7
#if VERSION > 8
            while ((c = FUN_004bc310(i++)) != 0) { if (c->m_18 < r.left) r.left = c->m_18; if (c->m_1c < r.top) r.top = c->m_1c; if (c->m_18 + c->m_24 > r.right) r.right = c->m_18 + c->m_24; if (c->m_1c + c->m_20 > r.bottom) r.bottom = c->m_1c + c->m_20; } int dx = m_04 + r.left; int dy = m_08 + r.top; i = 0; while ((c = FUN_004bc310(i++)) != 0) c->v66(-dx, -dy, 0); m_04 += dx; m_08 += dy; m_10 = r.right - r.left; m_0c = r.bottom - r.top;
#else
            FitTo_v1512(c, r, i);
#endif
#else
            while ((c = FUN_004bc310(i++)) != 0) {
                if (c->m_18 < r.left)
                    r.left = c->m_18;
                if (c->m_1c < r.top)
                    r.top = c->m_1c;
                if (c->m_18 + c->m_24 > r.right)
                    r.right = c->m_18 + c->m_24;
                if (c->m_1c + c->m_20 > r.bottom)
                    r.bottom = c->m_1c + c->m_20;
            }
#if AUTOMENU_10
            Window_004bc2e0 *w = this;
            int dx = r.left + w->m_04;
            int dy = r.top + w->m_08;
#else
            int dx = m_04 + r.left;
            int dy = m_08 + r.top;
#endif
            i = 0;
            while ((c = FUN_004bc310(i++)) != 0)
                c->v66(-dx, -dy, 0);
            m_04 += dx;
            m_08 += dy;
            m_10 = r.right - r.left;
            m_0c = r.bottom - r.top;
#endif
        }
    }
}
#endif

// FUNCTION 0x004be930
bool Window_004bc2e0::FUN_004be930(int a)
{
    FUN_004bed00((Stream_00500aa0 *)a, 0);
    FUN_004bd290();
    return true;
}

// FUNCTION 0x004be950
bool Window_004bc2e0::FUN_004be950(int a, int b)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    int data[2];
    void *h = FUN_004ca8e0()->v12(a, 0x554e4d53, b, 0, 0, 0);
    if (h != 0) {
        data[0] = FUN_004c8db0(h, 1);
        data[1] = data[0];
        v2((unsigned *)data);
        FUN_004c8db0(h, 0);
        FUN_004ca8e0()->v14(h, 0);
        return true;
    }
    return false;
}

// FUNCTION 0x004be9d0
bool Window_004bc2e0::FUN_004be9d0(int key, int mode)
{
    bool r = false;
    Child_r31 *c;
    while ((c = FUN_004bc350(key, mode)) != 0) {
        c->v36(2, 0, 0);
        delete c;
        r = true;
        if (mode == 0 || mode == 2)
            break;
    }
    return r;
}

// FUNCTION 0x004bea90
Child_r31 *Window_004bc2e0::FUN_004bea90()
{
    if (!m_44->empty())
        return m_44->front();
    return 0;
}

// FUNCTION v1522 0x00668670
// FUNCTION 0x004beab0
Child_r31 *Window_004bc2e0::FUN_004beab0()
{
    if (!m_44->empty())
        return m_44->back();
    return 0;
}

// FUNCTION 0x004bead0
Child_r31 *Window_004bc2e0::FUN_004bead0(Child_r31 *c)
{
    WindowList::iterator it = FUN_004bbe00(*m_44, c);
    if (it == m_44->end())
        return 0;
    ++it;
    if (it == m_44->end())
        return 0;
    return *it;
}

// FUNCTION 0x004beb10
Child_r31 *Window_004bc2e0::FUN_004beb10(Child_r31 *c)
{
    WindowList::iterator it = FUN_004bbe00(*m_44, c);
#if VERSION > 8
    if (it == m_44->end())
        return 0;
    if (it == m_44->begin())
        return 0;
    --it;
#else
    if (it == m_44->end())
        return 0;
    --it;
    if (it == m_44->end())
        return 0;
#endif
    return *it;
}

#if VERSION >= V1_0_0_26
// A window's parent is set through its own virtual.
class Parented_v26_004bec10 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05();
    virtual void v06(class Window_004bc2e0 *parent);
};
#endif


// FUNCTION 0x004beb50
bool Window_004bc2e0::FUN_004beb50(Child_r31 *c, Child_r31 *before)
{
    WindowList::iterator it = FUN_004bbe00(*m_44, before);
#if VERSION >= V1_0_0_26
    ((Parented_v26_004bec10 *)c)->v06(this);
#else
    c->m_08 = this;
#endif
    if (it == m_44->end())
        m_44->push_back(c);
    else
        m_44->insert(it, c);
    return true;
}

// FUNCTION 0x004bec10
void Window_004bc2e0::FUN_004bec10(Child_r31 *c)
{
    m_44->remove(c);
#if VERSION >= V1_0_0_26
    ((Parented_v26_004bec10 *)c)->v06(0);
#else
    c->m_08 = 0;
#endif
}

// FUNCTION 0x004bec80
bool Window_004bc2e0::FUN_004bec80()
{
    return m_44->size() != 0;
}

// FUNCTION 0x004bec90
int Window_004bc2e0::FUN_004bec90()
{
    return m_44->size();
}

// FUNCTION 0x004beca0
void Window_004bc2e0::FUN_004beca0(bool b)
{
#if VERSION > 8
    bool has3;
#endif
    if (b) {
#if VERSION > 8         // (the program has no copy of the helper)
        bool is3;
        is3 = Bit3() != 0;
        if (!is3) {
#else
        if (!Bit(m_18, 3)) {
#endif
            m_18 = m_18 | 8;
            FUN_004bc720();
        }
#if VERSION > 8         // (the program has no copy of the helper)
    } else if ((has3 = Bit3() != 0)) {
#else
    } else if (Bit(m_18, 3)) {
#endif
        m_18 = m_18 & ~8u;
        FUN_004bc720();
    }
}

// FUNCTION 0x004bece0
void Window_004bc2e0::FUN_004bece0(bool b)
{
    m_18 = (b ? 0x80 : 0) | (m_18 & ~0x80u);
    FUN_004bc720();
}

// FUNCTION 0x004bed00
bool Window_004bc2e0::FUN_004bed00(Stream_00500aa0 *stream, Child_r31 *after)
{
    if (!stream->FUN_00500aa0())
        return false;
    int type = *stream->m_04;
    Child_r31 *w;
    while (type != -1) {
        if (type == 1000) {
            stream->FUN_00500a70();
        } else {
            switch (type) {
            case 0:
                w = new Widget_004fddb0(stream, m_fc.Handle());
                break;
            case 1:
                w = new Widget_004fd840(stream, m_fc.Handle());
                break;
            case 2:
                w = new Widget_004fd260(stream, m_fc.Handle());
                break;
            case 5:
                w = new Widget_004fbf60(stream, m_fc.Handle());
                break;
            case 6:
                w = new Widget_004f97d0(stream, m_fc.Handle());
                break;
            case 9:
                w = new Widget_004f76a0(stream, m_fc.Handle());
                break;
            case 0xb:
                w = new Widget_004f6220(stream, m_fc.Handle());
                break;
            case 3:
            case 4:
            case 7:
            case 8:
            case 10:
                w = new Widget_004e04d0(stream, m_fc.Handle());
                w->m_28 = type;
                break;
            case 0xc:
                w = new Widget_004e5680(stream, m_fc.Handle());
                break;
            default:
                FUN_004f5f50("Unknown type in CYDialog stream");
            }
            FUN_004beb50(w, after);
            after = FUN_004bead0(w);
        }
        type = *stream->m_04;
    }
    return true;
}

#if VERSION > 8
#define PARSER_1522(p, text) Parser_004ff310 p(text)
#else
#define PARSER_1522(p, text) Parser_004ff310 p(text, 0x200)
#endif
#if VERSION > 8
#define LOW8(x) ((unsigned char)(x))
#else
#define LOW8(x) ((x) & 0xff)
#endif

// FUNCTION 0x004bf070
void Window_004bc2e0::FUN_004bf070(Stream_00500aa0 *st)
{
    while (st->Peek() != -1) {
        if (st->Peek() != 1000) {
            st->FUN_00500a70();
        } else {
            st->Skip();
            while (st->Peek() != -1) {
#if VERSION >= V1_0_0_26
                int op = st->Next();
                switch (op) {
#else
                switch (st->Next()) {
#endif
                case 2: {
                    Rect_r31 r;
#if VERSION > 8
                    int x = st->Next();
                    r.left = x;
                    int y = st->Next();
                    r.top = y;
                    if (x == -1 && y == -1) {
                        r.left = 0;
                        r.top = 0;
                        m_14 = 9;
                    }
                    r.right = st->Next() + r.left;
                    r.bottom = st->Next() + r.top;
#else
                    r.left = st->Next();
                    r.top = st->Next();
#if VERSION >= V1_0_0_26
#else
                    r.right = st->Next() + r.left;
                    r.bottom = st->Next() + r.top;
#endif
#if VERSION > 8
                    if (r.left == -1 && r.top == r.left) {
                        r.left = r.top = 0;
#else
                    if (r.left == -1 && r.top == -1) {
                        r.left = 0;
                        r.top = 0;
#endif
                        m_14 = 9;
                    }
#if VERSION >= V1_0_0_26
                    r.right = st->Next() + r.left;
                    r.bottom = st->Next() + r.top;
#endif
#endif
                    m_04 = r.left;
                    m_08 = r.top;
#if VERSION > 8
                    m_0c = r.bottom - r.top;
#else
                    m_0c = r.Height();
#endif
#if VERSION > 8
                    m_10 = r.right - r.left;
#else
                    m_10 = r.Width();
#endif
                    break;
                }
                case 3:
                    m_18 |= st->Next();
                    break;
                case 10:
                    if (st->Peek() <= 3)
                        FUN_004bcd40(st->Next());
                    else
                        FUN_004bcd10(st->Next());
                    break;
                case 0xb:
                    m_10c.FUN_005003b0(st->Next());
                    break;
                case 0x12:
                    m_104.FUN_005005a0(st->Next());
                    break;
                case 0xc:
                    m_30 = st->Next();
                    m_90.FUN_004dd030(m_30);
                    break;
                case 0x27:
                    FUN_004bd190(0, st->Next());
                    break;
                case 0x28:
                    FUN_004bd190(1, st->Next());
                    break;
                case 0x2e: {
                    int key = st->Next();
                    int mods = st->Next();
                    int cmd = st->Next();
#if VERSION > 8
                    const int &high = key << 16;          // FITTED: a value with a place of its own
                    FUN_004bcf80(LOW8(mods) | high, cmd);
#else
                    FUN_004bcf80((key << 16) | LOW8(mods), cmd);
#endif
                    break;
                }
                case 0x2f: {
                    int key = st->Next();
                    int mods = st->Next();
                    int cmd = st->Next();
#if VERSION > 8
                    const int &high = key << 16;
                    FUN_004bcf80(LOW8(mods) | high | 0x100, cmd);
#else
                    FUN_004bcf80((key << 16) | LOW8(mods) | 0x100, cmd);
#endif
                    break;
                }
                case 0xd:
                    m_90.FUN_004dd080(st->Next());
                    break;
                case 0x2b:
                    m_90.FUN_004dd940(st->Next());
                    break;
                case 0x30:
                    m_1c = st->Next();
                    break;
                default:
                    st->FUN_00500820(1000);
                    break;
                }
            }
            st->Skip();
        }
    }
}

#if VERSION > 7
#if VERSION <= 8
// FUNCTION 0x004bf340
void Window_004bc2e0::FUN_004bf340(const char *name)
{
    char path[0x104];
    char stem[0x104];
    if (name != 0) {
        strcpy(path, name);
    } else {
        FUN_004dc960(Id(), stem);
        sprintf(path, "%s.dlg", stem);
    }
    ofstream f(FUN_v1512_005019f0()->FullPath((const CYString &)path, 0), ios::out | ios::binary);
    if (f.is_open()) {
        Writer_004c0630 w(&f);
        FUN_004bf460(&w);
    }
}
#else
// FUNCTION 0x004bf340
void Window_004bc2e0::FUN_004bf340(const char *name)
{
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
    char path[0x104];
    char stem[0x104];
    if (name != 0) {
        strcpy(path, name);
    } else {
        FUN_004dc960(Id(), stem);
        sprintf(path, "%s.dlg", stem);
    }
    ofstream f(FUN_v1512_005019f0()->FullPath((const CYString &)path, 0), ios::out | ios::binary);
    if (f.is_open()) {
        Writer_004c0630 w = { &f, 0, 0, 0 };
        FUN_004bf460(&w);
    }
}
#endif
#else
// FUNCTION 0x004bf340
void Window_004bc2e0::FUN_004bf340(const char *name)
{
    char path[0x104];
    char stem[0x104];
    if (name != 0) {
        strcpy(path, name);
    } else {
        FUN_004dc960(Id(), stem);
        sprintf(path, "%s.dlg", stem);
    }
    ofstream f(PATH_COPY(path), ios::out | ios::binary);
    if (f.is_open()) {
        Writer_004c0630 w(&f);
        FUN_004bf460(&w);
    }
}
#endif

// FUNCTION 0x004bf460
void Window_004bc2e0::FUN_004bf460(Writer_004c0630 *w)
{
    int tmp;
    gI_00697bcc.FUN_005016b0(w, 1000);
    w->FUN_004c0c70();
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 2);
    w->FUN_004c0c20();
    FUN_00500cf0(w, m_04, m_08, m_10, m_0c);
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 10);
    w->FUN_004c0c20();
    g_00697bdc.FUN_005016b0(w, m_4c.m_08);
    w->FUN_004c0c70();
    if ((m_4c.Flags() & 0x40000) != 0) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 10);
        w->FUN_004c0c20();
        gR_00697bfc.FUN_005016b0(w, m_4c.Flags() & 0x40000);
        w->FUN_004c0c70();
    }
    if ((m_4c.Flags() & 0x20000) != 0) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 10);
        w->FUN_004c0c20();
        gR_00697bfc.FUN_005016b0(w, m_4c.Flags() & 0x20000);
        w->FUN_004c0c70();
    }
    if ((m_4c.Flags() & 0x10000) != 0) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 10);
        w->FUN_004c0c20();
        gR_00697bfc.FUN_005016b0(w, m_4c.Flags() & 0x10000);
        w->FUN_004c0c70();
    }
    if ((m_18 & 4) != 0) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 3);
        w->FUN_004c0c20();
        gF_00697bd8.FUN_005016b0(w, 4);
        w->FUN_004c0c70();
    }
    if ((m_18 & 0x20) != 0) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 3);
        w->FUN_004c0c20();
        gF_00697bd8.FUN_005016b0(w, 0x20);
        w->FUN_004c0c70();
    }
    if (Get30() != 0) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 0xc);
        w->FUN_004c0c20();
        w->FUN_004c0ba0(Get30());
        w->FUN_004c0c70();
    }
    if (m_90.m_14 != 0) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 0xd);
        w->FUN_004c0c20();
        w->FUN_004c0ba0(m_90.m_14);
        w->FUN_004c0c70();
    }
    if (m_90.Get20() != 0) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 0x2b);
        w->FUN_004c0c20();
        g_00697bd0.FUN_005016b0(w, m_90.Get20());
        w->FUN_004c0c70();
    }
    m_104.FUN_00500630(w);
    m_10c.FUN_00500420(w);
    if (FUN_004bd1c0(0x3e80000, (int)&tmp)) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 0x27);
        w->FUN_004c0c20();
        w->FUN_004c0ba0(tmp);
        w->FUN_004c0c70();
    }
    if (FUN_004bd1c0(0x3e80100, (int)&tmp)) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 0x28);
        w->FUN_004c0c20();
        w->FUN_004c0ba0(tmp);
        w->FUN_004c0c70();
    }
    if (m_40 != 0) {
#if VERSION > 8
        for (Obj_40::iterator it = m_40->std().begin(); it != m_40->std().end(); ++it) {
#else
        for (Obj_40::iterator it = m_40->begin(); it != m_40->end(); ++it) {
#endif
            unsigned long k = (*it).first;
            unsigned hi = k >> 16;
            if (hi != 1000) {
                w->FUN_004c0d10();
                if ((k & 0xff00) == 0)
                    gH_00697c04.FUN_005016b0(w, 0x2e);
                else
                    gH_00697c04.FUN_005016b0(w, 0x2f);
                w->FUN_004c0c20();
                gI_00697bcc.FUN_005016b0(w, hi);
                w->FUN_004c0c70();
                w->FUN_004c0ba0(LOW8(k));
                w->FUN_004c0c70();
                w->FUN_004c0ba0((*it).second);
                w->FUN_004c0c70();
            }
        }
    }
    if (m_1c != 0) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 0x30);
        w->FUN_004c0c20();
        gN_00697be4.FUN_005016b0(w, m_1c);
        w->FUN_004c0c70();
    }
    gH_00697c04.FUN_005016b0(w, -1);
    w->FUN_004c0c70();
    w->FUN_004c0c70();
    if (m_44->size() != 0) {
        Child_r31 *c = *m_44->begin();
        while (c != 0) {
            c->v131(w);
            c = FUN_004bead0(c);
        }
    }
}


#if VERSION <= 8
// FUNCTION 0x004bf8e0
bool Window_004bc2e0::FUN_004bf8e0(int text)
{
    PARSER_1522(p, text);
    int tag;
    int n;
    int key;
    int mods;
    int style;
#if VERSION > 8
    if (!p.V4())
        return false;
    if (!gI_00697bcc.FUN_00501730(&p, &tag) || tag != 1000)
        return false;
    if (!p.V4() || !gH_00697c04.FUN_00501730(&p, &tag))
#else
    if (!p.V4() ||
        !gI_00697bcc.FUN_00501730(&p, &tag) || tag != 1000 || !p.V4() ||
        !gH_00697c04.FUN_00501730(&p, &tag))
#endif
        return false;
    while (tag != -1) {
        switch (tag) {
        case 2: {
            Rect_r31 r;
                if (!p.FUN_00500db0(&r))
                    return false;
                r.right += r.left;
                r.bottom += r.top;
#if VERSION > 8
                FUN_004bd260((int *)&r);
#else
                m_04 = r.left;
                m_08 = r.top;
                m_0c = r.Height();
                m_10 = r.Width();
#endif
                break;
            }
            case 3:
                if (!p.FUN_00500d50(&tag))
                    return false;
                m_18 |= tag;
                break;
            case 10:
                if (!p.FUN_00500f00(&tag))
                    return false;
                if (tag <= 3)
                    FUN_004bcd40(tag);
                else
                    FUN_004bcd10(tag);
                break;
            case 0xb:
                if (!p.FUN_00501080(&n))
                    return false;
                m_10c.FUN_005003b0(n);
                break;
            case 0x12:
                if (!p.FUN_00501080(&n))
                    return false;
                m_104.FUN_005005a0(n);
                break;
            case 0xc:
                if (!p.FUN_00501080(&n))
                    return false;
                FUN_004bcdd0(n);
                m_90.FUN_004dd030(n);
                break;
            case 0x27:
                if (!p.FUN_00501080(&n))
                    return false;
                FUN_004bd190(0, n);
                break;
            case 0x28:
                if (!p.FUN_00501080(&n))
                    return false;
                FUN_004bd190(1, n);
                break;
            case 0x2e:
            case 0x2f:
#if VERSION > 8
                if (!p.V4() || !gI_00697bcc.FUN_00501730(&p, &key) || !p.FUN_00501080(&mods) ||
#else
                if (!p.V4() || !gI_00697bcc.FUN_00501730(&p, &key) || !p.FUN_00501080(&mods) ||
#endif
                    !p.FUN_00501080(&n))
                    return false;
#if VERSION > 8
                {
                    unsigned flag = tag != 0x2e;
                    key = ((((unsigned short)flag & 0xff) | (key << 8)) << 8) | LOW8(mods);
                    FUN_004bcf80(key, n);
                }
#else
                key = (((key << 8) | LOW8(tag != 0x2e)) << 8) | LOW8(mods);
                FUN_004bcf80(key, n);
#endif
                break;
            case 0xd:
                if (!p.FUN_00501150(&tag))
                    return false;
                m_90.FUN_004dd080(tag);
                break;
            case 0x2b:
                if (!p.FUN_005011b0(&tag))
                    return false;
                m_90.FUN_004dd940(tag);
                break;
            case 0x30:
#if VERSION > 8
                if (!p.V4() || !gN_00697be4.FUN_00501730(&p, &style))
#else
                if (!p.V4() || !gN_00697be4.FUN_00501730(&p, &style))
#endif
                    return false;
                m_1c = style;
                break;
            default:
                return false;
        }
        if (!p.V4() || !gH_00697c04.FUN_00501730(&p, &tag))
            return false;
    }
    return true;
}
#endif

#if VERSION > 8
// FUNCTION 0x004bf8e0
bool Window_004bc2e0::FUN_004bf8e0(int text)
{
    PARSER_1522(p, text);
    int tag;
    int n;
    int key;
    int mods;
    int style;
    if (!p.V4())
        return false;
    if (!gI_00697bcc.FUN_00501730(&p, &tag) || tag != 1000)
        return false;
    if (!p.V4() || !gH_00697c04.FUN_00501730(&p, &tag))
        return false;
    while (tag != -1) {
        switch (tag) {
        case 2: {
            Rect_r31 r;
                if (!p.FUN_00500db0(&r))
                    return false;
                r.right += r.left;
                r.bottom += r.top;
                FUN_004bd260((int *)&r);
                break;
            }
            case 3:
                if (!p.FUN_00500d50(&tag))
                    return false;
                m_18 |= tag;
                break;
            case 10:
                if (!p.FUN_00500f00(&tag))
                    return false;
                if (tag <= 3)
                    FUN_004bcd40(tag);
                else
                    FUN_004bcd10(tag);
                break;
            case 0xb:
                if (!p.FUN_00501080(&n))
                    return false;
                m_10c.FUN_005003b0(n);
                break;
            case 0x12:
                if (!p.FUN_00501080(&n))
                    return false;
                m_104.FUN_005005a0(n);
                break;
            case 0xc:
                if (!p.FUN_00501080(&n))
                    return false;
                FUN_004bcdd0(n);
                m_90.FUN_004dd030(n);
                break;
            case 0x27:
                if (!p.FUN_00501080(&n))
                    return false;
                FUN_004bd190(0, n);
                break;
            case 0x28:
                if (!p.FUN_00501080(&n))
                    return false;
                FUN_004bd190(1, n);
                break;
            case 0x2e:
            case 0x2f:
                if (!p.V4() || !gI_00697bcc.FUN_00501730(&p, &key) || !p.FUN_00501080(&mods) ||
                    !p.FUN_00501080(&n))
                    return false;
                {
                    unsigned flag = tag != 0x2e;
                    key = ((((unsigned short)flag & 0xff) | (key << 8)) << 8) | LOW8(mods);
                    FUN_004bcf80(key, n);
                }
                break;
            case 0xd:
                if (!p.FUN_00501150(&tag))
                    return false;
                m_90.FUN_004dd080(tag);
                break;
            case 0x2b:
                if (!p.FUN_005011b0(&tag))
                    return false;
                m_90.FUN_004dd940(tag);
                break;
            case 0x30:
                if (!p.V4() || !gN_00697be4.FUN_00501730(&p, &style))
                    return false;
                m_1c = style;
                break;
            default:
                return false;
        }
        if (!p.V4() || !gH_00697c04.FUN_00501730(&p, &tag))
            return false;
    }
    return true;
}
#endif

// FUNCTION 0x004bfe00
Child_r31 *Window_004bc2e0::FUN_004bfe00(int text)
{
    PARSER_1522(p, text);
    int kind;
    Child_r31 *w = 0;
    if (!p.V4())
        return 0;
    if (!gI_00697bcc.FUN_00501730(&p, &kind))
        return 0;
    switch (kind) {
    case 0:
        w = new Widget_004fddb0(text, m_fc.Handle());
        break;
    case 1:
        w = new Widget_004fd840(text, m_fc.Handle());
        break;
    case 2:
        w = new Widget_004fd260(text, m_fc.Handle());
        break;
    case 5:
        w = new Widget_004fbf60(text, m_fc.Handle());
        break;
    case 6:
        w = new Widget_004f97d0(text, m_fc.Handle());
        break;
    case 9:
        w = new Widget_004f76a0(text, m_fc.Handle());
        break;
    case 0xb:
        w = new Widget_004f6220(text, m_fc.Handle());
        break;
    case 3:
    case 4:
    case 7:
    case 8:
    case 10:
        w = new Widget_004e04d0(text, m_fc.Handle());
        w->m_28 = kind;
        break;
    case 0xc:
        w = new Widget_004e5680(text, m_fc.Handle());
        break;
    default:
        FUN_004f5f50("Unknown type in CYDialog DLG stream");
    }
    return w;
}

// FUNCTION 0x004c0120
bool Window_004bc2e0::FUN_004c0120(int a)
{
    if (FUN_004bf8e0(a)) {
        int i = 0;
        Child_r31 *c;
        while ((c = FUN_004bfe00(a)) != 0) {
            if (c->m_14 == -1 && c->Get150() == 0)
                c->m_14 = i;
            FUN_004beb50(c, 0);
            i++;
        }
        if (m_24 == 0 && (m_18 & 4) != 0)
            m_24 = FUN_004d4370()->FUN_004d4c70(FUN_005028d0, this, 0);
        FUN_004be340();
        return true;
    }
    return false;
}
// AT v1522 0x007db3f2 ?g_0064822c@@3DA
