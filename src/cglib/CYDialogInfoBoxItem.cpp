// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj243 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004e0380 ??0Class_004e04d0@@QAE@XZ
// AT 0x004e04d0 ??0Class_004e04d0@@QAE@HH@Z
// AT 0x004e05d0 ??0Class_004e04d0@@QAE@PAXH@Z
// AT 0x004f4370 ??0Class_004f4370@@QAE@HH@Z
// AT 0x004e0a50 ??1Class_004e04d0@@UAE@XZ
// AT 0x00619c68 ??_7Class_004e3f20@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004f4460 ??1Class_004f4370@@QAE@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include "cglib/CYString.h"
#endif

#include <iostream>
#include "common/angle.h"

#define max(a, b) ((a) > (b) ? (a) : (b))

// The palette of the control.
class Class_004ec250 {
public:
    void FUN_004ec250(int a, int b, int c);
    void FUN_004ec210(int a, int b);
    int FUN_004ec160(int c);
    int FUN_004ec2c0(unsigned char r, unsigned char g, unsigned char b);
};

struct Rect_004e4560 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

#if VERSION > 7
typedef Rect_004e4560 Rect4;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Display_00696e90 Class_004da910
#else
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
    virtual void v19(Rect_004e4560 *r);
    char m_pad04[0x3c];
    Rect_004e4560 m_40;
};
#endif
extern Display_00696e90 *gF_00696e90;
extern Rect_004e4560 gE_00656e08;

// The window that owns the control.
struct Owner_004e3f20 {
    char m_pad00[0x38];
    Display_00696e90 *m_38;
};

// The base of every window control (its functions are in other objects); 133 slots.
#if VERSION > 8
#define Class_004e04d0 Class_004de520        // (one class, one name: src/cglib/CYDialogItem.cpp)
#endif
class Class_004c0c20;
struct Class_004de520_Event;
struct Class_004de520_Reader;
class Class_004e04d0;
struct Rect_004de820;
#if VERSION < V1_0_0_26
class RWCString;
typedef RWCString CYString;
#endif
class Class_004e04d0 {
public:
    Class_004e04d0();
    Class_004e04d0(void *a, int b);
    Class_004e04d0(int a, int b);
    virtual ~Class_004e04d0();
    void FUN_004df9c0(Rect_004e4560 *r);
    virtual char FUN_004e0680();
    virtual char FUN_004e02a0();
    virtual char FUN_004dfd90();
    virtual int FUN_004de5a0(int);
#if VERSION >= V1_0_0_26
    virtual class Owner_004e3f20 *Owner();
    virtual void SetOwner(class Owner_004e3f20 *w);
#endif
    virtual int FUN_004de650(int);
    virtual int FUN_004de6f0();
    virtual void FUN_004de850(Rect_004de820 *r);
    virtual void FUN_004de8c0(Rect_004de820 *);
    virtual void FUN_004deab0(Rect_004de820 *);
    virtual char FUN_004dec80();
    virtual char FUN_004deca0();
    virtual char FUN_004dec40();
    virtual char FUN_004dec50();
    virtual int FUN_004dec70();
    virtual char FUN_004dec60();
    virtual char FUN_004dec90();
    virtual int FUN_004debe0();
    virtual int FUN_004dec20();
    virtual void FUN_004dec30(int);
    virtual int FUN_004de7a0(int);
    virtual int FUN_004de7b0();
    virtual int FUN_004de970(int, int, int);
    virtual char FUN_004de9d0();
    virtual int FUN_004de9e0(int, int);
    virtual int FUN_004de9f0(int);
    virtual int FUN_004dea00(int, int, int);
    virtual int FUN_004dea10(int, int, int);
    virtual int FUN_004debd0(int, int, int, int);
    virtual void FUN_004dea30(unsigned int);
    virtual void FUN_004deeb0(int);
#if VERSION >= V1_0_0_26
    virtual Class_004e04d0 *PartAt(int x, int y, int *part, int *dx, int *dy);     // the item under a point
#endif
    virtual void FUN_004e0f90(int, int, int, int);
    virtual void FUN_004e0fa0(int, int, int, int);
    virtual int FUN_004deb50(int, int);
    virtual int FUN_004deba0(int, Rect_004de820 *);
    virtual int FUN_004debc0(int);
    virtual int FUN_004e1160(int a, int b, int c);
    virtual int FUN_004e11a0(int, int, int);
    virtual int FUN_004de980(int);
    virtual int FUN_004de950(int, Rect_004de820 *);
    virtual int FUN_004de990(int);
    virtual int FUN_004de910();
    virtual int FUN_004de920();
    virtual int FUN_004de930();
    virtual int FUN_004de940();
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004edde0(int index, int text);
#endif
    virtual int FUN_004dea20(int, int);
    virtual int FUN_004deaa0(int);
    virtual int FUN_004de9a0(int, int);
    virtual int FUN_004e0420(int);
    virtual int FUN_004de9b0(int, int);
    virtual int FUN_004de9c0(int, int);
    virtual void FUN_004de820(Rect_004de820 *);
    virtual void FUN_004e0430(Rect_004de820 *r);
    virtual void FUN_004defd0(int);
    virtual void FUN_004e0450(int);
    virtual bool FUN_004df000();
    virtual int FUN_004e0470();
    virtual void FUN_004e0a40();
    virtual void FUN_004decb0(int);
    virtual void FUN_004dedc0(unsigned char);
    virtual void FUN_004ded60();
    virtual void FUN_004dee50();
    virtual void FUN_004dee20(Rect_004de820 *r);
    virtual int FUN_004df010();
    virtual void FUN_004e0d00();
    virtual bool vf_65(Rect_004e4560 *r);
    virtual char FUN_004df960(int, int, char);
    virtual void FUN_004dfeb0(int, int);
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004f0620(CYString *to);        // the text and the name, now as strings too
#endif
    virtual int FUN_v26_004f05b0(char *, int);
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_004f02d0(const CYString *s);
#endif
    virtual void FUN_v26_004f0210(const char *);
    virtual void FUN_004e0e00(int, unsigned char);
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_004f0460(const CYString *s);
#endif
    virtual void FUN_v26_004f0390(const char *);
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004f06b0(CYString *to);
#endif
    virtual int FUN_v26_004f0670(char *, int);
    virtual void FUN_004de5f0(char, char);
    virtual int FUN_004e0d40(int);
    virtual void vf_75(int pass);
    virtual void FUN_004dff30(unsigned char);
    virtual void FUN_004df060(int, int);
    virtual void FUN_004df0c0(int);
    virtual void FUN_004e1150(int);
    virtual void FUN_004df100(int);
    virtual int FUN_004de7e0(int);
    virtual int FUN_004de800();
    virtual int FUN_004dee10();
    virtual void FUN_004ded00();
    virtual unsigned int FUN_004dffa0(int);
    virtual char FUN_004dfcf0(char, int *, char);
    virtual int FUN_004dfd20(int, int);
    virtual void FUN_004dfb10(int, int, int);
    virtual int FUN_004dfa40(int, int, int);
    virtual void FUN_004e0220();
    virtual void vf_91();
    virtual int FUN_004e0090(int, int, int);
    virtual void FUN_004e00b0(Class_004de520_Event *);
    virtual int FUN_004e01b0(int, int, int, int, int, int);
    virtual char FUN_004e01d0(int, int, int, int, int);
    virtual int FUN_004e0d20(int, int, int);
    virtual char FUN_004e0d30(int);
    virtual void FUN_004df930(int);
    virtual void FUN_004df3d0(int);
    virtual void DrawButton(int, Rect_004de820 *);
    virtual void DrawArrow(int, int, Rect_004de820 *);
    virtual void FUN_004df880(Rect_004de820 *);
    virtual bool FUN_004df8c0(Rect_004de820 *);
    virtual void FUN_004de710(int);
    virtual void FUN_004de740();
    virtual void FUN_004de720(int);
    virtual void FUN_004de750(int);
    virtual void FUN_004de760(int);
    virtual void FUN_004de790();
    virtual void FUN_004de770(int);
    virtual void FUN_004de810(int);
    virtual CYString *FUN_004e0490();
    virtual CYString *FUN_004e04a0();
    virtual void FUN_004e0f70(int, int, int);
    virtual void FUN_004e0f80(int, int, int);
    virtual void FUN_004e1900(unsigned int);
    virtual void FUN_004e1930();
#if VERSION >= V1_0_0_26
    virtual Class_004e04d0 *Outermost();
#endif
    virtual char FUN_004e22d0(Class_004e04d0 *, Class_004e04d0 *);
    virtual void FUN_004e2400(Class_004e04d0 *);
    virtual void FUN_004e0fb0(int);
    virtual void FUN_004e1050(int);
    virtual int FUN_004e1070(int);
    virtual void FUN_004e10a0(int);
    virtual int FUN_004e1130();
    virtual void FUN_004e0760(Class_004e04d0 *);
    virtual Class_004e04d0 *FUN_004e09d0();
    virtual void FUN_004e1940(Class_004de520_Reader *, int);
    virtual char FUN_004e21f0(Class_004de520_Reader *, int);
    virtual char FUN_004e3320(int, int);
    virtual char FUN_004e3050(int);
    virtual void FUN_004e2480(Class_004c0c20 *);
    virtual void FUN_004e3040(Class_004c0c20 *);
#if VERSION >= V1_0_0_26
    virtual void SetParent(Class_004e04d0 *w);
#endif
    char m_pad04[4];
    Owner_004e3f20 *m_08;
    char m_pad0c[0x1c];
    int m_28;
    char m_pad2c[0x98];
    int m_c4;
    char m_padc8[0x80];
    Class_004ec250 *m_148;
    char m_pad14c[8];
    int m_154;
};

