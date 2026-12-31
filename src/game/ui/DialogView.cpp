// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj140 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532cf2 ?initChar@RWCString@@QAEXD@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x005e94d8 ??1exception@@UAE@XZ
// AT 0x005e946f ??0exception@@QAE@ABV0@@Z
// AT 0x005e9432 ??0exception@@QAE@ABQBD@Z
// AT 0x005e8b5b __CxxThrowException@8

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <exception>
#include <stdlib.h>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
using std::exception;

// Rogue Wave string (one pointer to its characters; the length sits in front of them).
class RWCString {
public:
    RWCString(const char *s);
    RWCString(char c) { initChar(c); }
    RWCString(const RWCString &s);
    ~RWCString();
    RWCString &operator=(const char *s);
    RWCString &replace(unsigned pos, unsigned n, const char *s, unsigned ln);
    unsigned length() const { return ((const unsigned *)m_00)[-1]; }
    RWCString &operator+=(const RWCString &s) { return replace(length(), 0, s.data(), s.length()); }
    const char *data() const { return m_00; }
    void initChar(char c);
    char *m_00;
};

#if VERSION > 8
#include "common/through.h"
#endif

class GameException : public exception {
public:
    GameException(const CYString &msg) : exception(""), m_0c(msg) {}
#if VERSION <= 8       // (in 2018 the copy constructors are the compiler's own)
    GameException(const GameException &o);
#endif
#if VERSION > 8
    // FUNCTION 0x0047ce80
    virtual ~GameException() {}
#else
    virtual ~GameException();
#endif
#if VERSION > 8
    virtual const char *what() const;
#else
    // FUNCTION 0x0047cdd0
    virtual const char *what() const
    {
        return m_0c.data();
    }
#endif
    CYString m_0c;
};

class DialogViewException : public GameException {
public:
    DialogViewException(const CYString &msg) : GameException(msg) {}
#if VERSION <= 8
    DialogViewException(const DialogViewException &o);
#endif
#if VERSION <= 8       // in 2018 the compiler's own: it does not set the table
    virtual ~DialogViewException();
#endif
};

struct Class_Rect4 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

// What a list control fills in (five ints).
struct Class_Info5 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

class Class_Win_004bc2e0 {
public:
    virtual ~Class_Win_004bc2e0();
    Class_Win_004bc2e0 *FUN_004bc2e0(int id);
    Class_Win_004bc2e0 *FUN_004bbf70(int a, int b, Class_Win_004bc2e0 *prev);
    Class_Win_004bc2e0 *FUN_004beb10(Class_Win_004bc2e0 *c);
    void FUN_004be340();
#if VERSION >= V1_0_0_26
    int FUN_v26_004c6b40(int a, int b, int c);
    int FUN_v26_004c6b80(int a, int b, int c);
#endif
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual bool vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual int vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual int vf_54();
    virtual void vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual int vf_64(int a, int b, int c, int d);
    virtual void vf_68(int a, int b, int c);
    virtual void vf_6c();
    virtual void vf_70();
    virtual void vf_74();
    virtual void vf_78();
    virtual void vf_7c();
    virtual void vf_80();
    virtual void vf_84();
    virtual void vf_88();
    virtual int vf_8c();
    virtual int vf_90(int a, int b, int c);
    virtual void vf_94();
    virtual void vf_98();
    virtual void vf_9c();
    virtual char vf_a0(int *a, int b, int c, int d, int e);
    virtual void vf_a4();
    virtual void vf_a8();
    virtual void vf_ac();
    virtual void vf_b0();
    virtual void vf_b4();
    virtual void vf_b8();
    virtual void vf_bc();
    virtual void vf_c0();
    virtual void vf_c4();
    virtual bool vf_c8(int a, int b);
    virtual void vf_cc();
    virtual void vf_d0();
    virtual void vf_d4();
    virtual void vf_d8();
    virtual void vf_dc();
    virtual void vf_e0();
    virtual void vf_e4();
    virtual void vf_e8();
    virtual void vf_ec();
    virtual void vf_f0();
    virtual void vf_f4();
    virtual void vf_f8();
    virtual void vf_fc();
    virtual void vf_100();
    virtual void vf_104();
    virtual void vf_108();
    virtual void vf_10c();
    virtual void vf_110();
    virtual void vf_114();
    virtual void vf_118();
    virtual void vf_11c();
    virtual void vf_120();
    virtual void vf_124();
    virtual void vf_128();
    virtual void vf_12c();
    virtual void vf_130();
    virtual void vf_134();
    virtual void vf_138();
    virtual void vf_13c();
    virtual void vf_140();
    virtual void vf_144();
    virtual void vf_148();
    virtual void vf_14c();
    virtual void vf_150();
    virtual void vf_154();
    virtual void vf_158();
    virtual void vf_15c();
    virtual void vf_160();
    virtual void vf_164();
    virtual void vf_168();
    virtual void vf_16c();
    virtual void vf_170();
    virtual void vf_174();
    virtual void vf_178();
    virtual void vf_17c();
    virtual void vf_180();
    virtual void vf_184();
    virtual void vf_188();
    virtual void vf_18c();
    virtual void vf_190();
    virtual void vf_194();
    virtual void vf_198();
    virtual void vf_19c();
    virtual void vf_1a0();
    virtual void vf_1a4();
    virtual void vf_1a8();
    virtual void vf_1ac();
    virtual void vf_1b0();
    virtual void vf_1b4();
    virtual void vf_1b8();
    virtual void vf_1bc();
    virtual char *vf_1c0();
    virtual char *vf_1c4();
    virtual void vf_1c8();
    virtual void vf_1cc();
    virtual void vf_1d0();
    virtual void vf_1d4();
    virtual void vf_1d8();
    virtual void vf_1dc();
    virtual void vf_1e0();
    virtual void vf_1e4();
    virtual void vf_1e8();
    virtual void vf_1ec();
    virtual void vf_1f0();
    virtual void vf_1f4();
    virtual void vf_1f8();
    virtual void vf_1fc();
    virtual void vf_200();
    virtual void vf_204();
    virtual void vf_208();
    virtual void vf_20c();
    virtual void vf_210();
    virtual void vf_214();
    virtual int vf_218(Class_Info5 *r);
    virtual void vf_21c(Class_Info5 *r);
    char m_pad_04[0x20 - 4];
    int m_20;
    int m_24;
    char m_pad_28[0x59 - 0x28];
    char m_59;
    char m_pad_5a[0x7c - 0x5a];
    int m_7c;
    char m_pad_80[0x88 - 0x80];
    int m_88;
};

