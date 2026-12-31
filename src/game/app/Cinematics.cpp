// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj185 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

#include <iostream>
#include "common/angle.h"
#if VERSION > 7
#include "cglib/CYString.h"
#endif

class Class_004aac00_Surf;

// The object a screen element asks (its virtual slots are used by the functions below).
class Class_004aab80_Ctl {
public:
    virtual ~Class_004aab80_Ctl();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual int V10();
    virtual void V14();
    virtual void V18(int a);
    virtual void V1c();
    virtual void V20();
    virtual char V24();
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
    virtual void V54(int a);
    virtual void V58();
    virtual void V5c();
    virtual void V60(int x, int y, int a, int b);
    virtual void V64(int a);
    virtual void V68();
    char m_04[0xc];
    int m_10;
    int m_14;
    char m_18[8];
    Class_004aac00_Surf *m_20;
};

class Class_004aac00_Surf;

// A screen element: bit 0 of its flags says whether it has a controller at +0x10.
class Class_004aab80 {
public:
#if VERSION > 8
    int Flags() const;                      // (their bodies stand below)
    bool HasCtl() const;
    Class_004aac00_Surf *Surf() const;
    Class_004aab80_Ctl *Ctl();
    struct Size_v1522 { char m_00[0x10]; unsigned m_v1522_10, m_v1522_14; };
#else
    Class_004aab80_Ctl *Ctl() { return (m_08 & 1) ? m_10 : 0; }
#endif
    Class_004aac00_Surf *m_00;
    char m_04[4];
#if VERSION > 8
    int m_08;
    char m_0c[4];
#else
    unsigned char m_08;
    char m_09[7];
#endif
    Class_004aab80_Ctl *m_10;
    void FUN_004ed2e0();
    int FUN_004ed290();
    int FUN_004ed280();
};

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
    virtual void V20();
    virtual void V24();
    virtual void V28();
#if VERSION > 7
    virtual void v1512_2c();
#endif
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
    virtual void V60();
#if VERSION >= V1_0_0_26
    virtual void v26_19_0();
    virtual void v26_19_1();
#endif
#if VERSION > 7
    virtual int V64(const CYString *path);
#else
    virtual int V64(char *path);
#endif
    virtual void V68(int a);
};

// The pointer device (cursor) object.
class Class_0043b2a0 {
public:
    virtual ~Class_0043b2a0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    char m_04;
};

// The display object of the game's screen.
class Class_004de410 {
public:
    virtual ~Class_004de410();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14(int a, int b, int c);
    virtual void V18();
    virtual void V1c();
    virtual void V20(int a, int b);
};

struct Rect_004aac00 {
    int a, b, c, d;
};

class Class_004aac00_Surf;
class Class_004aac00_Surf {
public:
    virtual ~Class_004aac00_Surf();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual int V14();
    virtual void V18();
    virtual int V1c();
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
#if VERSION > 7
    virtual void v1512_60();
    virtual void v1512_64();
    virtual void v1512_68();
    virtual void v1512_6c();
    virtual void v1512_70();
    virtual void v1512_74();
    virtual void v1512_78();
    virtual void v1512_7c();
    virtual void v1512_80();
    virtual void v1512_84();
    virtual void v1512_88();
    virtual void v1512_8c();
    virtual void v1512_90();
    virtual void v1512_94();
    virtual void v1512_98();
    virtual void v1512_9c();
    virtual void v1512_a0();
    virtual void v1512_a4();
    virtual void v1512_a8();
    virtual void v1512_ac();
    virtual void v1512_b0();
    virtual void v1512_b4();
    virtual void v1512_b8();
    virtual void v1512_bc();
    virtual void v1512_c0();
    virtual void v1512_c4();
    virtual void v1512_c8();
    virtual void v1512_cc();
    virtual void v1512_d0();
    virtual void v1512_d4();
    virtual void v1512_d8();
    virtual void v1512_dc();
    virtual void v1512_e0();
    virtual void v1512_e4();
    virtual void v1512_e8();
    virtual void v1512_ec();
#endif
    virtual void V60(Class_004aac00_Surf *dst, Rect_004aac00 *src, Rect_004aac00 *dstRect, int a, void *b, int c);
    virtual void V64();
#if VERSION > 7
    virtual void V68(int a, int b, int w, int h, int c, int d);
#else
    virtual void V68(int a, int b, int w, int h, int c);
#endif
    char m_04[0x14];
    int m_18;
};

