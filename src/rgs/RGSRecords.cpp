// CL_FLAGS: /O2 /GX /Ob2 /MT /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// AT v26 0x005ca3f0 ?insert@?$vector@VClass_005b4630@@V?$allocator@VClass_005b4630@@@std@@@std@@QAEXPAVClass_005b4630@@IABV3@@Z
// AT v26 0x005ca720 ?_Construct@std@@YAXPAVClass_005b4630@@ABV2@@Z
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include <fstream.h>
#include <vector>
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#pragma hdrstop     // where the precompiled part ends is FITTED
#include "cglib/CYString.h"
#if VERSION > 8
// (FITTED: no copy; it has no free place under its name)
typedef std::vector<CYString>::const_iterator NameIter_v1522;
template <> __declspec(dllimport) __forceinline std::_Nonscalar_ptr_iterator_tag std::_Ptr_cat(NameIter_v1522 &, CYString *&) { std::_Nonscalar_ptr_iterator_tag t; return t; }
#endif
#include "common/pathcopy.h"
#if VERSION > 8
// (FITTED: written out, because _Checked_iterator_base has no free place; the dead call sets when it is compiled, as in src/game/ui/SaveGameController.cpp)
template <> inline const CYString *std::_Checked_base(std::vector<CYString>::const_iterator &it, std::_Different_checked_iterator_base_type_tag) { if (0) *(std::vector<CYString>::iterator *)&it += 1; return it._Myptr; }
#endif
#if VERSION > 7
#include "common/files_v1512.h"
#endif
// Object obj513 of the link (config/1.0.0.4/sources.tsv).

// AT v1512 0x00604470 ??1Class_005a4640@@UAE@XZ
// AT 0x005a76b0 ??0RGSSetOfDistPatterns@@QAE@XZ
// AT 0x005a7740 ??0RGSSetOfDistPatterns@@QAE@ABV0@@Z
// AT 0x005a78b0 ??1RGSSetOfDistPatterns@@QAE@XZ
// AT 0x005b8bb0 ??0RGSSetOfFractalSettings@@QAE@XZ
// AT 0x005b8c40 ??0RGSSetOfFractalSettings@@QAE@ABV0@@Z
// AT 0x005b8db0 ??1RGSSetOfFractalSettings@@QAE@XZ
// AT 0x005b6a30 ??0Class_005b6a30@@QAE@XZ
// AT 0x005b6ae0 ??1Class_005b6a30@@QAE@XZ
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x004c0d60 ??1Class_004c0d60@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVClass_Mgr_004ca8e0@@XZ
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x004ea090 ??0Class_004ea090@@QAE@XZ
// AT 0x004ea0b0 ??1Class_004ea090@@QAE@XZ
// AT 0x004ea9a0 ??0Class_StreamOuter@@QAE@PAVClass_004c0630@@PAVClass_004ea090@@@Z
// AT 0x005e61f7 ?seekp@ostream@@QAEAAV1@J@Z
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x005e642f ??0ofstream@@QAE@PBDHH@Z
// AT 0x005e66cc ?close@ofstream@@QAEXXZ
// AT 0x005e65fe ??1ofstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x005e5428 ?close@ifstream@@QAEXXZ
// AT 0x005e532c ??1ifstream@@UAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005b6410 ??0Class_005b6410@@QAE@XZ
// AT 0x005b6510 ??1Class_005b6410@@QAE@XZ
// AT 0x005b6520 ??4Class_005b6410@@QAEAAV0@ABV0@@Z
// AT 0x005a1400 ??0RGSDistributionPattern@@QAE@XZ
// AT 0x005a1500 ??1RGSDistributionPattern@@QAE@XZ
// AT 0x005a1580 ??4RGSDistributionPattern@@QAEAAV0@ABV0@@Z
// AT 0x005a4640 ??0Class_005a4640@@QAE@ABV0@@Z
// AT 0x005a46b0 ??1Class_005a4640@@QAE@XZ
// AT v1512 0x00608df0 ??1RGSSetOfDistPatterns@@UAE@XZ
// AT v1512 0x00617f90 ??1RGSSetOfFractalSettings@@UAE@XZ
// AT v1512 0x00601960 ??1RGSDistributionPattern@@UAE@XZ

extern "C" int __cdecl FUN_005e87cd(char *out, const char *fmt, ...);


#if VERSION >= V1_0_0_26
void FUN_004bb6a0(const char *msg, ...);
#else
void FUN_004bb6a0(const char *msg);
#endif

// Classes not identified yet, named after their first known function. Only what these functions use is declared.

// an element of the lists below (its first known function is the accessor at 0x005a4c70)
class Class_005a4c70 {
public:
    int FUN_005a4c70();
};

// a node of a pattern (0x18 bytes)
class Class_005a4640 {
public:
    Class_005a4640(const Class_005a4640 &o);
#if VERSION > 7
    virtual ~Class_005a4640();
#else
    ~Class_005a4640();
#endif
    int FUN_005ac000() const;
#if VERSION > 7
    char m_04[0x14];
#else
    char m_00[0x18];
#endif
#if VERSION >= V1_0_0_26
    int v26_18;
#endif
};

// a pattern: a name and its nodes (0x28 bytes)
class RGSDistributionPattern : public Class_005a4c70 {
public:
    RGSDistributionPattern();
#if VERSION > 7
    virtual ~RGSDistributionPattern();
#else
    ~RGSDistributionPattern();
#endif
    RGSDistributionPattern &operator=(const RGSDistributionPattern &o);
    CYName FUN_005a4c90();
    int FUN_005a24f0();
    const Class_005a4640 &FUN_005a2290(int i) const;
#if VERSION > 7
    char m_04[0x34];
#elif VERSION >= V1_0_0_26
    char m_00[0x38];
#else
    char m_00[0x28];
#endif
};

// a region record: tag, name and five more values
class Class_005b6410 {
public:
    Class_005b6410();
    ~Class_005b6410();
    Class_005b6410 &operator=(const Class_005b6410 &o);
    int FUN_005b65a0();
    int FUN_005b65c0();
    int FUN_005b6600();
    CYName FUN_005b6610();
#if VERSION >= V1_0_0_26
    char m_00[0x24];
#else
    char m_00[0x1c];
#endif
};

// the map the regions belong to
class Class_0049fb90 {
public:
    int FUN_004a0720();
    const Class_005b6410 &FUN_004a05e0(int i);
};

struct Class_StreamOuter;

// a keyed list (0x14 bytes, wraps a tree)
class RGSSetOfDistPatterns {
public:
    RGSSetOfDistPatterns();
    RGSSetOfDistPatterns(const RGSSetOfDistPatterns &other);
#if VERSION > 7
    virtual ~RGSSetOfDistPatterns();
#else
    ~RGSSetOfDistPatterns();
#endif
    int FUN_005a7fb0();
#if VERSION > 8
    bool operator==(const RGSSetOfDistPatterns &o) const;
    bool operator!=(const RGSSetOfDistPatterns &o) const;
    void Clear();
#endif
    Class_005a4c70 *FUN_005a7fc0(int index);
#if VERSION > 8
    // AT v1522 0x00547ab0 ?Changed_v1522_00547ab0@RGSSetOfDistPatterns@@QAEPAVClass_005a4c70@@H@Z
    Class_005a4c70 *Changed_v1522_00547ab0(int index);     // the same for a set that is not const
    // AT v1522 0x005479d0 ?Changed_v1522_005479d0@RGSSetOfDistPatterns@@QAEPAVClass_005a4c70@@H@Z
    Class_005a4c70 *Changed_v1522_005479d0(int key);
#endif
    Class_005a4c70 *FUN_005a7fa0(int index);
    void FUN_005a7f70(Class_005a4c70 *item);
    bool FUN_005a7b40(unsigned tag, Class_StreamOuter *s);
    bool FUN_005a7bf0(unsigned tag, void *h);
    RGSSetOfDistPatterns &FUN_005a79a0(const RGSSetOfDistPatterns &other);
    virtual void V0();
    char m_04[VERSION > 8 ? 0x20 : 0x10];
};