// The window manager (one object, not identified yet).
class Class_Mgr_004b9b50 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14(Class_Win_004bc2e0 *w);
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual int vf_54();
    virtual void vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual void vf_64();
    virtual void vf_68();
    virtual void vf_6c();
    virtual void vf_70();
    virtual void vf_74();
    virtual int vf_78(int *a, int *b, int *c);
    Class_Win_004bc2e0 *FUN_004ba460(int a, unsigned id, int b, int c);
};

// A resource found by the dialog (not identified yet).
class DialogView;
class Class_Res_004d4370 {
public:
    int FUN_004d4c70(int a, DialogView *v, int b);
};

// The screen surface (not identified yet).
class Class_Surf_00698d8c {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c(Class_Rect4 *r);
    char m_pad_04[0x40 - 4];
    Class_Rect4 m_40;
};

extern "C" {
Class_Mgr_004b9b50 *__cdecl FUN_004b9b50(void);
Class_Res_004d4370 *__cdecl FUN_004d4370();
void __cdecl FUN_004d6320(void);
void __cdecl FUN_004d9140(Class_Surf_00698d8c *s);
void __cdecl FUN_004d6470(Class_Rect4 *r);
void __cdecl FUN_004d1b30(int a, int b, int c, int d, int e, int f, int g);
void __cdecl FUN_00532d10(Class_Surf_00698d8c *s, Class_Rect4 *a, Class_Rect4 *b, int c, void *d);
void __cdecl FUN_004d6370(void);
void __cdecl FUN_004d9180(void);
extern Class_Surf_00698d8c *gG_00698d8c;
extern int g_0064db38;
extern int g_0064db3c;
extern char gE_00656e08[];
}

// A modal dialog (class map: DialogView, 15 virtuals).
class DialogView {
public:
    DialogView(unsigned id);
#if VERSION > 7
    DialogView(Class_Win_004bc2e0 *w);
#endif
    virtual ~DialogView();
    virtual bool V04(DialogView *o);
    virtual bool vf_08();
    virtual int vf_0c();
    virtual bool vf_10(int *a1, int a2, int a3, int a4, int a5, int a6);
    virtual int vf_14();
    virtual bool vf_18(int id, int idx, CYString *out);
    virtual void vf_1c(int a);
    virtual void vf_20(int id, int a);
    virtual bool vf_24(int a, int b);
    virtual void vf_28(int a, int b, bool c, bool d);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int vf_2c(int id, int type, int a, int b);
    virtual void vf_30();
    virtual int vf_34();
    virtual void vf_38(int a);
#if VERSION > 7
    void FUN_v1512_004885f0();
#endif
    Class_Win_004bc2e0 *m_04;
#if VERSION >= V1_0_0_26
    int v26_08;
#endif
    int m_08;
#if VERSION >= V1_0_0_26
    char v26_10[4];
#endif
};

#if VERSION > 8
// AT v1522 0x004b4ae0 ??1DialogViewException@@UAE@XZ
#else
// FUNCTION 0x0047ce00
inline DialogViewException::~DialogViewException()
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047ce80
inline GameException::~GameException()
{
}
#endif

// FUNCTION 0x0047cc20
#if VERSION >= V1_0_0_26
DialogView::DialogView(unsigned id) : v26_08(0), m_08(0)
#else
DialogView::DialogView(unsigned id) : m_08(0)
#endif
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    m_04 = FUN_004b9b50()->FUN_004ba460(0, id, 1, 1);
    if (m_04 == 0) {
#if VERSION >= V1_0_0_26
        CYString msg("Couldn't load CYDialog ");
        msg.appendTag(id);
#else
        CYString msg("Couldn't load SMenu ");
        msg += CYString((char)id);
        msg += CYString((char)(id >> 8));
        msg += CYString((char)(id >> 16));
        msg += CYString((char)(id >> 24));
#endif
        throw DialogViewException(msg);
    }
    m_04->m_20 = (int)this;
}

#if VERSION > 8
// FUNCTION 0x0047cfd0
DialogView::~DialogView()
{
    delete m_04;
}

