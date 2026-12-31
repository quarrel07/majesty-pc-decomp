// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// AT 0x004bad70 ??1CYDialogManager@@UAE@XZ
// AT 0x004d9a70 _FUN_004d9a70
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0061bf2c ??_7GE_CYDialogManager@@6B@
// AT 0x004bac20 ??0CYDialogManager@@QAE@HPAVSurf_00532d10@@@Z
// AT v1512 0x004db160 ??0CYDialogManager@@QAE@HPAVClass_004da910@@@Z
// AT 0x004b9b20 _FUN_004b9b20
// AT 0x004da850 _FUN_004da850
#include <iostream>
#include <windows.h>
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
class Class_Stream_004c0dc0;
#endif
#include "common/angle.h"
// Object obj of the link (config/1.0.0.4/sources.tsv): the mouse cursor object and the library thunks.
// AT 0x005705b0 _FUN_005705b0
// AT 0x004b9b50 _FUN_004b9b50
// AT 0x004d5080 ??0Class_004d4f40@@QAE@ABV0@@Z
// AT 0x004d51b0 ??1Class_004d4f40@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v1512 0x004db5c0 ?V37@CYDialogManager@@UAEXPAXH@Z
// AT v1522 0x0064cee0 ?V38_v1522@CYDialogManager@@UAEXXZ
// AT v1522 0x0064cf00 ?V39_v1522@CYDialogManager@@UAEXXZ

// The cursor object (src/engine/GE_Cursor.cpp); slot 20 takes a value.

#if VERSION <= 8
int gG_00698a64;                          // (not used)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
int gG_00698a64;                          // (not used; the editor still has its four bytes, LIKELY)
#endif

class Cursor_005705b0 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50(int a, int b);
};
extern "C" Cursor_005705b0 *FUN_005705b0(void);

struct Rect_00532df0 {
    int l, t, r, b;
};
class Class_004d4f40 {
public:
    void FUN_004d5240(int a, int b, int c, int d);
    void FUN_004d52a0(int a, int b);
    void FUN_004d5470(void *p, int idx);
    void FUN_004d5fc0(Class_004d4f40 *a, int b, int c);
    Class_004d4f40(const Class_004d4f40 &o);
    ~Class_004d4f40();
    void FUN_004d6200(const Class_004d4f40 *o, int list);
    char m_00[0x34];
    unsigned m_34[2];
    Rect_00532df0 *m_3c[2];
};

class Mgr_004b9b50 {
public:
#if VERSION > 7
    char m_00[0x20];
    class Class_004da910 *m_20;
#else
    char m_00[0x24];
#endif
    unsigned m_24;
    char m_28[0x30 - 0x28];
    Class_004d4f40 *m_30;
#if VERSION > 7
    int m_34;
    Class_004d4f40 *m_38;
    void SetPicture(class Class_004da910 *s) { m_20 = s; }
#endif
};
extern "C" Mgr_004b9b50 *FUN_004b9b50(void);

#if VERSION > 7
typedef Rect_00532df0 Rect4;
class Class_004da910;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Surf_00532d10 Class_004da910
#else
class Surf_00532d10;
#endif
class Class_00696e70 {
public:
    virtual void V00();
    virtual void V04(Rect_00532df0 *r);
    virtual void V08();
    virtual void V0c();
    virtual void V10(Surf_00532d10 *s, void *a, Surf_00532d10 **out, void *b);
    virtual void V14();
    virtual void V18(Surf_00532d10 *s, int a);
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54(int a, int b);
};
extern Class_00696e70 *gH_00696e70;
extern int gG_00698d88;

class Class_00533030 {
public:
    void FUN_00533030(void *p, int idx);
    void FUN_00533050(Class_004d4f40 *a);
    Class_004d4f40 *FUN_00533070();
};

#if VERSION <= 7
class Surf_00532d10 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60(Surf_00532d10 *dst, void *a, void *b, int c, void *d, int e);
    char m_pad[0x40 - 4];
    char m_40[0x10];
};
#endif

