// CL_FLAGS: /O2 /GX /Ob2 /GR
// Object obj028 of the link (config/1.0.0.4/sources.tsv).
// AT v1512 0x00424360 ?FUN_004c88d0@@YAHUReal_004c88d0@@@Z
// AT 0x004c86d0 ??0Vec3_00438ae0@@QAE@ABUPoint3@@@Z
// AT 0x005e88d0 __ftol
// AT 0x004ceb30 ??0Class_004ceb30@@QAE@XZ
#include "common/version.h"

#include "common/angle.h"

struct Rect_0042b110 {
    int l, t, r, b;
#if VERSION <= 8       // (the program of 2018 has no copies of these)
    bool IsEmpty() const { return l >= r || t >= b; }
    void Clear() { l = t = r = b = 0; }
    void Offset(int x, int y)
    {
        l += x;
        r += x;
        t += y;
        b += y;
    }
    int Width() const { return r - l; }
    int Height() const { return b - t; }
#endif
};
struct Point2_0042ac00 {
    int x, y;
};
struct Point3 {
    Point3() {}
    Point3(const Point3 &o) : x(o.x), y(o.y), z(o.z) {}
    int x, y, z;
};
#if VERSION > 8
#if VERSION > 8
#define Pt_005f8ed0 Vec2_00515c20     // (its name in src/engine/IsoMapDraw.h: one class)
#endif
struct Pt_005f8ed0 {        // (src/cy3d/CyIso3DObj.cpp has it too)
    Pt_005f8ed0();
    float x, y;
};
typedef Pt_005f8ed0 Vec2f_0042a9d0;
#else
struct Vec2f_0042a9d0 {
    Vec2f_0042a9d0(float a, float b) : x(a), y(b) {}
    float x, y;
};
#endif
struct Vec3_00438ae0 {
    Vec3_00438ae0(const Point3 &p);
    float x, y, z;
};
// A float handed over by its bits.
struct Real_004c88d0 {
#if VERSION <= 8
    Real_004c88d0(float a) : v(a) {}
#endif
    float v;
};
#if VERSION > 7
#define FLOATFIX_ARG Real_004c88d0
#include "common/floatfix.h"
#else
int __cdecl FUN_004c88d0(Real_004c88d0 f);
#endif
// A number with 16 bits after the point.
struct Fix {
    Fix(const Fix &o) : m_00(o.m_00) {}
    Fix(float f);
#if VERSION > 8
    float ToFloat() const;
#else
    float ToFloat() const { return m_00 * (1.0f / 65536.0f); }
#endif
    int m_00;
};
#if VERSION > 7      // (its body stands behind its first caller here)
#if VERSION <= 8
inline Fix::Fix(float f)
{
    Real_004c88d0 t(f);
    m_00 = FUN_004c88d0(t);
}
#endif
#endif
class IsoMap {
public:
    Fix FUN_005515f0(Fix px, Fix py);
};
// The view: its scale from ground to screen.
struct Class_006faa44 {
#if VERSION <= 8
    Vec2f_0042a9d0 Project(const Vec3_00438ae0 &v) const { return Vec2f_0042a9d0(v.x * m_24, v.y * m_28 - v.z * m_2c); }
#endif
    char m_00[0x24];
#if VERSION > 8
    Vec3_00438ae0 m_24;
#else
    float m_24, m_28, m_2c;
#endif
};
#if VERSION > 8
inline void Project(Vec2f_0042a9d0 *out, const Vec3_00438ae0 &scale, const Vec3_00438ae0 &v);
#endif
extern Class_006faa44 *gS_006faa44;
// How a picture is drawn.
struct Class_004ceb30 {
    Class_004ceb30();
#if VERSION > 8       // (their names are ours)
    void Set00(int v);
    void SetSize(int n);
    void Set0c(int v);
#endif
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c;
    int m_20[2];
    char m_28;
};
class Class_004cc970 {
public:
    bool FUN_004ccd80(int id, int index, int k, Rect_0042b110 *out);
    void FUN_004cd340(int id, int a, int frame, int x, int y, Class_004ceb30 *s, int b);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int FUN_004ccff0(int id, int a, int frame, struct Rect_004ccff0 *out);
#endif
};
// A color choice: the kind in the low byte, the index in the next two.
struct Tint_0042ac00 {
    char m_00;
#if VERSION > 8
    int Kind() const;
    unsigned Index() const;
#else
    unsigned Index() const { return *(const unsigned *)this >> 8 & 0xffff; }
#endif
    int FUN_00561670();
};
#if VERSION > 8
struct Shown_v1522 {            // what V126 gives: no unit, its flags stand 16 bytes earlier
    char m_pad[0x6c];
    unsigned char m_6c;
};
#endif
struct Class_0042b0b0_Obj {
    char m_pad[0x38];
    unsigned char m_38;
};
struct Sprite_0055d050 {
    void FUN_0055d050();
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
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
#if VERSION >= V1_0_0_26
    virtual void v26_40_0();
    virtual void v26_40_1();
    virtual void v26_40_2();
    virtual void v26_40_3();
    virtual void v26_40_4();
    virtual void v26_40_5();
    virtual void v26_40_6();
    virtual void v26_40_7();
    virtual void v26_40_8();
    virtual void v26_40_9();
#endif
    virtual float V64();
    Rect_0042b110 m_04;
    char m_pad_14[VERSION > 8 ? 0x20 : 0x10];
    Rect_0042b110 m_24;
    Point2_0042ac00 m_34;
    unsigned m_3c;
#if VERSION > 8
    bool Flag2() { return (((const unsigned *)this)[15] >> 2 & 1) != 0; }      // LIKELY: of another class than the rest there
#else
    bool Flag2() { return (m_3c >> 2 & 1) != 0; }
#endif
    Rect_0042b110 *FUN_0042a9a0();
};
#if VERSION > 8 && PROGRAM_OF_9 == 2
// What a unit belongs to (its class is not known).
struct Class_v902_0044fbc0 {
    int Get18() const;
    char m_00[0x18];
    int m_18;
};
struct Rect_00555740 { int l, t, r, b; };
#endif
struct Class_0042c590_Rec {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int m_00, m_04, m_08;
    char m_pad[8];
    Sprite_0055d050 *m_14;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    char m_pad[0x14];
    Sprite_0055d050 *m_14;
#endif
};
class Class_004cdca0 {
public:
    Class_004cc970 *FUN_004ce1e0(unsigned k);
};
class Class_006faab0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual int V7(int a);
};
extern Class_006faab0 *g_006faab0;
void __cdecl FUN_004d19c0(int a, int b, int c, int d, int color);
void __cdecl FUN_004d1b30(int a, int b, int c, int d, int e, int f, int g);
// A line of text with the frame it goes in.
class Class_004cfe30 {
public:
    void FUN_004cfe30(int color);
    void FUN_004d0540(int a, int b, int c);
    int m_00;
#if VERSION >= V1_0_0_26
    char v26_04[8];
#endif
    Rect_0042b110 m_04;
#if VERSION > 8 && PROGRAM_OF_9 != 2       // (the names are ours)
    void GetRect(Rect_0042b110 *r) const;
#endif
};
struct Class_0042b110_Owner {
#if VERSION > 8
    IsoMap *FUN_0042b660();
    char m_pad[0x88];
    IsoMap *m_1522_88;
    char m_1522_8c[8];
#else
    IsoMap *FUN_0042b660();
    char m_pad[0x8c];
#endif
    class GSUnit *m_8c;
    Class_004cdca0 m_90;
};
struct Class_00415820 {
    char m_00[VERSION > 8 ? 0x44 : 0x3c];
#if VERSION >= V1_0_0_26
    char v26_3c[8];
#endif
    class GSUnit *m_3c;
    int m_40;
#if VERSION > 8 && PROGRAM_OF_9 != 2       // (the names are ours)
    bool IsOn(class GSUnit *u);
    int Get40() const;
#endif
};
extern "C" Class_00415820 *gOW_006544fc;
extern "C" unsigned char g_006557d4;
class GSUnit {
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
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual bool V31(int a);
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41(int a, int b);
    virtual void FUN_0042b270(Sprite_0055d050 *s, int code);
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual bool V51(Rect_0042b110 *r);
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has none of these 19)
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
#endif
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int v902_102(int);
#endif
    virtual void V117();
    virtual void V118();