// FUNCTION 0x0047cff0
bool DialogView::vf_08()
{
    m_04->FUN_004be340();
    return true;
}

// The window as 1.0.0.26 lays it out here.
class Win_v26_0047d000 {
public:
    virtual void s0();
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(); virtual void s10(); virtual void s11(); virtual bool Busy_v26();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual int Shown_v26();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void Send_v26(int a, int b, int c); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual char Hit_v26(int *a, int b, int c, int d, int e);
    char m_04[0x55];
    bool m_59;
    char m_5a[0x3a];
    int m_94;
};
// FUNCTION v1522 0x004b4b60
// Whether a control is there, shown and not busy.
static int FUN_v1522_004b4b60(Class_Win_004bc2e0 *window, int id)
{
    Win_v26_0047d000 *w = (Win_v26_0047d000 *)window->FUN_004bc2e0(id);
    if (w != 0 && w->Shown_v26() != 0 && !w->Busy_v26())
        return 1;
    return 0;
}

// FUNCTION 0x0047d0b0
void DialogView::vf_30()
{
    FUN_004b9b50()->vf_14(m_04);
}

// FUNCTION 0x0047d210
void DialogView::vf_20(int id, int a)
{
    int n = vf_2c(id, 0x3c, a, 0);
    if (a == 0) {
        if (n < 0) {
#if VERSION > 8
            n = abs(n);
            for (int i = 0; i < n; i++)
                vf_2c(id, 0x3c, 1, 0);
#else
            for (int i = abs(n); i > 0; i--)
                vf_2c(id, 0x3c, 1, 0);
#endif
        }
    } else if (n > 1) {
        int i = n - 1;
        do {
            vf_2c(id, 0x3c, 0, 0);
        } while (--i);
    }
}

// FUNCTION 0x0047d280
int DialogView::vf_0c()
{
    return m_04->vf_8c();
}

// FUNCTION 0x0047d2c0
int DialogView::vf_14()
{
    return m_04->vf_54();
}

// FUNCTION 0x0047d2d0
int DialogView::vf_2c(int id, int type, int a, int b)
{
    return m_04->vf_64(id, type, a, b);
}

// FUNCTION v26 0x0047f1f0
int DialogView::AddText(int a, int b, const CYString *s)
{
    return m_04->FUN_v26_004c6b40(a, b, (int)s);
}

// FUNCTION v26 0x0047f210
int DialogView::AddText(int a, int b, const CYString &s)
{
    return m_04->FUN_v26_004c6b80(a, b, (int)&s);
}
#endif

// AT v26 0x004cbe30 ?appendTag@CYString@@QAEXK@Z

#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
struct Window_v1522_004b4c80 {
    int FUN_v1522_00665210(int id);
};
// FUNCTION v1522 0x004b4c80
int DialogView::Empty_v1522(int id)
{
    return ((Window_v1522_004b4c80 *)m_04)->FUN_v1522_00665210(id);
}

// FUNCTION v1522 0x004b4c90
int DialogView::Fn6c_v1522(int id, bool on)
{
    return m_04->vf_64(id, 10, on ? 1 : 0, 0);
}

// FUNCTION v1522 0x004b4cb0
int DialogView::Fn70_v1522(int id, bool on)
{
    return m_04->vf_64(id, 10, on ? 0 : 1, 0);
}
#endif

class Class_v1522_004b4cd0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual int v39(int, int, int);
    int FUN_v1522_004b4cd0(int a, int b);
};
// FUNCTION v1522 0x004b4cd0
int Class_v1522_004b4cd0::FUN_v1522_004b4cd0(int a, int b)
{
    return v39(0x61, a, b);
}

struct Class_v1522_004b4d00 {
    char FUN_v1522_004b4d00();
    char m_00[0x1];
    char m_01;
};
#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004b4cf0 {
    int FUN_v1522_004b4cf0();
    char m_00[0x7c];
    int m_7c;
};
// FUNCTION v1522 0x004b4cf0
int Class_v1522_004b4cf0::FUN_v1522_004b4cf0()
{
    return m_7c;
}
#endif

// FUNCTION v1522 0x004b4d00
char Class_v1522_004b4d00::FUN_v1522_004b4d00()
{
    return m_01;
}

struct Class_00541910 {        // (its name in src/engine/GenUnit.cpp, which has the same function)
    // FUNCTION v1522 0x004b4d10
    void SetPlayer(int a) { m_20 = a; }
    char m_00[0x20];
    int m_20;
};
struct Class_v1522_004b4d20 {
    void FUN_v1522_004b4d20(int a);
    char m_00[0x24];
    int m_24;
};
// FUNCTION v1522 0x004b4d20
void Class_v1522_004b4d20::FUN_v1522_004b4d20(int a)
{
    if (0) ((Class_00541910 *)0)->SetPlayer(0);        // FITTED: no code; asks for the copy above
    m_24 = a;
}

class Class_v1522_004b4d30 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual int v25(int, int, int, int);
    int FUN_v1522_004b4d30(int id, int a, int b);
};
// FUNCTION v1522 0x004b4d30
int Class_v1522_004b4d30::FUN_v1522_004b4d30(int id, int a, int b)
{
    return v25(id, 0x23, a, b);
}