extern "C" char FUN_004d9a70(void);
extern Surf_00532d10 *gG_00696e94;
extern Surf_00532d10 *gG_00698d8c;
extern int gM_00697140;
extern CRITICAL_SECTION gOYW_00696fd0;

#if VERSION > 7
// The pointer's object once more (src/cglib/CYWinCursor.cpp).
class Pointer_v1512_005145e0 {
public:
    virtual void V00();    virtual void V04();    virtual void V08();    virtual void V0c();
    virtual void V10();    virtual void V14();    virtual void V18();    virtual void V1c();
    virtual void V20();    virtual void V24();    virtual void V28();    virtual void V2c();
    virtual void V30();    virtual void V34();    virtual void V38();    virtual void V3c();
    virtual void V40();    virtual void V44();    virtual void V48();    virtual void V4c();
    virtual void V50();    virtual void V54();    virtual void V58();    virtual void V5c();
    virtual char V60();             // whether the picture is hidden
};
Pointer_v1512_005145e0 *FUN_v1512_005145e0();
#endif

#if VERSION > 8
class CYDialogManager;
// The game's screen in 2018: a class with a table, whose parts the game can change.
class Class_00533080 {
public:
    Class_00533080();
    virtual ~Class_00533080();
    virtual void Init_v1522();
    virtual void SetPalette_v1522(Class_004d4f40 *a);
    virtual void SetColors_v1522(void *p, int idx);
    virtual void Resize_v1522();
    virtual CYDialogManager *NewDialogs_v1522();
};

// The game's data (src/engine/GE_GlobalData.cpp).
class GE_GlobalData {
public:
    virtual ~GE_GlobalData();
    char m_04[0x1c - 4];
    Class_00533080 *m_1c;
};
extern GE_GlobalData *gQYX_006568a8;

int FUN_00533150(int a, int b, int c, void *p);
#else
// FUNCTION 0x00533150
inline int FUN_00533150(int a, int b, int c, void *p)
{
    switch (b) {
    case 1: {
        int v = gG_00698d88;
        Class_004d4f40 *t = FUN_004b9b50()->m_30;
        t->FUN_004d5470(p, v);
        return 1;
    }
    }
    return 0;
}
#endif