class Class_004d8bb0 {
public:
    void FUN_004d8c80(int a);
    char FUN_004d91b0();
    Class_004aac00_Surf *m_00;
    int m_04;
    Class_004aac00_Surf *m_08;
};

extern int g_0064db34;
extern int g_0064db38;
extern int g_0064db3c;
extern int g_0064db40;
class Class_00696e70 {
public:
    virtual ~Class_00696e70();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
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
    virtual void V44(int a);
};
extern Class_00696e70 *gH_00696e70;
Class_004aab80 *__cdecl FUN_004aae50(int id, int b, char center, int x, int y, char f);
char __cdecl FUN_004c4de0();
void __cdecl FUN_004c4e90();
int __cdecl FUN_004c52b0(int a, int *b, int *c, int d);
extern int gG_00696e94;
extern char g_00646f30;
Class_0043b2a0 *__cdecl FUN_0043b2a0();
Class_004de410 *__cdecl FUN_004de410();
Class_004d8bb0 *__cdecl FUN_004d8bb0();
Class_004aab80 *__cdecl FUN_004ed600(int a, int id);
extern Class_004aac00_Surf *gG_00698d8c;
extern int gG_00696e94;
extern char gE_00656e08;

#if VERSION > 8
extern Class_004aab80 *g_006564f8;
#else
Class_004aab80 *g_006564f8;
#endif
class Class_004d5470 {
public:
    void FUN_004d5470(Rect_004aac00 *r, int a);
};
struct Class_004b9b50 {
    char m_00[0x30];
    int m_30;
#if VERSION > 8
    int Get30() const;
#endif
    char m_34[4];
    Class_004d5470 *m_38;
};
Class_004b9b50 *__cdecl FUN_004b9b50();
class Class_004ee970 {
public:
    virtual void V0();
    virtual void V4();
#if VERSION > 7
    virtual void v1512_08();
#endif
    virtual void V8(int a);
};
Class_004ee970 *__cdecl FUN_004ee970();
extern int gG_00698d88;
#if VERSION > 8
extern int g_006564fc;
#else
int g_006564fc;
#endif
#if VERSION > 7
#if VERSION > 8
#else
char g_v1512_006c3a38 =
#include "v1512_006c3a38.h"
;
#endif
int gE_00656500 =
#include "v1512_006c3a3c.h"
;
#else
int gE_00656500;
#endif
#if EXPANSION
#if VERSION > 8
#else
int g_v107_0069b304;
#endif
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
int g_v107_0069b304;
int g_006564fc;
char g_v1512_006c3a38;
Class_004aab80 *g_006564f8;
#endif
#if VERSION > 7
// The paths are strings of the program's own; the second pair looks beside the first.
const CYString &FUN_v1512_005d7d90(const CYString &name, CYString *out);
Class_004aab80 *__cdecl FUN_004ed520(const char *name, int a, int b, int c, int d);
void FUN_v1512_004b85d0(const CYString &name, CYString *out);
const CYString &FUN_v1512_005d7e00(const CYString &name, CYString *out);
void FUN_v1512_004b8890(const char *name, CYString *out);
void FUN_v1512_004b8160(const char *name, CYString *out);
#define PATH_OUTSIDE
#define PATH_INSIDE CYString path;
#define FOUND bool
#define HAVE(x) ((x) ? 1 : 0)
#define PATH_TEXT(p) (p).data()
#define FIND(n, p) FUN_v1512_005d7d90(n, &(p))
#define FIND_MX(n, p) FUN_v1512_004b85d0(n, &(p))
#define FIND_CD(n, p) FUN_v1512_005d7e00(n, &(p))
#define FIND_2(n, p) FUN_v1512_004b8890(n, &(p))
#define FIND_CD_2(n, p) FUN_v1512_004b8160(n, &(p))
#define PATH_ARG(p) &(p)
#else
#define PATH_TEXT(p) (p)
#define PATH_ARG(p) (p)
#define PATH_OUTSIDE char path[260];
#define PATH_INSIDE
#define FOUND bool
#define HAVE(x) ((x) != 0)
#define FIND FUN_00533980
#define FIND_MX FUN_00533980
#define FIND_CD FUN_005339d0
#define FIND_2 FUN_v1111_004b4170
#define FIND_CD_2 FUN_v1111_004b3e20
void __cdecl FUN_00533980(const char *name, char *out);
void __cdecl FUN_005339d0(const char *name, char *out);
#endif
int __cdecl FUN_004bb6a0(const char *fmt, ...);
char __cdecl FUN_004a4110();
#if EXPANSION && VERSION > V1_1_0_11
char *FUN_v1111_004b3e20(const char *name, char *out);
char *FUN_v1111_004b4170(const char *name, char *out);
#endif
Class_004ca8e0 *__cdecl FUN_004ca8e0();