class Class_v1522_004b4d50 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual int v25(int, int, int, int);
    int FUN_v1522_004b4d50(int id, unsigned short a, int b, int c);
};
// FUNCTION v1522 0x004b4d50
int Class_v1522_004b4d50::FUN_v1522_004b4d50(int id, unsigned short a, int b, int c)
{
    return v25(id, 0x1c, c, a | b << 16);
}

class Class_v1522_004b4da0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual int v25(int, int, int, int);
    int FUN_v1522_004b4da0(int id, int a, int b);
};
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
#include "common/sender_v1522.h"
struct Part_v1522_004b4d80 : Control_v1522 {
    void SetText(int id, const void *t);
};
// FUNCTION v1522 0x004b4d80
void Part_v1522_004b4d80::SetText(int id, const void *t)
{
    SendTo(id, 0x5c, 0, t);
}
#endif

// FUNCTION v1522 0x004b4da0
int Class_v1522_004b4da0::FUN_v1522_004b4da0(int id, int a, int b)
{
    return v25(id, 0x46, a, b);
}

class Class_v1522_004b4dc0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual int v25(int, int, int, int);
    int FUN_v1522_004b4dc0(int id, int a, int b);
};
// FUNCTION v1522 0x004b4dc0
int Class_v1522_004b4dc0::FUN_v1522_004b4dc0(int id, int a, int b)
{
    return v25(id, 0xe, a, b);
}

class Class_v1522_004b4de0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual int v25(int, int, int, int);
    int FUN_v1522_004b4de0(int id, int a);
};
// FUNCTION v1522 0x004b4de0
int Class_v1522_004b4de0::FUN_v1522_004b4de0(int id, int a)
{
    return v25(id, 0x5b, 0, a);
}
#endif