#if VERSION > 8
class Cls_004da850;
extern "C" Cls_004da850 *FUN_004da850(void);
// The library's object, seen as the pointer's.
#define Pointer_004da850() ((Pointer_v1512_005145e0 *)FUN_004da850())

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00532d10
void FUN_00532d10(Surf_00532d10 *w, void *a, void *b, int c, void *d)
{
    if (w != gG_00696e94) {
        Surf_00532d10 *s;
        Rect4 local;
        if (FUN_004d9a70() && !Pointer_004da850()->V60()) {
            if (gM_00697140 != 0)
                EnterCriticalSection(&gOYW_00696fd0);
            if (w == gG_00698d8c)
                gH_00696e70->V10(gG_00698d8c, a, &s, &local);
        }
        w->V24(gG_00696e94, (Rect4 *)a, (Rect4 *)b, (Rect4 *)c, (Rect4 *)d, 0);
        if (FUN_004d9a70() && !Pointer_004da850()->V60()) {
            if (w == gG_00698d8c) {
                if (s != 0)
                    s->V24(gG_00698d8c, s->ClipPtr(), &local, 0, 0, 0);
                gH_00696e70->V18(gG_00698d8c, 0);
            }
            if (gM_00697140 != 0)
                LeaveCriticalSection(&gOYW_00696fd0);
        }
    }
}
#endif
#elif VERSION > 7
// FUNCTION 0x00532d10
void FUN_00532d10(Surf_00532d10 *w, void *a, void *b, int c, void *d)
{
    if (w != gG_00696e94) {
        char ok = FUN_004d9a70();
        char local[16];
        Surf_00532d10 *s;
        if (ok) {
            if (gM_00697140 != 0)
                EnterCriticalSection(&gOYW_00696fd0);
            if (w == gG_00698d8c)
                gH_00696e70->V10(gG_00698d8c, a, &s, local);
        }
        w->V24(gG_00696e94, (Rect4 *)a, (Rect4 *)b, (Rect4 *)c, (Rect4 *)d, 0);
        ok = FUN_004d9a70();
        if (ok) {
            if (w == gG_00698d8c) {
                if (s != 0)
                    s->V24(gG_00698d8c, s->ClipPtr(), (Rect4 *)local, 0, 0, 0);
                gH_00696e70->V18(gG_00698d8c, 0);
            }
            if (gM_00697140 != 0)
                LeaveCriticalSection(&gOYW_00696fd0);
        }
    }
}
#else
// FUNCTION 0x00532d10
void FUN_00532d10(Surf_00532d10 *w, void *a, void *b, int c, void *d)
{
    if (w != gG_00696e94) {
        char ok = FUN_004d9a70();
        char local[16];
        Surf_00532d10 *s;
        if (ok) {
            if (gM_00697140 != 0)
                EnterCriticalSection(&gOYW_00696fd0);
            if (w == gG_00698d8c)
                gH_00696e70->V10(gG_00698d8c, a, &s, local);
        }
        w->V60(gG_00696e94, a, b, c, d, 0);
        ok = FUN_004d9a70();
        if (ok) {
            if (w == gG_00698d8c) {
                if (s != 0)
                    s->V60(gG_00698d8c, s->m_40, local, 0, 0, 0);
                gH_00696e70->V18(gG_00698d8c, 0);
            }
            if (gM_00697140 != 0)
                LeaveCriticalSection(&gOYW_00696fd0);
        }
    }
}
#endif

class Item_004b9af0;
class Obj_004be430;
class Object_004bae80;
struct Rect_004bae80;
class Win_004bb100;
class CYDialogManager {
public:
    CYDialogManager(int a, Surf_00532d10 *s);
    virtual ~CYDialogManager();
    virtual void FUN_004b9f50();
    virtual void V08();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual bool FUN_v1522_0064c580(Item_004b9af0 *, int *);
#endif
#endif
    virtual void v3(Obj_004be430 *);
    virtual void FUN_004ba930(Item_004b9af0 *);
    virtual int FUN_004ba0b0(Item_004b9af0 *);
    virtual int FUN_004b9e20(unsigned key);
    virtual void FUN_004b9da0(int a, unsigned b, int c, unsigned d);
    virtual void FUN_004b9bd0(int key, int val);
    virtual void FUN_004b9de0(unsigned a, int c);
    virtual int FUN_004b9f30();
    virtual void FUN_004b9f40(int);
    virtual Item_004b9af0 *FUN_004ba150(int);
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
    virtual void FUN_004bb200(int);
    virtual int FUN_004bb210();
    virtual void FUN_004bb220(int);
    virtual int FUN_004bb230();
    virtual void FUN_004bb240(int);
    virtual int FUN_004bb280();
    virtual void FUN_004bb290(int);
    virtual unsigned FUN_004bb310(int a, int b, int c);
    virtual int FUN_004bb350(int a);
    virtual void FUN_004bb370(int a);
    virtual int FUN_004bb2e0(int a);
    virtual int V34();
    virtual void FUN_004bb2f0(int v);
    virtual int FUN_004bb300();
#if VERSION > 7
    virtual void V37(void *item, int color);
#if VERSION > 8
    virtual void V38_v1522();
    virtual void V39_v1522();
#endif
    int FUN_004ba720();
#endif
#if VERSION > 8
    Class_004d4f40 *Region();        // (these three: inline, behind the functions that use them)
    int Has_v1522(int flag);
    char Clears_v1522();
#else
    Class_004d4f40 *Region() { return m_30; }
#endif
    char m_04[0x20 - 4];
    Surf_00532d10 *m_20;
    unsigned m_24;
    int m_28;
    char m_2c;
    Class_004d4f40 *m_30;
    int m_34;
    Class_004d4f40 *m_38;
#if VERSION > 8
    char m_3c[0x64 - 0x3c];
#else
    char m_3c[0x60 - 0x3c];
#endif
};