void FUN_005e8b95(void *p);
void *FUN_005e94fb(unsigned n);
#if VERSION >= V1_0_0_26
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
#define TIME_NOW() timeGetTime()
#else
int FUN_004c4d20();
#define TIME_NOW() FUN_004c4d20()
#endif
void __cdecl FUN_004d6320(void);
void __cdecl FUN_004d6370(void);
int __cdecl FUN_004d6510(Rect_004e4560 *r);
void __stdcall FUN_004d2e70(void *p, int n, int v);
void __stdcall FUN_004d2eeb(void *dst, void *src, int n);

struct Metrics_004f4640 {
    int m_00;
    short m_04;
    short m_06;
    short m_08;
};

// The font of the control (0x5c bytes).
class Class_004f4370 {
public:
    Class_004f4370(int a, int b);
    ~Class_004f4370();
    void FUN_004f4640(Metrics_004f4640 *m);
    void FUN_004f4690(int a);
    int FUN_004f4900(unsigned short ch);
    void FUN_004f4810(int color);
    void FUN_004f4840(int color);
#if VERSION <= 8
    void SetModes(char a, char b) { m_28 = a; m_29 = b; }
#endif
    void FUN_004f4b50(unsigned short ch, Display_00696e90 *d);
    void FUN_004f4c40(int x, int y);
    int m_00;
    char m_pad04[0x24];
    char m_28;
    char m_29;
    char m_pad2a[0x1a];
    int m_44;
    char m_pad48[0x14];
};

struct CellFlags {
    unsigned short m_dirty : 1;
    unsigned short m_rest : 15;
};