// a second kind of keyed list (0x14 bytes)
class RGSSetOfFractalSettings {
public:
    RGSSetOfFractalSettings();
    RGSSetOfFractalSettings(const RGSSetOfFractalSettings &other);
#if VERSION > 7
    virtual ~RGSSetOfFractalSettings();
#else
    ~RGSSetOfFractalSettings();
#endif
    void FUN_005b9440(void *item);
    void *FUN_005b9560(int index);
#if VERSION > 8
    // AT v1522 0x0055a8c0 ?Changed_v1522_0055a8c0@RGSSetOfFractalSettings@@QAEPAXH@Z
    void *Changed_v1522_0055a8c0(int n);
    // AT v1522 0x0055a930 ?At_v1522_0055a930@RGSSetOfFractalSettings@@QBEPAXH@Z
    void *At_v1522_0055a930(int n) const;
#endif
    void FUN_005b9410(void *item);
    bool FUN_005b9040(unsigned tag, Class_StreamOuter *s);
    bool FUN_005b90f0(unsigned tag, void *h);
    int FUN_005b9550();
#if VERSION > 8
    bool operator==(const RGSSetOfFractalSettings &o) const;
    bool operator!=(const RGSSetOfFractalSettings &o) const { return !(*this == o); }
    void Clear();
#endif
    RGSSetOfFractalSettings &FUN_005b8ea0(const RGSSetOfFractalSettings &other);
    virtual void V0();
    char m_04[VERSION > 8 ? 0x20 : 0x10];
};

#if VERSION > 8
inline bool RGSSetOfDistPatterns::operator!=(const RGSSetOfDistPatterns &o) const
{
    return !(*this == o);
}
#endif

// a 0x10 byte element
class Class_005b6a30 {
public:
    Class_005b6a30();
    ~Class_005b6a30();
    Class_005b6a30 &FUN_005b6b30(const Class_005b6a30 &other);
#if VERSION > 8
    bool operator==(const Class_005b6a30 &o) const;
    bool operator!=(const Class_005b6a30 &o) const { return !(*this == o); }
    void Clear();
#endif
    char m_00[0x10];
};

// ---- the file's stream objects (their functions are elsewhere) ----
class Class_004c0630 {
public:
#if VERSION > 7
    Class_004c0630(ostream *os) : m_00(os), m_04(0), m_08(0), m_0c(0) {}
#else
    Class_004c0630(ostream *os) : m_00(os), m_04(0), m_08(0) {}
#endif
    ~Class_004c0630();
    ostream *Stream() { return m_00; }
    bool IsGood() { return FUN_004c0630() == 0; }
    int FUN_004c0630();
#if VERSION >= V1_0_0_26
    int FUN_004c0750(int v);
#endif
    int FUN_004c07a0(int v);
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

class Class_004e9970;
class Class_004ea090 {
public:
    Class_004ea090();
    ~Class_004ea090();
    bool FUN_004ead80(int id, int v);
    bool FUN_004eaa90(Class_004c0630 *s);
    Class_004e9970 *FUN_004e9ac0(int id, int index);
    char m_00[0x14];
};

struct Class_StreamOuter {
    Class_StreamOuter(Class_004c0630 *s, Class_004ea090 *list);
    int m_00;
    int m_04;
    Class_004c0630 *m_08;
    Class_004ea090 *m_0c;
};

class Class_004e9970 {
public:
    void FUN_004ea510(Class_StreamOuter *s, int index, int z);
    void FUN_004ea590(Class_StreamOuter *s);
};

#if VERSION > 8
#define Class_004c0d60 Class_004c0d80        // (one class of the program: one name in 2018)
#endif
class Class_004c0d60 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Class_004c0d60(istream *is) : m_00(is), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Class_004c0d60(istream *is) : m_00(is), m_04(0), m_08(0), v26_09(0) {}
#endif
#else
    Class_004c0d60(istream *is) : m_00(is), m_04(0), m_08(0) {}
#endif
    ~Class_004c0d60();
#if VERSION >= V1_0_0_26
    int FUN_004c0e00(int *p);
#endif
    int FUN_004c0e50(int *p);
    istream *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_0c;
    int m_v1512_18;
#endif
};

// the version tags of the pattern file's parts
extern int g_00650294;
extern int g_00650298;
extern int g_006502f8;
extern int g_00650314;
#if VERSION >= V1_0_0_26
int g_00650418 =
#include "00650418.h"
;
#else
int g_00650418 =
#include "00650418.h"
;
#endif
extern int g_0065050c;

// the chunk header with its inline constructors (vtables 0x00615ad0 and 0x006147a8)
#if VERSION > 8
#include "common/blkheader_v1522.h"
#include "common/blkheader_v1522_inl.h"
#else
class BLKHeader {
public:
    BLKHeader(unsigned tag, Class_004c0630 *s) : m_18(s)
    {
#if VERSION > 8                 // (Set_00430070 is inline there)
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
#else
        m_1c = 0;
        Set_00430070(tag, 0);
#endif
    }
    BLKHeader(Class_004c0d60 *s) : m_1c(s)
    {
        m_18 = 0;
        Set_00430070(0, 0);
    }
    virtual int FUN_004c0230();
    virtual int FUN_004c0290();
    virtual int FUN_004c02f0();
    virtual int FUN_004c0320();
    void Set_00430070(unsigned tag, int size)
    {
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
    }
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_004c0630 *m_18;
    Class_004c0d60 *m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
    virtual int FUN_004c0230();
    virtual int FUN_004c0290();
    virtual int FUN_004c02f0();
    virtual int FUN_004c0320();
    BLKHeaderEx(unsigned tag, Class_004c0630 *s, int version) : BLKHeader(tag, s)
    {
        m_20 = version;
        m_24 = 0;
        m_0c = 0x10;
    }
    BLKHeaderEx(Class_004c0d60 *s) : BLKHeader(s)
    {
        m_20 = 0;
        m_24 = 0;
        m_0c = 0x10;
    }
    int FUN_004c03f0();
    int FUN_004c0510();
    int m_20;
    int m_24;
};
#endif

class Class_Mgr_004ca8e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
#if VERSION > 7
    virtual void v10(); virtual void v1512_2c(); virtual void v11(); virtual void v12();
#else
    virtual void v10(); virtual void v11(); virtual void v12();
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_0d();
#endif
    virtual Class_004c0d60 *v13(Class_StreamOuter *s, int tag, int index, int z);
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
#if VERSION >= V1_0_0_26
    virtual void v26_19();
#endif
#if VERSION > 7
    virtual void *v25(const CYString &name);
#else
    virtual void *v25(int a);
#endif
    virtual void v26(void *p);
};
Class_Mgr_004ca8e0 *FUN_004ca8e0();
extern "C" void __cdecl FUN_005b6c60(void *src, Class_005b6a30 *dst);
extern "C" void __cdecl FUN_005b6cd0(void *src, Class_005b6a30 *dst);
ostream *FUN_005a7cc0(ostream *os, const RGSSetOfDistPatterns *m);
istream *FUN_005a7d90(istream *is, RGSSetOfDistPatterns *m);
ostream *FUN_005b91c0(ostream *os, RGSSetOfFractalSettings *m);
istream *FUN_005b9290(istream *is, RGSSetOfFractalSettings *m);
class Class_005b4630;
ostream *FUN_005b5000(ostream *os, Class_005b4630 *p);
istream *FUN_005b5110(istream *is, Class_005b4630 *p);