class GE_CYDialogManager : public CYDialogManager {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
    GE_CYDialogManager(int a, Surf_00532d10 *s);
#else
    GE_CYDialogManager(int a, Surf_00532d10 *s) : CYDialogManager(a, s) {}
#endif
    int V34();
    void V08();
#if VERSION > 7
    void V37(void *item, int color);
#endif
};

class Class_Sing_004d4370 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
};
Class_Sing_004d4370 *FUN_004d4370();
extern "C" void FUN_004d9140(Surf_00532d10 *s);
extern "C" void FUN_004d9180(void);
extern "C" void FUN_004d6320(void);
extern "C" void FUN_004d6370(void);
extern "C" void FUN_004d6470(Rect_00532df0 *r);
extern Rect_00532df0 gE_00656e08;

#if VERSION > V1_1_0_11
// The music (src/engine/GE_MusicManager.cpp).
class GE_MusicManager {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
};
GE_MusicManager *__cdecl FUN_v26_00566540();
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x004bd750
GE_CYDialogManager::GE_CYDialogManager(int a, Surf_00532d10 *s) : CYDialogManager(a, s)
{
}
#endif
#if VERSION > 7
// FUNCTION 0x00532df0
void GE_CYDialogManager::V08()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
#if VERSION > V1_1_0_11
    FUN_v26_00566540()->V6();
#endif
    if (m_20 != 0)
        FUN_004d9140(m_20);
    FUN_004d4370()->vf_14();
    FUN_005705b0()->V10();
    Class_004d4f40 *rgn = Region();
    Rect_00532df0 r;
    if (m_38 != 0 && m_38->m_34[gG_00698d88] != 0) {
        rgn = new Class_004d4f40(*Region());
        rgn->FUN_004d6200(m_38, gG_00698d88);
    }
    FUN_004d6320();
    unsigned k = rgn->m_34[gG_00698d88];
    if (k != 0) {
        while (k-- != 0) {
            r = rgn->m_3c[gG_00698d88][k];
            FUN_004d6470(&r);
            FUN_004b9f50();
        }
    }
    if (!FUN_004d9a70() && !FUN_v1512_005145e0()->V60()) {
        Rect_00532df0 under;
        gH_00696e70->V18(0, 0);
        gH_00696e70->V10(gG_00698d8c, gG_00698d8c->AreaPtr(), 0, 0);
        gH_00696e70->V04(&under);
#if VERSION > 8
        Class_004d4f40 *val = m_30;
        val->FUN_004d5470(&under, gG_00698d88);
#else
        m_30->FUN_004d5470(&under, gG_00698d88);
#endif
    }