#if VERSION > 8
// FUNCTION 0x0047cdd0
inline const char *GameException::what() const
{
    return m_0c.data();
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047cf10
inline DialogViewException::DialogViewException(const DialogViewException &o) : GameException(o)
{
}

// FUNCTION 0x0047cf70
inline GameException::GameException(const GameException &o) : exception(o), m_0c(o.m_0c)
{
}
#endif

#if VERSION > 7
#if VERSION <= 8
// FUNCTION v1512 0x00487f50
DialogView::DialogView(Class_Win_004bc2e0 *w) : v26_08(0), m_08(0)
{
    m_04 = w;
    if (m_04)
        m_04->m_20 = (int)this;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0047cfd0
DialogView::~DialogView()
{
    delete m_04;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047cff0
bool DialogView::vf_08()
{
    m_04->FUN_004be340();
    return true;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// The window as 1.0.0.26 lays it out here.
class Win_v26_0047d000 {
public:
    virtual void s0();
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(); virtual void s10(); virtual void s11(); virtual bool Busy_v26();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual int Shown_v26();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void Send_v26(int a, int b, int c); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual char Hit_v26(int *a, int b, int c, int d, int e);
    char m_04[0x55];
    bool m_59;
    char m_5a[0x3a];
    int m_94;
};
#endif
class Target_v26_0047d000 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19();
    virtual void Send(int tag, int a);      // +0x50
};
class Found_v26_0047d000 {
public:
    static Target_v26_0047d000 *FUN_v26_0043c440();
};
class Host_v26_0047d000 {
public:
    Found_v26_0047d000 *FUN_00433180(int tag, int a);
};
void __cdecl FUN_v26_004e86f0(int kind, int *a, int *b, int *c);
extern Host_v26_0047d000 *g_v26_0067eec0;

#if VERSION > 8

// FUNCTION 0x0047d000
#else
// FUNCTION 0x0047d000
#endif
#if VERSION > 8
// FUNCTION v1512 0x00487f50
DialogView::DialogView(Class_Win_004bc2e0 *w) : v26_08(0), m_08(0)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    m_04 = w;
    if (m_04)
        m_04->m_20 = (int)this;
}
#endif

bool DialogView::vf_10(int *a1, int a2, int a3, int a4, int a5, int a6)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    bool r;
    if (v26_08 & 1) {
        v26_08 &= ~1;
        r = false;
        *a1 = 0;
        if (g_v26_0067eec0 != 0)
            g_v26_0067eec0->FUN_00433180('eleS', 0)->FUN_v26_0043c440()->Send('eleS', 0);
    } else if (m_08 == 0 && v26_08 == 0) {
        r = ((Win_v26_0047d000 *)m_04)->Hit_v26(a1, a3, a4, a5, a6) != 0;
        if (((Win_v26_0047d000 *)m_04)->m_59) {
            *a1 = ((Win_v26_0047d000 *)m_04)->m_94;
        } else {
            if (a2 != 0) {
#if VERSION > 8
                if ((char)FUN_v1522_004b4b60(m_04, a2)) {
#else
                Win_v26_0047d000 *w = (Win_v26_0047d000 *)m_04->FUN_004bc2e0(a2);
                if (w != 0 && w->Shown_v26() != 0 && !w->Busy_v26()) {
#endif
                    ((Win_v26_0047d000 *)m_04)->Send_v26(0x4a, 0, 0);
                    r = true;
                    m_08 = a2;
                }
            }
            if (!r && a3 == 2 && vf_24(a4, a5)) {
                v26_08 |= 1;
                FUN_v26_004e86f0(2, &a4, &a5, &a6);
                r = true;
            }
        }
    } else {
        r = false;
        *a1 = m_08;
        m_08 = 0;
    }
    return r;
}
#else
// FUNCTION 0x0047d000
bool DialogView::vf_10(int *a1, int a2, int a3, int a4, int a5, int a6)
{
    bool r;
    if (m_08 == 0) {
        r = m_04->vf_a0(a1, a3, a4, a5, a6) != 0;
        if (m_04->m_59) {
            *a1 = m_04->m_88;
        } else if (a2 != 0) {
            Class_Win_004bc2e0 *w = m_04->FUN_004bc2e0(a2);
            if (w != 0 && w->vf_38() != 0 && !w->vf_28()) {
                m_04->vf_68(0x4a, 0, 0);
                m_08 = a2;
                r = true;
            }
        }
    } else {
        r = false;
        *a1 = m_08;
        m_08 = 0;
    }
    return r;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047d0b0
void DialogView::vf_30()
{
    FUN_004b9b50()->vf_14(m_04);
}
#endif

// FUNCTION 0x0047d0d0
int DialogView::vf_34()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    int a, b, pt[2];
    FUN_004b9b50()->vf_08();
    int id = 0;
    int r = FUN_004b9b50()->vf_78(pt, &b, &a);
    vf_10(&pt[1], id, r, pt[0], b, a);
    if (pt[1] != 0 && m_04->m_59)
        id = pt[1];
    return id;
}

#if VERSION >= V1_0_0_26
// The window as 1.0.0.26 lays its table out here: the text comes back as strings.
class Win_v26_0047d140 {
public:
    virtual void s0();
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36();
    virtual void s37(); virtual void s38();
    virtual void Get_v26(int message, int idx, CYString *out); virtual void s40();
    virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
    virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52();
    virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56();
    virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60();
    virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68();
    virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72();
    virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76();
    virtual void s77(); virtual void s78(); virtual void s79(); virtual void s80();
    virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88();
    virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92();
    virtual void s93(); virtual void s94(); virtual void s95(); virtual void s96();
    virtual void s97(); virtual void s98(); virtual void s99(); virtual void s100();
    virtual void s101(); virtual void s102(); virtual void s103(); virtual void s104();
    virtual void s105(); virtual void s106(); virtual void s107(); virtual void s108();
    virtual void s109(); virtual void s110(); virtual void s111(); virtual void s112();
    virtual void s113(); virtual void s114(); virtual void s115(); virtual void s116();
    virtual void s117(); virtual void s118(); virtual void s119();
    virtual CYString *Caption_v26(); virtual CYString *Title_v26();
};

// FUNCTION 0x0047d140
bool DialogView::vf_18(int id, int idx, CYString *out)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    bool ok = false;
    Win_v26_0047d140 *w = (Win_v26_0047d140 *)m_04->FUN_004bc2e0(id);
    if (w != 0) {
        if (idx != -1) {
            w->Get_v26(0x61, idx, out);
            ok = true;
        } else {
            CYString *p = w->Title_v26() ? w->Title_v26() : w->Caption_v26();
            if (p != 0) {
                *out = *p;
                ok = true;
            }
        }
    }
    return ok;
}
#else
// FUNCTION 0x0047d140
bool DialogView::vf_18(int id, int idx, CYString *out)
{
    char buf[512];
    bool ok = false;
    Class_Win_004bc2e0 *w = m_04->FUN_004bc2e0(id);
    if (w != 0) {
        if (idx != -1) {
            int n = w->vf_90(0x53, idx, 0);
            if (n != 0 && n < 0x200) {
                if (w->vf_90(0x53, idx, (int)buf) != 0) {
                    *out = buf;
                    ok = true;
                }
            }
        }
        if (!ok) {
            char *p = w->vf_1c4() ? w->vf_1c4() : w->vf_1c0();
            if (p != 0) {
                *out = p;
                ok = true;
            }
        }
    }
    return ok;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047d210
void DialogView::vf_20(int id, int a)
{
    int n = vf_2c(id, 0x3c, a, 0);
    if (a == 0) {
        if (n < 0) {
#if VERSION > 8
            n = abs(n);
            for (int i = 0; i < n; i++)
                vf_2c(id, 0x3c, 1, 0);
#else
            for (int i = abs(n); i > 0; i--)
                vf_2c(id, 0x3c, 1, 0);
#endif
        }
    } else if (n > 1) {
        int i = n - 1;
        do {
            vf_2c(id, 0x3c, 0, 0);
        } while (--i);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047d280
int DialogView::vf_0c()
{
    return m_04->vf_8c();
}
#endif

// FUNCTION 0x0047d290
void DialogView::vf_1c(int a)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    m_04->m_24 = FUN_004d4370()->FUN_004d4c70(a, this, 0);
}

#if VERSION <= 8
// FUNCTION 0x0047d2c0
int DialogView::vf_14()
{
    return m_04->vf_54();
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047d2d0
int DialogView::vf_2c(int id, int type, int a, int b)
{
    return m_04->vf_64(id, type, a, b);
}
#endif

// FUNCTION 0x0047d2f0
bool DialogView::vf_24(int a, int b)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    bool r = false;
    if (m_04->vf_c8(a, b)) {
        r = true;
        Class_Win_004bc2e0 *c = m_04->FUN_004bbf70(a, b, 0);
        if (c != 0) {
            r = false;
            for (; c != 0; c = m_04->FUN_004bbf70(a, b, c)) {
                if (c->m_7c != 0 && c->m_7c != 8)
                    return true;
                c = m_04->FUN_004beb10(c);
                if (c == 0)
                    break;
            }
        }
    }
    return r;
}

#if VERSION >= V1_0_0_26
// The list these calls are made on: from 1.0.0.26 on its slots stand further on.
class Class_ListView_v26 {
#if VERSION > 8
public:
    void FUN_v1522_00419b30(bool a, bool b);
#else
public:
#endif
    virtual void v26_0();
    virtual void v26_1();
    virtual void v26_2();
    virtual void v26_3();
    virtual void v26_4();
    virtual void v26_5();
    virtual void v26_6();
    virtual void v26_7();
    virtual void v26_8();
    virtual void v26_9();
    virtual void v26_10();
    virtual void v26_11();
    virtual void v26_12();
    virtual void v26_13();
    virtual void v26_14();
    virtual void v26_15();
    virtual int vf_38();
    virtual void v26_17();
    virtual void v26_18();
    virtual void v26_19();
    virtual void v26_20();
    virtual void v26_21();
    virtual void v26_22();
    virtual void v26_23();
    virtual void v26_24();
    virtual void v26_25();
    virtual void v26_26();
    virtual void v26_27();
    virtual void v26_28();
    virtual void v26_29();
    virtual void v26_30();
    virtual void v26_31();
    virtual void v26_32();
    virtual void v26_33();
    virtual void v26_34();
    virtual void v26_35();
    virtual void v26_36();
    virtual void v26_37();
    virtual void v26_38();
    virtual int vf_90(int a, int b, int c);
    virtual void v26_40();
    virtual void v26_41();
    virtual void v26_42();
    virtual void v26_43();
    virtual void v26_44();
    virtual void v26_45();
    virtual void v26_46();
    virtual void v26_47();
    virtual void v26_48();
    virtual void v26_49();
    virtual void v26_50();
    virtual void v26_51();
    virtual void v26_52();
    virtual void v26_53();
    virtual void v26_54();
    virtual void v26_55();
    virtual void v26_56();
    virtual void v26_57();
    virtual void v26_58();
    virtual void v26_59();
    virtual void v26_60();
    virtual void v26_61();
    virtual void v26_62();
    virtual void v26_63();
    virtual void v26_64();
    virtual void v26_65();
    virtual void v26_66();
    virtual void v26_67();
    virtual void v26_68();
    virtual void v26_69();
    virtual void v26_70();
    virtual void v26_71();
    virtual void v26_72();
    virtual void v26_73();
    virtual void v26_74();
    virtual void v26_75();
    virtual void v26_76();
    virtual void v26_77();
    virtual void v26_78();
    virtual void v26_79();
    virtual void v26_80();
    virtual void v26_81();
    virtual void v26_82();
    virtual void v26_83();
    virtual void v26_84();
    virtual void v26_85();
    virtual void v26_86();
    virtual void v26_87();
    virtual void v26_88();
    virtual void v26_89();
    virtual void v26_90();
    virtual void v26_91();
    virtual void v26_92();
    virtual void v26_93();
    virtual void v26_94();
    virtual void v26_95();
    virtual void v26_96();
    virtual void v26_97();
    virtual void v26_98();
    virtual void v26_99();
    virtual void v26_100();
    virtual void v26_101();
    virtual void v26_102();
    virtual void v26_103();
    virtual void v26_104();
    virtual void v26_105();
    virtual void v26_106();
    virtual void v26_107();
    virtual void v26_108();
    virtual void v26_109();
    virtual void v26_110();
    virtual void v26_111();
    virtual void v26_112();
    virtual void v26_113();
    virtual void v26_114();
    virtual void v26_115();
    virtual void v26_116();
    virtual void v26_117();
    virtual void v26_118();
    virtual void v26_119();
    virtual void v26_120();
    virtual void v26_121();
    virtual void v26_122();
    virtual void v26_123();
    virtual void v26_124();
    virtual void v26_125();
    virtual void v26_126();
    virtual void v26_127();
    virtual void v26_128();
    virtual void v26_129();
    virtual void v26_130();
    virtual void v26_131();
    virtual void v26_132();
    virtual void v26_133();
    virtual void v26_134();
    virtual void v26_135();
    virtual void v26_136();
    virtual void v26_137();
    virtual void v26_138();
    virtual void v26_139();
    virtual void v26_140();
    virtual void v26_141();
    virtual void v26_142();
    virtual void v26_143();
    virtual int vf_218(Class_Info5 *r);
    virtual void vf_21c(Class_Info5 *r);
};
typedef Class_ListView_v26 Class_ListView;
#else
typedef Class_Win_004bc2e0 Class_ListView;
#endif

#if VERSION >= V1_0_0_26
// FUNCTION 0x0047d360
void DialogView::vf_28(int a, int b, bool c, bool d)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    Class_ListView *w1 = (Class_ListView *)m_04->FUN_004bc2e0(b);
    if (b != 0) {
        Class_ListView *w2 = (Class_ListView *)m_04->FUN_004bc2e0(a);
        if (w2 != 0) {
            int v1 = w1->vf_90(0x33, 0, 0);
            int v2 = w1->vf_90(0x18, 0, 0);
            if (c && v1 >= v2) {
                if (w2->vf_38() != 0)
#if VERSION > 8
                    w2->FUN_v1522_00419b30(0, 0);
#else
                    w2->vf_90(0x3c, 0, 0);
#endif
            } else {
                Class_Info5 r;
                w2->vf_90(0x31, b, 1);
                if (d) {
                    if (w2->vf_218(&r) != 0) {
                        r.m_04 = r.m_0c;
                        r.m_00 = 1;
                        w2->vf_21c(&r);
                    }
                }
                if (w2->vf_38() == 0)
                    w2->vf_90(0x3c, 1, 0);
            }
        }
    }
}

#if VERSION > 7
// The screen keeps its clip rectangle behind two of its virtuals now.
class Surf_v1512 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual int vf_14(); virtual void vf_18(); virtual int vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual void vf_28(); virtual void vf_2c(); virtual void vf_30(); virtual void vf_34(); virtual void vf_38();
    virtual void vf_3c(); virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c(); virtual void vf_60();
    virtual void vf_64(); virtual void vf_68(); virtual void vf_6c(); virtual void vf_70(); virtual void vf_74();
    virtual void vf_78(); virtual void vf_7c(); virtual void vf_80(); virtual void vf_84(); virtual void vf_88();
    virtual void vf_8c(); virtual void vf_90(); virtual void vf_94(); virtual void vf_98(); virtual void vf_9c();
    virtual void vf_a0(Class_Rect4 *r);
    virtual void vf_a4(); virtual void vf_a8();
    virtual void vf_ac(Class_Rect4 *r);
};
class Class_00533030 {
public:
#if VERSION > 8
    virtual void v1522_0();
    virtual void v1522_1();
    virtual void v1522_2();
    virtual void FUN_00533030(void *r, int a);
#else
    void FUN_00533030(void *r, int a);
#endif
};
class Class_006568a8 {
public:
    char m_00[0x1c];
    Class_00533030 *m_1c;
};
extern Class_006568a8 *gQYX_006568a8;
extern int gG_00698d88;
class Win_v1512 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual void vf_24(int a);
};
#endif