// the pattern record, 0xb8 bytes
class Class_005b4630 {
public:
    Class_005b4630();
    Class_005b4630(const Class_005b4630 &other);
    ~Class_005b4630();
    Class_005b4630 &operator=(const Class_005b4630 &other);
    bool FUN_005b48e0(Class_StreamOuter *s);
    bool FUN_005b4940(Class_StreamOuter *s, int index);
    bool FUN_005b49f0(Class_004c0630 *s);
#if VERSION >= V1_0_0_26
    bool FUN_005b4cc0(const CYString &name);
#else
    bool FUN_005b4cc0(const char *name);
#endif
    bool FUN_005b4f70(const char *name);
#if VERSION >= V1_0_0_26
    RWTValOrderedVector<CYString> FUN_v26_005c9790(int id);
#else
    RWTValOrderedVector<CYString> FUN_005b55e0(int id, Class_0049fb90 *map);
#endif
    RWTValOrderedVector<CYString> FUN_005b5840(int id);
    RWTValOrderedVector<CYString> FUN_005b5b30(int id);
#if VERSION >= V1_0_0_26
    RWTValOrderedVector<CYString> FUN_v26_005c9e60(int id);
#else
    RWTValOrderedVector<CYString> FUN_005b5e40(int id, Class_0049fb90 *map);
#endif
#if VERSION >= V1_0_0_26
    RWTValOrderedVector<CYString> FUN_v26_005c9fa0(int id);
#else
    RWTValOrderedVector<CYString> FUN_005b6100(int id, Class_0049fb90 *map);
#endif
    bool FUN_005b4d60(Class_StreamOuter *s);
    bool FUN_005b4dc0(void *h);
    void FUN_005b62f0();
#if VERSION > 8
    bool operator==(const Class_005b4630 &o) const;
    void Clear();
#endif
#if VERSION > 7
    bool FUN_005b4f20(const char *a);
#else
    bool FUN_005b4f20(int a);
#endif
    int FUN_005b5580();
    void FUN_005b5590(int v);
    void FUN_005b55a0(void *item);
    void *FUN_005b55b0(int index);
    bool FUN_005b55c0(void *item);
    int FUN_005b57d0();
    int FUN_005b57e0();
    int FUN_005b57f0();
    Class_005a4c70 *FUN_005b5800(int index);
    Class_005a4c70 *FUN_005b5820(int index);
    bool FUN_005b5a90(int unused, Class_005a4c70 *item);
    int FUN_005b5ab0();
    Class_005a4c70 *FUN_005b5ac0(int index);
    Class_005a4c70 *FUN_005b5ae0(int index);
    bool FUN_005b5b00(int unused, Class_005a4c70 *item);
    int FUN_005b5b20();
    Class_005a4c70 *FUN_005b5d70(int index);
    Class_005a4c70 *FUN_005b5d80(int index);
    Class_005b6a30 *FUN_005b5d90(int index);
    bool FUN_005b5db0(int index, const Class_005b6a30 *value);
    RGSSetOfDistPatterns &FUN_005b5de0(const RGSSetOfDistPatterns &other);
    RGSSetOfDistPatterns *FUN_005b5e00();
    RGSSetOfDistPatterns &FUN_005b5e10(const RGSSetOfDistPatterns &other);
    RGSSetOfDistPatterns *FUN_005b5e30();
    RGSSetOfDistPatterns &FUN_005b6030(const RGSSetOfDistPatterns &other);
    RGSSetOfDistPatterns *FUN_005b6040();
    RGSSetOfDistPatterns &FUN_005b6050(const RGSSetOfDistPatterns &other);
    RGSSetOfDistPatterns *FUN_005b6060();
    RGSSetOfFractalSettings *FUN_005b6070();
    RGSSetOfFractalSettings &FUN_005b6080(const RGSSetOfFractalSettings &other);
    Class_005a4c70 *FUN_005b6090(int id);
    Class_005a4c70 *FUN_005b60e0(int index);
    Class_005a4c70 *FUN_005b60f0(int index);
#if VERSION > 8
    // The same members for a record that is not const (or is): the program has each of them twice.
    void *FUN_v1522_00555fd0(int n);
    void *FUN_v1522_00555fe0(int n);
    Class_005a4c70 *FUN_v1522_00556040(int n);
    Class_005a4c70 *FUN_v1522_00556060(int key);
    Class_005a4c70 *FUN_v1522_005560b0(int key);
    Class_005a4c70 *FUN_v1522_005560d0(int n);
    Class_005a4c70 *FUN_v1522_00556120(int n);
    Class_005a4c70 *FUN_v1522_00556140(int key);
    const Class_005b6a30 *FUN_v1522_00556180(int index);
    RGSSetOfDistPatterns *FUN_v1522_005561f0();
    RGSSetOfDistPatterns *FUN_v1522_00556220();
    RGSSetOfDistPatterns *FUN_v1522_00556250();
    RGSSetOfDistPatterns *FUN_v1522_00556280();
    RGSSetOfFractalSettings *FUN_v1522_005562a0();
    Class_005a4c70 *FUN_v1522_005562c0(int key);
    Class_005a4c70 *FUN_v1522_005562e0(int n);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void Set08(bool v) { m_v1522_08 = v; }              // (the name that src/rgseditor/questdata.h has for it)
#else
    void Copied_v1522(bool v) { m_v1522_08 = v; }
#endif
#endif

    int m_00;
#if VERSION >= V1_0_0_26
    int v26_04;                 // 'leR' when made; saved ahead of m_00
#if VERSION > 8
    bool m_v1522_08;            // another set was copied into this one
#endif
#endif
    RGSSetOfFractalSettings m_04;
    RGSSetOfDistPatterns m_18;
    RGSSetOfDistPatterns m_2c;
#if VERSION < V1_1_0_7
    Class_005b6a30 m_40[5];
#endif
    RGSSetOfDistPatterns m_90;
    RGSSetOfDistPatterns m_a4;
#if VERSION >= V1_1_0_7
    Class_005b6a30 m_40[5];     // (behind the others since)
#endif
};

// FUNCTION 0x005b4630
Class_005b4630::Class_005b4630() : m_00(0)
#if VERSION >= V1_0_0_26
    , v26_04('leR')
#endif
#if VERSION > 8
    , m_v1522_08(false)
#endif
{
}

// FUNCTION 0x005b46d0
Class_005b4630::Class_005b4630(const Class_005b4630 &other)
#if VERSION >= V1_0_0_26
#if VERSION > 8
    : m_00(other.m_00), v26_04(other.v26_04), m_v1522_08(false), m_04(other.m_04), m_18(other.m_18), m_2c(other.m_2c), m_90(other.m_90), m_a4(other.m_a4)
#else
    : m_00(other.m_00), v26_04(other.v26_04), m_04(other.m_04), m_18(other.m_18), m_2c(other.m_2c), m_90(other.m_90), m_a4(other.m_a4)
#endif
#else
    : m_00(0), m_04(other.m_04), m_18(other.m_18), m_2c(other.m_2c), m_90(other.m_90), m_a4(other.m_a4)
#endif
{
    for (int i = 0; i < 5; i++)
        m_40[i].FUN_005b6b30(other.m_40[i]);
}

// FUNCTION 0x005b47b0
Class_005b4630::~Class_005b4630()
{
}

