// The descriptions in files of XML's form: what reads and writes their parts (src/engine/DescriptionReader.cpp). New in 1.5.2.28-gog; the
// class names are made up. Included after "modfiles_v1522.h".
#ifndef DESCFILES_V1522_H
#define DESCFILES_V1522_H
#include <map>
#include <set>
#include <stdlib.h>
#if VERSION > 8
class string_less_ci {                  // (the class of src/common/nameless.h, one type everywhere)
public:
    bool operator()(const CYString &a, const CYString &b) const { return a.compareTo(b, CYString::ignoreCase) < 0; }
};
#else
struct string_less_ci {
    bool operator()(const CYString &a, const CYString &b) const { return a.compareTo(b, CYString::ignoreCase) < 0; }
};
#endif

// Ids by their names.
class IdTable_v1522 : public std::map<CYString, unsigned, string_less_ci> {
public:
    void FUN_v1522_00678920();
#if VERSION > 8
    bool FUN_v1522_00678950(const CYString &name, unsigned *out) const;
    bool FUN_v1522_006789c0(const CYString &name, unsigned *out) const;
    bool FUN_v1522_00678a30(const CYString &name, unsigned *out) const;
    void FUN_v1522_00678e60(const CYString &name, int id);
#else
    bool FUN_v1522_00678950(const CYString &name, unsigned *out);
    bool FUN_v1522_006789c0(const CYString &name, unsigned *out);
#endif
    void FUN_v1522_00678ec0(const char *name, int id);
};