#if VERSION >= V1_0_0_26
    virtual void v26_77_0();
    virtual void v26_77_1();
#endif
    virtual void V119();
    virtual void V120();
    virtual void V121();
    virtual void V122();
    virtual void V123();
    virtual void V124();
    virtual struct Class_0042b0b0_Obj *V125();
#if VERSION > 8
    virtual struct Shown_v1522 *V126();
#else
    virtual GSUnit *V126();
#endif
    virtual void V127();
    virtual void V128(Rect_0042b110 *a, Rect_0042b110 *b);
    int m_04;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    char m_pad_08[0x20];
    Class_v902_0044fbc0 *m_28;
    char m_pad_2c[0x40];
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    char m_pad_08[VERSION > 8 ? 0x64 : 0x54];
#endif
    int m_5c;
    char m_pad_60[4];
    unsigned m_64;
    char m_pad_68[4];
    unsigned m_6c;
    int m_70;
    char m_pad_74[4];
    int m_78;
    char m_pad_7c[4];
    Class_0042c590_Rec *m_80;
    Class_0042b110_Owner *m_84;
    char m_pad_88[0x30];
    int m_b8, m_bc;
    char m_pad_c0[4];
    int m_c4, m_c8, m_cc, m_d0;
    unsigned m_d4;
    char m_pad_d8[4];
#if VERSION >= V1_0_0_26
    char v26_dc[8];
#endif
    Class_004cfe30 m_dc;
    Point3 FUN_0054bd50();
    Rect_0042b110 *FUN_00555870();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int Bit0() const;
#endif
    int FUN_00541860(int a, int b);
    void FUN_00557c50(Rect_0042b110 *r);
    void FUN_00561ac0(int a, int b);
    void FUN_00557c70(Sprite_0055d050 *s, int code);
    
#if VERSION > 8
    Rect_0042b110 *Box();
    void GetPlace(int *x, int *y);       // (the name is ours)
#endif
#if VERSION > 8 && PROGRAM_OF_9 != 2       // (the names are ours)
    int Get78();
#endif
};
void __cdecl FUN_004ced30(Rect_0042b110 *a, Rect_0042b110 *b);
char __cdecl FUN_00437270();

#if VERSION <= 8
// FUNCTION 0x0042a9a0
Rect_0042b110 *Sprite_0055d050::FUN_0042a9a0()
{
    if (!Flag2())
        FUN_0055d050();
    return &m_04;
}
#endif

#if VERSION > 8
#pragma auto_inline(off)      // FITTED: called in FUN_0042ac00
#endif

#if VERSION > 8
// Two of a view's functions, as the files of the views have them (src/game/ui/MainFrameController.cpp, src/game/app/GameMusic.cpp).
struct Class_Rect {
    int left, top, right, bottom;
};
#define Point_00435d20 Point2          // (one type in the program: its first constructor is 0042bd10)
struct Point_00435d20 {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Point_00435d20(int a, int b) : x(a), y(b) {}
#endif
    int x, y;
};
class Class_View_00431050 {
public:
    typedef Point_00435d20 Point_00431050;
    char m_00[0x34];
    Class_Rect m_34;
    Class_Rect GetRect() const;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Point_00431050 m_44;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    struct { int x, y; } m_44;
#endif
    Point_00431050 Pos() const;
#if PROGRAM_OF_9 != 2
    void ToScreen(Rect_0042b110 *r) const;     // (the name is ours)
#endif
};
// A copy out of a header there; of which class is not known (FITTED).


#endif

#if VERSION > 8

#endif

#if VERSION > 8

#endif

#if VERSION > 8
extern int g_v1522_007e00d4;
int FUN_v1522_00447170();
#endif

#if VERSION <= 8
// FUNCTION 0x0042a9c0
int FUN_0042a9c0()
{
    return (FUN_00437270() != 0) + 3;
}
#else
int FUN_0042a9c0();
#endif
#if VERSION > 8
#pragma auto_inline(on)
#endif