// FUNCTION 0x005b4850
Class_005b4630 &Class_005b4630::operator=(const Class_005b4630 &other)
{
    if (this == &other)
        return *this;
    m_a4.FUN_005a79a0(other.m_a4);
    m_90.FUN_005a79a0(other.m_90);
    m_18.FUN_005a79a0(other.m_18);
    m_2c.FUN_005a79a0(other.m_2c);
    m_04.FUN_005b8ea0(other.m_04);
#if VERSION >= V1_0_0_26
    m_00 = other.m_00;
    v26_04 = other.v26_04;
#endif
#if VERSION > 8
    m_v1522_08 = true;
#endif
    for (int i = 0; i < 5; i++)
        m_40[i].FUN_005b6b30(other.m_40[i]);
    return *this;
}

#if VERSION <= 8
// FUNCTION 0x005b48e0
bool Class_005b4630::FUN_005b48e0(Class_StreamOuter *s)
{
    for (int i = 0; i < 5; i++) {
        Class_004e9970 *g = s->m_0c->FUN_004e9ac0(0x56506752, i);
        if (g) {
            g->FUN_004ea510(s, i, 0);
            FUN_005b6c60(s->m_08->m_00, &m_40[i]);
            g->FUN_004ea590(s);
        }
    }
    return s->m_08->FUN_004c0630() == 0;
}
#endif

#if VERSION > 8
#endif

