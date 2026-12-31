// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj of the link (config/1.0.0.4/sources.tsv): a pair of ints (a value and a maximum, 0 and 100 by default).
// AT 0x004c0610 ??1Writer_004c0630@@QAE@XZ
// AT 0x004c0d60 ??1Reader_004c0d80@@QAE@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#define Reader_004c0d80 Class_004c0d80       // (one type in 2018: it has one copy of the inline constructor)
#define Writer_004c0630 Class_004c0630
#endif

// The saved-game stream writer (src/cglib/Archives.cpp): the stream, an error and whether it owns the stream.
class Writer_004c0630 {
public:
#if VERSION > 7
#if VERSION > 8
    Writer_004c0630(std::ostream *s) : m_00(s), m_04(0), m_08(0), m_0c(0) {}
#else
    Writer_004c0630(void *s) : m_00(s), m_04(0), m_08(0), m_0c(0) {}
#endif
#else
    Writer_004c0630(void *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Writer_004c0630();
    int FUN_004c07a0(unsigned long v);
    void *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

// The matching reader.
class Reader_004c0d80 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
#if VERSION > 8
    Reader_004c0d80(std::istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Reader_004c0d80(void *s) : m_00(s), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#endif
#else
    Reader_004c0d80(void *s) : m_00(s), m_04(0), m_08(0), v26_09(0) {}
#endif
#else
    Reader_004c0d80(void *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Reader_004c0d80();
    int FUN_004c0e50(int *v);
    void *m_00;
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

class Pair_005b6e00 {
public:
    Pair_005b6e00();
    Pair_005b6e00(const Pair_005b6e00 &o);
    Pair_005b6e00(int a, int b);
    ~Pair_005b6e00();
    Pair_005b6e00 &operator=(const Pair_005b6e00 &o);
    int FUN_005b6e80();
    int FUN_005b6e90();
    void FUN_005b6ea0(int v);
    void FUN_005b6eb0(int v);
#if VERSION > 8
    bool operator==(const Pair_005b6e00 &o) const;
#endif
    int m_00;
    int m_04;
};

// FUNCTION 0x005b6e00
Pair_005b6e00::Pair_005b6e00()
{
    m_00 = 0;
    m_04 = 100;
}

// FUNCTION 0x005b6e10
Pair_005b6e00::Pair_005b6e00(const Pair_005b6e00 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
}

// FUNCTION 0x005b6e30
Pair_005b6e00::Pair_005b6e00(int a, int b)
{
    m_00 = a;
    m_04 = b;
}

// FUNCTION 0x005b6e50
Pair_005b6e00::~Pair_005b6e00()
{
}

// FUNCTION 0x005b6e60
Pair_005b6e00 &Pair_005b6e00::operator=(const Pair_005b6e00 &o)
{
    if (this != &o) {
        m_00 = o.m_00;
        m_04 = o.m_04;
    }
    return *this;
}

// FUNCTION 0x005b6e80
int Pair_005b6e00::FUN_005b6e80()
{
    return m_00;
}

// FUNCTION 0x005b6e90
int Pair_005b6e00::FUN_005b6e90()
{
    return m_04;
}

// FUNCTION 0x005b6ea0
void Pair_005b6e00::FUN_005b6ea0(int v)
{
    m_00 = v;
}

// FUNCTION 0x005b6eb0
void Pair_005b6e00::FUN_005b6eb0(int v)
{
    m_04 = v;
}

#if VERSION > 8
// FUNCTION v1522 0x00557be0
bool Pair_005b6e00::operator==(const Pair_005b6e00 &o) const
{
    return m_00 == o.m_00 && m_04 == o.m_04;
}
#endif

// FUNCTION 0x005b6ec0
void *FUN_005b6ec0(void *s, Pair_005b6e00 *p)
{
#if VERSION > 8
    Writer_004c0630 w((std::ostream *)s);
#else
    Writer_004c0630 w(s);
#endif
    w.FUN_004c07a0(p->m_00);
    w.FUN_004c07a0(p->m_04);
    return s;
}

// FUNCTION 0x005b6f40
void *FUN_005b6f40(void *s, Pair_005b6e00 *p)
{
#if VERSION > 8
    Reader_004c0d80 r((std::istream *)s);
#else
    Reader_004c0d80 r(s);
#endif
    r.FUN_004c0e50(&p->m_00);
    r.FUN_004c0e50(&p->m_04);
    return s;
}