// FUNCTION 0x004aab80
void FUN_004aab80()
{
    if (g_006564f8) {
        if (g_006564f8->Ctl()->V10() == 3)
            g_006564f8->Ctl()->V54(1);
    }
}

// FUNCTION 0x004aabc0
void FUN_004aabc0()
{
    if (g_006564f8) {
        if (g_006564f8->Ctl()->V10() == 2)
            g_006564f8->Ctl()->V54(0);
    }
}

#if VERSION > 7
#if VERSION > 8
#define SURF_CLEAR(t) (t)->V68(0, 0, (t)->V14(), (t)->V1c(), 0, 0)
extern bool g_v1522_007e095b;       // the game is shown through Direct3D
class Class_004da910;
bool FUN_v1522_0050ccc0();
void FUN_v1522_0050c9f0(Class_004da910 *picture);
void FUN_v1522_0050c060();
void FUN_v1522_0050c170();
#else
#define SURF_CLEAR(t) (t)->V68(0, 0, (t)->V14(), (t)->V1c(), 0, 0)
#endif
// FUNCTION v1512 0x004c3c10
void FUN_v1512_004c3c10(Class_004aab80 *s, char center, int x, int y)
{
    if (s) {
        if (center == 0) {
            Class_004aac00_Surf *t;
            if (FUN_004d8bb0()->FUN_004d91b0())
                t = FUN_004d8bb0()->m_08;
            else
                t = gG_00698d8c;
            x = (t->V14() - s->FUN_004ed290()) / 2;
            y = (t->V1c() - s->FUN_004ed280()) / 2;
        }
        Rect_004aac00 from;
        from.a = 0;
        from.b = 0;
        from.c = s->FUN_004ed290();
        from.d = s->FUN_004ed280();
        Rect_004aac00 to = from;
        to.a += x;
        to.b += y;
        to.c += x;
        to.d += y;
#if VERSION > 8
        s->Surf()->V60(gG_00698d8c, &from, &to, 0, &gE_00656e08, 0);
#else
        s->m_00->V60(gG_00698d8c, &from, &to, 0, &gE_00656e08, 0);
#endif
        gG_00698d8c->V60((Class_004aac00_Surf *)gG_00696e94, &to, &to, 0, &gE_00656e08, 0);
#if VERSION > 8
        s->FUN_004ed2e0();
        if (g_v1522_007e095b) {
            FUN_v1522_0050ccc0();
            FUN_v1522_0050c9f0((Class_004da910 *)gG_00696e94);
            FUN_v1522_0050c060();
            FUN_v1522_0050c170();
        }
    }
}

// FUNCTION v1512 0x004c3d30
#else
        s->FUN_004ed2e0();
    }
}

// FUNCTION v1512 0x004c3d30
#endif
void FUN_004aac00(int id, char center, int x, int y)
{
    FUN_v1512_004c3c10(FUN_004ed600(0, id), center, x, y);
}

// FUNCTION v1512 0x004c3d60
void FUN_v1512_004c3d60(const CYString &name, char center, int x, int y)
{
    Class_004aab80 *s = FUN_004ed520(name.data(), 1, 0, 0, 0);
    if (!s) {
        CYString path;
        s = FUN_004ed520(FUN_v1512_005d7d90(name, &path).data(), 1, 0, 0, 0);
    } else {
        FUN_v1512_004c3c10(s, center, x, y);
    }
}