#if VERSION <= 8
// FUNCTION 0x005b4940
bool Class_005b4630::FUN_005b4940(Class_StreamOuter *s, int index)
{
    Class_004e9970 *g = s->m_0c->FUN_004e9ac0(0x4e436752, index);
    if (g) {
        g->FUN_004ea510(s, index, 0);
#if VERSION > 8
        BLKHeaderEx h((Class_Stream_004c0dc0 *)s->m_08, 0x4e436752, 0, g_00650418, 0);
#else
        BLKHeaderEx h(0x4e436752, s->m_08, g_00650418);
#endif
        if (h.FUN_004c03f0() == 0)
        {
#if VERSION >= V1_0_0_26
            s->m_08->FUN_004c0750(v26_04);
#endif
            s->m_08->FUN_004c07a0(m_00);
        }
        g->FUN_004ea590(s);
    }
    return s->m_08->FUN_004c0630() == 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005b49f0
bool Class_005b4630::FUN_005b49f0(Class_004c0630 *s)
{
    Class_004ea090 *list = new Class_004ea090;
    list->FUN_004ead80(0x4e436752, 1);
    list->FUN_004ead80(0x56506752, 5);
    list->FUN_004ead80(0x53446752, m_90.FUN_005a7fb0());
    list->FUN_004ead80(0x54446752, m_a4.FUN_005a7fb0());
    list->FUN_004ead80(0x4f446752, m_2c.FUN_005a7fb0());
    list->FUN_004ead80(0x4c446752, m_18.FUN_005a7fb0());
    list->FUN_004ead80(0x53466752, m_04.FUN_005b9550());
    if (list->FUN_004eaa90(s)) {
        Class_StreamOuter outer(s, list);
        FUN_005b4940(&outer, 0);
        FUN_005b48e0(&outer);
        m_90.FUN_005a7b40(0x53446752, &outer);
        m_a4.FUN_005a7b40(0x54446752, &outer);
        m_2c.FUN_005a7b40(0x4f446752, &outer);
        m_18.FUN_005a7b40(0x4c446752, &outer);
        m_04.FUN_005b9040(0x53466752, &outer);
        s->Stream()->seekp(0);
        list->FUN_004eaa90(s);
    }
    delete list;
#if VERSION > 8         // (the program has no copy of the helper)
    return (s->FUN_004c0630() == 0);
#else
    return s->IsGood();
#endif
}
#endif

// FUNCTION 0x005b4cc0
#if VERSION >= V1_0_0_26
bool Class_005b4630::FUN_005b4cc0(const CYString &name)
{
    bool ok = false;
#if VERSION > 7
    ofstream f(FUN_v1512_005019f0()->Resolve(name, 0).data(), ios::out | ios::binary);
#else
    ofstream f(PATH_COPY(name.data()), ios::out | ios::binary);
#endif
#else
bool Class_005b4630::FUN_005b4cc0(const char *name)
{
    bool ok = false;
    ofstream f(PATH_COPY(name), ios::out | ios::binary);
#endif
    if (f.is_open()) {
        FUN_005b5000(&f, this);
        f.close();
        ok = true;
    }
    return ok;
}

// FUNCTION 0x005b4d60
bool Class_005b4630::FUN_005b4d60(Class_StreamOuter *s)
{
    for (int i = 0; i < 5; i++) {
        Class_004c0d60 *p = FUN_004ca8e0()->v13(s, 0x56506752, i, 0);
        if (p) {
            FUN_005b6cd0(p->m_00, &m_40[i]);
            delete p;
        }
    }
    return true;
}

#if VERSION > 8
// FUNCTION 0x005b6090
Class_005a4c70 *Class_005b4630::FUN_005b6090(int id)
{
    for (int i = 0; i < m_18.FUN_005a7fb0(); i++) {
        Class_005a4c70 *p = FUN_v1522_005562e0(i);
        if (p->FUN_005a4c70() == id)
            return p;
    }
    return 0;
}

// FUNCTION 0x005b4940
bool Class_005b4630::FUN_005b4940(Class_StreamOuter *s, int index)
{
    Class_004e9970 *g = s->m_0c->FUN_004e9ac0(0x4e436752, index);
    if (g) {
        g->FUN_004ea510(s, index, 0);
        BLKHeaderEx h((Class_Stream_004c0dc0 *)s->m_08, 0x4e436752, 0, g_00650418, 0);
        if (h.FUN_004c03f0() == 0)
        {
            s->m_08->FUN_004c0750(v26_04);
            s->m_08->FUN_004c07a0(m_00);
        }
        g->FUN_004ea590(s);
    }
    return s->m_08->FUN_004c0630() == 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x005b49f0
bool Class_005b4630::FUN_005b49f0(Class_004c0630 *s)
{
    Class_004ea090 *list = new Class_004ea090;
    list->FUN_004ead80(0x4e436752, 1);
    list->FUN_004ead80(0x56506752, 5);
    list->FUN_004ead80(0x53446752, m_90.FUN_005a7fb0());
    list->FUN_004ead80(0x54446752, m_a4.FUN_005a7fb0());
    list->FUN_004ead80(0x4f446752, m_2c.FUN_005a7fb0());
    list->FUN_004ead80(0x4c446752, m_18.FUN_005a7fb0());
    list->FUN_004ead80(0x53466752, m_04.FUN_005b9550());
    if (list->FUN_004eaa90(s)) {
        Class_StreamOuter outer(s, list);
        FUN_005b4940(&outer, 0);
        FUN_005b48e0(&outer);
        m_90.FUN_005a7b40(0x53446752, &outer);
        m_a4.FUN_005a7b40(0x54446752, &outer);
        m_2c.FUN_005a7b40(0x4f446752, &outer);
        m_18.FUN_005a7b40(0x4c446752, &outer);
        m_04.FUN_005b9040(0x53466752, &outer);
        s->Stream()->seekp(0);
        list->FUN_004eaa90(s);
    }
    delete list;
    return (s->FUN_004c0630() == 0);
}
#endif

// FUNCTION 0x005b4dc0
bool Class_005b4630::FUN_005b4dc0(void *h)
{
    Class_004c0d60 *p = FUN_004ca8e0()->v13((Class_StreamOuter *)h, 0x4e436752, 0, 0);
    if (p) {
#if VERSION > 8
        BLKHeaderEx head((Class_004c0d80 *)p, 0, 0, 0, 0);
#else
        BLKHeaderEx head(p);
#endif
#if VERSION >= V1_0_0_26
        if (head.FUN_004c0510() == 0) {
            p->FUN_004c0e00(&v26_04);
            p->FUN_004c0e50(&m_00);
        }
#else
        if (head.FUN_004c0510() == 0 && head.m_20 == 0x39434752)
            p->FUN_004c0e50(&m_00);
#endif
        delete p;
        g_00650298 = 0x37434752;
        g_006502f8 = 0x37434752;
#if VERSION > 8
        g_00650294 = 0x32434752;
        g_0065050c = 0x33434752;
#else
        g_0065050c = 0x33434752;
        g_00650294 = 0x32434752;
#endif
#if VERSION >= V1_0_0_26
        g_00650314 = 0x33434752;
#else
        g_00650314 = 0x32434752;
#endif
        FUN_005b4d60((Class_StreamOuter *)h);
        m_90.FUN_005a7bf0(0x53446752, h);
        m_a4.FUN_005a7bf0(0x54446752, h);
        m_2c.FUN_005a7bf0(0x4f446752, h);
        m_18.FUN_005a7bf0(0x4c446752, h);
        m_04.FUN_005b90f0(0x53466752, h);
        return true;
    }
    return false;
}

// FUNCTION 0x005b4f20
#if VERSION > 7
bool Class_005b4630::FUN_005b4f20(const char *a)
#else
bool Class_005b4630::FUN_005b4f20(int a)
#endif
{
    void *h = FUN_004ca8e0()->v25(a);
    if (h) {
        bool r = FUN_005b4dc0(h);
        FUN_004ca8e0()->v26(h);
        return r;
    }
    return false;
}

// FUNCTION 0x005b4f70
bool Class_005b4630::FUN_005b4f70(const char *name)
{
#if VERSION > 7
    ifstream f(FUN_v1512_005019f0()->Resolve(name, 0).data(), ios::nocreate | ios::binary);
#else
    ifstream f(PATH_COPY(name), ios::nocreate | ios::binary);
#endif
    FUN_005b5110(&f, this);
    f.close();
    return true;
}

// FUNCTION 0x005b5000
ostream *FUN_005b5000(ostream *os, Class_005b4630 *p)
{
    Class_004c0630 w(os);
    #if VERSION >= V1_0_0_26
#if VERSION > 8
    BLKHeaderEx h((Class_Stream_004c0dc0 *)&w, 0x42434752, 0, g_00650418, 0);
#else
    BLKHeaderEx h(0x42434752, &w, g_00650418);
#endif
#else
    BLKHeaderEx h(0x39434752, &w, g_00650418);
#endif
    int err = h.FUN_004c03f0();
    if (err == 0) {
#if VERSION >= V1_0_0_26
        w.FUN_004c0750(p->v26_04);
        int n = p->m_00;
        w.FUN_004c07a0(n);
#else
        int n = p->m_00;
        w.FUN_004c07a0(n);
#endif
        for (int i = 0; i < 5; i++)
            FUN_005b6c60(os, &p->m_40[i]);
        FUN_005a7cc0(os, &p->m_90);
        FUN_005a7cc0(os, &p->m_a4);
        FUN_005a7cc0(os, &p->m_2c);
        FUN_005a7cc0(os, &p->m_18);
        FUN_005b91c0(os, &p->m_04);
    }
    return os;
}

// FUNCTION 0x005b5110
istream *FUN_005b5110(istream *is, Class_005b4630 *p)
{
    Class_004c0d60 r(is);
#if VERSION > 8
    BLKHeaderEx h((Class_004c0d80 *)&r, 0, 0, 0, 0);
#else
    BLKHeaderEx h(&r);
#endif
#if VERSION > 8
    p->Clear();
#endif
    int err = h.FUN_004c0510();
    if (err == 0) {
#if VERSION >= V1_0_0_26
        if (h.m_20 == 0x42434752) {
            g_00650298 = 0x37434752;
            g_006502f8 = 0x37434752;
            g_00650294 = 0x32434752;
            g_0065050c = 0x33434752;
            g_00650314 = 0x33434752;
            r.FUN_004c0e00(&p->v26_04);
            int n;
            r.FUN_004c0e50(&n);
            p->m_00 = n;
            for (int i = 0; i < 5; i++)
                FUN_005b6cd0(is, &p->m_40[i]);
        } else if (h.m_20 == 0x41434752) {
            g_00650298 = 0x37434752;
            g_006502f8 = 0x37434752;
            g_00650294 = 0x32434752;
            g_0065050c = 0x33434752;
            g_00650314 = 0x33434752;
            int n;
            r.FUN_004c0e50(&n);
            p->m_00 = n;
            for (int i = 0; i < 5; i++)
                FUN_005b6cd0(is, &p->m_40[i]);
        } else
#endif
        if (h.m_20 == 0x39434752) {
            g_00650298 = 0x37434752;
            g_006502f8 = 0x37434752;
            g_00650294 = 0x32434752;
            g_0065050c = 0x33434752;
            g_00650314 = 0x32434752;
            int n;
            r.FUN_004c0e50(&n);
            p->m_00 = n;
            for (int i = 0; i < 5; i++)
                FUN_005b6cd0(is, &p->m_40[i]);
        } else if (h.m_20 == 0x38434752) {
            g_00650298 = 0x37434752;
            g_006502f8 = 0x37434752;
            g_00650294 = 0x32434752;
            g_0065050c = 0x33434752;
            g_00650314 = 0x32434752;
            for (int i = 0; i < 5; i++)
                FUN_005b6cd0(is, &p->m_40[i]);
        } else if (h.m_20 == 0x37434752) {
            g_00650298 = 0x37434752;
            g_006502f8 = 0x37434752;
            g_00650294 = 0x32434752;
            g_0065050c = 0x33434752;
            g_00650314 = 0x31434752;
            for (int i = 0; i < 5; i++)
                FUN_005b6cd0(is, &p->m_40[i]);
        } else if (h.m_20 == 0x36434752) {
            g_006502f8 = 0x36434752;
            g_00650294 = 0x32434752;
            g_0065050c = 0x33434752;
            g_00650314 = 0x31434752;
            for (int i = 0; i < 5; i++)
                FUN_005b6cd0(is, &p->m_40[i]);
        } else if (h.m_20 == 0x35434752) {
            g_006502f8 = 0x35434752;
            g_00650294 = 0x32434752;
            g_0065050c = 0x33434752;
            g_00650314 = 0x31434752;
            for (int i = 0; i < 5; i++)
                FUN_005b6cd0(is, &p->m_40[i]);
        } else if (h.m_20 == 0x34434752) {
            g_00650294 = 0x32434752;
            g_0065050c = 0x33434752;
            g_00650314 = 0x31434752;
            for (int i = 0; i < 5; i++)
                FUN_005b6cd0(is, &p->m_40[i]);
        } else if (h.m_20 == 0x33434752) {
            g_00650294 = 0x32434752;
            g_0065050c = 0x33434752;
            g_00650314 = 0x31434752;
            for (int i = 0; i < 5; i++)
                FUN_005b6cd0(is, &p->m_40[i]);
        } else if (h.m_20 == 0x32434752) {
            g_00650294 = 0x32434752;
            g_0065050c = 0x32434752;
            g_00650314 = 0x31434752;
            Class_005b6a30 v;
            for (int i = 0; i < 9; i++) {
                FUN_005b6cd0(is, &v);
                switch (i) {
                case 2:
                    p->m_40[1].FUN_005b6b30(v);
                    break;
                case 3:
                    p->m_40[2].FUN_005b6b30(v);
                    break;
                case 4:
                    p->m_40[3].FUN_005b6b30(v);
                    break;
                case 5:
                    p->m_40[4].FUN_005b6b30(v);
                    break;
                case 8:
                    p->m_40[0].FUN_005b6b30(v);
                    break;
                }
            }
        } else {
            g_00650294 = 0x31434752;
            g_0065050c = 0x31434752;
            Class_005b6a30 v;
            g_00650314 = 0x31434752;
            for (int i = 0; i < 9; i++) {
                FUN_005b6cd0(is, &v);
                switch (i) {
                case 2:
                    p->m_40[1].FUN_005b6b30(v);
                    break;
                case 3:
                    p->m_40[2].FUN_005b6b30(v);
                    break;
                case 4:
                    p->m_40[3].FUN_005b6b30(v);
                    break;
                case 5:
                    p->m_40[4].FUN_005b6b30(v);
                    break;
                case 8:
                    p->m_40[0].FUN_005b6b30(v);
                    break;
                }
            }
        }
        FUN_005a7d90(is, &p->m_90);
        FUN_005a7d90(is, &p->m_a4);
        FUN_005a7d90(is, &p->m_2c);
        FUN_005a7d90(is, &p->m_18);
        FUN_005b9290(is, &p->m_04);
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
        p->Set08(false);
#else
        p->Copied_v1522(false);
#endif
#endif
    }
    return is;
}

// FUNCTION 0x005b5580
int Class_005b4630::FUN_005b5580()
{
    return m_00;
}

#if VERSION > 8
// FUNCTION v1522 0x00555fa0
#else
// FUNCTION 0x005b5590
#endif
void Class_005b4630::FUN_005b5590(int v)
{
    m_00 = v;
}

#if VERSION > 8
// FUNCTION 0x005b55b0
void *Class_005b4630::FUN_005b55b0(int index)
{
    return m_04.FUN_005b9560(index);
}
#endif

// FUNCTION 0x005b55a0
void Class_005b4630::FUN_005b55a0(void *item)
{
    m_04.FUN_005b9440(item);
}

#if VERSION <= 8
// FUNCTION 0x005b55b0
void *Class_005b4630::FUN_005b55b0(int index)
{
    return m_04.FUN_005b9560(index);
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00555fd0
void *Class_005b4630::FUN_v1522_00555fd0(int n)
{
    return m_04.Changed_v1522_0055a8c0(n);
}

// FUNCTION v1522 0x00555fe0
void *Class_005b4630::FUN_v1522_00555fe0(int n)
{
    return m_04.At_v1522_0055a930(n);
}
#endif

// FUNCTION 0x005b55c0
bool Class_005b4630::FUN_005b55c0(void *item)
{
    m_04.FUN_005b9410(item);
    return true;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005c9790
RWTValOrderedVector<CYString> Class_005b4630::FUN_v26_005c9790(int id)
{
    RWTValOrderedVector<CYString> result;
    return result;
}
#else
// FUNCTION 0x005b55e0
RWTValOrderedVector<CYString> Class_005b4630::FUN_005b55e0(int id, Class_0049fb90 *map)
{
    RWTValOrderedVector<CYString> result;
    int n = map->FUN_004a0720();
    Class_005b6410 region;
    for (int i = 0; i < n; i++) {
        region = map->FUN_004a05e0(i);
        if (region.FUN_005b6600() == id) {
            char buf[120];
            FUN_005e87cd(buf, "Region Pattern: %s ", (const char *)region.FUN_005b6610());
            CYString text(buf);
            result.append(text);
        }
    }
    return result;
}
#endif

// FUNCTION 0x005b57d0
int Class_005b4630::FUN_005b57d0()
{
    return m_18.FUN_005a7fb0();
}

// FUNCTION 0x005b57e0
int Class_005b4630::FUN_005b57e0()
{
    return m_2c.FUN_005a7fb0();
}

// FUNCTION 0x005b57f0
int Class_005b4630::FUN_005b57f0()
{
    return m_04.FUN_005b9550();
}

#if VERSION > 8
// FUNCTION v1522 0x00556040
Class_005a4c70 *Class_005b4630::FUN_v1522_00556040(int n)
{
    return m_90.Changed_v1522_00547ab0(n);
}

// FUNCTION 0x005b5800
Class_005a4c70 *Class_005b4630::FUN_005b5800(int index)
{
    return m_90.FUN_005a7fc0(index);
}

// FUNCTION v1522 0x00556060
Class_005a4c70 *Class_005b4630::FUN_v1522_00556060(int key)
{
    return m_90.Changed_v1522_005479d0(key);
#else
// FUNCTION 0x005b5800
Class_005a4c70 *Class_005b4630::FUN_005b5800(int index)
{
    return m_90.FUN_005a7fc0(index);
#endif
}

// FUNCTION 0x005b5820
Class_005a4c70 *Class_005b4630::FUN_005b5820(int index)
{
    return m_90.FUN_005a7fa0(index);
}

// FUNCTION 0x005b5840
// FUNCTION v1522 0x005573c0
RWTValOrderedVector<CYString> Class_005b4630::FUN_005b5840(int id)
{
    RWTValOrderedVector<CYString> result;
    int n = m_a4.FUN_005a7fb0();
#if VERSION > 8
    for (int i = 0; i < n; i++) {
        RGSDistributionPattern &list = *(RGSDistributionPattern *)(void *)m_a4.FUN_005a7fc0(i);
        for (int j = 0; j < list.FUN_005a24f0(); j++) {
            if (((Class_005a4640 &)list.FUN_005a2290(j)).FUN_005ac000() == id) {
#else
    RGSDistributionPattern list;
    for (int i = 0; i < n; i++) {
        list = *(RGSDistributionPattern *)(void *)m_a4.FUN_005a7fc0(i);
        for (int j = 0; j < list.FUN_005a24f0(); j++) {
            Class_005a4640 e(list.FUN_005a2290(j));
            if (e.FUN_005ac000() == id) {
#endif
                char buf[120];
                FUN_005e87cd(buf, "Terrain Pattern: %s Node # %d", (const char *)list.FUN_005a4c90(), j);
                CYString text(buf);
            result.append(text);
            }
        }
    }
    return result;
}

// FUNCTION 0x005b5a90
bool Class_005b4630::FUN_005b5a90(int unused, Class_005a4c70 *item)
{
    m_90.FUN_005a7f70(item);
    return true;
}

// FUNCTION 0x005b5ab0
int Class_005b4630::FUN_005b5ab0()
{
    return m_90.FUN_005a7fb0();
}

#if VERSION > 8
// FUNCTION v1522 0x005560b0
Class_005a4c70 *Class_005b4630::FUN_v1522_005560b0(int key)
{
    return m_a4.Changed_v1522_005479d0(key);
}

// FUNCTION 0x005b5ac0
Class_005a4c70 *Class_005b4630::FUN_005b5ac0(int index)
{
    return m_a4.FUN_005a7fa0(index);
}

// FUNCTION v1522 0x005560d0
Class_005a4c70 *Class_005b4630::FUN_v1522_005560d0(int n)
{
    return m_a4.Changed_v1522_00547ab0(n);
#else
// FUNCTION 0x005b5ac0
Class_005a4c70 *Class_005b4630::FUN_005b5ac0(int index)
{
    return m_a4.FUN_005a7fa0(index);
#endif
}

// FUNCTION 0x005b5ae0
Class_005a4c70 *Class_005b4630::FUN_005b5ae0(int index)
{
    return m_a4.FUN_005a7fc0(index);
}

// FUNCTION 0x005b5b00
bool Class_005b4630::FUN_005b5b00(int unused, Class_005a4c70 *item)
{
    m_a4.FUN_005a7f70(item);
    return true;
}

// FUNCTION 0x005b5b20
int Class_005b4630::FUN_005b5b20()
{
    return m_a4.FUN_005a7fb0();
}

// FUNCTION 0x005b5b30
// FUNCTION v1522 0x00557550
RWTValOrderedVector<CYString> Class_005b4630::FUN_005b5b30(int id)
{
    RWTValOrderedVector<CYString> result;
    int n = m_18.FUN_005a7fb0();
#if VERSION > 8
    for (int i = 0; i < n; i++) {
        RGSDistributionPattern &list = *(RGSDistributionPattern *)(void *)m_18.FUN_005a7fc0(i);
        for (int j = 0; j < list.FUN_005a24f0(); j++) {
            if (((Class_005a4640 &)list.FUN_005a2290(j)).FUN_005ac000() == id) {
#else
    RGSDistributionPattern list;
    for (int i = 0; i < n; i++) {
        list = *(RGSDistributionPattern *)(void *)m_18.FUN_005a7fc0(i);
        for (int j = 0; j < list.FUN_005a24f0(); j++) {
            Class_005a4640 e(list.FUN_005a2290(j));
            if (e.FUN_005ac000() == id) {
#endif
                char buf[120];
                FUN_005e87cd(buf, "Landscape Pattern: %s Node # %d", (const char *)list.FUN_005a4c90(), j);
                CYString text(buf);
            result.append(text);
            }
        }
    }
    return result;
}

#if VERSION > 8
// FUNCTION v1522 0x00556120
Class_005a4c70 *Class_005b4630::FUN_v1522_00556120(int n)
{
    return m_2c.Changed_v1522_00547ab0(n);
}

// FUNCTION 0x005b5d70
Class_005a4c70 *Class_005b4630::FUN_005b5d70(int index)
{
    return m_2c.FUN_005a7fc0(index);
}

// FUNCTION v1522 0x00556140
Class_005a4c70 *Class_005b4630::FUN_v1522_00556140(int key)
{
    return m_2c.Changed_v1522_005479d0(key);
#else
// FUNCTION 0x005b5d70
Class_005a4c70 *Class_005b4630::FUN_005b5d70(int index)
{
    return m_2c.FUN_005a7fc0(index);
#endif
}

// FUNCTION 0x005b5d80
Class_005a4c70 *Class_005b4630::FUN_005b5d80(int index)
{
    return m_2c.FUN_005a7fa0(index);
}

// FUNCTION 0x005b5d90
Class_005b6a30 *Class_005b4630::FUN_005b5d90(int index)
#if VERSION > 8
{
    if (index < 0 || index > 5)
        return &m_40[0];
    return &m_40[index];
}

// FUNCTION v1522 0x00556180
const Class_005b6a30 *Class_005b4630::FUN_v1522_00556180(int index)
#endif
{
    if (index < 0 || index > 5)
        return &m_40[0];
    return &m_40[index];
}

// FUNCTION 0x005b5db0
bool Class_005b4630::FUN_005b5db0(int index, const Class_005b6a30 *value)
{
    if (index < 0 || index > 5)
        return false;
    m_40[index].FUN_005b6b30(*value);
    return true;
}

// FUNCTION 0x005b5de0
RGSSetOfDistPatterns &Class_005b4630::FUN_005b5de0(const RGSSetOfDistPatterns &other)
{
    return m_90.FUN_005a79a0(other);
}

// FUNCTION 0x005b5e00
RGSSetOfDistPatterns *Class_005b4630::FUN_005b5e00()
#if VERSION > 8
{
    return &m_90;
}

// FUNCTION v1522 0x005561f0
RGSSetOfDistPatterns *Class_005b4630::FUN_v1522_005561f0()
#endif
{
    return &m_90;
}

// FUNCTION 0x005b5e10
RGSSetOfDistPatterns &Class_005b4630::FUN_005b5e10(const RGSSetOfDistPatterns &other)
{
    return m_a4.FUN_005a79a0(other);
}

// FUNCTION 0x005b5e30
RGSSetOfDistPatterns *Class_005b4630::FUN_005b5e30()
{
    return &m_a4;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005c9e60
RWTValOrderedVector<CYString> Class_005b4630::FUN_v26_005c9e60(int id)
{
    RWTValOrderedVector<CYString> result;
    return result;
}
#else
// FUNCTION 0x005b5e40
RWTValOrderedVector<CYString> Class_005b4630::FUN_005b5e40(int id, Class_0049fb90 *map)
{
    RWTValOrderedVector<CYString> result;
    int n = map->FUN_004a0720();
    Class_005b6410 region;
    for (int i = 0; i < n; i++) {
        region = map->FUN_004a05e0(i);
        if (region.FUN_005b65c0() == id) {
            char buf[120];
            FUN_005e87cd(buf, "Region Pattern: %s ", (const char *)region.FUN_005b6610());
            CYString text(buf);
            result.append(text);
        }
    }
    return result;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00556220
RGSSetOfDistPatterns *Class_005b4630::FUN_v1522_00556220()
{
    return &m_a4;
}

#endif
// FUNCTION 0x005b6030
RGSSetOfDistPatterns &Class_005b4630::FUN_005b6030(const RGSSetOfDistPatterns &other)
{
    return m_2c.FUN_005a79a0(other);
}

// FUNCTION 0x005b6040
RGSSetOfDistPatterns *Class_005b4630::FUN_005b6040()
{
    return &m_2c;
}

#if VERSION > 8
// FUNCTION v1522 0x00556250
RGSSetOfDistPatterns *Class_005b4630::FUN_v1522_00556250()
{
    return &m_2c;
}

#endif
// FUNCTION 0x005b6050
RGSSetOfDistPatterns &Class_005b4630::FUN_005b6050(const RGSSetOfDistPatterns &other)
{
    return m_18.FUN_005a79a0(other);
}

// FUNCTION 0x005b6060
RGSSetOfDistPatterns *Class_005b4630::FUN_005b6060()
#if VERSION > 8
{
    return &m_18;
}

// FUNCTION v1522 0x00556280
RGSSetOfDistPatterns *Class_005b4630::FUN_v1522_00556280()
#endif
{
    return &m_18;
}

// FUNCTION 0x005b6070
RGSSetOfFractalSettings *Class_005b4630::FUN_005b6070()
{
    return &m_04;
}

#if VERSION > 8
// FUNCTION v1522 0x005562a0
RGSSetOfFractalSettings *Class_005b4630::FUN_v1522_005562a0()
{
    return &m_04;
}

#endif
// FUNCTION 0x005b6080
RGSSetOfFractalSettings &Class_005b4630::FUN_005b6080(const RGSSetOfFractalSettings &other)
{
    return m_04.FUN_005b8ea0(other);
}

#if VERSION > 8
// FUNCTION v1522 0x005562c0
Class_005a4c70 *Class_005b4630::FUN_v1522_005562c0(int key)
{
    return m_18.Changed_v1522_005479d0(key);
}
#endif

#if VERSION > 8
// FUNCTION 0x005b60e0
Class_005a4c70 *Class_005b4630::FUN_005b60e0(int index)
{
    return m_18.FUN_005a7fa0(index);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005b6090
Class_005a4c70 *Class_005b4630::FUN_005b6090(int id)
{
    for (int i = 0; i < m_18.FUN_005a7fb0(); i++) {
        Class_005a4c70 *p = m_18.FUN_005a7fc0(i);
        if (p->FUN_005a4c70() == id)
            return p;
    }
    return 0;
}
#endif

#if VERSION > 8

// FUNCTION v1522 0x005562e0
Class_005a4c70 *Class_005b4630::FUN_v1522_005562e0(int n)
{
    return m_18.Changed_v1522_00547ab0(n);
#else
// FUNCTION 0x005b60e0
Class_005a4c70 *Class_005b4630::FUN_005b60e0(int index)
{
    return m_18.FUN_005a7fa0(index);
#endif
}

// FUNCTION 0x005b60f0
Class_005a4c70 *Class_005b4630::FUN_005b60f0(int index)
{
    return m_18.FUN_005a7fc0(index);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005c9fa0
RWTValOrderedVector<CYString> Class_005b4630::FUN_v26_005c9fa0(int id)
{
    RWTValOrderedVector<CYString> result;
    return result;
}
#else
// FUNCTION 0x005b6100
RWTValOrderedVector<CYString> Class_005b4630::FUN_005b6100(int id, Class_0049fb90 *map)
{
    RWTValOrderedVector<CYString> result;
    int n = map->FUN_004a0720();
    Class_005b6410 region;
    for (int i = 0; i < n; i++) {
        region = map->FUN_004a05e0(i);
        if (region.FUN_005b65a0() == id) {
            char buf[120];
            FUN_005e87cd(buf, "Region Pattern: %s ", (const char *)region.FUN_005b6610());
            CYString text(buf);
            result.append(text);
        }
    }
    return result;
}
#endif

// FUNCTION 0x005b62f0
void Class_005b4630::FUN_005b62f0()
{
    FUN_004bb6a0("\nConstants");
    FUN_004bb6a0("\nfractals:  ");
    m_04.V0();
    FUN_004bb6a0("\nlandscapes:  ");
    m_18.V0();
    FUN_004bb6a0("\nMobjects:  ");
    m_2c.V0();
    FUN_004bb6a0("\nSurfaces:  ");
    m_90.V0();
    FUN_004bb6a0("\nTerrains:  ");
    m_a4.V0();
    FUN_004bb6a0("\n\n");
}

#if VERSION > 8
// FUNCTION v1522 0x005563a0
void Class_005b4630::Clear()
{
    m_00 = 0;
    v26_04 = -1;
    m_v1522_08 = false;
    m_04.Clear();
    m_18.Clear();
    m_2c.Clear();
    m_90.Clear();
    m_a4.Clear();
    for (int i = 0; i < 5; i++)
        m_40[i].Clear();
}
#endif

#if VERSION >= V1_0_0_26
int __cdecl FUN_004d3ad0(const char *pattern, int a, void *find);
char *__cdecl FUN_004d3ca0(void *find);
void __cdecl FUN_004d3aa0(void *find);
char *__cdecl FUN_004d4040(char *dst, const char *src, int a);
void FUN_004d4170(char *path, const char *name);

#if VERSION <= 8          // (1.5.2.28 has no pattern records)
// The pattern records read from the .rgs files.
extern RWTValOrderedVector<Class_005b4630> g_v26_0067f090;

// The place of the record with this tag.
// FUNCTION v26 0x005ca0b0
int FUN_v26_005ca0b0(int tag)
{
    for (unsigned i = 0; i < g_v26_0067f090.std().size(); i++) {
        if (g_v26_0067f090[i].v26_04 == tag)
            return i;
    }
    return -1;
}
#endif

#if VERSION > 7
// AT v1512 0x004ef470 ??0FileIn_v1512@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004efcf0 ?IsOpen_v1512_004efcf0@FileIn_v1512@@QAEHXZ
// AT v1512 0x004ef680 ??1FileIn_v1512@@QAE@XZ
// A file that is read by its name (its functions lie in another object).
class FileIn_v1512 {
public:
    FileIn_v1512(const CYString &path, int mode, int prot);
    ~FileIn_v1512();
    int IsOpen_v1512_004efcf0();
    istream *m_00;
    int m_04;
    char m_08;
    char m_09;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};
#endif

#if VERSION <= 8
// Reads every .rgs file of a directory; gives how many were read.
// FUNCTION v26 0x005ca110
int FUN_v26_005ca110(const CYString &dir)
{
    int count = 0;
    Class_005b4630 record;
#if VERSION > 7
    CYString pattern("*.rgs");
    void *search;
    FUN_v1512_005019f0()->SetFolder(&pattern, dir, 1);
    if (FUN_v1512_005019f0()->FindFirst(pattern, 0, &search)) {
        CYString file;
        while (FUN_v1512_005019f0()->FindNext(search, &file)) {
            FUN_v1512_005019f0()->SetFolder(&file, dir, 1);
            FileIn_v1512 in(FUN_v1512_005019f0()->Resolve(file, 0), 0xa0, filebuf::openprot);
            if (in.IsOpen_v1512_004efcf0()) {
                FUN_005b5110(in.m_00, &record);
                g_v26_0067f090.append(record);
                count++;
            } else {
                FUN_004bb6a0("RGSConstantSupport::FillText, Unable to open %s\r\n", (const char *)file);
            }
        }
        FUN_v1512_005019f0()->FindEnd(search);
    }
#else
    char path[260];
    char pattern[260];
    char search[588];
    char file[1024];
    FUN_005e87cd(path, "%s", (const char *)dir);
    strcpy(pattern, "*.rgs");
    FUN_004d4040(pattern, path, 1);
    if (FUN_004d3ad0(pattern, 0, search)) {
        char *name;
        while ((name = FUN_004d3ca0(search)) != 0) {
            strcpy(file, path);
            FUN_004d4170(file, name);
            ifstream in(PATH_COPY(file), 0xa0);
            if (in.is_open()) {
                FUN_005b5110(&in, &record);
                g_v26_0067f090.append(record);
                count++;
            } else {
                FUN_004bb6a0("RGSConstantSupport::FillText, Unable to open %s\r\n", PATH_COPY(file));
            }
        }
        FUN_004d3aa0(search);
    }
#endif
    return count;
}
#endif
#endif

#if VERSION > 8
// AT v1522 0x00557f50 ??8Class_005b6a30@@QBE_NABV0@@Z
// AT v1522 0x00557f90 ?Clear@Class_005b6a30@@QAEXXZ
// FUNCTION v1522 0x00556410
bool Class_005b4630::operator==(const Class_005b4630 &o) const
{
    if (m_04 != o.m_04)
        return false;
    if (m_18 != o.m_18)
        return false;
    if (m_2c != o.m_2c)
        return false;
    if (m_90 != o.m_90)
        return false;
    if (m_a4 != o.m_a4)
        return false;
    for (int i = 0; i < 5; i++) {
        if (m_40[i] != o.m_40[i])
            return false;
    }
    return true;
}

// FUNCTION 0x005b48e0
bool Class_005b4630::FUN_005b48e0(Class_StreamOuter *s)
{
    for (int i = 0; i < 5; i++) {
        Class_004e9970 *g = s->m_0c->FUN_004e9ac0(0x56506752, i);
        if (g) {
            g->FUN_004ea510(s, i, 0);
            FUN_005b6c60(s->m_08->m_00, &m_40[i]);
            g->FUN_004ea590(s);
        }
    }
    return s->m_08->FUN_004c0630() == 0;
}

Class_005b4630 *__cdecl FUNE_005a4990();        // the constants of the game

// LIKELY: the name, from its message.
// FUNCTION v1522 0x00557100
bool LoadGlobalConstants(const CYString &path)
{
    FileIn_v1512 in(FUN_v1512_005019f0()->Resolve(path, 0), 0x20, 0);
    if (in.IsOpen_v1512_004efcf0()) {
        istream *is = in.m_00;
        FUN_005b5110(is, FUNE_005a4990());
        return true;
    }
    FUN_004bb6a0("RGSConstantSupport::LoadGlobalConstants, Unable to open %s\r\n", path.data());
    return false;
}
#endif