#if VERSION > 8       // (the program of 2018 has no copies of these: written out there)
#define OFFSET(R, X, Y) { int dy_ = Y; int dx_ = X; (R).l += dx_; (R).r += dx_; (R).t += dy_; (R).b += dy_; }     // the arguments from the last to the first, as a call has them
#define Scale(V, Z) (int)((V) * (Z))
// Which of the marks under a unit it gets.
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define MARK_OF(K, U, O, MINE) \
    if ((U)->m_5c == 4) \
        K = 2; \
    else if ((U) == (O)->m_8c) \
        K = MINE; \
    else if ((U)->Bit0()) \
        K = 1       // (nothing for the others: the editor reads what stands there)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#define MARK_OF(K, U, O, MINE) \
    if ((U)->m_5c == 4) \
        K = 2; \
    else if ((U) == (O)->m_8c) \
        K = MINE; \
    else if ((U)->m_64 & 1) \
        K = 1; \
    else \
        K = (gOW_006544fc->Get40() != 0) + 3
#endif
#else
inline int Scale(int v, float z) { return (int)(v * z); }

// Which of the marks under a unit it gets.
inline
int MarkOf(GSUnit *u, Class_0042b110_Owner *o)
{
    if (u->m_5c == 4)
        return 2;
    if (u == o->m_8c)
        return FUN_0042a9c0();
    if (u->m_64 & 1)
        return 1;
    return (gOW_006544fc->m_40 != 0) + 3;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0042a9d0
bool FUN_0042a9d0(GSUnit *u, Rect_0042b110 *out, Rect_0042b110 *in)
{
    if (((u->m_64 & 1) || u == gOW_006544fc->m_3c) && !in)
        in = u->FUN_00555870();
    if (in) {
#if VERSION > 8
        int kind = u->m_78;
        Class_0042b110_Owner *o = u->m_84;
        int x, y;
        if (kind == 4) {
#else
        Class_0042b110_Owner *o = u->m_84;
        int x, y;
        if (u->m_78 == 4) {
#endif
            Vec3_00438ae0 at(u->FUN_0054bd50());
            at.z = o->FUN_0042b660()->FUN_005515f0(at.x, at.y).ToFloat();
#if VERSION > 8
            Vec2f_0042a9d0 p;
            Project(&p, gS_006faa44->m_24, at);
#else
            Vec2f_0042a9d0 p = gS_006faa44->Project(at);
#endif
            x = (int)p.x;
            y = (int)p.y;
        } else {
            x = u->m_b8;
            y = u->m_bc;
        }
#if VERSION > 8
        int cx = (in->r - in->l) / 2 + in->l;
        int cy = (in->b - in->t) / 2 + in->t;
#else
        int cx = in->Width() / 2 + in->l;
        int cy = in->Height() / 2 + in->t;
#endif
        if (o) {
#if VERSION > 8
            int mark;
            MARK_OF(mark, u, o, (FUN_00437270() != 0) + 3);     // LIKELY: written out here
            Class_004cc970 *pics = o->m_90.FUN_004ce1e0(mark);
#else
            Class_004cc970 *pics = o->m_90.FUN_004ce1e0(MarkOf(u, o));
#endif
            if (pics) {
                int i = 0;
                const Rect_0042b110 &box = *in;
#if VERSION > 8
                while (pics->FUN_004ccd80(8, i, 0, out) && out->r - out->l < box.r - box.l)
                    i++;
                OFFSET(*out, x, y);
                OFFSET(*out, cx, cy);
                bool e = out->l >= out->r || out->t >= out->b;
                return !e;
#else
                while (pics->FUN_004ccd80(8, i, 0, out) && out->Width() < box.Width())
                    i++;
                out->Offset(x, y);
                out->Offset(cx, cy);
                bool e = out->IsEmpty();
                return !e;
#endif
            }
        }
    }
#if VERSION > 8
    out->l = out->t = out->r = out->b = 0;
#else
    out->Clear();
#endif
    return false;
}
#else
bool FUN_0042a9d0(GSUnit *u, Rect_0042b110 *out, Rect_0042b110 *in);
#endif

#if VERSION <= 8
// FUNCTION 0x0042ac00
void FUN_0042ac00(GSUnit *u, Sprite_0055d050 *s, int code, Rect_0042b110 *in, Tint_0042ac00 *tint)
{
    bool selected = ((u->m_64 & 1) || u == gOW_006544fc->m_3c) && !in;
    if (selected)
        in = u->FUN_00555870();
    if ((~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) && in && (code == -1 || code == -2)) {
        Class_0042b110_Owner *o = u->m_84;
        if (o) {
#if VERSION > 8
            int mark;
            MARK_OF(mark, u, o, FUN_0042a9c0());
            Class_004cc970 *pics = o->m_90.FUN_004ce1e0(mark);
#else
            Class_004cc970 *pics = o->m_90.FUN_004ce1e0(MarkOf(u, o));
#endif
            if (pics) {
                Point2_0042ac00 from = s->m_34;
                Rect_0042b110 to = s->m_24;
                float zoom = s->V64();
                int size = zoom == 0.5 ? 2 : 1;
                Class_004ceb30 style;
                style.m_08 = size > 0 ? size - 1 : 0;
                if (tint) {
                    style.m_00 = tint->m_00;
                    style.m_04 = tint->Index();
                    style.m_0c = tint->FUN_00561670();
                }
                int x, y;
                if (u->m_78 == 4) {
                    Vec3_00438ae0 at(u->FUN_0054bd50());
                    at.z = o->FUN_0042b660()->FUN_005515f0(at.x, at.y).ToFloat();
#if VERSION > 8
                    Vec2f_0042a9d0 p;
                    Project(&p, gS_006faa44->m_24, at);
#else
                    Vec2f_0042a9d0 p = gS_006faa44->Project(at);
#endif
                    x = (int)p.x;
                    y = (int)p.y;
                } else {
                    x = u->m_b8;
                    y = u->m_bc;
                }
                Rect_0042b110 r;
                r.l = Scale(in->l, zoom);
                r.t = Scale(in->t, zoom);
                r.r = Scale(in->r, zoom);
                r.b = Scale(in->b, zoom);
                int px = Scale(x, zoom) + (r.r - r.l) / 2 - from.x + to.l + r.l;
                int py = Scale(y, zoom) + (r.b - r.t) / 2 - from.y + to.t + r.t;
                Rect_0042b110 q;
                int i = 0;
                while (pics->FUN_004ccd80(8, i, 0, &q)) {
                    i++;
                    if (q.r - q.l >= in->r - in->l)
                        break;
                }
                pics->FUN_004cd340(8, i - 1, 0, px, py, &style, 0);
            }
        }
    }
}
#else
void FUN_0042ac00(GSUnit *u, Sprite_0055d050 *s, int code, Rect_0042b110 *in, Tint_0042ac00 *tint);
#endif

#if VERSION <= 8
// FUNCTION 0x0042af10
void GSUnit::V128(Rect_0042b110 *a, Rect_0042b110 *b)
{
    int w = V31(0) ? 0x3c : 0x1e;
    if (!(m_d4 & 2)) {
        m_d4 |= 2;
        int pct = FUN_00541860(0x555041, 0);
        int total = FUN_00541860(0x1555041, 2);
#if VERSION >= V1_0_0_26
        int span = (pct > 0 ? pct : 0) * w / total;
#else
        int span = (pct < 0 ? 0 : pct) * w / total;
#endif
#if VERSION > 8
        int mid = (Box()->r + Box()->l) / 2;
        int bottom = Box()->b;
#else
        int mid = (m_80->m_14->FUN_0042a9a0()->r + m_80->m_14->FUN_0042a9a0()->l) / 2;
        int bottom = m_80->m_14->FUN_0042a9a0()->b;
#endif
        m_d0 = bottom;
        m_c8 = bottom - 3;
        m_c4 = mid - w / 2;
        m_cc = m_c4 + span;
    }
    a->b = m_d0;
    a->t = m_c8;
    a->l = m_c4;
    a->r = m_cc;
    b->b = m_d0 + 3;
    b->t = m_c8 - 1;
    b->l = m_c4 - 1;
    b->r = m_c4 + 3 + w;
    int dx = m_b8;
    int dy = m_bc;
    a->l += dx;
    a->r += dx;
    a->t += dy;
    a->b += dy;
    b->l += dx;
    b->r += dx;
    b->t += dy;
    b->b += dy;
}
#endif

#if VERSION <= 8
#if VERSION > 8
// FUNCTION v1522 0x004471a0
int FUN_0042b0b0(GSUnit *u)
#else
// FUNCTION 0x0042b0b0
int
FUN_0042b0b0(GSUnit *u)
#endif
{
    if ((g_006557d4 & 4) && u->m_70 >= 0 && u->FUN_00541860(0x555041, 0) > 0) {
        Class_0042b0b0_Obj *o = u->V125();
        if (o == 0 || !(o->m_38 & 8)) {
#if VERSION > 8
            Shown_v1522 *g = u->V126();
#else
            GSUnit *g = u->V126();
#endif
            if (g == 0)
                return 0;
            if (!(g->m_6c & 4))
                return 0;
        }
        return 1;
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0042b110
bool GSUnit::V51(Rect_0042b110 *r)
{
    if (m_84->m_90.FUN_004ce1e0(1) == 0)
        FUN_00557c50(r);
    else
        r->l = r->t = r->r = r->b = 0;
#if VERSION > 8
    if ((char)FUN_0042b0b0(this)) {        // (only the low byte is asked for: FITTED)
        Rect_0042b110 x, y;
        V128(&y, &x);
        FUN_004ced30(&x, r);
    }
#else
    if ((g_006557d4 & 4) && m_70 >= 0 && FUN_00541860(0x555041, 0) > 0) {
        Class_0042b0b0_Obj *o = V125();
        if (o == 0 || !(o->m_38 & 8)) {
            GSUnit *g = V126();
            if (g == 0 || !(g->m_6c & 4))
                goto skip;
        }
        Rect_0042b110 x, y;
        V128(&y, &x);
        FUN_004ced30(&x, r);
    }
skip:
#endif
#if VERSION >= V1_0_0_26
    if ((g_006557d4 & 1) || m_5c == 4) {
#else
    if (g_006557d4 & 1) {
#endif
        V127();
        Rect_0042b110 x = m_dc.m_04;
#if VERSION > 8
        OFFSET(x, m_b8, m_bc);
#else
        x.l += m_b8;
        x.r += m_b8;
        x.t += m_bc;
        x.b += m_bc;
#endif
        FUN_004ced30(&x, r);
    }
#if VERSION > 8
    bool e = r->l >= r->r || r->t >= r->b;
#else
    bool e = r->IsEmpty();
#endif
    return !e;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0042b250
void GSUnit::V41(int a, int b)
{
    FUN_00561ac0(a, b);
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00447210 {
    Small_v1522_00447210(Real_004c88d0 v);
    int m;
};

#endif

#if VERSION <= 8
// FUNCTION 0x0042b270
void GSUnit::FUN_0042b270(Sprite_0055d050 *s, int code)
{
    if ((code == -1 || code == -3) && (~(m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2))) {
        float zoom = s->V64();
#if VERSION > 8
        if ((char)FUN_0042b0b0(this)) {
#else
        if (FUN_0042b0b0(this)) {
#endif
            {
                Rect_0042b110 b, a;
                V128(&a, &b);
                if (zoom != 1.0) {
                    a.l = Scale(a.l, zoom);
                    a.r = Scale(a.r, zoom);
                    a.t = Scale(a.t, zoom);
                    a.b = Scale(a.b, zoom);
                    b.l = Scale(b.l, zoom);
                    b.r = Scale(b.r, zoom);
                    b.t = Scale(b.t, zoom);
                    b.b = Scale(b.b, zoom);
                }
                int dx = s->m_24.l - s->m_34.x;
                a.l += dx;
                int dy = s->m_24.t - s->m_34.y;
                a.t += dy;
                a.r += dx;
                a.b += dy;
                b.l += dx;
                b.t += dy;
                b.r += dx;
                b.b += dy;
                FUN_004d19c0(b.l, b.t, b.r - 2, b.b - 2, 0x80000000);
                FUN_004d1b30(b.l + 2, b.b - 2, b.r, b.b, 3, 0, 1);
                FUN_004d1b30(b.r - 2, b.t + 1, b.r, b.b - 2, 3, 0, 1);
                FUN_004d19c0(a.l, a.t, a.r, a.b, g_006faab0->V7(m_70));
            }
        }
        if (s->V64() == 1.0) {
            if (m_84->m_90.FUN_004ce1e0(1) == 0)
                FUN_00557c70(s, code);
#if VERSION >= V1_0_0_26
            if ((g_006557d4 & 1) || m_5c == 4) {
#else
            if (g_006557d4 & 1) {
#endif
                V127();
                Rect_0042b110 r = m_dc.m_04;
                Rect_0042b110 save = m_dc.m_04;
#if VERSION > 8
                OFFSET(r, m_b8, m_bc);
#else
                r.Offset(m_b8, m_bc);
#endif
                int dx = s->m_24.l - s->m_34.x;
                int dy = s->m_24.t - s->m_34.y;
#if VERSION > 8
                r.l += dx, r.r += dx, r.t += dy, r.b += dy;
#else
                r.Offset(dx, dy);
#endif
                m_dc.m_04 = r;
                m_dc.FUN_004cfe30(0x80ffffff);
                m_dc.FUN_004d0540(0, 0, 0);
                m_dc.m_04 = save;
            }
        }
    }
}
#endif

#include <iostream>

#if VERSION <= 7
// FUNCTION 0x0042b620
inline Fix::Fix(float f)
{
    Real_004c88d0 t(f);
    m_00 = FUN_004c88d0(t);
}
#endif

#if VERSION > 8
#endif

#if VERSION > 8



#if VERSION > 8 && PROGRAM_OF_9 == 2
// (nothing calls it; LIKELY the cell's, whose copies in the later files are gone)
class RGSCell {
public:
    void FUN_005ad120(int v);
    int m;
};
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#endif


// Two functions of other files' classes, as those files have them: their copies here are the program's.
class NameGeneratorIMP;
class NameGenerator {
public:
    void Set(NameGeneratorIMP *p);
    int m_00;
    NameGeneratorIMP *m_04;
};
struct Rect_004ced30 {
    int l, t, r, b;
};
class Class_004cef40 {
public:
    void SetRect(const Rect_004ced30 &r);
    char m_00[0xc];
    Rect_004ced30 m_0c;
};








// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004472f0 {
    int *f(int i);
    int m[1];
};


// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00447300 {
    int *f(int i);
    int m[1];
};


inline void Project(Vec2f_0042a9d0 *out, const Vec3_00438ae0 &scale, const Vec3_00438ae0 &v);








// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00447ed0 {
    void f(int v);
    char pad0[0xe4];
    int m;
};

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
#endif

#endif

#if VERSION > 8
struct Part_v1522_004470d0 {
    Part_v1522_004470d0 *Same();
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004470d0
Part_v1522_004470d0 *Part_v1522_004470d0::Same()
{
    return this;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline Class_Rect Class_View_00431050::GetRect() const
{
    return m_34;
}

inline Class_View_00431050::Point_00431050 Class_View_00431050::Pos() const
{
    return Point_00431050(m_44.x, m_44.y);
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00447120
inline void Class_View_00431050::ToScreen(Rect_0042b110 *r) const
{
    r->l += m_34.left - m_44.x;
    r->t += m_34.top - m_44.y;
    r->r += m_34.left - m_44.x;
    r->b += m_34.top - m_44.y;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00447150
inline void GSUnit::GetPlace(int *x, int *y)
{
    *x = m_b8;
    *y = m_bc;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00447170
int FUN_v1522_00447170()
{
    return g_v1522_007e00d4;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042a9c0
int FUN_0042a9c0()
{
    return (FUN_00437270() != 0) + 3;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
// FUNCTION v1522 0x004471a0
int FUN_0042b0b0(GSUnit *u)
#else
// FUNCTION 0x0042b0b0
int
FUN_0042b0b0(GSUnit *u)
#endif
{
    if ((g_006557d4 & 4) && u->m_70 >= 0 && u->FUN_00541860(0x555041, 0) > 0) {
        Class_0042b0b0_Obj *o = u->V125();
        if (o == 0 || !(o->m_38 & 8)) {
#if VERSION > 8
            Shown_v1522 *g = u->V126();
#else
            GSUnit *g = u->V126();
#endif
            if (g == 0)
                return 0;
            if (!(g->m_6c & 4))
                return 0;
        }
        return 1;
    }
    return 0;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042b250
void GSUnit::V41(int a, int b)
{
    FUN_00561ac0(a, b);
}
#endif

// FUNCTION v1522 0x00447210
Small_v1522_00447210::Small_v1522_00447210(Real_004c88d0 v) : m(FUN_004c88d0(v))
{
}

// FUNCTION v1522 0x00447230
inline float Fix::ToFloat() const
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    float whole = (float)m_00;
    return whole * (1.0f / 65536.0f);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    return m_00 * (1.0f / 65536.0f);
#endif
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
inline void Offset_00555890(Rect_00555740 *r, int dx, int dy)
{
    r->l += dx;
    r->r += dx;
    r->t += dy;
    r->b += dy;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x0044faf0
inline void RGSCell::FUN_005ad120(int v)
{
    m = v;
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00447250
inline void Class_004ceb30::Set00(int v)
{
    m_00 = v;
}
#endif

// FUNCTION v1522 0x00447260
inline void NameGenerator::Set(NameGeneratorIMP *p)
{
    m_04 = p;
}

// FUNCTION v1522 0x00447270
inline void Class_004ceb30::SetSize(int n)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) ((RGSCell *)0)->FUN_005ad120(0);       // FITTED: asks for its copy
#endif
    if (n > 0)
        m_08 = n - 1;
    else
        m_08 = 0;
}

// FUNCTION v1522 0x00447290
inline void Class_004ceb30::Set0c(int v)
{
    m_0c = v;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004472a0
inline void Class_004cef40::SetRect(const Rect_004ced30 &r)
{
    m_0c = r;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004472c0
inline void Class_004cfe30::GetRect(Rect_0042b110 *r) const
{
    *r = m_04;
}
#endif

// FUNCTION v1522 0x004472e0
inline Pt_005f8ed0::Pt_005f8ed0()
{
    y = 0;
    x = 0;
}

// FUNCTION v1522 0x004472f0
int * Small_v1522_004472f0::f(int i)
{
    return &m[i];
}

// FUNCTION v1522 0x00447300
int * Small_v1522_00447300::f(int i)
{
    return &m[i];
}

// From ground to screen.
// FUNCTION v1522 0x00447310
inline void Project(Vec2f_0042a9d0 *out, const Vec3_00438ae0 &scale, const Vec3_00438ae0 &v)
{
    out->x = scale.x * v.x;
    out->y = scale.y * v.y - scale.z * v.z;
}

// FUNCTION v1522 0x00447340
inline int Tint_0042ac00::Kind() const
{
    return m_00;
}

// FUNCTION v1522 0x00447350
inline unsigned Tint_0042ac00::Index() const
{
    return *(const unsigned *)this >> 8 & 0xffff;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
inline int Class_v902_0044fbc0::Get18() const
{
    return m_18;
}
#endif
// FUNCTION v1522 0x00447360
inline IsoMap *Class_0042b110_Owner::FUN_0042b660()
{
    return m_1522_88;
}

// FUNCTION v1522 0x00447370
inline Rect_0042b110 *GSUnit::Box()
{
    Sprite_0055d050 *s = m_80->m_14;
    if (!s->Flag2())
        s->FUN_0055d050();
    return &s->m_04;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004473a0
inline int GSUnit::Get78()
{
    return m_78;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

inline int GSUnit::Bit0() const
{
    return m_64 & 1;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004473b0
inline bool Class_00415820::IsOn(GSUnit *u)
{
    return u == m_3c;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004473c0
inline int Class_00415820::Get40() const
{
    return m_40;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
inline Class_Rect Class_View_00431050::GetRect() const
{
    return m_34;
}

inline Class_View_00431050::Point_00431050 Class_View_00431050::Pos() const
{
    return m_44;
}

// FUNCTION v1522 0x00447150
inline void GSUnit::GetPlace(int *x, int *y)
{
    *x = m_b8;
    *y = m_bc;
}

// FUNCTION 0x0042a9c0
int FUN_0042a9c0()
{
    return 3;
}
#endif
// FUNCTION 0x0042af10
void GSUnit::V128(Rect_0042b110 *a, Rect_0042b110 *b)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int w = V31(0) ? 0x3c : 0x1e;
    if (!(m_d4 & 2)) {
        m_d4 |= 2;
        int pct = FUN_00541860(0x555041, 0);
        int total = FUN_00541860(0x1555041, 2);
#if VERSION >= V1_0_0_26
        int span = (pct > 0 ? pct : 0) * w / total;
#else
        int span = (pct < 0 ? 0 : pct) * w / total;
#endif
#if VERSION > 8
        int mid = (Box()->r + Box()->l) / 2;
        int bottom = Box()->b;
#else
        int mid = (m_80->m_14->FUN_0042a9a0()->r + m_80->m_14->FUN_0042a9a0()->l) / 2;
        int bottom = m_80->m_14->FUN_0042a9a0()->b;
#endif
        m_d0 = bottom;
        m_c8 = bottom - 3;
        m_c4 = mid - w / 2;
        m_cc = m_c4 + span;
    }
    a->b = m_d0;
    a->t = m_c8;
    a->l = m_c4;
    a->r = m_cc;
    b->b = m_d0 + 3;
    b->t = m_c8 - 1;
    b->l = m_c4 - 1;
    b->r = m_c4 + 3 + w;
    int dx = m_b8;
    int dy = m_bc;
    a->l += dx;
    a->r += dx;
    a->t += dy;
    a->b += dy;
    b->l += dx;
    b->r += dx;
    b->t += dy;
    b->b += dy;
#endif
}

// FUNCTION 0x0042b110
bool GSUnit::V51(Rect_0042b110 *r)
{
    if (m_84->m_90.FUN_004ce1e0(1) == 0)
        FUN_00557c50(r);
    else
        r->l = r->t = r->r = r->b = 0;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
    if ((char)FUN_0042b0b0(this)) {        // (only the low byte is asked for: FITTED)
        Rect_0042b110 x, y;
        V128(&y, &x);
        FUN_004ced30(&x, r);
    }
#else
    if ((g_006557d4 & 4) && m_70 >= 0 && FUN_00541860(0x555041, 0) > 0) {
        Class_0042b0b0_Obj *o = V125();
        if (o == 0 || !(o->m_38 & 8)) {
            GSUnit *g = V126();
            if (g == 0 || !(g->m_6c & 4))
                goto skip;
        }
        Rect_0042b110 x, y;
        V128(&y, &x);
        FUN_004ced30(&x, r);
    }
skip:
#endif
#if VERSION >= V1_0_0_26
    if ((g_006557d4 & 1) || m_5c == 4) {
#else
    if (g_006557d4 & 1) {
#endif
        V127();
        Rect_0042b110 x = m_dc.m_04;
#if VERSION > 8
        OFFSET(x, m_b8, m_bc);
#else
        x.l += m_b8;
        x.r += m_b8;
        x.t += m_bc;
        x.b += m_bc;
#endif
        FUN_004ced30(&x, r);
    }
#endif
#if VERSION > 8
    bool e = r->l >= r->r || r->t >= r->b;
#else
    bool e = r->IsEmpty();
#endif
    return !e;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x0042b250
void GSUnit::V41(int a, int b)
{
    FUN_00561ac0(a, b);
}
#endif
// FUNCTION 0x0042b270
void GSUnit::FUN_0042b270(Sprite_0055d050 *s, int code)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if ((code == -1 || code == -3) && (~(m_64 >> 1) & 1)) {
        float zoom = s->V64();
        if (s->V64() == 1.0) {
            if (m_84->m_90.FUN_004ce1e0(1) == 0)
                FUN_00557c70(s, code);
        }
    }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if ((code == -1 || code == -3) && (~(m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2))) {
        float zoom = s->V64();
#if VERSION > 8
        if ((char)FUN_0042b0b0(this)) {
#else
        if (FUN_0042b0b0(this)) {
#endif
            {
                Rect_0042b110 b, a;
                V128(&a, &b);
                if (zoom != 1.0) {
                    a.l = Scale(a.l, zoom);
                    a.r = Scale(a.r, zoom);
                    a.t = Scale(a.t, zoom);
                    a.b = Scale(a.b, zoom);
                    b.l = Scale(b.l, zoom);
                    b.r = Scale(b.r, zoom);
                    b.t = Scale(b.t, zoom);
                    b.b = Scale(b.b, zoom);
                }
#if VERSION > 8
                ((Class_View_00431050 *)s)->ToScreen(&a);
                ((Class_View_00431050 *)s)->ToScreen(&b);
#else
                int dx = s->m_24.l - s->m_34.x;
                a.l += dx;
                int dy = s->m_24.t - s->m_34.y;
                a.t += dy;
                a.r += dx;
                a.b += dy;
                b.l += dx;
                b.t += dy;
                b.r += dx;
                b.b += dy;
#endif
                FUN_004d19c0(b.l, b.t, b.r - 2, b.b - 2, 0x80000000);
                FUN_004d1b30(b.l + 2, b.b - 2, b.r, b.b, 3, 0, 1);
                FUN_004d1b30(b.r - 2, b.t + 1, b.r, b.b - 2, 3, 0, 1);
                FUN_004d19c0(a.l, a.t, a.r, a.b, g_006faab0->V7(m_70));
            }
        }
        if (s->V64() == 1.0) {
            if (m_84->m_90.FUN_004ce1e0(1) == 0)
                FUN_00557c70(s, code);
#if VERSION >= V1_0_0_26
            if ((g_006557d4 & 1) || m_5c == 4) {
#else
            if (g_006557d4 & 1) {
#endif
                V127();
#if VERSION > 8
                Rect_0042b110 r, save;
                m_dc.GetRect(&r);
                m_dc.GetRect(&save);
#else
                Rect_0042b110 r = m_dc.m_04;
                Rect_0042b110 save = m_dc.m_04;
#endif
#if VERSION > 8
                OFFSET(r, m_b8, m_bc);
#else
                r.Offset(m_b8, m_bc);
#endif
                int dx = s->m_24.l - s->m_34.x;
                int dy = s->m_24.t - s->m_34.y;
#if VERSION > 8
                r.l += dx, r.r += dx, r.t += dy, r.b += dy;
#else
                r.Offset(dx, dy);
#endif
#if VERSION > 8
                ((Class_004cef40 *)&m_dc)->SetRect(*(Rect_004ced30 *)&r);
#else
                m_dc.m_04 = r;
#endif
                m_dc.FUN_004cfe30(0x80ffffff);
                m_dc.FUN_004d0540(0, 0, 0);
                m_dc.m_04 = save;
            }
        }
    }
#endif
}

// FUNCTION v1522 0x00447950
inline Fix::Fix(float f)
{
    Real_004c88d0 t;
    t.v = f;
    m_00 = FUN_004c88d0(t);
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x0044fd90
#endif
// FUNCTION 0x0042a9d0
bool FUN_0042a9d0(GSUnit *u, Rect_0042b110 *out, Rect_0042b110 *in)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    in = u->FUN_00555870();
    out->l = out->t = out->r = out->b = 0;
    if (in) {
        const Rect_0042b110 &box = *in;
        int kind = u->m_78;
        Class_0042b110_Owner *o = u->m_84;
        int x, y;
        if (kind == 4) {
            Vec3_00438ae0 at(u->FUN_0054bd50());
            at.z = o->FUN_0042b660()->FUN_005515f0(at.x, at.y).ToFloat();
            Vec2f_0042a9d0 p;
            Project(&p, gS_006faa44->m_24, at);
            x = (int)p.x;
            y = (int)p.y;
        } else {
            x = u->m_b8;
            y = u->m_bc;
        }
        int cx = (box.r - box.l) / 2 + box.l;
        int cy = (box.b - box.t) / 2 + box.t;
        if (o) {
            int mark;
            MARK_OF(mark, u, o, FUN_0042a9c0());
            Class_004cc970 *pics = o->m_90.FUN_004ce1e0(mark);
            if (pics) {
                int i = 0;
                while (pics->FUN_004ccd80(8, i, 0, out) && out->r - out->l < box.r - box.l)
                    i++;
                Offset_00555890((Rect_00555740 *)out, cx, cy);
                if (u->m_80->m_08 == 5 && u->m_28->Get18() == 0) {
                    int action = u->m_80->m_08;
                    Rect_0042b110 more;
                    if ((char)pics->FUN_004ccff0(action + 1000, 0, 0, (Rect_004ccff0 *)&more))
                        FUN_004ced30(&more, out);
                }
                Offset_00555890((Rect_00555740 *)out, x, y);
                bool e = out->l >= out->r || out->t >= out->b;
                return !e;
            }
        }
    }
    out->l = out->t = out->r = out->b = 0;
    return false;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
    if (((u->m_64 & 1) || gOW_006544fc->IsOn(u)) && !in)
#else
    if (((u->m_64 & 1) || u == gOW_006544fc->m_3c) && !in)
#endif
        in = u->FUN_00555870();
    if (in) {
#if VERSION > 8
        int kind = u->Get78();
        Class_0042b110_Owner *o = u->m_84;
        int x, y;
        if (kind == 4) {
#else
        Class_0042b110_Owner *o = u->m_84;
        int x, y;
        if (u->m_78 == 4) {
#endif
            Vec3_00438ae0 at(u->FUN_0054bd50());
            at.z = o->FUN_0042b660()->FUN_005515f0(at.x, at.y).ToFloat();
#if VERSION > 8
            Vec2f_0042a9d0 p;
            Project(&p, gS_006faa44->m_24, at);
#else
            Vec2f_0042a9d0 p = gS_006faa44->Project(at);
#endif
            x = (int)p.x;
            y = (int)p.y;
        } else {
#if VERSION > 8
            u->GetPlace(&x, &y);
#else
            x = u->m_b8;
            y = u->m_bc;
#endif
        }
#if VERSION > 8
        int cx = (in->r - in->l) / 2 + in->l;
        int cy = (in->b - in->t) / 2 + in->t;
#else
        int cx = in->Width() / 2 + in->l;
        int cy = in->Height() / 2 + in->t;
#endif
        if (o) {
#if VERSION > 8
            int mark;
            MARK_OF(mark, u, o, (FUN_00437270() != 0) + 3);     // LIKELY: written out here
            Class_004cc970 *pics = o->m_90.FUN_004ce1e0(mark);
#else
            Class_004cc970 *pics = o->m_90.FUN_004ce1e0(MarkOf(u, o));
#endif
            if (pics) {
                int i = 0;
                const Rect_0042b110 &box = *in;
#if VERSION > 8
                while (pics->FUN_004ccd80(8, i, 0, out) && out->r - out->l < box.r - box.l)
                    i++;
                OFFSET(*out, x, y);
                OFFSET(*out, cx, cy);
                bool e = out->l >= out->r || out->t >= out->b;
                return !e;
#else
                while (pics->FUN_004ccd80(8, i, 0, out) && out->Width() < box.Width())
                    i++;
                out->Offset(x, y);
                out->Offset(cx, cy);
                bool e = out->IsEmpty();
                return !e;
#endif
            }
        }
    }
#if VERSION > 8
    out->l = out->t = out->r = out->b = 0;
#else
    out->Clear();
#endif
    return false;
#endif
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x00450000
#endif
// FUNCTION 0x0042ac00
void FUN_0042ac00(GSUnit *u, Sprite_0055d050 *s, int code, Rect_0042b110 *in, Tint_0042ac00 *tint)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    in = u->FUN_00555870();
    if ((~(u->m_64 >> 1) & 1) && in && (code == -1 || code == -2)) {
        Class_0042b110_Owner *o = u->m_84;
        if (o) {
            int mark;
            MARK_OF(mark, u, o, FUN_0042a9c0());
            Class_004cc970 *pics = o->m_90.FUN_004ce1e0(mark);
            if (pics) {
                Point2_0042ac00 from = s->m_34;
                Class_Rect to = ((Class_View_00431050 *)s)->GetRect();
                float zoom = s->V64();
                int size = zoom == 0.5 ? 2 : 1;
                Class_004ceb30 style;
                style.SetSize(size);
                if (tint) {
                    style.m_00 = tint->Kind();
                    style.m_04 = tint->Index();
                    style.Set0c(tint->FUN_00561670());
                }
                int x, y;
                if (u->m_78 == 4) {
                    Vec3_00438ae0 at(u->FUN_0054bd50());
                    at.z = o->FUN_0042b660()->FUN_005515f0(at.x, at.y).ToFloat();
                    Vec2f_0042a9d0 p;
                    Project(&p, gS_006faa44->m_24, at);
                    x = (int)p.x;
                    y = (int)p.y;
                } else {
                    u->GetPlace(&x, &y);
                }
                x *= zoom;
                y *= zoom;
                Rect_0042b110 r;
                r.l = Scale(in->l, zoom);
                r.t = Scale(in->t, zoom);
                r.r = Scale(in->r, zoom);
                r.b = Scale(in->b, zoom);
                int px = x + (r.r - r.l) / 2 - from.x + to.left + r.l;
                int py = y + (r.b - r.t) / 2 - from.y + to.top + r.t;
                Rect_0042b110 q;
                int i = 0;
                while (pics->FUN_004ccd80(8, i, 0, &q)) {
                    i++;
                    if (q.r - q.l >= in->r - in->l)
                        break;
                }
                pics->FUN_004cd340(8, i - 1, 0, px, py, &style, 0);
                if (u->m_80->m_08 == 5 && u->m_28->Get18() == 0)
                    pics->FUN_004cd340(1005, 0, 0, x, y, &style, 0);
            }
        }
    }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
    bool selected = ((u->m_64 & 1) || gOW_006544fc->IsOn(u)) && !in;
#else
    bool selected = ((u->m_64 & 1) || u == gOW_006544fc->m_3c) && !in;
#endif
    if (selected)
        in = u->FUN_00555870();
    if ((~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) && in && (code == -1 || code == -2)) {
        Class_0042b110_Owner *o = u->m_84;
        if (o) {
#if VERSION > 8
            int mark;
            MARK_OF(mark, u, o, FUN_0042a9c0());
            Class_004cc970 *pics = o->m_90.FUN_004ce1e0(mark);
#else
            Class_004cc970 *pics = o->m_90.FUN_004ce1e0(MarkOf(u, o));
#endif
            if (pics) {
                Point2_0042ac00 from = s->m_34;
#if VERSION > 8
                Class_Rect to = ((Class_View_00431050 *)s)->GetRect();
#else
                Rect_0042b110 to = s->m_24;
#endif
                float zoom = s->V64();
                int size = zoom == 0.5 ? 2 : 1;
                Class_004ceb30 style;
#if VERSION > 8
                style.SetSize(size);
                if (tint) {
                    style.Set00(tint->Kind());
                    style.m_04 = tint->Index();
                    style.Set0c(tint->FUN_00561670());
#else
                style.m_08 = size > 0 ? size - 1 : 0;
                if (tint) {
                    style.m_00 = tint->m_00;
                    style.m_04 = tint->Index();
                    style.m_0c = tint->FUN_00561670();
#endif
                }
                int x, y;
#if VERSION > 8
                if (u->Get78() == 4) {
#else
                if (u->m_78 == 4) {
#endif
                    Vec3_00438ae0 at(u->FUN_0054bd50());
                    at.z = o->FUN_0042b660()->FUN_005515f0(at.x, at.y).ToFloat();
#if VERSION > 8
                    Vec2f_0042a9d0 p;
                    Project(&p, gS_006faa44->m_24, at);
#else
                    Vec2f_0042a9d0 p = gS_006faa44->Project(at);
#endif
                    x = (int)p.x;
                    y = (int)p.y;
                } else {
#if VERSION > 8
                    u->GetPlace(&x, &y);
#else
                    x = u->m_b8;
                    y = u->m_bc;
#endif
                }
                Rect_0042b110 r;
                r.l = Scale(in->l, zoom);
                r.t = Scale(in->t, zoom);
                r.r = Scale(in->r, zoom);
                r.b = Scale(in->b, zoom);
#if VERSION > 8
                int px = Scale(x, zoom) + (r.r - r.l) / 2 - from.x + to.left + r.l;
                int py = Scale(y, zoom) + (r.b - r.t) / 2 - from.y + to.top + r.t;
#else
                int px = Scale(x, zoom) + (r.r - r.l) / 2 - from.x + to.l + r.l;
                int py = Scale(y, zoom) + (r.b - r.t) / 2 - from.y + to.t + r.t;
#endif
                Rect_0042b110 q;
                int i = 0;
                while (pics->FUN_004ccd80(8, i, 0, &q)) {
                    i++;
                    if (q.r - q.l >= in->r - in->l)
                        break;
                }
                pics->FUN_004cd340(8, i - 1, 0, px, py, &style, 0);
            }
        }
    }
#endif
}

// FUNCTION v1522 0x00447ed0
void Small_v1522_00447ed0::f(int v)
{
    if (0) {        // FITTED: no code; the program keeps this object's copies of these
        ((NameGenerator *)0)->Set(0);
        ((Class_View_00431050 *)0)->Pos();
    }
    m = v;
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d9834 _kRadiansPerDegree
// AT v902 0x00615214 __bad_alloc_Message