#else
#define SURF_CLEAR(t) (t)->V68(0, 0, (t)->V14(), (t)->V1c(), 0)
// FUNCTION 0x004aac00
void FUN_004aac00(int id, char center, int x, int y)
{
    Class_004aab80 *s = FUN_004ed600(0, id);
    if (s) {
        if (center == 0) {
            Class_004aac00_Surf *t;
            if (FUN_004d8bb0()->FUN_004d91b0())
                t = FUN_004d8bb0()->m_08;
            else
                t = gG_00698d8c;
            x = (t->V14() - s->FUN_004ed290()) / 2;
            y = (t->V1c() - s->FUN_004ed280()) / 2;
        }
        Rect_004aac00 r;
        r.b = x;
        r.a = y;
        r.c = s->FUN_004ed290() + r.a;
        r.d = s->FUN_004ed280() + r.b;
#if VERSION >= V1_0_0_26
        s->m_00->V60(gG_00698d8c, &r, &r, 0, &gE_00656e08, 0);
        gG_00698d8c->V60((Class_004aac00_Surf *)gG_00696e94, &r, &r, 0, &gE_00656e08, 0);
#else
        Class_004aac00_Surf *dst;
        if (!FUN_004d8bb0()->FUN_004d91b0() && s->m_00->m_18 == 8) {
            s->m_00->V60(gG_00698d8c, &r, &r, 0, &gE_00656e08, 0);
            dst = gG_00698d8c;
        } else {
            dst = s->m_00;
        }
        dst->V60((Class_004aac00_Surf *)gG_00696e94, &r, &r, 0, &gE_00656e08, 0);
#endif
        s->FUN_004ed2e0();
    }
}

#endif

// FUNCTION 0x004aad20
FOUND FUN_004aad20()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    PATH_OUTSIDE
    if (g_006564fc == 0) {
        PATH_INSIDE
        if (gE_00656500)
            FIND("cinedata3.dat", path);
        else
            FIND("cinedata2.dat", path);
        g_006564fc = FUN_004ca8e0()->V64(PATH_ARG(path));
#if EXPANSION && VERSION > V1_1_0_11
        if (g_006564fc == 0) {
            if (gE_00656500)
                FIND_2("cinedata3.dat", path);
            else
                FIND_2("cinedata2.dat", path);
            g_006564fc = FUN_004ca8e0()->V64(PATH_ARG(path));
            if (g_006564fc == 0) {
                FUN_004bb6a0("Failed to find cinematics: couldn't load data file %s\r\n", PATH_TEXT(path));
                if (g_006564fc == 0) {
                    if (FUN_004a4110()) {
                        if (gE_00656500)
                            FIND_CD("cinedata3.dat", path);
                        else
                            FIND_CD("cinedata2.dat", path);
                        g_006564fc = FUN_004ca8e0()->V64(PATH_ARG(path));
                        if (g_006564fc == 0) {
                            if (gE_00656500)
                                FIND_CD_2("cinedata3.dat", path);
                            else
                                FIND_CD_2("cinedata2.dat", path);
                            g_006564fc = FUN_004ca8e0()->V64(PATH_ARG(path));
                        }
                    } else {
                        FUN_004bb6a0("Failed to find CD\r\n");
                    }
                    if (g_006564fc == 0)
                        FUN_004bb6a0("Failed to find cinematics: couldn't load data file %s\r\n", PATH_TEXT(path));
                }
            }
        }
#else
        if (g_006564fc == 0) {
            FUN_004bb6a0("Failed to find cinematics: couldn't load data file %s\r\n", PATH_TEXT(path));
            if (g_006564fc == 0) {
                if (FUN_004a4110()) {
                    if (gE_00656500)
                        FIND_CD("cinedata3.dat", path);
                    else
                        FIND_CD("cinedata2.dat", path);
                    g_006564fc = FUN_004ca8e0()->V64(PATH_ARG(path));
                } else {
                    FUN_004bb6a0("Failed to find CD\r\n");
                }
                if (g_006564fc == 0)
                    FUN_004bb6a0("Failed to find cinematics: couldn't load data file %s\r\n", PATH_TEXT(path));
            }
        }
#endif
    }
    return HAVE(g_006564fc);
}