#if VERSION > 8
    Class_004d4f40 *val2 = m_30;
    if (val2->m_34[gG_00698d88] != 0 && m_20 != 0 && Has_v1522(4) != 0) {
        Class_004d4f40 *val3 = m_30;
        unsigned n = val3->m_34[gG_00698d88];
#else
    if (m_30->m_34[gG_00698d88] != 0 && m_20 != 0 && (m_24 & 4) != 0) {
        unsigned n = m_30->m_34[gG_00698d88];
#endif
        while (n-- != 0) {
#if VERSION > 8
            Class_004d4f40 *g = m_30;
            r = g->m_3c[gG_00698d88][n];
#else
            r = m_30->m_3c[gG_00698d88][n];
#endif
            FUN_004d6470(&r);
            FUN_00532d10(m_20, &r, &r, 0, &gE_00656e08);
        }
    }
    if (!FUN_004d9a70() && !FUN_v1512_005145e0()->V60())
        gH_00696e70->V1c();
    FUN_004d6370();
    if (m_38 != 0 && m_38->m_34[gG_00698d88] != 0 && rgn != 0)
        delete rgn;
#if VERSION > 8
    if (Clears_v1522()) {
        Class_004d4f40 *val5 = m_30;
        val5->m_34[gG_00698d88] = 0;
    }
#else
    if (m_2c)
        m_30->m_34[gG_00698d88] = 0;
#endif
    if (m_20 != 0)
        FUN_004d9180();
#endif
}
#else
// FUNCTION 0x00532df0
void GE_CYDialogManager::V08()
{
#if VERSION > V1_1_0_11
    FUN_v26_00566540()->V6();
#endif
    if (m_20 != 0)
        FUN_004d9140(m_20);
    FUN_004d4370()->vf_14();
    Cursor_005705b0 *c = FUN_005705b0();
    c->V10();
    Class_004d4f40 *rgn = Region();
    Rect_00532df0 r;
    if (m_38 != 0 && m_38->m_34[gG_00698d88] != 0) {
        rgn = new Class_004d4f40(*Region());
        rgn->FUN_004d6200(m_38, gG_00698d88);
    }
    FUN_004d6320();
    unsigned k = rgn->m_34[gG_00698d88];
    if (k != 0) {
        while (k-- != 0) {
            r = rgn->m_3c[gG_00698d88][k];
            FUN_004d6470(&r);
            FUN_004b9f50();
            c->V14();
        }
    }
    if (m_30->m_34[gG_00698d88] != 0 && m_20 != 0 && (m_24 & 4) != 0) {
        unsigned n = m_30->m_34[gG_00698d88];
        while (n-- != 0) {
#if VERSION > 8
            Class_004d4f40 *g = m_30;
            r = g->m_3c[gG_00698d88][n];
#else
            r = m_30->m_3c[gG_00698d88][n];
#endif
            FUN_004d6470(&r);
            FUN_00532d10(m_20, &r, &r, 0, &gE_00656e08);
        }
    }
    FUN_004d6370();
    if (m_38 != 0 && m_38->m_34[gG_00698d88] != 0 && rgn != 0)
        delete rgn;
    if (m_2c)
        m_30->m_34[gG_00698d88] = 0;
    if (m_20 != 0)
        FUN_004d9180();
}
#endif

class Cls_004da850 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54(void *fn, int a);
};

extern "C" void FUN_004b9b20(void *p);
extern "C" Cls_004da850 *FUN_004da850(void);
extern int g_0064db38;
extern int g_0064db3c;
int FUN_00533150(int a, int b, int c, void *p);

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x004bd820
int GE_CYDialogManager::V34()
{
    return 1;
}
#else
// FUNCTION 0x00533000
int GE_CYDialogManager::V34()
{
#if VERSION > 8
    FUN_005705b0()->V50(FUN_004bb300(), 0);
#else
    Cursor_005705b0 *c = FUN_005705b0();
    c->V50(FUN_004bb300(), 0);
#endif
    return 1;
}
#endif

#if VERSION > 7
// The frame is drawn only while a dialog stands over the game's own.
// FUNCTION v1512 0x00594070
void GE_CYDialogManager::V37(void *item, int color)
{
    if (FUN_004ba720() > 1)
        CYDialogManager::V37(item, color);
}

#endif

#if VERSION <= 8       // (in 2018 they belong to Class_00533080)
// FUNCTION 0x00533030
void Class_00533030::FUN_00533030(void *p, int idx)
{
    Class_004d4f40 *t = FUN_004b9b50()->m_30;
    t->FUN_004d5470(p, idx);
}