// FUNCTION 0x0047d460
void DialogView::vf_38(int a)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
#if VERSION > 7
    Class_Rect4 r;
    r.m_04 = 0;
    r.m_00 = 0;
    r.m_08 = g_0064db38;
    r.m_0c = g_0064db3c;
    if (a) {
        Class_Rect4 q;
        FUN_004d6320();
        FUN_004d9140(gG_00698d8c);
        ((Surf_v1512 *)gG_00698d8c)->vf_a0(&q);
        FUN_004d6470(&r);
        FUN_004d1b30(r.m_00, r.m_04, r.m_08, r.m_0c, a, 0, 1);
        FUN_004d6370();
        ((Surf_v1512 *)gG_00698d8c)->vf_ac(&q);
        FUN_004d9180();
    }
    gQYX_006568a8->m_1c->FUN_00533030(&r, gG_00698d88);
    ((Win_v1512 *)m_04)->vf_24(a);
#else
    Class_Rect4 q;
    Class_Rect4 r;
    FUN_004d6320();
    FUN_004d9140(gG_00698d8c);
    q = gG_00698d8c->m_40;
    r.m_04 = 0;
    r.m_00 = 0;
    r.m_08 = g_0064db38;
    r.m_0c = g_0064db3c;
    FUN_004d6470(&r);
    FUN_004d1b30(r.m_00, r.m_04, r.m_08, r.m_0c, a, 0, 1);
    FUN_00532d10(gG_00698d8c, &r, &r, 0, gE_00656e08);
    FUN_004d6370();
    gG_00698d8c->vf_4c(&q);
    FUN_004d9180();