// FUNCTION 0x004aae20
void FUN_004aae20()
{
    if (g_006564fc) {
        FUN_004ca8e0()->V68(g_006564fc);
        g_006564fc = 0;
    }
}

#if EXPANSION
// FUNCTION v107 0x004beaa0
// The same for the film file of the expansion.
FOUND FUN_v107_004beaa0()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    PATH_OUTSIDE
    if (g_v107_0069b304 == 0) {
        PATH_INSIDE
        if (gE_00656500)
            FIND_MX("mx_cinedata3.dat", path);
        else
            FIND_MX("mx_cinedata2.dat", path);
        g_v107_0069b304 = FUN_004ca8e0()->V64(PATH_ARG(path));
        if (g_v107_0069b304 == 0) {
            FUN_004bb6a0("Failed to find cinematics: couldn't load data file %s\r\n", PATH_TEXT(path));
            if (g_v107_0069b304 == 0) {
                if (FUN_004a4110()) {
                    if (gE_00656500)
                        FIND_CD("mx_cinedata3.dat", path);
                    else
                        FIND_CD("mx_cinedata2.dat", path);
                    g_v107_0069b304 = FUN_004ca8e0()->V64(PATH_ARG(path));
                } else {
                    FUN_004bb6a0("Failed to find CD\r\n");
                }
                if (g_v107_0069b304 == 0)
                    FUN_004bb6a0("Failed to find cinematics: couldn't load data file %s\r\n", PATH_TEXT(path));
            }
        }
    }
    return HAVE(g_v107_0069b304);
}

// FUNCTION v107 0x004beba0
void FUN_v107_004beba0()
{
    if (g_v107_0069b304) {
        FUN_004ca8e0()->V68(g_v107_0069b304);
        g_v107_0069b304 = 0;
    }
}
#endif

#if VERSION > 7
#if VERSION > 8
extern bool g_v1522_007e095b;
#endif
#if VERSION <= 8
inline Class_004aac00_Surf *Target_v1512(char f)
{
#if VERSION > 8
    if (FUN_004d8bb0()->FUN_004d91b0() && !f && (g_v1512_006c3a38 || g_v1522_007e095b))
#else
    if (FUN_004d8bb0()->FUN_004d91b0() && !f && g_v1512_006c3a38)
#endif
        return FUN_004d8bb0()->m_08;
    return gG_00698d8c;
}
#endif
#endif

// FUNCTION 0x004aae50
Class_004aab80 *FUN_004aae50(int id, int b, char center, int x, int y, char f)
{
    Class_004aab80 *s = FUN_004ed600(0, id);
    if (s) {
        g_006564f8 = s;
        Class_004aac00_Surf *t;
#if VERSION > 7
#if VERSION > 8
        if (FUN_004d8bb0()->FUN_004d91b0() && !f && (g_v1512_006c3a38 || g_v1522_007e095b))
            t = FUN_004d8bb0()->m_08;
        else
            t = gG_00698d8c;
#else
        t = Target_v1512(f);
#endif
#else
        if (FUN_004d8bb0()->FUN_004d91b0() && !f)
            t = FUN_004d8bb0()->m_08;
        else
            t = gG_00698d8c;
#endif
        if (!f)
            SURF_CLEAR(t);
        s->Ctl()->m_20 = t;
        if (!center) {
#if VERSION > 7
            // The same four lines in both arms: the compiler joins them, but `f` is loaded again in each.
            if (!f && t != FUN_004d8bb0()->m_08) {
                t = FUN_004d8bb0()->m_08;
                int w = s->Ctl()->m_14;
                x = (t->V14() - w) / 2;
                int h = s->Ctl()->m_10;
                y = (t->V1c() - h) / 2;
            } else {
                int w = s->Ctl()->m_14;
                x = (t->V14() - w) / 2;
                int h = s->Ctl()->m_10;
                y = (t->V1c() - h) / 2;
            }
#else
            int w = s->Ctl()->m_14;
            x = (t->V14() - w) / 2;
            int h = s->Ctl()->m_10;
            y = (t->V1c() - h) / 2;
#endif
        }
        s->Ctl()->V60(x, y, 0, 0);
        if (f) {
            s->Ctl()->V18(1);
#if VERSION > 8
            Class_004ee970 *cursor = FUN_004ee970();
            Class_004b9b50 *screen = FUN_004b9b50();
            cursor->V8(screen->Get30());
#else
            int v = FUN_004b9b50()->m_30;
            FUN_004ee970()->V8(v);
#endif
            Rect_004aac00 r;
            r.b = y;
            r.a = x;
            r.d = s->Ctl()->m_10 + y;
            r.c = s->Ctl()->m_14 + x;
#if VERSION > 8
            Class_004d5470 *d = ((Class_004b9b50 *)Through((Class_Stream_004c0dc0 *)FUN_004b9b50()))->m_38;
#else
            Class_004d5470 *d = FUN_004b9b50()->m_38;
#endif
            d->FUN_004d5470(&r, gG_00698d88);
        }
        s->Ctl()->V64(b);
    }
    return s;
}

