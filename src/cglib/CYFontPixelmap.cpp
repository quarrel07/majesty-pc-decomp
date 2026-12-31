// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v10: /O2 /GX /Ob2 /YX
// CL_FLAGS v11: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj329 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0061b870 ??_7Class_00521fd0@@6B@
// AT 0x00522b70 ??0Class_00522b70@@QAE@XZ
// AT 0x00522ba0 ??1Class_00522b70@@UAE@XZ
// AT 0x00522bb0 ?vf_0@Class_00522b70@@UAEXXZ
// AT 0x00522bc0 ?vf_1@Class_00522b70@@UAEXXZ
// AT 0x00522b50 ?vf_4@Class_00522b70@@UAEXXZ
// AT 0x00522b60 ?vf_5@Class_00522b70@@UAEXXZ
// AT 0x00522b40 ?vf_12@Class_00522b70@@UAEXXZ
// AT 0x005e8b95 _free
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e94fb _malloc
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
#if VERSION > 7
#include "rw/slist.h"  // FITTED: the order of the initializers
#endif
#if VERSION > 7
#include <iomanip.h>  // FITTED: the order of the initializers
#endif
#include "common/version.h"

#include <iostream>
#if VERSION > 8
#include "common/through.h"
#endif
#include "common/angle.h"
#include <windows.h>
#include <stdlib.h>
#if VERSION >= V1_0_0_26
#include "cglib/CYString.h"
#endif

#if AUTOMENU
#if VERSION >= V1_0_0_26
#include <vector>               // (FITTED: puts the guard of ctype's id in front of the header's inline functions)
#endif
#include "cglib/CYFontPixelmap.h"
#endif

extern "C" unsigned short __cdecl FUN_00522c40(unsigned short ch);

#if VERSION >= V1_0_0_26
int __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

// The output and the input stream (src/cglib/Archives.cpp).
class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c07a0(unsigned long v);
    int FUN_004c07f0(short v);
    int FUN_004c08f0(const void *p, int n);
    int FUN_v26_004cd470(unsigned int v);
    int FUN_v26_004cd560(unsigned short v);
    int FUN_v26_004cd660(char v);
};
class Class_004c0d80 {
public:
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e50(unsigned long *p);
    int FUN_v26_004cdc60(short *p);
    int FUN_v26_004cdcb0(unsigned short *p);
    int FUN_v26_004cdd00(unsigned int *p);
    int FUN_v26_004cde00(char *p);
    int FUN_v26_004cdf30();
    int FUN_v26_004cdfa0(int pos, int from);
};

// One character's picture: its width, the space left of it, and where its bits lie in the font's one wide picture.
#pragma pack(push, 2)
struct Glyph_v26 {
    unsigned short width;
    short left;
    unsigned short bits;
    int offset;
};
#pragma pack(pop)

// The characters from first to last.
struct Range_v26 {
    unsigned short first;
    unsigned short last;
    Glyph_v26 *glyphs;
};
#endif

#if !AUTOMENU
#if VERSION >= V1_0_0_26
typedef int WIDTH;
#else
typedef unsigned short WIDTH;
#endif
#endif
struct Info_005222b0 {
    int m_00;
    short m_04;
    short m_06;
    short m_08;
    short m_0a;
};

unsigned char *__stdcall FUN_00522a80(unsigned char *p);

struct Rect4 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

// A palette entry of the program's color table, and the table.
class Class_004f47c0 {
public:
    void FUN_004ec9a0(int a);
#if VERSION > 7
    char m_v1512_00[0x1c];
    unsigned short m_v1512_1c[256];
#endif
};

#if VERSION > 7
extern unsigned short g_v1512_006d8fa4[0x10000];    // how light a color of 16 bits is
int FUN_v1512_00529b90();
#endif

// How a piece of text is drawn: its colors, its mode and its shadow.
class Style_005224c0 {
public:
    Class_004f47c0 *FUN_004f47c0();
    char *FUN_004f47e0();
    char m_00[0x1c];
    char m_1c;
    char m_1d[3];
    char m_20;
    char m_21[3];
    int m_24;
    char m_28[0x10];
    int m_38;
    int m_3c;
    int m_40;
    char m_44;
    char m_45[3];
    int m_48;
};

#if VERSION > 7
class Class_004da910;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Surface_005224c0 Class_004da910
#define PALETTE_COLORS 0x1c
#else
#define PALETTE_COLORS 0x18
// The picture the text is drawn on.
class Surface_005224c0 {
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
    virtual char *V10(int x, int y);
    char m_04[0x18];
    int m_1c;
    char m_20[0x14];
    int m_34;
    char m_38[8];
    Rect4 m_40;
    Rect4 Clip() const { return m_40; }
    int Pitch() const { return m_1c; }
    int Format() const { return m_34; }
};
#endif

#if !AUTOMENU
class Class_00522b70 {
public:
    Class_00522b70();
    virtual void vf_0();
    virtual void vf_1();
    virtual void vf_2(Info_005222b0 *p);
    virtual unsigned char *vf_3();
#if VERSION >= V1_0_0_26
    virtual int vf_4();
    virtual int vf_5();
#else
    virtual void vf_4();
    virtual void vf_5();
#endif
    virtual void vf_6();
    virtual int vf_7(unsigned short ch, int x);
    virtual WIDTH vf_8(unsigned short ch, int x);
    virtual bool vf_9(unsigned short ch, int *out, int x);
    virtual void vf_10(unsigned short ch, int x, int y, Style_005224c0 *st, Surface_005224c0 *s);
    virtual void vf_11(unsigned a, unsigned b, unsigned *outA, unsigned *outB, char *obj);
    virtual void vf_12();
    virtual ~Class_00522b70();
    virtual int vf_14(unsigned short ch);
};
#endif

#if !AUTOMENU || VERSION >= V1_0_0_26
class Class_00521fd0 : public Class_00522b70 {
public:
#if VERSION >= V1_0_0_26
    Class_00521fd0();
    int FUN_v26_00536e10(Class_004c0d80 *s);
    int FUN_v26_00537500(Class_004c0630 *s);
    Glyph_v26 *FUN_v26_005381c0(unsigned short ch);
    Glyph_v26 *FUN_v26_00538210(unsigned short ch);
    Glyph_v26 *FUN_v26_00538260(unsigned short ch);
    bool FUN_v26_005384b0(int w, int h);
    virtual int vf_4();
    virtual int vf_5();
#else
    Class_00521fd0(unsigned char *data);
#endif
    virtual void vf_2(Info_005222b0 *p);
    virtual unsigned char *vf_3();
    virtual void vf_6();
    virtual int vf_7(unsigned short ch, int x);
    virtual WIDTH vf_8(unsigned short ch, int x);
    virtual bool vf_9(unsigned short ch, int *out, int x);
    virtual void vf_10(unsigned short ch, int x, int y, Style_005224c0 *st, Surface_005224c0 *s);
    virtual void vf_11(unsigned a, unsigned b, unsigned *outA, unsigned *outB, char *obj);
    virtual ~Class_00521fd0();
    virtual int vf_14(unsigned short ch);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    short m_14;
    short m_16;
    short m_18;
    short m_1a;
    class Class_004ea2f0 *m_1c;
    unsigned char *m_20;
    int m_24;
    int m_28;
    int m_2c;
#if VERSION >= V1_0_0_26
    int m_30;
    Range_v26 *m_34;
    Glyph_v26 m_38;         // drawn for a character the font lacks
    int m_44;               // bits a pixel
    CYString m_48;
#else
    int m_30;
    unsigned char *m_34;
    unsigned short *m_38;
    int m_3c;
#endif
};
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x00536dd0
inline int Class_00521fd0::vf_4() { return 0; }
#endif

#if VERSION <= 8
// FUNCTION v26 0x00536de0
inline int Class_00521fd0::vf_5() { return 0; }
#endif
#endif

// An entry of a resource file (src/cglib/CYLibManager.cpp).
class Class_004ea2f0 {
public:
    void FUN_004ea2f0();
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Class_00521fd0 *m_10;
    int m_14;
    int m_18;
};

// A resource file.
class Class_004ea090 {
public:
    int FUN_004e9cf0(int pos, int n, void *buf);
#if VERSION >= V1_0_0_26
    Class_004c0d80 *FUN_v26_004fa680();
#endif
};

// The store of one type of resource, and the resource manager.
class Cache_005220e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual int V8(Class_004ea090 *file, int type, Class_004ea2f0 *r, int op, int a, int b);
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual int V18(Class_004ea2f0 *r, int a, int b);
    virtual void V19(int type, int size, int a, int b);
    virtual void V20();
    virtual void V21(int size);
    virtual void V22(int size);
};
class Mgr_004ca8e0 {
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
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
#if !AUTOMENU_10
    virtual void V17();
#endif
    virtual void V18();
#if VERSION >= V1_0_0_26
    virtual void v26_13();
#endif
    virtual Cache_005220e0 *V19(int type);
};
Mgr_004ca8e0 *FUN_004ca8e0();