// A cell: its character, the color of the letter and of the ground, two bytes not known, the glow (counted down) and flags.
#if VERSION > 7
typedef unsigned short ConsoleChar;
typedef unsigned char ConsoleFlags;
typedef char ConsoleFrame;
#define CELL_FLAGS unsigned char
#define CELL_TYPE unsigned short
#define CELL_CHAR(p) (*(ConsoleChar *)(p))
enum { FG = 2, BG = 3, GLOW = 6, FLAGS = 7 };
#else
typedef char ConsoleChar;
typedef unsigned short ConsoleFlags;
typedef short ConsoleFrame;
#define CELL_FLAGS short
#if AUTOMENU_10
#define CELL_TYPE char
#define CELL_CHAR(p) ((char)*(p))
#else
#define CELL_TYPE unsigned char
#define CELL_CHAR(p) (*(p))
#endif
enum { FG = 1, BG = 2, GLOW = 5, FLAGS = 6 };
#endif

// Class_004e3f20: a text console control: a grid of 8-byte cells and a ring buffer of waiting text.
#if AUTOMENU_10
typedef char Cell_004e4560;
#else
typedef unsigned char Cell_004e4560;
#endif
class Class_004e3f20 : public Class_004e04d0 {
public:
    Class_004e3f20();
    Class_004e3f20(void *a, int b);
    Class_004e3f20(int a, int b);
    virtual ~Class_004e3f20();
    virtual bool vf_65(Rect_004e4560 *r);
    virtual void vf_75(int pass);
    virtual void vf_91();
    void FUN_004e4640(int a, int b);
    void FUN_004e4560(int a, int b, Rect_004e4560 *r);
    void FUN_004e4680();
    void FUN_004e4710();
    void FUN_004e4770();
    void FUN_004e47b0(const char *text);
#if VERSION >= V1_0_0_26
    void FUN_v26_004f5840(const CYString *text);
#if VERSION > 7
    void FUN_v1512_00521e70(const unsigned short *text);
#endif
#endif
    void FUN_004e4ad0();
    ConsoleChar *FUN_004e4b40();
    ConsoleChar *FUN_004e4840();
    void FUN_004e4870(char code, unsigned fg, unsigned bg);
    void FUN_004e4b70();
    void FUN_004e4f80();
    void FUN_004e4c20(ConsoleChar c);
    int FUN_004e4d50();
    int FUN_004e4de0();
    void FUN_004e5370(int v);
    int FUN_004e52c0(unsigned c);
    int FUN_004e5320(unsigned c);
    void FUN_004e5430();
#if VERSION <= 8        // (macros in 2018, below: the program has no copy of them)
    bool Flag(int n) { return (((unsigned)m_154 >> n) & 1) != 0; }
    void SetFlag(int n) { m_154 |= 1 << n; }
    int Now() { return m_1c8 ? *m_1c8 : TIME_NOW(); }
    void NextWrite()
    {
        m_168++;
        if (m_168 >= 0x1000)
            m_168 = 0;
    }
    void PutColor(unsigned c)
    {
        ConsoleChar *p = m_160 + m_168;
        if (c & 0x80000000) {
            if (Flag(2))
                *p = FUN_004e52c0(c);
            else
                *p = FUN_004e5320(c);
        } else {
            *p = (ConsoleChar)c;
        }
        NextWrite();
    }
#else       // (the names say what the functions above do with the fields: LIKELY)
    void SetGlow(int glow);
    void AddFlags(int flags);
    bool HasFlags(int mask) const;
    bool IsWritten() const;
    void ClearLines();
#endif
    int m_158;
    int m_15c;
    ConsoleChar *m_160;
    int m_164;
    int m_168;
    char *m_16c;
    ConsoleChar m_170;
    char m_171;
    char m_172;
    char m_173;
    char m_174;
    char m_175;
#if VERSION > 7
    char m_176;
#else
    short m_176;
#endif
    int m_178;
    int m_17c;
    int m_180;
    int m_184;
    int m_188;
    int m_18c;
    int m_190;
    int m_194;
    char m_198;
    char m_pad199[3];
    int m_19c;
    int m_1a0;
    int m_1a4;
    int m_1a8;
    int m_1ac;
    int m_1b0;
    int m_1b4;
    int m_1b8;
    int m_1bc;
    int m_1c0;
    int m_1c4;
    int *m_1c8;
    Class_004f4370 *m_1cc;
};

#if VERSION > 8
// FITTED: that these are macros; as inline functions each would leave a copy, and the program has none.
#define Flag(n) (((unsigned)m_154 >> (n)) & 1 ? true : false)
#define SetFlag(n) (m_154 |= 1 << (n))
#define Now() (m_1c8 ? *m_1c8 : TIME_NOW())
#define NextWrite() { m_168++; if (m_168 >= 0x1000) m_168 = 0; }
#define PutColor(color) { \
    ConsoleChar *p = m_160 + m_168; \
    unsigned c = color; \
    if (c & 0x80000000) \
        c = Flag(2) ? FUN_004e52c0(c) : FUN_004e5320(c); \
    *p = (ConsoleChar)c; \
    NextWrite(); \
}
#endif

#if VERSION > 8
#if PROGRAM_OF_9 == 2
// Three small functions that nothing calls; of which classes is NOT KNOWN. LIKELY copies out of headers, which the games have from an earlier object, as they have AddFlags.
struct Part_v902_00563de0 {
    bool Has() const;
    int Get() const;
    int m_00;
    int m_04;
};
// FUNCTION v902 0x00563de0
bool Part_v902_00563de0::Has() const { return m_04 != 0; }

// FUNCTION v902 0x00563df0
int Part_v902_00563de0::Get() const { return m_04; }

struct Part_v902_00563e00 {
    int Get() const;
    int m_00;
    int m_04;
};
// FUNCTION v902 0x00563e00
int Part_v902_00563e00::Get() const { return m_04; }
#endif