#if VERSION > 8
// The game shown through Direct3D (src/game/app/CursorLock.cpp).
class Class_004da910;
extern bool g_v1522_007e095b;
void FUN_v1522_0050c220(unsigned w, unsigned h);
bool FUN_v1522_0050ccc0();
void FUN_v1522_0050c9f0(Class_004da910 *picture);
void FUN_v1522_0050c060();
void FUN_v1522_0050c170();

// FUNCTION 0x004aaff0
#else
// FUNCTION 0x004aaff0
#endif
#if VERSION > 7
void FUN_004aaff0(int a, int b, int c, int d, int e, int)
#else
void FUN_004aaff0(int a, int b, int c, int d, int e)
#endif
{
    Class_004aab80 *w = FUN_004aae50(a, b, c, d, e, 0);
#if VERSION > 8
    if (w) {
        if (gH_00696e70)
            gH_00696e70->V44(0);
        if (g_v1522_007e095b)
        {
            unsigned high = ((Class_004aab80::Size_v1522 *)(w->Ctl()))->m_v1522_10;
            unsigned wide = ((Class_004aab80::Size_v1522 *)(w->Ctl()))->m_v1522_14;
            FUN_v1522_0050c220(wide, high);
        }
        while (w->Ctl()->V24()) {
            w->Ctl()->V68();
            if (FUN_004c4de0()) {
                FUN_004c4e90();
                w->Ctl()->V50();
            }
            int x, y;
            if (FUN_004c52b0(3, &x, &y, 0))
                w->Ctl()->V50();
            if (g_v1522_007e095b) {
                FUN_v1522_0050ccc0();
                FUN_v1522_0050c9f0((Class_004da910 *)gG_00696e94);
                FUN_v1522_0050c060();
                FUN_v1522_0050c170();
            }
        }
        w->FUN_004ed2e0();
        if (w == g_006564f8)
            g_006564f8 = 0;
        if (g_v1522_007e095b)
            FUN_v1522_0050c220(0, 0);
        g_006564f8 = 0;
        if (gH_00696e70)
            gH_00696e70->V44(1);
    }
#else
    if (w) {
        if (gH_00696e70)
            gH_00696e70->V44(0);
        while (w->Ctl()->V24()) {
            w->Ctl()->V68();
            if (FUN_004c4de0()) {
                FUN_004c4e90();
                w->Ctl()->V50();
            }
            if (FUN_004c52b0(3, &d, &e, 0))
                w->Ctl()->V50();
        }
        w->FUN_004ed2e0();
        g_006564f8 = 0;
        if (gH_00696e70)
            gH_00696e70->V44(1);
    }
#endif
}

// FUNCTION 0x004ab0d0
void FUN_004ab0d0(Class_004aab80 *w)
{
    w->Ctl()->V68();
    w->Ctl()->V24();
}

// FUNCTION 0x004ab100
void FUN_004ab100(Class_004aab80 *w)
{
    if (w)
        w->FUN_004ed2e0();
    if (w == g_006564f8)
        g_006564f8 = 0;
}