typedef void(__stdcall *Draw_005224c0)(char *from, int h, int w, int skip, char *colors, char *to, int pitch);
typedef void(__stdcall *Draw2_005224c0)(char *from, int h, int w, int skip, char *to, int pitch);
extern Draw_005224c0 g_0064a264[][9];
extern Draw_005224c0 g_0064a480[][9];
extern "C" int gM_00697140;
extern "C" CRITICAL_SECTION g_006972b0;
int __cdecl FUN_004f1000(int a, int b);
extern "C" void __stdcall FUN_004d2e70(void *p, int size, char val);

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00536d50
Class_00521fd0::Class_00521fd0()
{
    m_04 = 1;
    m_20 = 0;
    m_34 = 0;
    m_30 = 0;
    m_14 = 0;
    m_16 = 0;
    m_1a = 0;
    m_18 = 0;
    m_08 = 0;
    m_0c = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_44 = 1;
}



#if VERSION <= 8
// Reads a font: the game's own format, which begins with 0xff, or the older one after a name.
// FUNCTION v26 0x00536e10
int Class_00521fd0::FUN_v26_00536e10(Class_004c0d80 *s)
{
    m_04 = 1;
    unsigned long version;
    int start = s->FUN_v26_004cdf30();
    unsigned char len;
    if (s->FUN_v26_004cde00((char *)&len) == 0) {
        if (len == 0xff) {
            unsigned long ascent;
            unsigned long descent;
            unsigned long widest;
            unsigned long leading;
            if (s->FUN_004c0e50(&version) == 0 && version == 1
                && s->FUN_004c0e50((unsigned long *)&m_08) == 0 && s->FUN_004c0e50((unsigned long *)&m_0c) == 0
                && s->FUN_004c0e50(&ascent) == 0 && s->FUN_004c0e50(&descent) == 0
                && s->FUN_004c0e50(&widest) == 0 && s->FUN_004c0e50(&leading) == 0
                && s->FUN_004c0e50((unsigned long *)&m_24) == 0 && s->FUN_004c0e50((unsigned long *)&m_28) == 0
                && s->FUN_004c0e50((unsigned long *)&m_2c) == 0 && s->FUN_004c0e50((unsigned long *)&m_44) == 0
                && s->FUN_004c0e50((unsigned long *)&m_30) == 0) {
                m_48.restore(s);
                m_14 = ascent;
                m_16 = descent;
                m_18 = widest;
                m_1a = leading;
                m_34 = new Range_v26[m_30];
                Range_v26 *r = m_34;
                for (int i = 0; i < m_30; i++) {
                    if (s->FUN_004c0d80() != 0)
                        break;
                    if (s->FUN_v26_004cdc60((short *)&r->first) == 0 && s->FUN_v26_004cdc60((short *)&r->last) == 0) {
                        int n = r->last - r->first + 1;
                        r->glyphs = new Glyph_v26[n];
                        Glyph_v26 *g = r->glyphs;
                        while (n--) {
                            if (s->FUN_004c0d80() != 0)
                                break;
                            if (s->FUN_v26_004cdc60((short *)&g->width) == 0 && s->FUN_v26_004cdcb0((unsigned short *)&g->left) == 0
                                && s->FUN_v26_004cdc60((short *)&g->bits) == 0)
                                s->FUN_v26_004cdd00((unsigned int *)&g->offset);
                            g++;
                        }
                    }
                    r++;
                }
                if (s->FUN_004c0d80() == 0 && s->FUN_v26_004cdc60((short *)&m_38.width) == 0
                    && s->FUN_v26_004cdcb0((unsigned short *)&m_38.left) == 0 && s->FUN_v26_004cdc60((short *)&m_38.bits) == 0)
                    s->FUN_v26_004cdd00((unsigned int *)&m_38.offset);
                if (s->FUN_004c0d80() == 0) {
                    m_20 = new unsigned char[m_2c * m_28];
                    s->FUN_004c0dc0(m_20, m_2c * m_28);
                }
            }
        } else {
            char name[0x100];
            FUN_004d2e70(name, 0x100, 0);
            s->FUN_004c0dc0(name, len);
            m_48 = name;
            unsigned short w;
            s->FUN_v26_004cdc60((short *)&w);
            int at = w * 2 + len + 1;
            s->FUN_v26_004cdfa0(at + start, 0);
            unsigned short first;
            unsigned short last;
            unsigned short widest;
            short kern;
            unsigned short height;
            unsigned short widths;
            unsigned short ascent;
            unsigned short descent;
            unsigned short leading;
            unsigned short words;
            if (s->FUN_v26_004cdc60((short *)&w) == 0 && s->FUN_v26_004cdc60((short *)&first) == 0
                && s->FUN_v26_004cdc60((short *)&last) == 0 && s->FUN_v26_004cdc60((short *)&widest) == 0
                && s->FUN_v26_004cdcb0((unsigned short *)&kern) == 0 && s->FUN_v26_004cdc60((short *)&w) == 0
                && s->FUN_v26_004cdc60((short *)&w) == 0 && s->FUN_v26_004cdc60((short *)&height) == 0
                && s->FUN_v26_004cdc60((short *)&widths) == 0 && s->FUN_v26_004cdc60((short *)&ascent) == 0
                && s->FUN_v26_004cdc60((short *)&descent) == 0 && s->FUN_v26_004cdc60((short *)&leading) == 0
                && s->FUN_v26_004cdc60((short *)&words) == 0) {
                m_14 = ascent;
                m_16 = descent;
                m_1a = leading;
                m_18 = widest;
                m_08 = first;
                m_0c = last;
                m_24 = kern;
                m_28 = words * 2;
                m_2c = height;
                int n = last - first + 1;
                m_30 = 1;
#if VERSION > 8
                m_34 = new Range_v26[m_30];
#else
                m_34 = new Range_v26[1];
#endif
                int count = m_0c - m_08 + 1;
                int table = at + widths * 2 + 0x10;
                s->FUN_v26_004cdfa0(table + start, 0);
#if VERSION > 8
                unsigned short *data = new unsigned short[n + 2];
#else
                int size = n * 2 + 4;
                unsigned short *data = (unsigned short *)new char[size];
#endif
                m_34->glyphs = new Glyph_v26[count];
                m_34->first = m_08;
                m_34->last = m_0c;
#if VERSION > 8
                int size = (n + 2) * 2;
                if (s->FUN_004c0dc0(data, size) == 0) {
#else
                if (s->FUN_004c0dc0(data, size) == 0) {
#endif
                    Glyph_v26 *g = m_34->glyphs;
                    unsigned short *p = data;
                    while (count--) {
                        if (s->FUN_004c0d80() != 0)
                            break;
                        g->width = *p & 0xff;
                        g->left = *p >> 8;
                        g++;
                        p++;
                    }
                    m_34->glyphs[0x20].left = 0;
                    m_38.width = data[n] & 0xff;
                    m_38.left = data[n] >> 8;
                }
                delete[] data;
                s->FUN_v26_004cdfa0(table - (n << 1) + start - 4, 0);
#if VERSION > 8
                unsigned short *places = new unsigned short[n + 2];
#else
                unsigned short *places = (unsigned short *)new char[size];
#endif
                count = m_0c - m_08 + 1;
                if (s->FUN_004c0dc0(places, size) == 0) {
                    Glyph_v26 *g = m_34->glyphs;
                    unsigned short *p = places;
                    while (count--) {
                        if (s->FUN_004c0d80() != 0)
                            break;
                        g->offset = p[0];
                        g->bits = p[1] - g->offset;
                        p++;
                        g++;
                    }
                    m_38.offset = places[n];
                    m_38.bits = places[n + 1] - m_38.offset;
                }
                delete[] places;
                s->FUN_v26_004cdfa0(at + start + 0x1a, 0);
                m_20 = new unsigned char[m_2c * m_28];
                s->FUN_004c0dc0(m_20, m_2c * m_28);
            }
        }
    }
    return s->FUN_004c0d80();
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x00537500
int Class_00521fd0::FUN_v26_00537500(Class_004c0630 *s)
{
    if (s->FUN_v26_004cd660(-1) == 0 && s->FUN_004c07a0(1) == 0 && s->FUN_004c07a0(m_08) == 0 && s->FUN_004c07a0(m_0c) == 0
        && s->FUN_004c07a0(m_14) == 0 && s->FUN_004c07a0(m_16) == 0 && s->FUN_004c07a0(m_18) == 0
        && s->FUN_004c07a0(m_1a) == 0 && s->FUN_004c07a0(m_24) == 0 && s->FUN_004c07a0(m_28) == 0
        && s->FUN_004c07a0(m_2c) == 0 && s->FUN_004c07a0(m_44) == 0 && s->FUN_004c07a0(m_30) == 0) {
        m_48.store(s);
        Range_v26 *r = m_34;
        for (int i = 0; i < m_30; i++) {
            if (s->FUN_004c0630() != 0)
                break;
            if (s->FUN_004c07f0(r->first) == 0 && s->FUN_004c07f0(r->last) == 0) {
                int n = r->last - r->first + 1;
                Glyph_v26 *g = r->glyphs;
                while (n--) {
                    if (s->FUN_004c0630() != 0)
                        break;
                    if (s->FUN_004c07f0(g->width) == 0 && s->FUN_v26_004cd560(g->left) == 0 && s->FUN_004c07f0(g->bits) == 0)
                        s->FUN_v26_004cd470(g->offset);
                    g++;
                }
                r++;
            }
        }
        if (s->FUN_004c0630() == 0 && s->FUN_004c07f0(m_38.width) == 0 && s->FUN_v26_004cd560(m_38.left) == 0
            && s->FUN_004c07f0(m_38.bits) == 0)
            s->FUN_v26_004cd470(m_38.offset);
        if (s->FUN_004c0630() == 0)
            s->FUN_004c08f0(m_20, m_2c * m_28);
    }
    return s->FUN_004c0630();
}
#endif

#if VERSION <= 8
// FUNCTION 0x005220c0
Class_00521fd0::~Class_00521fd0()
{
    delete[] m_20;
    if (m_34) {
        Range_v26 *r = m_34;
        for (int i = 0; i < m_30; i++) {
            delete[] r->glyphs;
            r++;
        }
        delete[] m_34;
    }
}
#endif

#else
// FUNCTION 0x00521fd0
Class_00521fd0::Class_00521fd0(unsigned char *data)
{
    m_04 = 1;
    m_20 = data;
    m_34 = FUN_00522a80(data);
    m_14 = *(short *)(m_34 + 0x12);
    m_16 = *(short *)(m_34 + 0x14);
    m_1a = *(short *)(m_34 + 0x16);
    m_18 = *(short *)(m_34 + 6);
    m_08 = *(unsigned short *)(m_34 + 2);
    m_0c = *(unsigned short *)(m_34 + 4);
    m_24 = *(short *)(m_34 + 8);
    m_28 = *(unsigned short *)(m_34 + 0x18) << 1;
    m_2c = *(unsigned short *)(m_34 + 0xe);
    m_30 = m_0c - m_08 + 1;
    int off = *(unsigned short *)(m_34 + 0x10) * 2 + 0x10;
    m_38 = (unsigned short *)(m_34 + off);
    m_3c = (off - 4) - (m_30 << 1);
    unsigned short *p = m_38 + (0x20 - m_08);
    *p &= 0xff;
}

// FUNCTION 0x005220c0
Class_00521fd0::~Class_00521fd0()
{
    free(m_20);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005220e0
int __cdecl FUN_005220e0(Class_004ea090 *file, int type, int id, Class_004ea2f0 *r, int op, int a, int b)
{
    int done = 0;
    switch (op) {
    case 2:
        if (r->m_10) {
#if !AUTOMENU_10
            Cache_005220e0 *cache = FUN_004ca8e0()->V19(type);
            if (cache) {
                int n = cache->V18(r, b, 1);
                if (n == 1 || n == 2)
                    return 0;
                cache->V21(r->m_0c);
            }
#endif
            Class_00521fd0 *font = r->m_10;
            font->m_1c = 0;
            delete font;
            r->FUN_004ea2f0();
            done = 1;
        }
        break;
    case 3: {
#if AUTOMENU_10
        int size = r->m_0c;
        int pos = r->m_08;
#else
        int pos = r->m_08;
        int size = r->m_0c;
#endif
#if !AUTOMENU_10
        Cache_005220e0 *cache = FUN_004ca8e0()->V19(type);
        if (cache)
            cache->V19(type, size, 0, 1);
#endif
        if (type == 0x544e4f46) {
#if VERSION >= V1_0_0_26
            Class_00521fd0 *font = new Class_00521fd0;
            Class_004c0d80 *s = file->FUN_v26_004fa680();
            if (s) {
                if (s->FUN_v26_004cdfa0(pos, 0) == 0) {
                    if (font->FUN_v26_00536e10(s) == 0) {
                        font->m_1c = r;
                        r->m_10 = font;
                        r->m_18 = a;
                        done = 1;
                        if (cache)
                            cache->V22(r->m_0c);
                    } else
                        delete font;
                } else
                    delete font;
            } else
                delete font;
#else
            unsigned char *data = (unsigned char *)malloc(size);
            if (data && file->FUN_004e9cf0(pos, size, data) == 0) {
                Class_00521fd0 *font = new Class_00521fd0(data);
                font->m_1c = r;
                r->m_10 = font;
                r->m_18 = a;
                done = 1;
#if !AUTOMENU_10
                if (cache)
                    cache->V22(r->m_0c);
#endif
            }
#endif
        }
        break;
    }
    default: {
        Cache_005220e0 *cache = FUN_004ca8e0()->V19(type);
        if (cache)
            return cache->V8(file, type, r, op, a, b);
    }
    }
    return done;
}
#else
int __cdecl FUN_005220e0(Class_004ea090 *file, int type, int id, Class_004ea2f0 *r, int op, int a, int b);
#endif

#if VERSION <= 8
// FUNCTION 0x005222b0
void Class_00521fd0::vf_2(Info_005222b0 *p)
{
    p->m_00 = m_10;
    p->m_04 = m_14;
    p->m_06 = m_16;
    p->m_0a = m_1a;
    p->m_08 = m_18;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005222e0
unsigned char *Class_00521fd0::vf_3()
{
    return m_20;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005222f0
void Class_00521fd0::vf_6()
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x00522300
int Class_00521fd0::vf_7(unsigned short ch, int x)
{
    unsigned short c = FUN_00522c40(ch);
#if VERSION >= V1_0_0_26
    Glyph_v26 *g = FUN_v26_00538210(c);
#else
    unsigned short g = m_38[c - m_08];
    if (g == 0xffff)
        g = m_38[m_30];
#endif
    int add;
    if (c == 0x20)
        add = 0;
    else
        add = m_24;
#if VERSION >= V1_0_0_26
    return g->width + add;
#else
    return (short)((g & 0xff) + add);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x00522360
WIDTH Class_00521fd0::vf_8(unsigned short ch, int x)
{
    unsigned short c = FUN_00522c40(ch);
#if VERSION >= V1_0_0_26
    return FUN_v26_00538210(c)->width;
#else
    unsigned short g = m_38[c - m_08];
    if (g == 0xffff)
        g = m_38[m_30];
    return g & 0xff;
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x005223a0
bool Class_00521fd0::vf_9(unsigned short ch, int *out, int x)
{
    unsigned short c = FUN_00522c40(ch);
#if VERSION >= V1_0_0_26
    Glyph_v26 *g = FUN_v26_00538210(c);
#else
    c -= m_08;
    short g = m_38[c];
    if (g == -1)
        g = m_38[m_30];
#endif
    int add;
    if (c == 0x20)
        add = 0;
    else
        add = m_24;
#if VERSION >= V1_0_0_26
    out[0] = g->left + add;
    out[2] = g->width;
#else
    out[0] = (char)(g >> 8) + add;
    out[2] = g & 0xff;
#endif
    short y = m_14;
    out[1] = -y;
    out[3] = m_16;
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00522420
int Class_00521fd0::vf_14(unsigned short ch)
{
#if VERSION >= V1_0_0_26
    return FUN_00522c40(ch) & 0xffff;
#else
    return (FUN_00522c40(ch) & 0xffff) - m_08;
#endif
}
#endif

#if VERSION > 7
struct Rgb_00522440 { char b, g, r; };
#else
struct Rgb_00522440 { char r, g, b; };
#endif
#if VERSION > 8
#define Set(o, c) ((o).r = (char)((c) >> 16), (o).g = (char)((c) >> 8), (o).b = (char)(c))        // (a macro from 1.5.2.28 on: the program has no copy of the function; LIKELY)
#else
inline void Set(Rgb_00522440 &o, unsigned c)
{
    o.r = (char)(c >> 16);
    o.g = (char)(c >> 8);
    o.b = (char)c;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00522440
void Class_00521fd0::vf_11(unsigned a, unsigned b, unsigned *outA, unsigned *outB, char *obj)
{
    if (a & 0x80000000) {
        Set(*(Rgb_00522440 *)(obj + PALETTE_COLORS), a);
        *outA = 0;
    } else
        *outA = a;
    if (b & 0x80000000) {
        Set(*(Rgb_00522440 *)(obj + 0x200 + PALETTE_COLORS), b);
        *outB = 0x80;
    } else
        *outB = b;
}
#endif

// Where the font's bits begin.
#if VERSION >= V1_0_0_26
#define PICTURE m_20
#else
#define PICTURE (font + 0x1a)
#endif

#if VERSION > 7
#if VERSION <= 8
// FUNCTION 0x005224c0
void Class_00521fd0::vf_10(unsigned short ch, int x, int y, Style_005224c0 *st, Surface_005224c0 *s)
{
    int mode = st->m_38;
    if (mode == -1)
        mode = 0;
#if VERSION > 8
    if (mode < 0 || mode >= 9)
#else
    else if (mode < 0 || mode >= 9)
#endif
        return;
#if VERSION >= V1_0_0_26
    ch = FUN_00522c40(ch);
    Glyph_v26 *pic = FUN_v26_00538210(ch);
    int left;
    if (ch == 0x20)
        left = 0;
    else
        left = pic->left + m_24;
    int g = pic->width;
#else
    ch = FUN_00522c40(ch) - m_08;
    unsigned char *font = m_34;
    int g = m_38[ch];
    if ((unsigned short)g == 0xffff) {
        ch = m_30;
        g = m_38[ch];
    }
    int left;
    if (ch == 0x20)
        left = 0;
    else
        left = (char)(g >> 8) + m_24;
    g &= 0xff;
#endif
    int x0 = x + left;
#if VERSION >= V1_0_0_26
    int x1 = x + g;
#else
    int x1 = x + (g & 0xff);
#endif
    if (x0 > x)
        x0 = x;
#if VERSION >= V1_0_0_26
    int y0 = y - m_14;
#if VERSION > 8
    int y1 = y + m_16;
#endif
    int h = m_2c;
#if VERSION < 9
    int y1 = y + m_16;
#endif
    int wide = g;
#else
    int wide = g;
    int y0 = y - m_14;
    int y1 = y + m_16;
    int h = m_2c;
#endif
    // The shadow is left out if the text is too dark for it.
    bool shadow = st->m_44 & 1;
    int least = FUN_v1512_00529b90();
    if (shadow) {
        Class_004f47c0 *colors;
        if (least > 0 && (colors = st->FUN_004f47c0()) != 0 && (g_v1512_006d8fa4[colors->m_v1512_1c[*(int *)&st->m_20]] & 0x3f) < least) {
            shadow = false;
        } else {
            x1 += st->m_3c;
            y1 += st->m_40;
            wide += st->m_3c;
            h += st->m_40;
            if (st->m_38 == -1 || mode == 0)
                mode = 1;
        }
    }
    Rect4 clip;
    s->GetClipRect(&clip);
    if (y0 < clip.m_0c && y0 + m_2c > clip.m_04 && x0 < clip.m_08 && x1 > clip.m_00) {
#if VERSION >= V1_0_0_26
        int shift = pic->offset;
        int bits = pic->bits;
        int byte = shift >> 3;
        shift &= 7;
#else
        unsigned short *o = (unsigned short *)(font + m_3c + ch * 2);
        int end = o[1];
        int shift = o[0];
        int bits = end - shift;
        int byte = shift >> 3;
        shift &= 7;
#endif
        int pitch = st->m_48;
        char *buf = st->FUN_004f47e0();
        FUN_004d2e70(buf, pitch * h, st->m_24);
        int clear;
        if (st->m_24 == 0xff)
            clear = 1;
        if (ch == 0x20)
            bits = -1;
        char *d;
#if VERSION > 8
        int rows;
#endif
        if (shadow) {
            unsigned char *src = PICTURE + byte;
            char *dst = buf + st->m_40 * pitch + st->m_3c + left;
#if VERSION > 8
            for (rows = m_2c; rows; rows--) {
#else
            for (int rows = m_2c; rows; rows--) {
#endif
                unsigned char mask = 0x80 >> shift;
                unsigned char *p = src;
                d = dst;
#if VERSION > 8
                int i = 0;
#endif
                unsigned char v = bits > 0 ? *p : 0;
#if VERSION < 9
                int i = 0;
#endif
                while (i++ < g) {
                    if (mask & v)
                        *d++ = st->m_1c;
                    else
                        d++;
                    if (i >= bits)
                        v = 0;
                    else {
                        mask >>= 1;
                        if (mask == 0) {
#if VERSION > 8
                            mask = 0x80;
#endif
                            v = *++p;
#if VERSION < 9
                            mask = 0x80;
#endif
                        }
                    }
                }
                dst += pitch;
                if (src)
                    src += m_28;
            }
        }
        unsigned char *src = PICTURE + byte;
#if VERSION > 8
        rows = m_2c;
#else
        int rows = m_2c;
#endif
        char *dst = buf + left;
        char color = st->m_20;
        for (; rows; rows--) {
#if VERSION > 8
            unsigned char mask = 0x80 >> shift;
#endif
            unsigned char *p = src;
#if VERSION < 9
            unsigned char mask = 0x80 >> shift;
#endif
            d = dst;
            int i = 0;
            unsigned char v = bits > 0 ? *p : 0;
            while (i < g) {
                if (mask & v)
                    *d++ = color;
                else
                    d++;
                i++;
                if (i >= bits)
                    v = 0;
                else {
                    mask >>= 1;
                    if (mask == 0) {
                        mask = 0x80;
                        v = *++p;
                    }
                }
            }
            dst += pitch;
            if (src)
                src += m_28;
        }
        int cutTop = y0 < clip.m_04 ? clip.m_04 - y0 : 0;
        if (y1 > clip.m_0c)
            h = clip.m_0c - y0;
        int cutLeft = x0 < clip.m_00 ? clip.m_00 - x0 : 0;
        int cutRight = x1 > clip.m_08 ? x1 - clip.m_08 : 0;
        y0 += cutTop;
        if (x0 < clip.m_00)
            x0 = clip.m_00;
        h -= cutTop;
        char *from = buf + (cutTop * pitch + cutLeft);
        int skip = cutRight - wide + cutLeft + pitch;
        wide -= cutRight + cutLeft;
        if (h > 0 && wide > 0) {
            char *to = (char *)s->Offset(x0, y0);
            int kind = FUN_004f1000(1, s->Format());
#if VERSION < V1_0_0_26
            if (gM_00697140)
                EnterCriticalSection(&g_006972b0);
#endif
            if (kind >= 1 && kind <= 3) {
                st->FUN_004f47c0()->FUN_004ec9a0(s->Format());
                if (clear) {
                    if (g_0064a480[kind][mode])
                        g_0064a480[kind][mode](from, h, wide, skip, (char *)st->FUN_004f47c0() + PALETTE_COLORS, to, s->Pitch());
                } else {
                    if (g_0064a264[kind][mode])
                        g_0064a264[kind][mode](from, h, wide, skip, (char *)st->FUN_004f47c0() + PALETTE_COLORS, to, s->Pitch());
                }
            } else {
                if (clear) {
                    Draw2_005224c0 *draw = (Draw2_005224c0 *)&g_0064a480[kind][mode];
                    if (*draw)
                        (*draw)(from, h, wide, skip, to, s->Pitch());
                } else {
                    Draw2_005224c0 *draw = (Draw2_005224c0 *)&g_0064a264[kind][mode];
                    if (*draw)
                        (*draw)(from, h, wide, skip, to, s->Pitch());
                }
            }
#if VERSION < V1_0_0_26
            if (gM_00697140)
                LeaveCriticalSection(&g_006972b0);
#endif
        }
    }
}
#endif
#else
// FUNCTION 0x005224c0
void Class_00521fd0::vf_10(unsigned short ch, int x, int y, Style_005224c0 *st, Surface_005224c0 *s)
{
    int mode = st->m_38;
    if (mode == -1)
        mode = 0;
    else if (mode < 0 || mode >= 9)
        return;
#if VERSION >= V1_0_0_26
    ch = FUN_00522c40(ch);
    Glyph_v26 *pic = FUN_v26_00538210(ch);
    int left;
    if (ch == 0x20)
        left = 0;
    else
        left = pic->left + m_24;
    int g = pic->width;
#else
    ch = FUN_00522c40(ch) - m_08;
    unsigned char *font = m_34;
    int g = m_38[ch];
    if ((unsigned short)g == 0xffff) {
        ch = m_30;
        g = m_38[ch];
    }
    int left;
    if (ch == 0x20)
        left = 0;
    else
        left = (char)(g >> 8) + m_24;
    g &= 0xff;
#endif
    int x0 = x + left;
#if VERSION >= V1_0_0_26
    int x1 = x + g;
#else
    int x1 = x + (g & 0xff);
#endif
    if (x0 > x)
        x0 = x;
#if VERSION >= V1_0_0_26
    int y0 = y - m_14;
    int h = m_2c;
    int y1 = y + m_16;
    int wide = g;
#else
    int wide = g;
    int y0 = y - m_14;
    int y1 = y + m_16;
    int h = m_2c;
#endif
    if (st->m_44 & 1) {
        x1 += st->m_3c;
        y1 += st->m_40;
        wide += st->m_3c;
        h += st->m_40;
    }
    Rect4 clip = s->Clip();
    if (y0 < clip.m_0c && y0 + m_2c > clip.m_04 && x0 < clip.m_08 && x1 > clip.m_00) {
#if VERSION >= V1_0_0_26
        int shift = pic->offset;
        int bits = pic->bits;
        int byte = shift >> 3;
        shift &= 7;
#else
        unsigned short *o = (unsigned short *)(font + m_3c + ch * 2);
        int end = o[1];
        int shift = o[0];
        int bits = end - shift;
        int byte = shift >> 3;
        shift &= 7;
#endif
        int pitch = st->m_48;
        char *buf = st->FUN_004f47e0();
        FUN_004d2e70(buf, pitch * h, st->m_24);
        int clear;
        if (st->m_24 == 0xff)
            clear = 1;
        if (ch == 0x20)
            bits = -1;
        char *d;
        if (st->m_44 & 1) {
            unsigned char *src = PICTURE + byte;
            char *dst = buf + st->m_40 * pitch + st->m_3c + left;
            for (int rows = m_2c; rows; rows--) {
                unsigned char mask = 0x80 >> shift;
                unsigned char *p = src;
                d = dst;
                unsigned char v = bits > 0 ? *p : 0;
                int i = 0;
                while (i++ < g) {
                    if (mask & v)
                        *d++ = st->m_1c;
                    else
                        d++;
                    if (i >= bits)
                        v = 0;
                    else {
                        mask >>= 1;
                        if (mask == 0) {
                            v = *++p;
                            mask = 0x80;
                        }
                    }
                }
                dst += pitch;
                if (src)
                    src += m_28;
            }
        }
        unsigned char *src = PICTURE + byte;
        int rows = m_2c;
        char *dst = buf + left;
        char color = st->m_20;
        for (; rows; rows--) {
            unsigned char *p = src;
            unsigned char mask = 0x80 >> shift;
            d = dst;
            int i = 0;
            unsigned char v = bits > 0 ? *p : 0;
            while (i < g) {
                if (mask & v)
                    *d++ = color;
                else
                    d++;
                i++;
                if (i >= bits)
                    v = 0;
                else {
                    mask >>= 1;
                    if (mask == 0) {
                        mask = 0x80;
                        v = *++p;
                    }
                }
            }
            dst += pitch;
            if (src)
                src += m_28;
        }
        int cutTop = y0 < clip.m_04 ? clip.m_04 - y0 : 0;
        if (y1 > clip.m_0c)
            h = clip.m_0c - y0;
        int cutLeft = x0 < clip.m_00 ? clip.m_00 - x0 : 0;
        int cutRight = x1 > clip.m_08 ? x1 - clip.m_08 : 0;
        y0 += cutTop;
        if (x0 < clip.m_00)
            x0 = clip.m_00;
        h -= cutTop;
        char *from = buf + (cutTop * pitch + cutLeft);
        int skip = cutRight - wide + cutLeft + pitch;
        wide -= cutRight + cutLeft;
        if (h > 0 && wide > 0) {
            char *to = s->V10(x0, y0);
            int kind = FUN_004f1000(1, s->Format());
#if VERSION < V1_0_0_26
            if (gM_00697140)
                EnterCriticalSection(&g_006972b0);
#endif
            if (kind >= 1 && kind <= 3) {
                st->FUN_004f47c0()->FUN_004ec9a0(s->Format());
                if (clear) {
                    if (g_0064a480[kind][mode])
                        g_0064a480[kind][mode](from, h, wide, skip, (char *)st->FUN_004f47c0() + PALETTE_COLORS, to, s->Pitch());
                } else {
                    if (g_0064a264[kind][mode])
                        g_0064a264[kind][mode](from, h, wide, skip, (char *)st->FUN_004f47c0() + PALETTE_COLORS, to, s->Pitch());
                }
            } else {
                if (clear) {
                    Draw2_005224c0 draw = (Draw2_005224c0)g_0064a480[kind][mode];
                    if (draw)
                        draw(from, h, wide, skip, to, s->Pitch());
                } else {
                    Draw2_005224c0 draw = (Draw2_005224c0)g_0064a264[kind][mode];
                    if (draw)
                        draw(from, h, wide, skip, to, s->Pitch());
                }
            }
#if VERSION < V1_0_0_26
            if (gM_00697140)
                LeaveCriticalSection(&g_006972b0);
#endif
        }
    }
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// The character's picture, 0 or the one drawn in its place if the font lacks it.
// FUNCTION v26 0x005381c0
Glyph_v26 *Class_00521fd0::FUN_v26_005381c0(unsigned short ch)
{
    Range_v26 *r = m_34;
    int n = m_30;
    if (n) {
        while (r->last < ch && --n)
            r++;
        if (ch >= r->first && ch <= r->last)
            return &r->glyphs[ch - r->first];
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x00538210
Glyph_v26 *Class_00521fd0::FUN_v26_00538210(unsigned short ch)
{
    Range_v26 *r = m_34;
    int n = m_30;
    if (n) {
        while (r->last < ch && --n)
            r++;
        if (ch >= r->first && ch <= r->last)
            return &r->glyphs[ch - r->first];
    }
    return &m_38;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x00538260
Glyph_v26 *Class_00521fd0::FUN_v26_00538260(unsigned short ch)
{
    Range_v26 *r = m_34;
    if (m_30) {
        int at = 0;
        while (r->last < ch && at + 1 < m_30) {
            r++;
            at++;
        }
        if (ch >= r->first && ch <= r->last)
            return &r->glyphs[ch - r->first];
        if (r->last == ch - 1) {
            r->last = ch;
            Glyph_v26 *g = new Glyph_v26[ch - r->first + 1];
            FUN_004d2eeb(r->glyphs, g, (r->last - r->first) * sizeof(Glyph_v26));
            delete[] r->glyphs;
            r->glyphs = g;
            return &r->glyphs[r->last - r->first];
        }
        if (r->first - 1 == ch) {
            r->first = ch;
            Glyph_v26 *g = new Glyph_v26[r->last - ch + 1];
            FUN_004d2eeb(r->glyphs, g + 1, (r->last - r->first) * sizeof(Glyph_v26));
            delete[] r->glyphs;
            r->glyphs = g;
            return g;
        }
        Range_v26 *ranges = new Range_v26[m_30 + 1];
        if (ch > r->first) {
            at++;
            if (at > m_30)
                at = m_30;
        }
        ranges[at].first = ch;
        ranges[at].last = ch;
        ranges[at].glyphs = new Glyph_v26[1];
        FUN_004d2eeb(m_34, ranges, at * sizeof(Range_v26));
        FUN_004d2eeb(m_34 + at, ranges + at + 1, (m_30 - at) * sizeof(Range_v26));
        delete[] m_34;
        m_34 = ranges;
        m_30++;
        return ranges[at].glyphs;
    }
    if (r)
        delete[] r;
    m_34 = new Range_v26[1];
    m_34->first = ch;
    m_34->last = ch;
    m_34->glyphs = new Glyph_v26[1];
    m_30 = 1;
    return m_34->glyphs;
}
#endif

#if VERSION <= 8
// Makes room for the picture of all characters, w pixels wide and h high.
// FUNCTION v26 0x005384b0
bool Class_00521fd0::FUN_v26_005384b0(int w, int h)
{
    if (m_20)
        delete[] m_20;
    int pitch;
    switch (m_44) {
    case 1:
        pitch = (w + 7) / 8;
        if (pitch & 1)
            pitch++;
        break;
    case 8:
        pitch = w;
        if (pitch & 1)
            pitch++;
        break;
    case 16:
        pitch = w * 2;
        break;
    case 32:
        pitch = w * 4;
        break;
    default:
        pitch = w;
    }
    m_28 = pitch;
    m_2c = h;
    m_20 = new unsigned char[pitch * h];
    return m_20 != 0;
}
#endif
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00522a80
unsigned char *__stdcall FUN_00522a80(unsigned char *p)
{
    p = p + *p + 1;
    return p + *(unsigned short *)p * 2;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00522aa0
void __cdecl FUN_00522aa0()
{
}
#else
void __cdecl FUN_00522aa0();
#endif

#if VERSION <= 8
// FUNCTION 0x00522ab0
void __cdecl FUN_00522ab0()
{
}
#else
void __cdecl FUN_00522ab0();
#endif


#if VERSION > 8
// FUNCTION v26 0x00536dd0
inline int Class_00521fd0::vf_4() { return 0; }

// FUNCTION v26 0x00536de0
inline int Class_00521fd0::vf_5() { return 0; }

// FUNCTION v26 0x00537500
int Class_00521fd0::FUN_v26_00537500(Class_004c0630 *s)
{
    if (s->FUN_v26_004cd660(-1) == 0 && s->FUN_004c07a0(1) == 0 && s->FUN_004c07a0(m_08) == 0 && s->FUN_004c07a0(m_0c) == 0
        && s->FUN_004c07a0(m_14) == 0 && s->FUN_004c07a0(m_16) == 0 && s->FUN_004c07a0(m_18) == 0
        && s->FUN_004c07a0(m_1a) == 0 && s->FUN_004c07a0(m_24) == 0 && s->FUN_004c07a0(m_28) == 0
        && s->FUN_004c07a0(m_2c) == 0 && s->FUN_004c07a0(m_44) == 0 && s->FUN_004c07a0(m_30) == 0) {
        m_48.store(s);
        Range_v26 *r = m_34;
        for (int i = 0; i < m_30; i++) {
            if (s->FUN_004c0630() != 0)
                break;
            if (s->FUN_004c07f0(r->first) == 0 && s->FUN_004c07f0(r->last) == 0) {
                int n = r->last - r->first + 1;
                Glyph_v26 *g = r->glyphs;
                while (n--) {
                    if (s->FUN_004c0630() != 0)
                        break;
                    if (s->FUN_004c07f0(g->width) == 0 && s->FUN_v26_004cd560(g->left) == 0 && s->FUN_004c07f0(g->bits) == 0)
                        s->FUN_v26_004cd470(g->offset);
                    g++;
                }
                r++;
            }
        }
        if (s->FUN_004c0630() == 0 && s->FUN_004c07f0(m_38.width) == 0 && s->FUN_v26_004cd560(m_38.left) == 0
            && s->FUN_004c07f0(m_38.bits) == 0)
            s->FUN_v26_004cd470(m_38.offset);
        if (s->FUN_004c0630() == 0)
            s->FUN_004c08f0(m_20, m_2c * m_28);
    }
    return s->FUN_004c0630();
}

// FUNCTION 0x005220c0
Class_00521fd0::~Class_00521fd0()
{
    delete[] m_20;
    if (m_34) {
        Range_v26 *r = m_34;
        for (int i = 0; i < m_30; i++) {
            delete[] r->glyphs;
            r++;
        }
        delete[] m_34;
    }
}

// FUNCTION 0x005222b0
void Class_00521fd0::vf_2(Info_005222b0 *p)
{
    p->m_00 = m_10;
    p->m_04 = m_14;
    p->m_06 = m_16;
    p->m_0a = m_1a;
    p->m_08 = m_18;
}

// FUNCTION 0x005222e0
unsigned char *Class_00521fd0::vf_3()
{
    return m_20;
}

// FUNCTION 0x005222f0
void Class_00521fd0::vf_6()
{
}

// FUNCTION 0x00522420
int Class_00521fd0::vf_14(unsigned short ch)
{
#if VERSION >= V1_0_0_26
    return FUN_00522c40(ch) & 0xffff;
#else
    return (FUN_00522c40(ch) & 0xffff) - m_08;
#endif
}

// FUNCTION 0x00522440
void Class_00521fd0::vf_11(unsigned a, unsigned b, unsigned *outA, unsigned *outB, char *obj)
{
    if (a & 0x80000000) {
        Set(*(Rgb_00522440 *)(obj + PALETTE_COLORS), a);
        *outA = 0;
    } else
        *outA = a;
    if (b & 0x80000000) {
        Set(*(Rgb_00522440 *)(obj + 0x200 + PALETTE_COLORS), b);
        *outB = 0x80;
    } else
        *outB = b;
}

// The character's picture, 0 or the one drawn in its place if the font lacks it.
// FUNCTION v26 0x005381c0
Glyph_v26 *Class_00521fd0::FUN_v26_005381c0(unsigned short ch)
{
    Range_v26 *r = m_34;
    int n = m_30;
    if (n) {
        while (r->last < ch && --n)
            r++;
        if (ch >= r->first && ch <= r->last)
            return &r->glyphs[ch - r->first];
    }
    return 0;
}

// FUNCTION v26 0x00538210
Glyph_v26 *Class_00521fd0::FUN_v26_00538210(unsigned short ch)
{
    Range_v26 *r = m_34;
    int n = m_30;
    if (n) {
        while (r->last < ch && --n)
            r++;
        if (ch >= r->first && ch <= r->last)
            return &r->glyphs[ch - r->first];
    }
    return &m_38;
}

// FUNCTION v26 0x00538260
Glyph_v26 *Class_00521fd0::FUN_v26_00538260(unsigned short ch)
{
    Range_v26 *r = m_34;
    if (m_30) {
        int at = 0;
        while (r->last < ch && at + 1 < m_30) {
            r++;
            at++;
        }
        if (ch >= r->first && ch <= r->last)
            return &r->glyphs[ch - r->first];
        if (r->last == ch - 1) {
            r->last = ch;
            Glyph_v26 *g = new Glyph_v26[ch - r->first + 1];
            FUN_004d2eeb(r->glyphs, g, (r->last - r->first) * sizeof(Glyph_v26));
            delete[] r->glyphs;
            r->glyphs = g;
            return &r->glyphs[r->last - r->first];
        }
        if (r->first - 1 == ch) {
            r->first = ch;
            Glyph_v26 *g = new Glyph_v26[r->last - ch + 1];
            FUN_004d2eeb(r->glyphs, g + 1, (r->last - r->first) * sizeof(Glyph_v26));
            delete[] r->glyphs;
            r->glyphs = g;
            return g;
        }
        Range_v26 *ranges = new Range_v26[m_30 + 1];
        if (ch > r->first) {
            at++;
            if (at > m_30)
                at = m_30;
        }
        ranges[at].first = ch;
        ranges[at].last = ch;
        ranges[at].glyphs = new Glyph_v26[1];
        FUN_004d2eeb(m_34, ranges, at * sizeof(Range_v26));
        FUN_004d2eeb(m_34 + at, ranges + at + 1, (m_30 - at) * sizeof(Range_v26));
        delete[] m_34;
        m_34 = ranges;
        m_30++;
        return ranges[at].glyphs;
    }
    if (r)
        delete[] r;
    m_34 = new Range_v26[1];
    m_34->first = ch;
    m_34->last = ch;
    m_34->glyphs = new Glyph_v26[1];
    m_30 = 1;
    return m_34->glyphs;
}

// Makes room for the picture of all characters, w pixels wide and h high.
// FUNCTION v26 0x005384b0
bool Class_00521fd0::FUN_v26_005384b0(int w, int h)
{
    if (m_20)
        delete[] m_20;
    int pitch;
    switch (m_44) {
    case 1:
        pitch = (w + 7) / 8;
        if (pitch & 1)
            pitch++;
        break;
    case 8:
        pitch = w;
        if (pitch & 1)
            pitch++;
        break;
    case 16:
        pitch = w * 2;
        break;
    case 32:
        pitch = w * 4;
        break;
    default:
        pitch = w;
    }
    m_28 = pitch;
    m_2c = h;
    m_20 = new unsigned char[pitch * h];
    return m_20 != 0;
}

// FUNCTION 0x00522aa0
void __cdecl FUN_00522aa0()
{
}

// FUNCTION 0x00522ab0
void __cdecl FUN_00522ab0()
{
}

struct Part_v1522_006d9e00 {
    int Get() const;
    char m_00_[0x48];
    int m_48;
};
// FUNCTION v1522 0x006d9e00
int Part_v1522_006d9e00::Get() const
{
    return m_48;
}

// Reads a font: the game's own format, which begins with 0xff, or the older one after a name.
// FUNCTION v26 0x00536e10
int Class_00521fd0::FUN_v26_00536e10(Class_004c0d80 *s)
{
    m_04 = 1;
    unsigned long version;
    int start = s->FUN_v26_004cdf30();
    unsigned char len;
    if (s->FUN_v26_004cde00((char *)&len) == 0) {
        if (len == 0xff) {
            unsigned long ascent;
            unsigned long descent;
            unsigned long widest;
            unsigned long leading;
            if (s->FUN_004c0e50(&version) == 0 && version == 1
                && s->FUN_004c0e50((unsigned long *)&m_08) == 0 && s->FUN_004c0e50((unsigned long *)&m_0c) == 0
                && s->FUN_004c0e50(&ascent) == 0 && s->FUN_004c0e50(&descent) == 0
                && s->FUN_004c0e50(&widest) == 0 && s->FUN_004c0e50(&leading) == 0
                && s->FUN_004c0e50((unsigned long *)&m_24) == 0 && s->FUN_004c0e50((unsigned long *)&m_28) == 0
                && s->FUN_004c0e50((unsigned long *)&m_2c) == 0 && s->FUN_004c0e50((unsigned long *)&m_44) == 0
                && s->FUN_004c0e50((unsigned long *)&m_30) == 0) {
                m_48.restore(s);
                m_14 = ascent;
                m_16 = descent;
                m_18 = widest;
                m_1a = leading;
                m_34 = new Range_v26[m_30];
                Range_v26 *r = m_34;
                for (int i = 0; i < m_30; i++) {
                    if (s->FUN_004c0d80() != 0)
                        break;
                    if (s->FUN_v26_004cdc60((short *)&r->first) == 0 && s->FUN_v26_004cdc60((short *)&r->last) == 0) {
                        int n = r->last - r->first + 1;
                        r->glyphs = new Glyph_v26[n];
                        Glyph_v26 *g = r->glyphs;
                        while (n--) {
                            if (s->FUN_004c0d80() != 0)
                                break;
                            if (s->FUN_v26_004cdc60((short *)&g->width) == 0 && s->FUN_v26_004cdcb0((unsigned short *)&g->left) == 0
                                && s->FUN_v26_004cdc60((short *)&g->bits) == 0)
                                s->FUN_v26_004cdd00((unsigned int *)&g->offset);
                            g++;
                        }
                    }
                    r++;
                }
                if (s->FUN_004c0d80() == 0 && s->FUN_v26_004cdc60((short *)&m_38.width) == 0
                    && s->FUN_v26_004cdcb0((unsigned short *)&m_38.left) == 0 && s->FUN_v26_004cdc60((short *)&m_38.bits) == 0)
                    s->FUN_v26_004cdd00((unsigned int *)&m_38.offset);
                if (s->FUN_004c0d80() == 0) {
                    m_20 = new unsigned char[m_2c * m_28];
                    s->FUN_004c0dc0(m_20, m_2c * m_28);
                }
            }
        } else {
            char name[0x100];
            FUN_004d2e70(name, 0x100, 0);
            s->FUN_004c0dc0(name, len);
            m_48 = name;
            unsigned short w;
            s->FUN_v26_004cdc60((short *)&w);
            int at = w * 2 + len + 1;
            s->FUN_v26_004cdfa0(at + start, 0);
            unsigned short first;
            unsigned short last;
            unsigned short widest;
            short kern;
            unsigned short height;
            unsigned short widths;
            unsigned short ascent;
            unsigned short descent;
            unsigned short leading;
            unsigned short words;
            if (s->FUN_v26_004cdc60((short *)&w) == 0 && s->FUN_v26_004cdc60((short *)&first) == 0
                && s->FUN_v26_004cdc60((short *)&last) == 0 && s->FUN_v26_004cdc60((short *)&widest) == 0
                && s->FUN_v26_004cdcb0((unsigned short *)&kern) == 0 && s->FUN_v26_004cdc60((short *)&w) == 0
                && s->FUN_v26_004cdc60((short *)&w) == 0 && s->FUN_v26_004cdc60((short *)&height) == 0
                && s->FUN_v26_004cdc60((short *)&widths) == 0 && s->FUN_v26_004cdc60((short *)&ascent) == 0
                && s->FUN_v26_004cdc60((short *)&descent) == 0 && s->FUN_v26_004cdc60((short *)&leading) == 0
                && s->FUN_v26_004cdc60((short *)&words) == 0) {
                m_14 = ascent;
                m_16 = descent;
                m_1a = leading;
                m_18 = widest;
                m_08 = first;
                m_0c = last;
                m_24 = kern;
                m_28 = words * 2;
                m_2c = height;
                int n = last - first + 1;
                m_30 = 1;
#if VERSION > 8
                m_34 = new Range_v26[m_30];
#else
                m_34 = new Range_v26[1];
#endif
                int count = m_0c - m_08 + 1;
                int table = at + widths * 2 + 0x10;
                s->FUN_v26_004cdfa0(table + start, 0);
#if VERSION > 8
                unsigned short *data = new unsigned short[n + 2];
#else
                int size = n * 2 + 4;
                unsigned short *data = (unsigned short *)new char[size];
#endif
                m_34->glyphs = new Glyph_v26[count];
                m_34->first = m_08;
                m_34->last = m_0c;
#if VERSION > 8
                int size = (n + 2) * 2;
                if (s->FUN_004c0dc0(data, size) == 0) {
#else
                if (s->FUN_004c0dc0(data, size) == 0) {
#endif
                    Glyph_v26 *g = m_34->glyphs;
                    unsigned short *p = data;
                    while (count--) {
                        if (s->FUN_004c0d80() != 0)
                            break;
                        g->width = *p & 0xff;
                        g->left = *p >> 8;
                        g++;
                        p++;
                    }
                    m_34->glyphs[0x20].left = 0;
                    m_38.width = data[n] & 0xff;
                    m_38.left = data[n] >> 8;
                }
                delete[] data;
                s->FUN_v26_004cdfa0(table - (n << 1) + start - 4, 0);
#if VERSION > 8
                unsigned short *places = new unsigned short[n + 2];
#else
                unsigned short *places = (unsigned short *)new char[size];
#endif
                count = m_0c - m_08 + 1;
                if (s->FUN_004c0dc0(places, size) == 0) {
                    Glyph_v26 *g = m_34->glyphs;
                    unsigned short *p = places;
                    while (count--) {
                        if (s->FUN_004c0d80() != 0)
                            break;
                        g->offset = p[0];
                        g->bits = p[1] - g->offset;
                        p++;
                        g++;
                    }
                    m_38.offset = places[n];
                    m_38.bits = places[n + 1] - m_38.offset;
                }
                delete[] places;
                s->FUN_v26_004cdfa0(at + start + 0x1a, 0);
                m_20 = new unsigned char[m_2c * m_28];
                s->FUN_004c0dc0(m_20, m_2c * m_28);
            }
        }
    }
    return s->FUN_004c0d80();
}

// FUNCTION 0x005220e0
int __cdecl FUN_005220e0(Class_004ea090 *file, int type, int id, Class_004ea2f0 *r, int op, int a, int b)
{
    int done = 0;
    switch (op) {
    case 2:
        if (r->m_10) {
#if !AUTOMENU_10
            Cache_005220e0 *cache = FUN_004ca8e0()->V19(type);
            if (cache) {
                int n = cache->V18(r, b, 1);
                if (n == 1 || n == 2)
                    return 0;
                cache->V21(r->m_0c);
            }
#endif
            Class_00521fd0 *font = r->m_10;
            font->m_1c = 0;
            delete font;
            r->FUN_004ea2f0();
            done = 1;
        }
        break;
    case 3: {
#if AUTOMENU_10
        int size = r->m_0c;
        int pos = r->m_08;
#else
        int pos = r->m_08;
        int size = r->m_0c;
#endif
#if !AUTOMENU_10
        Cache_005220e0 *cache = FUN_004ca8e0()->V19(type);
        if (cache)
            cache->V19(type, size, 0, 1);
#endif
        if (type == 0x544e4f46) {
#if VERSION >= V1_0_0_26
            Class_00521fd0 *font = new Class_00521fd0;
            Class_004c0d80 *s = file->FUN_v26_004fa680();
            if (s) {
                if (s->FUN_v26_004cdfa0(pos, 0) == 0) {
                    if (font->FUN_v26_00536e10(s) == 0) {
                        font->m_1c = r;
                        r->m_10 = font;
                        r->m_18 = a;
                        done = 1;
                        if (cache)
                            cache->V22(r->m_0c);
                    } else
                        delete font;
                } else
                    delete font;
            } else
                delete font;
#else
            unsigned char *data = (unsigned char *)malloc(size);
            if (data && file->FUN_004e9cf0(pos, size, data) == 0) {
                Class_00521fd0 *font = new Class_00521fd0(data);
                font->m_1c = r;
                r->m_10 = font;
                r->m_18 = a;
                done = 1;
#if !AUTOMENU_10
                if (cache)
                    cache->V22(r->m_0c);
#endif
            }
#endif
        }
        break;
    }
    default: {
        Cache_005220e0 *cache = FUN_004ca8e0()->V19(type);
        if (cache)
            return cache->V8(file, type, r, op, a, b);
    }
    }
    return done;
}

// FUNCTION 0x00522300
int Class_00521fd0::vf_7(unsigned short ch, int x)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    unsigned short c = FUN_00522c40(ch);
#if VERSION >= V1_0_0_26
    Glyph_v26 *g = FUN_v26_00538210(c);
#else
    unsigned short g = m_38[c - m_08];
    if (g == 0xffff)
        g = m_38[m_30];
#endif
    int add;
    if (c == 0x20)
        add = 0;
    else
        add = m_24;
#if VERSION >= V1_0_0_26
    return g->width + add;
#else
    return (short)((g & 0xff) + add);
#endif
}

// FUNCTION 0x00522360
WIDTH Class_00521fd0::vf_8(unsigned short ch, int x)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    unsigned short c = FUN_00522c40(ch);
#if VERSION >= V1_0_0_26
    return FUN_v26_00538210(c)->width;
#else
    unsigned short g = m_38[c - m_08];
    if (g == 0xffff)
        g = m_38[m_30];
    return g & 0xff;
#endif
}

// FUNCTION 0x005223a0
bool Class_00521fd0::vf_9(unsigned short ch, int *out, int x)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    unsigned short c = FUN_00522c40(ch);
#if VERSION >= V1_0_0_26
    Glyph_v26 *g = FUN_v26_00538210(c);
#else
    c -= m_08;
    short g = m_38[c];
    if (g == -1)
        g = m_38[m_30];
#endif
    int add;
    if (c == 0x20)
        add = 0;
    else
        add = m_24;
#if VERSION >= V1_0_0_26
    out[0] = g->left + add;
    out[2] = g->width;
#else
    out[0] = (char)(g >> 8) + add;
    out[2] = g & 0xff;
#endif
    short y = m_14;
    out[1] = -y;
    out[3] = m_16;
    return true;
}

// FUNCTION 0x005224c0
void Class_00521fd0::vf_10(unsigned short ch, int x, int y, Style_005224c0 *st, Surface_005224c0 *s)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    int mode = st->m_38;
    if (mode == -1)
        mode = 0;
#if VERSION > 8
    if (mode < 0 || mode >= 9)
#else
    else if (mode < 0 || mode >= 9)
#endif
        return;
#if VERSION >= V1_0_0_26
    ch = FUN_00522c40(ch);
    Glyph_v26 *pic = FUN_v26_00538210(ch);
    int left;
    if (ch == 0x20)
        left = 0;
    else
        left = pic->left + m_24;
    int g = pic->width;
#else
    ch = FUN_00522c40(ch) - m_08;
    unsigned char *font = m_34;
    int g = m_38[ch];
    if ((unsigned short)g == 0xffff) {
        ch = m_30;
        g = m_38[ch];
    }
    int left;
    if (ch == 0x20)
        left = 0;
    else
        left = (char)(g >> 8) + m_24;
    g &= 0xff;
#endif
    int x0 = x + left;
#if VERSION >= V1_0_0_26
    int x1 = x + g;
#else
    int x1 = x + (g & 0xff);
#endif
    if (x0 > x)
        x0 = x;
#if VERSION >= V1_0_0_26
    int y0 = y - m_14;
#if VERSION > 8
    int y1 = y + m_16;
#endif
    int h = m_2c;
#if VERSION < 9
    int y1 = y + m_16;
#endif
    int wide = g;
#else
    int wide = g;
    int y0 = y - m_14;
    int y1 = y + m_16;
    int h = m_2c;
#endif
    // The shadow is left out if the text is too dark for it.
    bool shadow = st->m_44 & 1;
    int least = FUN_v1512_00529b90();
    if (shadow) {
        Class_004f47c0 *colors;
        if (least > 0 && (colors = st->FUN_004f47c0()) != 0 && (g_v1512_006d8fa4[colors->m_v1512_1c[*(int *)&st->m_20]] & 0x3f) < least) {
            shadow = false;
        } else {
            x1 += st->m_3c;
            y1 += st->m_40;
            wide += st->m_3c;
            h += st->m_40;
            if (st->m_38 == -1 || mode == 0)
                mode = 1;
        }
    }
    Rect4 clip;
    s->GetClipRect(&clip);
    if (y0 < clip.m_0c && y0 + m_2c > clip.m_04 && x0 < clip.m_08 && x1 > clip.m_00) {
#if VERSION >= V1_0_0_26
        int shift = pic->offset;
        int bits = pic->bits;
        int byte = shift >> 3;
        shift &= 7;
#else
        unsigned short *o = (unsigned short *)(font + m_3c + ch * 2);
        int end = o[1];
        int shift = o[0];
        int bits = end - shift;
        int byte = shift >> 3;
        shift &= 7;
#endif
        int pitch = st->m_48;
        char *buf = st->FUN_004f47e0();
        FUN_004d2e70(buf, pitch * h, st->m_24);
        int clear;
        if (st->m_24 == 0xff)
            clear = 1;
        if (ch == 0x20)
            bits = -1;
        char *d;
#if VERSION > 8
        int rows;
#endif
        if (shadow) {
            unsigned char *src = PICTURE + byte;
            char *dst = buf + st->m_40 * pitch + st->m_3c + left;
#if VERSION > 8
            for (rows = m_2c; rows; rows--) {
#else
            for (int rows = m_2c; rows; rows--) {
#endif
                unsigned char mask = 0x80 >> shift;
                unsigned char *p = src;
                d = dst;
#if VERSION > 8
                int i = 0;
#endif
                unsigned char v = bits > 0 ? *p : 0;
#if VERSION < 9
                int i = 0;
#endif
                while (i++ < g) {
                    if (mask & v)
                        *d++ = st->m_1c;
                    else
                        d++;
                    if (i >= bits)
                        v = 0;
                    else {
                        mask >>= 1;
                        if (mask == 0) {
#if VERSION > 8
                            mask = 0x80;
#endif
                            v = *++p;
#if VERSION < 9
                            mask = 0x80;
#endif
                        }
                    }
                }
                dst += pitch;
                if (src)
                    src += m_28;
            }
        }
        unsigned char *src = PICTURE + byte;
#if VERSION > 8
        rows = m_2c;
#else
        int rows = m_2c;
#endif
        char *dst = buf + left;
        char color = st->m_20;
        for (; rows; rows--) {
#if VERSION > 8
            unsigned char mask = 0x80 >> shift;
#endif
            unsigned char *p = src;
#if VERSION < 9
            unsigned char mask = 0x80 >> shift;
#endif
            d = dst;
            int i = 0;
            unsigned char v = bits > 0 ? *p : 0;
            while (i < g) {
                if (mask & v)
                    *d++ = color;
                else
                    d++;
                i++;
                if (i >= bits)
                    v = 0;
                else {
                    mask >>= 1;
                    if (mask == 0) {
                        mask = 0x80;
                        v = *++p;
                    }
                }
            }
            dst += pitch;
            if (src)
                src += m_28;
        }
        int cutTop = y0 < clip.m_04 ? clip.m_04 - y0 : 0;
        if (y1 > clip.m_0c)
            h = clip.m_0c - y0;
        int cutLeft = x0 < clip.m_00 ? clip.m_00 - x0 : 0;
        int cutRight = x1 > clip.m_08 ? x1 - clip.m_08 : 0;
        y0 += cutTop;
        if (x0 < clip.m_00)
            x0 = clip.m_00;
        h -= cutTop;
        char *from = buf + (cutTop * pitch + cutLeft);
        int skip = cutRight - wide + cutLeft + pitch;
        wide -= cutRight + cutLeft;
        if (h > 0 && wide > 0) {
            char *to = (char *)s->Offset(x0, y0);
            int kind = FUN_004f1000(1, s->Format());
#if VERSION < V1_0_0_26
            if (gM_00697140)
                EnterCriticalSection(&g_006972b0);
#endif
            if (kind >= 1 && kind <= 3) {
                st->FUN_004f47c0()->FUN_004ec9a0(s->Format());
                if (clear) {
                    if (g_0064a480[kind][mode])
                        g_0064a480[kind][mode](from, h, wide, skip, (char *)st->FUN_004f47c0() + PALETTE_COLORS, to, s->Pitch());
                } else {
                    if (g_0064a264[kind][mode])
                        g_0064a264[kind][mode](from, h, wide, skip, (char *)st->FUN_004f47c0() + PALETTE_COLORS, to, s->Pitch());
                }
            } else {
                if (clear) {
                    Draw2_005224c0 *draw = (Draw2_005224c0 *)&g_0064a480[kind][mode];
                    if (*draw)
                        (*draw)(from, h, wide, skip, to, s->Pitch());
                } else {
                    Draw2_005224c0 *draw = (Draw2_005224c0 *)&g_0064a264[kind][mode];
                    if (*draw)
                        (*draw)(from, h, wide, skip, to, s->Pitch());
                }
            }
#if VERSION < V1_0_0_26
            if (gM_00697140)
                LeaveCriticalSection(&g_006972b0);
#endif
        }
    }
}
#endif