#endif
}

#if VERSION > 7
// The whole screen in black.
void __cdecl FUN_004d19c0(int x0, int y0, int x1, int y1, unsigned color);

// FUNCTION v1512 0x00488540
void FUN_v1512_00488540()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    Class_Rect4 r;
    r.m_04 = 0;
    r.m_00 = 0;
    r.m_08 = g_0064db38;
    r.m_0c = g_0064db3c;
    Class_Rect4 q;
    FUN_004d6320();
    FUN_004d9140(gG_00698d8c);
    ((Surf_v1512 *)gG_00698d8c)->vf_a0(&q);
    FUN_004d6470(&r);
    FUN_004d19c0(r.m_00, r.m_04, r.m_08, r.m_0c, 0);
    FUN_004d6370();
    ((Surf_v1512 *)gG_00698d8c)->vf_ac(&q);
    FUN_004d9180();
    gQYX_006568a8->m_1c->FUN_00533030(&r, gG_00698d88);
}

// The window as its place in the middle of the screen needs it.
class Window_004bc2e0 {
public:
    void FUN_004bd2e0(int x, int y, int w, int h, unsigned char how);
    char m_00[0xc];
    int m_0c;
    int m_10;
};

// FUNCTION v1512 0x004885f0
void DialogView::FUN_v1512_004885f0()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    Window_004bc2e0 *w = (Window_004bc2e0 *)m_04;
    if (w) {
        int width = w->m_10;
        int height = w->m_0c;
        int sw = ((Surf_v1512 *)gG_00698d8c)->vf_14();
        int sh = ((Surf_v1512 *)gG_00698d8c)->vf_1c();
        int x = -((width - sw) / 2);
        int y = -((height - sh) / 2);
        w->FUN_004bd2e0(x, y, 0, 0, 2);
    }
}
#endif
#endif