// FUNCTION 0x004ab130
void FUN_004ab130(int a, int b, int c)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    if (g_0064db40) {
        char on;
        if (gH_00696e70) {
            on = 1;
            FUN_0043b2a0()->Vc();
        }
        FUN_004de410()->V14(a, b, c);
        FUN_004de410()->V20(a, b);
        FUN_004de410()->V10();
        FUN_004d8bb0()->FUN_004d8c80(gG_00696e94);
        if (gH_00696e70 && on) {
            char v = g_00646f30;
            FUN_0043b2a0()->m_04 = v;
            FUN_0043b2a0()->V8();
        }
    }
}

#if VERSION > 8
// The screen (src/game/view/GS_Cursor.cpp); the slot used here.
class Class_00696e94 {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38();
    virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual int Depth();                                        // 50
};

extern int g_v1512_006cce18;
bool FUN_v1522_00526a70();
// Written out: a helper would leave its own copy in the object, which the program does not have.
#define ScreenDepth_v1522() (gG_00696e94 ? ((Class_00696e94 *)gG_00696e94)->Depth() : g_0064db34)
#endif
// FUNCTION 0x004ab1d0
void FUN_004ab1d0()
{
#if VERSION > 8
    FUN_004ab130(g_0064db38, g_0064db3c, ScreenDepth_v1522());
#else
    FUN_004ab130(g_0064db38, g_0064db3c, g_0064db34);
#endif
}

#if VERSION > 7
struct Game_v1512_004c46d0 {
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_00[0x504];
#elif BUILD_OF_9 == 2
    char m_00[0x4f8];
#else
    char m_00[0x500];
#endif
#else
    char m_00[0x4e0];
#endif
    int m_4e0;
};
Game_v1512_004c46d0 *__cdecl FUN_004a42a0();
void __cdecl FUN_004c51f0();
void __cdecl FUN_004c51e0();
extern bool g_v1512_006c3fa5;
extern int g_0064db7c;

// The films before the menu; `ready` says that the screen is set already.
// FUNCTION v1512 0x004c46d0
void FUN_v1512_004c46d0(char ready)
{
    if (FUN_004aad20()) {
#if VERSION > 8
#if BUILD_OF_9 == 1
        if (!FUN_004a42a0()->m_4e0 && g_0064db7c) {
            FUN_004c51f0();
#else
        if ((!FUN_004a42a0()->m_4e0 || FUN_v1522_00526a70()) && g_0064db7c) {
            bool waits = false;
            if (g_v1512_006cce18) {
                FUN_004c51f0();
                waits = true;
            }
#endif
            if (!ready)
                FUN_004ab130(640, 480, ScreenDepth_v1522());
#else
        if (!FUN_004a42a0()->m_4e0 && g_0064db7c) {
            FUN_004c51f0();
            if (!ready)
                FUN_004ab130(640, 480, 16);
#endif
            FUN_004aaff0(0x3230564d, 1, 0, 0, 0, 0);
            if (g_v1512_006c3fa5)
                FUN_004aaff0(0x3430564d, 1, 0, 0, 0, 0);
            if (!ready)
                FUN_004ab1d0();
#if VERSION > 8
#if BUILD_OF_9 == 1
            FUN_004c51e0();
#else
            if (waits)
                FUN_004c51e0();
#endif
#else
            FUN_004c51e0();
#endif
        }
        FUN_004aac00(0x484c5053, 0, 0, 0);
        FUN_004aae20();
    }
}
#endif
// AT v1522 0x007d7b58 ?g_0064db34@@3HA
// AT v1522 0x007d7b9c ?g_0064db7c@@3HA

#if VERSION > 8
// The inline functions stand behind the others, by the order of the functions; their names are ours.
// FUNCTION v1522 0x00504d30
inline int Class_004aab80::Flags() const { return m_08; }
// FUNCTION v1522 0x00504d40
inline bool Class_004aab80::HasCtl() const { return (Flags() & 1) != 0; }
// FUNCTION v1522 0x00504d50
inline Class_004aac00_Surf *Class_004aab80::Surf() const { return m_00; }
inline Class_004aab80_Ctl *Class_004aab80::Ctl() { return HasCtl() ? m_10 : 0; }
// FUNCTION v1522 0x00504d70
inline int Class_004b9b50::Get30() const { return m_30; }
#endif