// FUNCTION v1522 0x00690bc0
void Class_004e3f20::SetGlow(int glow) { m_1a8 = glow; }

#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x00563e20
void Class_004e3f20::AddFlags(int flags) { m_154 |= flags; }
#endif

// FUNCTION v1522 0x00690bd0
bool Class_004e3f20::HasFlags(int mask) const { return (m_154 & mask) != 0; }

// FUNCTION v1522 0x00690bf0
bool Class_004e3f20::IsWritten() const { return m_164 == m_168; }

// FUNCTION v1522 0x00690c10
void Class_004e3f20::ClearLines() { m_1c4 = 0; }
#endif

#if VERSION <= 8
// FUNCTION 0x004e3f20
void Class_004e3f20::vf_75(int pass)
{
    if ((pass == 0 && !(m_c4 & 0x200000)) || (pass == 1 && (m_c4 & 0x200000))) {
        Rect_004e4560 r;
        FUN_004de850((Rect_004de820 *)&r);
        FUN_004d6320();
        if (FUN_004d6510(&r) != 0 && m_16c != 0) {
#if VERSION > 7
            Rect_004e4560 save;
            gF_00696e90->SwapClipRect(&gE_00656e08, &save);
#else
            Rect_004e4560 save = gF_00696e90->m_40;
            gF_00696e90->v19(&gE_00656e08);
#endif
            unsigned char *cell = (unsigned char *)m_16c;
            if (FUN_004de7b0() != 0) {
                Class_004ec250 *pal = 0;
                if (m_148 != 0)
                    pal = m_148;
                int old = m_1cc->m_44;
                m_1cc->m_44 = m_184;
                m_1cc->SetModes(1, 1);
#if VERSION >= V1_0_0_26
                Display_00696e90 *d = Owner()->m_38;
#else
                Display_00696e90 *d = m_08->m_38;
#endif
                if (d == 0)
                    d = gF_00696e90;
                for (int y = 0; y < m_15c; y++) {
                    m_1cc->FUN_004f4c40(r.m_00, m_188 * y + m_18c + r.m_04);
                    for (int x = 0; x < m_158; x++) {
                        if (x == m_178 && y == m_17c && m_1b0 != 0) {
                            m_1cc->FUN_004f4810(0xf);
                            m_1cc->FUN_004f4840(0xf);
                            m_1cc->FUN_004f4b50(' ', d);
                        } else if (CELL_CHAR(cell) != 0) {
                            if (cell[GLOW] == 0) {
                                if (pal != 0)
                                    m_1cc->FUN_004f4810(pal->FUN_004ec160(cell[FG]));
                                else
                                    m_1cc->FUN_004f4810(cell[FG]);
                                m_1cc->FUN_004f4840(cell[BG]);
                            } else {
                                if (pal != 0)
                                    m_1cc->FUN_004f4810(pal->FUN_004ec160((cell[FG] & 0xf0) | max(cell[FG] & 0xf, cell[GLOW])));
                                else
                                    m_1cc->FUN_004f4810((cell[FG] & 0xf0) | max(cell[FG] & 0xf, cell[GLOW]));
                                if (cell[BG] == 0)
                                    m_1cc->FUN_004f4840(0);
                                else
                                    m_1cc->FUN_004f4840((cell[BG] & 0xf0) | max(cell[BG] & 0xf, cell[GLOW]));
                            }
                            m_1cc->FUN_004f4b50(CELL_CHAR(cell), d);
                        }
                        *(CELL_FLAGS *)(cell + FLAGS) &= ~1;
                        cell += 8;
                    }
                }
                m_1cc->m_44 = old;
            }
#if VERSION > 7
            gF_00696e90->SetClipRect((int *)&save);
#else
            gF_00696e90->v19(&save);
#endif
        }
        FUN_004d6370();
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x004e4210
void Class_004e3f20::vf_91()
{
    int now = Now();
    if (Flag(2) && m_198 != 0 && now >= m_1ac) {
        FUN_004e4680();
        if (m_1ac == 0)
            m_1ac = m_1a4 + now;
        else
            m_1ac = now + max(m_1ac + (m_1a4 - now), 0);
    }
    if (m_164 != m_168) {
        if (now >= m_1a0 + m_19c) {
            int n = (now - m_1a0) / m_19c;
            while (n-- != 0 && m_164 != m_168)
                FUN_004e4f80();
            m_1a0 = now;
        }
    }
    if (Flag(0) && now >= m_1b4) {
        m_1b0 ^= 1;
        m_1b4 = now + max(m_1b4 + (m_1b8 - now), 0);
        FUN_004e4640(m_178, m_17c);
    }
    if (Flag(1) && now >= m_1bc + m_1c0) {
        if (m_1c4 < m_15c && m_164 == m_168) {
            FUN_004e4b70();
            m_1c4++;
        }
        m_1c0 = now;
    }
}
#endif

// FUNCTION 0x004e4450
bool Class_004e3f20::vf_65(Rect_004e4560 *r)
{
    if (r != 0) {
        FUN_004df9c0(r);
        Rect_004e4560 area;
        FUN_004e0430((Rect_004de820 *)&area);
        int rows = (area.m_0c - area.m_04) / m_188;
        m_15c = rows;
        m_158 = (area.m_08 - area.m_00) / 4;
        m_17c = rows - 1;
        if (m_16c != 0) {
            FUN_005e8b95(m_16c);
            m_16c = 0;
        }
        if (m_160 != 0) {
            FUN_005e8b95(m_160);
            m_160 = 0;
        }
        if (m_15c * m_158 != 0) {
            m_16c = (char *)FUN_005e94fb(m_15c * m_158 * 8);
            if (m_16c != 0) {
                FUN_004d2e70(m_16c, m_15c * m_158 * 8, 0);
                m_160 = (ConsoleChar *)FUN_005e94fb(0x1000 * sizeof(ConsoleChar));
                m_168 = 0;
                m_164 = 0;
            }
        }
        return true;
    }
    return false;
}

// FUNCTION 0x004e4560
void Class_004e3f20::FUN_004e4560(int x, int y, Rect_004e4560 *r)
{
    if (m_16c != 0 && FUN_004de7b0() != 0) {
        Cell_004e4560 *cell = (Cell_004e4560 *)m_16c + m_158 * y * 8;
        Rect_004e4560 b;
        FUN_004de850((Rect_004de820 *)&b);
        r->m_04 = b.m_04 + m_188 * y;
        r->m_0c = r->m_04 + m_188;
        r->m_00 = b.m_00;
#if VERSION > 8
        for (int i = 0; i < x; i++) {
            r->m_00 += m_1cc->FUN_004f4900(CELL_CHAR(cell));
            cell += 8;
        }
        int c = (x == m_178 && y == m_17c && m_1b0 != 0) || CELL_CHAR(cell) == 0 ? ' ' : CELL_CHAR(cell);
#else
        for (int i = x; i > 0; i--) {
            r->m_00 += m_1cc->FUN_004f4900(CELL_CHAR(cell));
            cell += 8;
        }
        CELL_TYPE c;
        if ((x == m_178 && y == m_17c && m_1b0 != 0) || (c = CELL_CHAR(cell)) == 0)
            c = ' ';
#endif
        r->m_08 = r->m_00 + m_1cc->FUN_004f4900(c);
    }
}

// FUNCTION 0x004e4640
void Class_004e3f20::FUN_004e4640(int a, int b)
{
    Rect_004e4560 r;
    FUN_004e4560(a, b, &r);
    FUN_004dee20((Rect_004de820 *)&r);
}

// FUNCTION 0x004e4680
void Class_004e3f20::FUN_004e4680()
{
    char *p = m_16c;
    bool changed = false;
    if (p != 0) {
#if VERSION > 8
        struct { int wide, high; } n;           // (FITTED: both numbers of cells asked for each time)
        for (int y = 0; n.wide = m_158, n.high = m_15c, y < n.high; y++) {
            for (int x = 0; n.wide = m_158, n.high = m_15c, x < n.wide; x++) {
#else
        for (int y = 0; y < m_15c; y++) {
            for (int x = 0; x < m_158; x++) {
#endif
                if (p[GLOW] != 0) {
                    p[GLOW] = (p[GLOW] - 1) & 0xf;
                    *(ConsoleFlags *)(p + FLAGS) |= 1;
                    changed = true;
                }
                p += 8;
            }
        }
        if (changed) {
            FUN_004e1160(8, 0, 0);
            return;
        }
    }
    m_1ac = 0;
    m_198 = 0;
}

// FUNCTION 0x004e4710
void Class_004e3f20::FUN_004e4710()
{
    m_180 = 0;
    m_178 = 0;
    m_17c = m_15c - 1;
    if (m_16c != 0)
        FUN_004d2e70(m_16c, m_158 * m_15c * 8, 0);
    FUN_004e1160(8, 0, 0);
}

// FUNCTION 0x004e4770
void Class_004e3f20::FUN_004e4770()
{
    if (m_168 == m_164 || m_1a0 == 0) {
        m_1a0 = m_1c8 ? *m_1c8 : TIME_NOW();
    }
}

// FUNCTION 0x004e47b0
void Class_004e3f20::FUN_004e47b0(const char *text)
{
    if (text != 0) {
        if (m_168 == m_164 || m_1a0 == 0) {
            m_1a0 = m_1c8 ? *m_1c8 : TIME_NOW();
        }
        ConsoleChar *p = m_160 + m_168;
        char c = *text;
        while (c != 0) {
            *p = (unsigned char)c;
            p++;
            text++;
            m_168++;
            if (m_168 >= 0x1000) {
                p = m_160;
                m_168 = 0;
            }
            c = *text;
        }
    }
}

#if VERSION >= V1_0_0_26
#if VERSION > 7
// The same for a wide text.
// FUNCTION v1512 0x00521e70
void Class_004e3f20::FUN_v1512_00521e70(const unsigned short *text)
{
    if (text != 0) {
        if (m_168 == m_164 || m_1a0 == 0) {
            m_1a0 = m_1c8 ? *m_1c8 : TIME_NOW();
        }
        ConsoleChar *p = m_160 + m_168;
        unsigned short c = *text;
        while (c != 0) {
            *p = c;
            p++;
            text++;
            m_168++;
            if (m_168 >= 0x1000) {
                p = m_160;
                m_168 = 0;
            }
            c = *text;
        }
    }
}

// FUNCTION v26 0x004f5840
#if VERSION > 8
#else
void Class_004e3f20::FUN_v26_004f5840(const CYString *text)
{
    if (text != 0) {
        if (text->isWide()) {
            const unsigned short *s = (const unsigned short *)text->data();
            if (s != 0) {
                if (m_168 == m_164 || m_1a0 == 0) {
                    m_1a0 = m_1c8 ? *m_1c8 : TIME_NOW();
                }
                ConsoleChar *p = m_160 + m_168;
                unsigned short c = *s;
                while (c != 0) {
                    *p = c;
                    p++;
                    s++;
                    m_168++;
                    if (m_168 >= 0x1000) {
                        p = m_160;
                        m_168 = 0;
                    }
                    c = *s;
                }
            }
        } else {
            const unsigned char *s = (const unsigned char *)text->data();
            if (s != 0) {
                if (m_168 == m_164 || m_1a0 == 0) {
                    m_1a0 = m_1c8 ? *m_1c8 : TIME_NOW();
                }
                ConsoleChar *p = m_160 + m_168;
                unsigned char c = *s;
                while (c != 0) {
                    *p = c;
                    p++;
                    s++;
                    m_168++;
                    if (m_168 >= 0x1000) {
                        p = m_160;
                        m_168 = 0;
                    }
                    c = *s;
                }
            }
        }
    }
}
#endif
#else
// FUNCTION v26 0x004f5840
void Class_004e3f20::FUN_v26_004f5840(const CYString *text)
{
    if (text != 0) {
        const char *s = text->data();
        if (s != 0) {
            if (m_168 == m_164 || m_1a0 == 0) {
                m_1a0 = m_1c8 ? *m_1c8 : TIME_NOW();
            }
            char *p = m_160 + m_168;
            char c = *s;
            while (c != 0) {
                *p = c;
                p++;
                s++;
                m_168++;
                if (m_168 >= 0x1000) {
                    p = m_160;
                    m_168 = 0;
                }
                c = *s;
            }
        }
    }
}
#endif
#endif

// FUNCTION 0x004e4840
ConsoleChar *Class_004e3f20::FUN_004e4840()
{
    NextWrite();
    return m_160 + m_168;
}

#if VERSION <= 8
// FUNCTION 0x004e4870
void Class_004e3f20::FUN_004e4870(char code, unsigned fg, unsigned bg)
{
    FUN_004e4770();
    m_160[m_168] = (unsigned char)code;
    NextWrite();
    PutColor(fg);
#if VERSION > 8
    ConsoleChar *p = m_160 + m_168;
    if (bg & 0x80000000)
        bg = Flag(2) ? FUN_004e52c0(bg) : FUN_004e5320(bg);
    *p = (ConsoleChar)bg;
    NextWrite();
#else
    PutColor(bg);
#endif
    FUN_004e1160(8, 0, 0);
}
#endif

// FUNCTION 0x004e4ad0
void Class_004e3f20::FUN_004e4ad0()
{
#if VERSION > 8
    if (m_16c != 0) {
        FUN_004d2eeb(m_16c + m_158 * 8, m_16c, (m_15c - 1) * m_158 * 8);
#else
    char *p = m_16c;
    if (p != 0) {
        FUN_004d2eeb(p + m_158 * 8, p, (m_15c - 1) * m_158 * 8);
#endif
        FUN_004d2e70(m_16c + (m_15c - 1) * m_158 * 8, m_158 * 8, 0);
        FUN_004e1160(8, 0, 0);
    }
}

// FUNCTION 0x004e4b40
ConsoleChar *Class_004e3f20::FUN_004e4b40()
{
    m_164++;
    if (m_164 >= 0x1000)
        m_164 = 0;
    return m_160 + m_164;
}

// FUNCTION 0x004e4b70
void Class_004e3f20::FUN_004e4b70()
{
    m_178 = 0;
    m_180 = 0;
    m_17c++;
    if (m_17c >= m_15c) {
        FUN_004e4ad0();
        m_17c = m_15c - 1;
    }
    FUN_004e1160(8, 0, 0);
}

// FUNCTION 0x004e4c20
void Class_004e3f20::FUN_004e4c20(ConsoleChar c)
{
    m_178++;
    m_180 += m_1cc->FUN_004f4900(c);
    Rect_004e4560 r;
    FUN_004de850((Rect_004de820 *)&r);
    if (m_178 >= m_158 || m_194 + m_180 > r.m_08 - r.m_00)
        FUN_004e4b70();
    FUN_004e1160(8, 0, 0);
}

// FUNCTION 0x004e4d50
int Class_004e3f20::FUN_004e4d50()
{
    int r = 0;
#if VERSION > 8
    for (;;) {
        if (m_164 == m_168)
            return r;
        int c = m_160[m_164];
        if (c < 1 || c > 2)
            return r;
#else
    while (m_164 != m_168) {
#if VERSION > 7
        int c = m_160[m_164];
#else
        char c = m_160[m_164];
#endif
        if (c <= 0 || c > 2)
            break;
#endif
        FUN_004e4b40();
        FUN_004e4b40();
        FUN_004e4b40();
        r = 1;
    }
    return r;
}

// FUNCTION 0x004e4de0
int Class_004e3f20::FUN_004e4de0()
{
    int wrap = 0;
    int save = m_164;
    int width = m_180;
    int col = m_178;
    Rect_004e4560 r;
    FUN_004e0430((Rect_004de820 *)&r);
    while (m_164 != m_168) {
        ConsoleChar *p = m_160 + m_164;
        if (!FUN_004e4d50()) {
#if VERSION > 7
            if (*p == ' ' || *p == '\r')
#else
            if (*p == ' ')
#endif
                break;
            width += m_1cc->FUN_004f4900(*p);
            col++;
            FUN_004e4b40();
            if (width > r.m_08 - r.m_00 || col > m_158) {
                wrap = 1;
                break;
            }
        }
    }
    m_164 = save;
    return wrap;
}

// FUNCTION 0x004e4f80
void Class_004e3f20::FUN_004e4f80()
{
    int handled = 0;
    if (FUN_004de7b0() != 0) {
        while (m_164 != m_168 && !handled) {
            ConsoleChar *p = m_160 + m_164;
            switch (*p) {
            case 1:
                m_171 = *FUN_004e4b40();
                m_172 = *FUN_004e4b40();
                FUN_004e4b40();
                break;
            case 2:
                m_173 = *FUN_004e4b40();
                m_174 = *FUN_004e4b40();
                FUN_004e4b40();
                break;
            default:
                if (*p == '\r') {
                    FUN_004e4b70();
                    FUN_004e4b40();
                } else if (*p == '\n') {
                    FUN_004e4b40();
                } else if (*p == 0x11) {
                    m_178 = 0;
                    m_17c = 0;
                    m_180 = 0;
                    FUN_004e4b40();
                } else {
                    if (m_16c != 0) {
                        if (FUN_004e4de0())
                            FUN_004e4b70();
                        if (m_178 != 0 || *p != ' ') {
                            char *cell = m_16c + (m_17c * m_158 + m_178) * 8;
                            FUN_004d2eeb(&m_170, cell, 8);
                            *(ConsoleChar *)cell = *p;
                            if (Flag(2))
                                cell[GLOW] = (char)m_1a8;
                            else
                                cell[GLOW] = 0;
                            *(ConsoleFlags *)(cell + FLAGS) |= 1;
                            FUN_004e4c20(*p);
                            m_198 = 1;
                            m_1c4 = 0;
                        }
                        FUN_004e4b40();
                    }
                    handled = 1;
                }
                break;
            }
        }
        FUN_004e1160(8, 0, 0);
    }
}

#if VERSION <= 8
// FUNCTION 0x004e52c0
int Class_004e3f20::FUN_004e52c0(unsigned c)
{
    Class_004ec250 *pal = m_148;
    if (pal != 0) {
        pal->FUN_004ec250(0, 0xff, 1);
        for (int i = 0; i < 0xa0; i += 0x10)
            pal->FUN_004ec210(i, 0);
        return pal->FUN_004ec2c0(c >> 16, c >> 8, c);
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004e5320
int Class_004e3f20::FUN_004e5320(unsigned c)
{
    Class_004ec250 *pal = m_148;
    if (pal != 0) {
        pal->FUN_004ec250(0, 0xf6, 0);
        pal->FUN_004ec250(0xf7, 0xff, 1);
        return pal->FUN_004ec2c0(c >> 16, c >> 8, c);
    }
    return 0;
}
#endif

// FUNCTION 0x004e5370
void Class_004e3f20::FUN_004e5370(int v)
{
    m_184 = v;
}

#if VERSION > 8
// FUNCTION 0x004e5380
Class_004e3f20::~Class_004e3f20()
{
    if (m_16c != 0)
        FUN_005e8b95(m_16c);
    if (m_160 != 0)
        FUN_005e8b95(m_160);
    delete m_1cc;
}
#endif

#if VERSION > 8
struct Part_v1522_00691680 : public Class_004ec250 {
    int Find(unsigned c);
};
// FUNCTION v1522 0x00691680
int Part_v1522_00691680::Find(unsigned c)
{
    return FUN_004ec2c0(c >> 16, c >> 8, c);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004e5380
Class_004e3f20::~Class_004e3f20()
{
    if (m_16c != 0)
        FUN_005e8b95(m_16c);
    if (m_160 != 0)
        FUN_005e8b95(m_160);
    delete m_1cc;
}
#endif

// FUNCTION 0x004e5430
void Class_004e3f20::FUN_004e5430()
{
    m_28 = 0xc;
    m_154 = 0;
    m_178 = 0;
    m_17c = 0;
    m_180 = 0;
    m_1c8 = 0;
    m_1a0 = 0;
    m_1ac = 0;
    m_1b0 = 0;
    m_1b4 = 0;
    m_1c0 = 0;
    m_16c = 0;
    m_160 = 0;
    m_184 = 0;
    m_1c4 = 0;
    m_198 = 0;
    m_1a8 = 0xf;
    SetFlag(2);
    m_1cc = new Class_004f4370(0, 0);
    m_1cc->FUN_004f4690(FUN_004de7b0());
    if (m_1cc->m_00 != 0) {
        Metrics_004f4640 m;
        Rect_004e4560 r;
        m_1cc->FUN_004f4640(&m);
        m_188 = m.m_04 + m.m_06;
        m_190 = m.m_06;
        m_18c = m.m_04;
        m_194 = m.m_08;
        FUN_004e0430((Rect_004de820 *)&r);
        vf_65(&r);
        m_170 = 0;
        m_173 = 0;
        m_174 = 0;
        m_175 = 0;
#if VERSION > 8
        m_176 = 0;
#else
        ConsoleFrame &frame = m_176;
        frame = 0;
#endif
        m_171 = FUN_004e52c0(VERSION > 8 ? 0x8000ff00 : 0xff00);
        m_172 = 0xff;
        m_19c = 10;
        m_1a4 = 100;
        m_1b8 = 0xfa;
        m_1bc = 1000;
    }
}

// FUNCTION 0x004e5620
Class_004e3f20::Class_004e3f20(void *a, int b)
    : Class_004e04d0(a, b)
{
    FUN_004e5430();
}

// FUNCTION 0x004e5680
Class_004e3f20::Class_004e3f20(int a, int b)
    : Class_004e04d0(a, b)
{
    FUN_004e5430();
}

// FUNCTION 0x004e56e0
Class_004e3f20::Class_004e3f20()
{
    FUN_004e5430();
}

#if VERSION > 8
// FUNCTION 0x004e4870
void Class_004e3f20::FUN_004e4870(char code, unsigned fg, unsigned bg)
{
    FUN_004e4770();
    m_160[m_168] = (unsigned char)code;
    NextWrite();
    PutColor(fg);
#if VERSION > 8
    ConsoleChar *p = m_160 + m_168;
    if (bg & 0x80000000)
        bg = Flag(2) ? FUN_004e52c0(bg) : FUN_004e5320(bg);
    *p = (ConsoleChar)bg;
    NextWrite();
#else
    PutColor(bg);
#endif
    FUN_004e1160(8, 0, 0);
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_006916a0 {
    int Get() const;
    int m;
};

// FUNCTION v1522 0x006916a0
int Part_v1522_006916a0::Get() const
{
    return m;
}

// (as above)
struct Part_v1522_006916b0 {
    int Get() const;
    char m_00_[0x44];
    int m_44;
};
// FUNCTION v1522 0x006916b0
int Part_v1522_006916b0::Get() const
{
    return m_44;
}
#endif

#if VERSION > 8
struct Part_v1522_006916c0 {
    void Set();
    char m_00_[0x28];
    char m_28;
    char m_29;
};
// FUNCTION v1522 0x006916c0
void Part_v1522_006916c0::Set()
{
    m_28 = 1;
    m_29 = 1;
}

// FUNCTION 0x004e3f20
void Class_004e3f20::vf_75(int pass)
{
    if ((pass == 0 && !(m_c4 & 0x200000)) || (pass == 1 && (m_c4 & 0x200000))) {
        Rect_004e4560 r;
        FUN_004de850((Rect_004de820 *)&r);
        FUN_004d6320();
        if (FUN_004d6510(&r) != 0 && m_16c != 0) {
#if VERSION > 7
            Rect_004e4560 save;
            gF_00696e90->SwapClipRect(&gE_00656e08, &save);
#else
            Rect_004e4560 save = gF_00696e90->m_40;
            gF_00696e90->v19(&gE_00656e08);
#endif
            unsigned char *cell = (unsigned char *)m_16c;
            if (FUN_004de7b0() != 0) {
                Class_004ec250 *pal = 0;
                if (m_148 != 0)
                    pal = m_148;
                int old = m_1cc->m_44;
                m_1cc->m_44 = m_184;
                Class_004f4370 *font = m_1cc;
                font->m_28 = 1;
                font->m_29 = 1;
#if VERSION >= V1_0_0_26
                Display_00696e90 *d = Owner()->m_38;
#else
                Display_00696e90 *d = m_08->m_38;
#endif
                if (d == 0)
                    d = gF_00696e90;
                for (int y = 0; y < m_15c; y++) {
                    m_1cc->FUN_004f4c40(r.m_00, m_188 * y + m_18c + r.m_04);
                    for (int x = 0; x < m_158; x++) {
                        if (x == m_178 && y == m_17c && m_1b0 != 0) {
                            m_1cc->FUN_004f4810(0xf);
                            m_1cc->FUN_004f4840(0xf);
                            m_1cc->FUN_004f4b50(' ', d);
                        } else if (CELL_CHAR(cell) != 0) {
                            if (cell[GLOW] == 0) {
                                if (pal != 0)
                                    m_1cc->FUN_004f4810(pal->FUN_004ec160(cell[FG]));
                                else
                                    m_1cc->FUN_004f4810(cell[FG]);
                                m_1cc->FUN_004f4840(cell[BG]);
                            } else {
                                if (pal != 0)
                                    m_1cc->FUN_004f4810(pal->FUN_004ec160((cell[FG] & 0xf0) | max(cell[FG] & 0xf, cell[GLOW])));
                                else
                                    m_1cc->FUN_004f4810((cell[FG] & 0xf0) | max(cell[FG] & 0xf, cell[GLOW]));
                                if (cell[BG] == 0)
                                    m_1cc->FUN_004f4840(0);
                                else
                                    m_1cc->FUN_004f4840((cell[BG] & 0xf0) | max(cell[BG] & 0xf, cell[GLOW]));
                            }
                            m_1cc->FUN_004f4b50(CELL_CHAR(cell), d);
                        }
                        *(CELL_FLAGS *)(cell + FLAGS) &= ~1;
                        cell += 8;
                    }
                }
                m_1cc->m_44 = old;
            }
#if VERSION > 7
            gF_00696e90->SetClipRect((int *)&save);
#else
            gF_00696e90->v19(&save);
#endif
        }
        FUN_004d6370();
    }
}

// FUNCTION 0x004e4210
void Class_004e3f20::vf_91()
{
    int now = Now();
    if (Flag(2) && m_198 != 0 && now >= m_1ac) {
        FUN_004e4680();
        if (m_1ac == 0)
            m_1ac = m_1a4 + now;
        else
            m_1ac = now + max(m_1ac + (m_1a4 - now), 0);
    }
    if (m_164 != m_168) {
        if (now >= m_1a0 + m_19c) {
            int n = (now - m_1a0) / m_19c;
            while (n-- != 0 && m_164 != m_168)
                FUN_004e4f80();
            m_1a0 = now;
        }
    }
    if (Flag(0) && now >= m_1b4) {
        m_1b0 ^= 1;
        m_1b4 = now + max(m_1b4 + (m_1b8 - now), 0);
        FUN_004e4640(m_178, m_17c);
    }
    if (Flag(1) && now >= m_1bc + m_1c0) {
        if (m_1c4 < m_15c && m_164 == m_168) {
            FUN_004e4b70();
            m_1c4++;
        }
        m_1c0 = now;
    }
}

void Class_004e3f20::FUN_v26_004f5840(const CYString *text)
{
    if (text != 0) {
        if (text->isWide())
            FUN_v1512_00521e70((const unsigned short *)text->data());
        else
            FUN_004e47b0(text->data());
    }
}

// FUNCTION 0x004e52c0
int Class_004e3f20::FUN_004e52c0(unsigned c)
{
    Class_004ec250 *pal = m_148;
    if (pal != 0) {
        pal->FUN_004ec250(0, 0xff, 1);
        for (int i = 0; i < 0xa0; i += 0x10)
            pal->FUN_004ec210(i, 0);
        return pal->FUN_004ec2c0(c >> 16, c >> 8, c);
    }
    return 0;
}

// FUNCTION 0x004e5320
int Class_004e3f20::FUN_004e5320(unsigned c)
{
    Class_004ec250 *pal = m_148;
    if (pal != 0) {
        pal->FUN_004ec250(0, 0xf6, 0);
        pal->FUN_004ec250(0xf7, 0xff, 1);
        return pal->FUN_004ec2c0(c >> 16, c >> 8, c);
    }
    return 0;
}
#endif