// FUNCTION 0x00533050
void Class_00533030::FUN_00533050(Class_004d4f40 *a)
{
#if VERSION > 8
    Mgr_004b9b50 *c = FUN_004b9b50();
    c->m_30->FUN_004d5fc0(a, 0, 0);
#else
    Class_004d4f40 *t = FUN_004b9b50()->m_30;
    t->FUN_004d5fc0(a, 0, 0);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x00533070
Class_004d4f40 *Class_00533030::FUN_00533070()
{
    return FUN_004b9b50()->m_30;
}
#endif

int FUN_00533150(int a, int b, int c, void *p);

#if VERSION > 8
// FUNCTION v1522 0x005ec2f0
void Class_00533080::SetColors_v1522(void *p, int idx)
{
    CYDialogManager *c = (CYDialogManager *)FUN_004b9b50();
    c->Region()->FUN_004d5470(p, idx);
}

// FUNCTION v1522 0x005ec300
void Class_00533080::SetPalette_v1522(Class_004d4f40 *a)
{
    CYDialogManager *c = (CYDialogManager *)FUN_004b9b50();
    c->Region()->FUN_004d5fc0(a, 0, 0);
}

// FUNCTION 0x00533070
Class_004d4f40 *Class_00533030::FUN_00533070()
{
    return ((CYDialogManager *)FUN_004b9b50())->Region();
}

// FUNCTION 0x00533080
Class_00533080::Class_00533080()
{
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x005331b0
Class_00533080::~Class_00533080()
{
    if (gH_00696e70)
        gH_00696e70->V54(0, 0);
}
#endif

// FUNCTION v1522 0x005ec370
CYDialogManager *Class_00533080::NewDialogs_v1522()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    if (0)
        ((CYDialogManager *)0)->Clears_v1522();     // FITTED: only for the order
    unsigned flags = FUN_004b9b50()->m_24;
    return new GE_CYDialogManager(flags, gG_00698d8c);
#else
    return 0;
#endif
}

// FUNCTION v1522 0x005ec3e0
void Class_00533080::Init_v1522()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    FUN_004b9b20(NewDialogs_v1522());
    Mgr_004b9b50 *m = FUN_004b9b50();
    m->m_24 |= 0x14;
    CYDialogManager *c = (CYDialogManager *)FUN_004b9b50();
    c->Region()->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
    c = (CYDialogManager *)FUN_004b9b50();
    c->Region()->FUN_004d52a0(0, 0);
    FUN_v1512_005145e0();
    FUN_004da850()->V54((void *)FUN_00533150, 0);
#endif
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x005331b0
Class_00533080::~Class_00533080()
{
}
#endif

// Gives the dialogs the sizes of a new screen.
// FUNCTION v1512 0x00594250
void Class_00533080::Resize_v1522()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    CYDialogManager *c = (CYDialogManager *)FUN_004b9b50();
    c->Region()->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
#if VERSION > 8
    {
        class Class_004da910 *picture = gG_00698d8c;
        FUN_004b9b50()->m_20 = picture;
    }
#else
    FUN_004b9b50()->SetPicture(gG_00698d8c);
#endif
    Class_004d4f40 *t = FUN_004b9b50()->m_38;
    t->FUN_004d5240(0, 0, gG_00696e94->Width(), gG_00696e94->Height());
    FUN_004da850()->V54((void *)FUN_00533150, 0);
#endif
}
// The dialogs' inline functions, behind the functions that use them.
// FUNCTION v1522 0x005ebf90
inline int CYDialogManager::Has_v1522(int flag)
{
    return m_24 & flag;
}

// FUNCTION v1522 0x005ebfa0
inline char CYDialogManager::Clears_v1522()
{
    return m_2c;
}

inline Class_004d4f40 *CYDialogManager::Region() { return m_30; }

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00533150
int FUN_00533150(int a, int b, int c, void *p)
{
    switch (b) {
    case 1:
        gQYX_006568a8->m_1c->SetColors_v1522(p, gG_00698d88);
        return 1;
    }
    return 0;
}
#endif
#else
class Class_00533080 {
public:
    Class_00533080 *FUN_00533080();
};