#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the view passes more requests on to the window.
// FUNCTION v26 0x0047f1d0
int DialogView::AddText(int id, int a, const char *s)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0x26, a, (int)s);
}

#if VERSION <= 8
// FUNCTION v26 0x0047f1f0
int DialogView::AddText(int a, int b, const CYString *s)
{
    return m_04->FUN_v26_004c6b40(a, b, (int)s);
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0047f210
int DialogView::AddText(int a, int b, const CYString &s)
{
    return m_04->FUN_v26_004c6b80(a, b, (int)&s);
}
#endif

// FUNCTION v26 0x0047f230
int DialogView::FindText(int id, int a, const char *s)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0x23, a, (int)s);
}

// FUNCTION v26 0x0047f250
int DialogView::SetItem(int id, int a, const CYString *s)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0x60, a, (int)s);
}

// FUNCTION v26 0x0047f270
int DialogView::SetItem(int id, int a, const CYString &s)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0x60, a, (int)&s);
}

// FUNCTION v26 0x0047f290
int DialogView::Select(int id, int a, int b)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0x1b, a, b);
}

// FUNCTION v26 0x0047f2b0
int DialogView::SelectRange(int id, int lo, int hi, int b)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0x1c, b, (int)((unsigned short)lo | (hi << 16)));
}

// FUNCTION v26 0x0047f2e0
int DialogView::Selected(int id, int a)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0x22, a, 0);
}

// FUNCTION v26 0x0047f300
int DialogView::SetString(int id, const char *s)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0xf, 0, (int)s);
}

// FUNCTION v26 0x0047f320
int DialogView::SetString(int id, const CYString *s)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0x5c, 0, (int)s);
}

// FUNCTION v26 0x0047f340
int DialogView::SetString(int id, const CYString &s)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0x5c, 0, (int)&s);
}

// FUNCTION v26 0x0047f360
int DialogView::SetNumber(int id, int a, int b)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0x46, a, b);
}

// FUNCTION v26 0x0047f380
int DialogView::Fn64(int id, int a, void *s)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0xe, a, (int)s);
}

// FUNCTION v26 0x0047f3a0
int DialogView::GetString(int id, void *s)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    return m_04->vf_64(id, 0x5b, 0, (int)s);
}
#endif



#if VERSION < V1_0_0_26
// FUNCTION 0x0047d360
void DialogView::vf_28(int a, int b, bool c, bool d)
{
    Class_ListView *w1 = (Class_ListView *)m_04->FUN_004bc2e0(b);
    if (b != 0) {
        Class_ListView *w2 = (Class_ListView *)m_04->FUN_004bc2e0(a);
        if (w2 != 0) {
            int v1 = w1->vf_90(0x33, 0, 0);
            int v2 = w1->vf_90(0x18, 0, 0);
            if (c && v1 >= v2) {
                if (w2->vf_38() != 0)
                    w2->vf_90(0x3c, 0, 0);
            } else {
                Class_Info5 r;
                w2->vf_90(0x31, b, 1);
                if (d) {
                    if (w2->vf_218(&r) != 0) {
                        r.m_04 = r.m_0c;
                        r.m_00 = 1;
                        w2->vf_21c(&r);
                    }
                }
                if (w2->vf_38() == 0)
                    w2->vf_90(0x3c, 1, 0);
            }
        }
    }
}

#if VERSION > 7
// The screen keeps its clip rectangle behind two of its virtuals now.
class Surf_v1512 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual void vf_28(); virtual void vf_2c(); virtual void vf_30(); virtual void vf_34(); virtual void vf_38();
    virtual void vf_3c(); virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c(); virtual void vf_60();
    virtual void vf_64(); virtual void vf_68(); virtual void vf_6c(); virtual void vf_70(); virtual void vf_74();
    virtual void vf_78(); virtual void vf_7c(); virtual void vf_80(); virtual void vf_84(); virtual void vf_88();
    virtual void vf_8c(); virtual void vf_90(); virtual void vf_94(); virtual void vf_98(); virtual void vf_9c();
    virtual void vf_a0(Class_Rect4 *r);
    virtual void vf_a4(); virtual void vf_a8();
    virtual void vf_ac(Class_Rect4 *r);
};
class Class_00533030 {
public:
    void FUN_00533030(void *r, int a);
};
class Class_006568a8 {
public:
    char m_00[0x1c];
    Class_00533030 *m_1c;
};
extern Class_006568a8 *gQYX_006568a8;
extern int gG_00698d88;
#endif

// FUNCTION 0x0047d460
void DialogView::vf_38(int a)
{
    Class_Rect4 q;
    Class_Rect4 r;
    FUN_004d6320();
    FUN_004d9140(gG_00698d8c);
    q = gG_00698d8c->m_40;
    r.m_04 = 0;
    r.m_00 = 0;
    r.m_08 = g_0064db38;
    r.m_0c = g_0064db3c;
    FUN_004d6470(&r);
    FUN_004d1b30(r.m_00, r.m_04, r.m_08, r.m_0c, a, 0, 1);
    FUN_00532d10(gG_00698d8c, &r, &r, 0, gE_00656e08);
    FUN_004d6370();
    gG_00698d8c->vf_4c(&q);
    FUN_004d9180();
}
#endif