// The names of ids; an id without one is four characters.
#if VERSION > 8
class IdNames : public std::map<CYString, unsigned, string_less_ci> {
public:
    unsigned FUN_v1522_00678ca0(const CYString &name);
    unsigned FUN_v1522_00678dd0(const char *name);
#else
class IdNames {
public:
    unsigned FUN_v1522_00678ca0(const CYString &name);
#endif
#if VERSION > 8
    const CYString &FUN_v1522_006787f0(unsigned id) const;
#else
    const CYString &FUN_v1522_006787f0(unsigned id);
#endif
};

// What a table of descriptions knows of an id.
struct NameRec {
    int m_00;
    unsigned m_04;
    int m_08;
    CYString *m_0c;
};

// Names with a number each.
class NumberNames : public std::map<CYString, int, string_less_ci> {
public:
    NumberNames();
    void FUN_v1522_005c9f80(const CYString &name, int n);
    bool FUN_v1522_005c9cb0(const CYString &name, unsigned *out) const;
    bool FUN_v1522_005c9d20(const CYString &name, unsigned *out) const;
    bool FUN_v1522_005c9d90(const CYString &name, unsigned *out) const;
    const CYString &FUN_v1522_005c9860(int n) const;
    void FUN_v1522_005c9e00();

};

// A table of descriptions.
class NameTable {
public:
    NameRec *FUN_v1522_005c23f0(const CYString &name);
    NameRec *FUN_v1522_005c85c0(unsigned id);
    NameRec *FUN_v1522_0040bf20(unsigned id);
    int FUN_v1522_005c3e80() const;
    void FUN_v1522_005c3e90(int v);
    NumberNames &FUN_v1522_005c3ed0();
    typedef std::map<unsigned long, NameRec *> ById;
    ById::iterator FUN_v1522_005c85a0(unsigned long id);
    int m_00[5];
    ById m_14;
    int m_34[9];
    int m_58;
    NumberNames m_5c;
};
extern NameTable *g_v1522_007e427c;
extern NameTable *g_v1522_007e43b0;
extern NameTable *g_v1522_007e443c;
extern NameTable *g_v1522_007e4438;
extern NameTable *g_v1522_007e4124;
extern NumberNames g_v1522_007e4280;
NumberNames &FUN_v1522_005c4bc0();
extern bool g_v1522_007d7f1c;               // a value is an attribute, not the text of its node

class IdSet {
public:
    void FUN_v1522_00677840(unsigned id);
};
class IdPairs {
public:
    void FUN_v1522_00678320(unsigned a, int b);
};

// What a description runs: a function by its name, or one of two kinds of numbers.
struct ScriptRef {
    void FUN_v1522_005d9d50(const char *name);
    void FUN_v1522_005c4c10(unsigned v);
    const char *m_00;
    unsigned m_04;
    unsigned m_08;
};

// Takes a text apart (src/cglib/CYToken.cpp).
class Class_005018f0 {
public:
    Class_005018f0(const CYString &s, int size);
    virtual ~Class_005018f0();
    virtual bool V1(const CYString *delims, const CYString *comment, bool sameLine, bool invert, bool wholeLine, bool raw, bool v1512_g);
    virtual bool V2(const CYString *delims, const CYString *comment, bool sameLine, bool invert, bool wholeLine, bool raw);
    CYString *FUN_v26_004f4e50();
    int m_04[6];
};
// AT v1522 0x0066bf40 ??0Class_005018f0@@QAE@ABVCYString@@H@Z
// AT v1522 0x0066c110 ??1Class_005018f0@@UAE@XZ
// AT v1522 0x0066be80 ?V2@Class_005018f0@@UAE_NPBVCYString@@0_N111@Z

// What a description says of an engine, and the description's kinds.
struct EngineRec {
    unsigned m_00, m_04, m_08, m_0c, m_10, m_14, m_18;
    int m_1c, m_20, m_24, m_28;
    unsigned m_2c, m_30, m_34, m_38;
    ScriptRef m_3c;
};
struct DescriptionRec {
    int m_00, m_04;
    int m_08;
    int m_0c, m_10;
    EngineRec *m_14;
};
struct Game_v1522 {
    int m_00[8];
    IdNames m_20;
};
Game_v1522 *FUN_v1522_005c6ba0();

// The files of descriptions that are read.
class Loader_v1522 {
public:
    Loader_v1522();
    ~Loader_v1522();
    int m_00[28];
};
#if VERSION <= 8
class PathTreeBase {
public:
    PathTreeBase();
    ~PathTreeBase();
    int m_00[8];
};
class PathTree : public PathTreeBase {};
#endif
class DescriptionFiles {
public:
    DescriptionFiles();
    ~DescriptionFiles();
    void FUN_v1522_005c6950();
    void FUN_v1522_005c6960(const CYString &path);
    Loader_v1522 *m_00;
    PathList m_04;
#if VERSION > 8
    IdTable_v1522 m_20;
#else
    PathTree m_20;
#endif
    bool m_40;
};
// AT v1522 0x005ce1b0 ??0Loader_v1522@@QAE@XZ
// AT v1522 0x005cdc00 ??1Loader_v1522@@QAE@XZ
extern DescriptionFiles *g_v1522_007e42a0;
extern unsigned char g_v1522_007e778c;

void FUN_004bb6a0(const char *format, ...);
int FUN_v1522_006a2a60(const CYString &path, CyXml::Element *e);

bool FUN_v1522_005c4b20(const CyXml::Element *e, const char *name, IdNames *t, unsigned *out);
int FUN_v1522_005c4bd0(const unsigned short *a, const unsigned short *b);
int FUN_v1522_005c4bf0(const unsigned short *a, const unsigned short *b);
int FUN_v1522_005c71d0(const unsigned short *a, const unsigned short *b);
bool FUN_v1522_005c4cb0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c4d60(const CyXml::Element *in, const char *tag, int *out);
bool FUN_v1522_005c4e20(const CyXml::Element *in, const char *tag, unsigned *out);
bool FUN_v1522_005c4ee0(const CyXml::Element *in, const char *tag, int *a, int *b);
bool FUN_v1522_005c4fb0(const CyXml::Element *in, const char *tag, int *a, int *b);
bool FUN_v1522_005c5080(const CyXml::Element *in, const char *tag, int *a, int *b);
bool FUN_v1522_005c5150(const CYString &s, float *v);
bool FUN_v1522_005c5280(const CYString &s, float *v);
bool FUN_v1522_005c53e0(const CyXml::Element *in, const char *tag, float *v);
bool FUN_v1522_005c55e0(const CyXml::Element *in, const char *tag, float *v);
bool FUN_v1522_005c57e0(const CyXml::Element *in, const char *tag, float *lo, float *hi);
bool FUN_v1522_005c5880(const CyXml::Element *in, const char *tag, float *a, float *b);
bool FUN_v1522_005c5990(const CyXml::Element *in, const char *tag, float *out);
bool FUN_v1522_005c5a40(const CyXml::Element *in, const char *tag, CYString *out);
bool FUN_v1522_005c5ae0(const CyXml::Element *in, const char *tag, const NumberNames *t, unsigned *out);
bool FUN_v1522_005c5c10(const CyXml::Element *in, const char *tag, ScriptRef *out);
bool FUN_v1522_005c5cc0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c5e40(const CYString &s, IdNames *t, unsigned *out);
bool FUN_v1522_005c5e60(const CyXml::Element *in, const char *tag, IdNames *t, NameTable *r, unsigned *out);
bool FUN_v1522_005c5da0(const CYString &s, IdNames *t, NameTable *r, unsigned *out);
bool FUN_v1522_005c5df0(const CYString &s, IdNames *t, NameTable *r, unsigned *out);
bool FUN_v1522_005c5f70(const CyXml::Element *in, const char *tag, IdNames *t, NameTable *r, IdSet *out);
bool FUN_v1522_005c61d0(const CyXml::Element *e, const char *name, IdNames *t, NameTable *r, unsigned *out);
bool FUN_v1522_005c6240(const CyXml::Element *e, const char *name, int *out);
bool FUN_v1522_005c62a0(const CyXml::Element *e, const char *name, float *out);
bool FUN_v1522_005c62f0(const CyXml::Element *e, const char *name, CYString *out);
bool FUN_v1522_005c6330(const CyXml::Element *in, const char *tag, IdNames *t, IdPairs *out);
bool FUN_v1522_005c6480(const CyXml::Element *in, const char *tag, IdNames *t, IdPairs *out);
bool FUN_v1522_005c6590(const CYString &path);
bool FUN_v1522_005c67c0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *a, unsigned *b, unsigned *c);
bool FUN_v1522_005c6c50(CyXml::Element *in, const char *tag, CyXml::Element **out);
bool FUN_v1522_005c6d30(CyXml::Element *e, const char *name, const char *value);
bool FUN_v1522_005c6df0(CyXml::Element *e, const char *name, const CYString *value);
bool FUN_v1522_005c6e80(CyXml::Element *e, const char *name, const CYString &value);
bool FUN_v1522_005c7060(CyXml::Element *e, const char *name, unsigned id);
bool FUN_v1522_005c7100(CyXml::Element *in, const char *tag, int a, int b);
bool FUN_v1522_005c7160(CyXml::Element *in, const char *tag, int a, int b);
CYString FUN_v1522_005c7210(float v);
bool FUN_v1522_005c72e0(CyXml::Element *in, const char *tag, const CYString &v, CyXml::Element **out);
bool FUN_v1522_005c73b0(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c7610(CyXml::Element *in, const char *tag, int v, CyXml::Element **out);
bool FUN_v1522_005c7710(CyXml::Element *in, const char *tag, unsigned v, CyXml::Element **out);
bool FUN_v1522_005c7810(CyXml::Element *in, const char *tag, float v, CyXml::Element **out);
bool FUN_v1522_005c7910(CyXml::Element *in, const char *tag, const float *v, CyXml::Element **out);
bool FUN_v1522_005c7aa0(CyXml::Element *in, const char *tag, const float *v, CyXml::Element **out);
bool FUN_v1522_005c7cb0(CyXml::Element *e, const char *name, const NumberNames *t, int n);
bool FUN_v1522_005c7d70(CyXml::Element *e, const char *name, IdNames *t, unsigned id);
bool FUN_v1522_005c7dc0(CyXml::Element *e, const char *name, float v);
bool FUN_v1522_005c7e60(CyXml::Element *e, const char *name, const float *v);
bool FUN_v1522_005c8030(CyXml::Element *in, const char *tag, const ScriptRef *r);
bool FUN_v1522_005c80b0(CyXml::Element *in, const char *tag, const NumberNames *t, unsigned bits);
bool FUN_v1522_005c8130(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c8190(CyXml::Element *in, const char *tag, float a, float b);
bool FUN_v1522_005c8200(CyXml::Element *in, const char *tag, const float *lo, const float *hi);
bool FUN_v1522_005c8480(CyXml::Element *in, const char *tag, IdNames *t, const std::map<unsigned long, unsigned long> *m);
bool FUN_v1522_005c8630(CyXml::Element *e, const char *name, IdNames *t, NameTable *r, unsigned id);
bool FUN_v1522_005c86b0(CyXml::Element *e, const char *name, NameTable *r, unsigned id);
bool FUN_v1522_005c8700(CyXml::Element *in, const char *tag, IdNames *t, unsigned a, unsigned b, unsigned c);
bool FUN_v1522_005c87c0(CyXml::Element *in, const char *tag, IdNames *t, const std::map<unsigned long, unsigned long> *m);
bool FUN_v1522_005c8900(CyXml::Element *in, const char *tag, IdNames *t, NameTable *r, const std::map<unsigned long, unsigned long> *m);
bool FUN_v1522_005c8a60(CyXml::Element *in, const char *tag, NameTable *r, const std::set<unsigned long> *s);
bool FUN_v1522_005c8b40(CyXml::Element *in, const char *tag, IdNames *t, NameTable *r, unsigned id);
bool FUN_v1522_005c8d60(CyXml::Element *in, const char *tag, IdNames *t, const std::set<unsigned long> *s);
void FUN_v1522_005c6c10(DescriptionFiles *f);
bool FUN_v1522_005c4b70(const CyXml::Element *e, const char *name, const NumberNames *t, unsigned *out);
bool FUN_v1522_005c6040(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c6070(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c60a0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c60e0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c6110(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c6140(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c6170(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c61a0(const CyXml::Element *in, const char *tag, IdNames *t, IdSet *out);
bool FUN_v1522_005c60d0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c6900(const CyXml::Element *e, const char *name, IdNames *t, unsigned *out);
bool FUN_v1522_005c6f00(CyXml::Element *e, const char *name, int v);
bool FUN_v1522_005c6fb0(CyXml::Element *e, const char *name, unsigned v);
bool FUN_v1522_005c7470(CyXml::Element *in, const char *tag, const NumberNames *t, int n);
bool FUN_v1522_005c7540(CyXml::Element *in, const char *tag, const NumberNames *t, unsigned n);
bool FUN_v1522_005c7f90(CyXml::Element *e, const float *v);
bool FUN_v1522_005c7fe0(CyXml::Element *e, const float *v);
bool FUN_v1522_005c8180(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c8790(CyXml::Element *e, const char *name, IdNames *t, unsigned id);
bool FUN_v1522_005c8c10(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c8c40(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c8c70(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c8ca0(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c8cd0(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c8d00(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c8d30(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c7c50(CyXml::Element *in, const char *tag, int lo, int hi);
#endif