#if VERSION > 7
// FUNCTION 0x00533080
Class_00533080 *Class_00533080::FUN_00533080()
{
    unsigned flags = FUN_004b9b50()->m_24;
    GE_CYDialogManager *o = new GE_CYDialogManager(flags, gG_00698d8c);
    FUN_004b9b20(o);
    Mgr_004b9b50 *m = FUN_004b9b50();
    m->m_24 = m->m_24 | 0x14;
    Class_004d4f40 *t = FUN_004b9b50()->m_30;
    t->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
    t = FUN_004b9b50()->m_30;
    t->FUN_004d52a0(0, 0);
    FUN_v1512_005145e0();
    FUN_004da850()->V54((void *)FUN_00533150, 0);
    return this;
}
#else
// FUNCTION 0x00533080
Class_00533080 *Class_00533080::FUN_00533080()
{
    unsigned flags = FUN_004b9b50()->m_24;
    GE_CYDialogManager *o = new GE_CYDialogManager(flags, gG_00698d8c);
    FUN_004b9b20(o);
    Mgr_004b9b50 *m = FUN_004b9b50();
    m->m_24 = m->m_24 | 0x14;
    Class_004d4f40 *t = FUN_004b9b50()->m_30;
    t->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
    t = FUN_004b9b50()->m_30;
    t->FUN_004d52a0(0, 0);
    FUN_004da850()->V54((void *)FUN_00533150, 0);
    return this;
}
#endif

// FUNCTION 0x005331b0
void FUN_005331b0()
{
    if (gH_00696e70)
        gH_00696e70->V54(0, 0);
}

#if VERSION > 7
// Gives the dialogs the sizes of a new screen.
// FUNCTION v1512 0x00594250
void FUN_v1512_00594250()
{
#if VERSION > 8
    Mgr_004b9b50 *c = FUN_004b9b50();
    c->m_30->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
#if VERSION > 8
    {
        class Class_004da910 *picture = gG_00698d8c;
        FUN_004b9b50()->m_20 = picture;
    }
#else
    FUN_004b9b50()->SetPicture(gG_00698d8c);
#endif
    Class_004d4f40 *t = FUN_004b9b50()->m_38;
#else
    Class_004d4f40 *t = FUN_004b9b50()->m_30;
    t->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
#if VERSION > 8
    {
        class Class_004da910 *picture = gG_00698d8c;
        FUN_004b9b50()->m_20 = picture;
    }
#else
    FUN_004b9b50()->SetPicture(gG_00698d8c);
#endif
    t = FUN_004b9b50()->m_38;
#endif
    t->FUN_004d5240(0, 0, gG_00696e94->Width(), gG_00696e94->Height());
    FUN_004da850()->V54((void *)FUN_00533150, 0);
}
#endif
#endif

#if VERSION > 8
struct Quad_v1522_005ec4d0 { int m[4]; };
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005ec4d0 {
    void f(int i, Quad_v1522_005ec4d0 *out);
    Quad_v1522_005ec4d0 m[1];
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005ec4d0
void Small_v1522_005ec4d0::f(int i, Quad_v1522_005ec4d0 *out)
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    *out = m[i];
}
#endif
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005ec510 {
    void Set04(int v);
    char pad00[0x4];
    int m_04;
};

// (GameView.cpp)
class Class_004d4ec0;
class GameView {
public:
    Class_004d4ec0 *Surface() const;
    char m_00[0x5c];
    Class_004d4ec0 *m_4c;
};
inline Class_004d4ec0 *GameView::Surface() const
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    return m_4c;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005ec510
void Small_v1522_005ec510::Set04(int v)
{
    if (0) ((GameView *)this)->Surface();     // (FITTED: a copy of its own stands in the program)
    m_04 = v;
}
#endif
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005ec520 {
    void f(int *r);
    char pad0[0x34];
    int m_34;
    int m_38;
    char pad1[0x8];
    int m_44;
    int m_48;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005ec520
void Small_v1522_005ec520::f(int *r)
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    r[0] += m_44 - m_34;
    r[2] += m_44 - m_34;
    r[1] += m_48 - m_38;
    r[3] += m_48 - m_38;
}
#endif
#endif
