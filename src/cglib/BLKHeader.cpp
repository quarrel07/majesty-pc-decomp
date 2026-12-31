// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /MT /YX
// Object obj203 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e592c ?read@istream@@QAEAAV1@PADH@Z
// AT 0x005e59b4 ?write@ostream@@QAEAAV1@PBDH@Z
// AT 0x005e62cb ?tellp@ostream@@QAEJXZ
// AT 0x005e61f7 ?seekp@ostream@@QAEAAV1@J@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e683a ?seekg@istream@@QAEAAV1@JW4seek_dir@ios@@@Z
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream.h>
#include <stdlib.h>
#if VERSION > 7
#include "rw/cstring.h"
#include "cglib/CYString.h"
#endif

// The stream wrappers (another object file): a pointer to the stream first, an error check, a setter.
#if VERSION > 8
#define STREAM Stream()
#else
#define STREAM m_00
#endif

class Class_004c0d80 {
public:
#if VERSION >= V1_0_0_26
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    istream *Stream() const { return m_00; }
#endif
    istream *m_00;
    int m_04;
    int FUN_004c0d80();
    void FUN_004c0db0(int e);
};

#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
#if PROGRAM_OF_9 == 2
// (there Through is a macro)
template <class T> __declspec(dllimport) __forceinline T *ThroughIn_v902(T *p) { return p; }
#undef Through
#define Through(p) ThroughIn_v902((false ? (void)THROUGH_ASK : (void)0, (p)))
#else
template <> __declspec(dllimport) __forceinline ostream *Through(ostream *p) { return p; }
#endif
#endif
class Class_004c0630 {
public:
#if VERSION >= V1_0_0_26
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned long v);
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline ostream *Stream() const { return m_00; }          // (FITTED: no copy)
#endif
    ostream *m_00;
    int m_04;
#if VERSION > 7
    char m_08;
    int m_0c;                           // the file, where the class opened it itself
#endif
    int FUN_004c0630();
};

// The header of a data chunk: a tag and a size, written and read through the stream wrappers.
class BLKHeader {
public:
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    void *FUN_004c0360();
    int FUN_004c03b0();
    int FUN_004c03d0();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_004c0630 *m_18;
#if VERSION > 8         // (FITTED: no copy of it here: at its place stands 006322c0, obj481's own)
    __declspec(dllimport) __forceinline Class_004c0630 *Get_18() const { return m_18; }
#else
    Class_004c0630 *Get_18() const { return m_18; }
#endif
#if VERSION > 8
#if VERSION <= 8
    std::ostream *Out() const { return m_18->m_00; }
#endif
#endif
    Class_004c0d80 *m_1c;
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_004c0d80 *Get_1c() const { return m_1c; }          // (FITTED: no copy)
#else
    Class_004c0d80 *Get_1c() const { return m_1c; }
#endif
};

class BLKHeaderEx : public BLKHeader {
public:
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    int m_20;
    int m_24;
};

#if VERSION <= 8
// FUNCTION 0x004c0230
int BLKHeader::V0()
{
    m_10 = m_18->STREAM->tellp();
    int r = m_18->FUN_004c0630();
    if (r == 0) {
        m_14 = 1;
#if VERSION >= V1_0_0_26
        r = m_18->FUN_004c0750(m_04);
        if (r == 0)
            r = m_18->FUN_004c07a0(m_08);
    }
#else
#if VERSION >= V1_0_0_26
        m_18->FUN_004c0750(m_04);
#else
        m_18->STREAM->write((char *)&m_04, 4);
#endif
        r = m_18->FUN_004c0630();
        if (r == 0) {
#if VERSION >= V1_0_0_26
            m_18->FUN_004c07a0(m_08);
#else
            m_18->STREAM->write((char *)&m_08, 4);
#endif
            r = m_18->FUN_004c0630();
        }
    }
#endif
    return r;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004c0290
int BLKHeader::V1()
{
    int end = m_18->STREAM->tellp();
    int r = m_18->FUN_004c0630();
    if (r == 0) {
        m_18->STREAM->seekp(m_10);
        r = m_18->FUN_004c0630();
        if (r == 0) {
            r = V0();
            if (r == 0) {
                m_18->STREAM->seekp(end);
                r = m_18->FUN_004c0630();
            }
        }
    }
    return r;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004c02f0
int BLKHeader::V2()
{
    int len = m_18->STREAM->tellp();
    len -= m_10;
    len -= 8;
    m_08 = len;
    return V1();
}
#endif

#if VERSION <= 8
// FUNCTION 0x004c0320
int BLKHeader::V3()
{
#if VERSION >= V1_0_0_26
    int r = m_1c->FUN_004c0e00((int *)&m_04);
    if (r == 0)
        r = m_1c->FUN_004c0e50((unsigned long *)&m_08);
#else
#if VERSION >= V1_0_0_26
    m_1c->FUN_004c0e00((int *)&m_04);
#else
    m_1c->STREAM->read((char *)&m_04, 4);
#endif
    int r = m_1c->FUN_004c0d80();
    if (r == 0) {
#if VERSION >= V1_0_0_26
        m_1c->FUN_004c0e50((unsigned long *)&m_08);
#else
        m_1c->STREAM->read((char *)&m_08, 4);
#endif
        r = m_1c->FUN_004c0d80();
    }
#endif
    return r;
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).

#endif

#if VERSION <= 8
// FUNCTION 0x004c0360
void *BLKHeader::FUN_004c0360()
{
    void *p = malloc(m_08);
    if (p != 0) {
        m_1c->STREAM->read((char *)p, m_08);
        if (m_1c->FUN_004c0d80() != 0) {
            free(p);
            return 0;
        }
    } else {
        m_1c->FUN_004c0db0(14);
    }
    return p;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004c03b0
int BLKHeader::FUN_004c03b0()
{
    m_1c->STREAM->seekg(m_08, ios::cur);
    return m_1c->FUN_004c0d80();
}
#endif

#if VERSION <= 8
// FUNCTION v1522 0x00676fc0
// FUNCTION 0x004c03d0
int BLKHeader::FUN_004c03d0()
{
#if VERSION > 8
    return (int)m_18->STREAM->tellp() - m_10 - m_0c;
#else
    return m_18->STREAM->tellp() - (std::streamoff)m_10 - (std::streamoff)m_0c;
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x004c03f0
int BLKHeaderEx::V0()
{
#if VERSION >= V1_0_0_26
    int r = BLKHeader::V0();
    if (r != 0)
        return r;
    r = m_18->FUN_004c0750(m_20);
    if (r != 0)
        return r;
    return Get_18()->FUN_004c07a0(m_24);
#else
    m_10 = m_18->STREAM->tellp();
    int r = m_18->FUN_004c0630();
    if (r == 0) {
        m_14 = 1;
#if VERSION >= V1_0_0_26
        m_18->FUN_004c0750(m_04);
#else
        m_18->STREAM->write((char *)&m_04, 4);
#endif
        r = m_18->FUN_004c0630();
        if (r == 0) {
#if VERSION >= V1_0_0_26
            m_18->FUN_004c07a0(m_08);
#else
            m_18->STREAM->write((char *)&m_08, 4);
#endif
            r = m_18->FUN_004c0630();
            if (r == 0) {
#if VERSION >= V1_0_0_26
                m_18->FUN_004c0750(m_20);
#else
                m_18->STREAM->write((char *)&m_20, 4);
#endif
                r = m_18->FUN_004c0630();
                if (r == 0) {
#if VERSION >= V1_0_0_26
                    m_18->FUN_004c07a0(m_24);
#else
                    m_18->STREAM->write((char *)&m_24, 4);
#endif
                    r = m_18->FUN_004c0630();
                }
            }
        }
    }
    return r;
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x004c0480
int BLKHeaderEx::V1()
{
    int end = m_18->STREAM->tellp();
    int r = m_18->FUN_004c0630();
    if (r == 0) {
        m_18->STREAM->seekp(m_10);
        r = m_18->FUN_004c0630();
        if (r == 0) {
            r = V0();
            if (r == 0) {
                m_18->STREAM->seekp(end);
                r = m_18->FUN_004c0630();
            }
        }
    }
    return r;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004c04e0
int BLKHeaderEx::V2()
{
#if VERSION > 8
#if VERSION > 8
    int len = m_18->m_00->tellp();
#else
    int len = Out()->tellp();
#endif
    len -= m_10;
    len -= m_0c;
    m_08 = len;
#else
    m_08 = m_18->m_00->tellp() - (std::streamoff)m_10 - (std::streamoff)m_0c;
#endif
    return V1();
}
#endif

#if VERSION <= 8
// FUNCTION 0x004c0510
int BLKHeaderEx::V3()
{
#if VERSION >= V1_0_0_26
    int r = BLKHeader::V3();
    if (r != 0)
        return r;
    r = m_1c->FUN_004c0e00(&m_20);
    if (r != 0)
        return r;
    return Get_1c()->FUN_004c0e50((unsigned long *)&m_24);
#else
#if VERSION >= V1_0_0_26
    m_1c->FUN_004c0e00((int *)&m_04);
#else
    m_1c->STREAM->read((char *)&m_04, 4);
#endif
    int r = m_1c->FUN_004c0d80();
    if (r == 0) {
#if VERSION >= V1_0_0_26
        m_1c->FUN_004c0e50((unsigned long *)&m_08);
#else
        m_1c->STREAM->read((char *)&m_08, 4);
#endif
        r = m_1c->FUN_004c0d80();
        if (r == 0) {
#if VERSION >= V1_0_0_26
            m_1c->FUN_004c0e00((int *)&m_20);
#else
            m_1c->STREAM->read((char *)&m_20, 4);
#endif
            r = m_1c->FUN_004c0d80();
            if (r == 0) {
#if VERSION >= V1_0_0_26
                m_1c->FUN_004c0e50((unsigned long *)&m_24);
#else
                m_1c->STREAM->read((char *)&m_24, 4);
#endif
                r = m_1c->FUN_004c0d80();
            }
        }
    }
    return r;
#endif
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).

struct Two_v1522_00677170 { int m_00, m_04; };
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.


#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
struct Place_v1522_00677670 {
    Place_v1522_00677670(void *p, const void *o) { m_04 = p; m_00 = o; }
    const void *m_00;
    void *m_04;
};
#endif

#if VERSION > 8
// FUNCTION 0x004c0320
int BLKHeader::V3()
{
#if VERSION >= V1_0_0_26
    int r = m_1c->FUN_004c0e00((int *)&m_04);
    if (r == 0)
        r = m_1c->FUN_004c0e50((unsigned long *)&m_08);
#else
#if VERSION >= V1_0_0_26
    m_1c->FUN_004c0e00((int *)&m_04);
#else
    m_1c->STREAM->read((char *)&m_04, 4);
#endif
    int r = m_1c->FUN_004c0d80();
    if (r == 0) {
#if VERSION >= V1_0_0_26
        m_1c->FUN_004c0e50((unsigned long *)&m_08);
#else
        m_1c->STREAM->read((char *)&m_08, 4);
#endif
        r = m_1c->FUN_004c0d80();
    }
#endif
    return r;
}

struct Part_v1522_00676df0 {
    int Get() const;
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v1522 0x00676df0
int Part_v1522_00676df0::Get() const
{
    return m_0c;
}

struct Part_v1522_00676e00 {
    int Get() const;
    char m_00[0x10];
    int m_10;
};
// FUNCTION v1522 0x00676e00
int Part_v1522_00676e00::Get() const
{
    return m_10;
}

// FUNCTION 0x004c0230
int BLKHeader::V0()
{
    m_10 = m_18->STREAM->tellp();
    int r = m_18->FUN_004c0630();
    if (r == 0) {
        m_14 = 1;
#if VERSION >= V1_0_0_26
        r = m_18->FUN_004c0750(m_04);
        if (r == 0)
            r = m_18->FUN_004c07a0(m_08);
    }
#else
#if VERSION >= V1_0_0_26
        m_18->FUN_004c0750(m_04);
#else
        m_18->STREAM->write((char *)&m_04, 4);
#endif
        r = m_18->FUN_004c0630();
        if (r == 0) {
#if VERSION >= V1_0_0_26
            m_18->FUN_004c07a0(m_08);
#else
            m_18->STREAM->write((char *)&m_08, 4);
#endif
            r = m_18->FUN_004c0630();
        }
    }
#endif
    return r;
}

// FUNCTION 0x004c0290
int BLKHeader::V1()
{
#if VERSION > 8
    int end = Through(m_18->m_00)->tellp();
#else
    int end = m_18->STREAM->tellp();
#endif
    int r = m_18->FUN_004c0630();
    if (r == 0) {
        m_18->STREAM->seekp(m_10);
        r = m_18->FUN_004c0630();
        if (r == 0) {
            r = V0();
            if (r == 0) {
                m_18->STREAM->seekp(end);
                r = m_18->FUN_004c0630();
            }
        }
    }
    return r;
}

// FUNCTION 0x004c02f0
int BLKHeader::V2()
{
    int len = m_18->STREAM->tellp();
    len -= m_10;
    len -= 8;
    m_08 = len;
    return V1();
}

// FUNCTION 0x004c0360
void *BLKHeader::FUN_004c0360()
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    void *p = malloc(m_08);
    if (p != 0) {
        m_1c->STREAM->read((char *)p, m_08);
        if (m_1c->FUN_004c0d80() != 0) {
            free(p);
            return 0;
        }
    } else {
        m_1c->FUN_004c0db0(14);
    }
    return p;
}

// FUNCTION 0x004c03b0
int BLKHeader::FUN_004c03b0()
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    m_1c->STREAM->seekg(m_08, ios::cur);
    return m_1c->FUN_004c0d80();
}

// FUNCTION v1522 0x00676fc0
// FUNCTION 0x004c03d0
int BLKHeader::FUN_004c03d0()
{
#if VERSION > 8
    return (int)m_18->STREAM->tellp() - m_10 - m_0c;
#else
    return m_18->STREAM->tellp() - (std::streamoff)m_10 - (std::streamoff)m_0c;
#endif
}

// FUNCTION 0x004c03f0
int BLKHeaderEx::V0()
{
#if VERSION >= V1_0_0_26
    int r = BLKHeader::V0();
    if (r != 0)
        return r;
    r = m_18->FUN_004c0750(m_20);
    if (r != 0)
        return r;
    return Get_18()->FUN_004c07a0(m_24);
#else
    m_10 = m_18->STREAM->tellp();
    int r = m_18->FUN_004c0630();
    if (r == 0) {
        m_14 = 1;
#if VERSION >= V1_0_0_26
        m_18->FUN_004c0750(m_04);
#else
        m_18->STREAM->write((char *)&m_04, 4);
#endif
        r = m_18->FUN_004c0630();
        if (r == 0) {
#if VERSION >= V1_0_0_26
            m_18->FUN_004c07a0(m_08);
#else
            m_18->STREAM->write((char *)&m_08, 4);
#endif
            r = m_18->FUN_004c0630();
            if (r == 0) {
#if VERSION >= V1_0_0_26
                m_18->FUN_004c0750(m_20);
#else
                m_18->STREAM->write((char *)&m_20, 4);
#endif
                r = m_18->FUN_004c0630();
                if (r == 0) {
#if VERSION >= V1_0_0_26
                    m_18->FUN_004c07a0(m_24);
#else
                    m_18->STREAM->write((char *)&m_24, 4);
#endif
                    r = m_18->FUN_004c0630();
                }
            }
        }
    }
    return r;
#endif
}

// FUNCTION 0x004c0480
int BLKHeaderEx::V1()
{
#if VERSION > 8
    int end = Through(m_18->m_00)->tellp();
#else
    int end = m_18->STREAM->tellp();
#endif
    int r = m_18->FUN_004c0630();
    if (r == 0) {
        m_18->STREAM->seekp(m_10);
        r = m_18->FUN_004c0630();
        if (r == 0) {
            r = V0();
            if (r == 0) {
                m_18->STREAM->seekp(end);
                r = m_18->FUN_004c0630();
            }
        }
    }
    return r;
}

// FUNCTION 0x004c04e0
int BLKHeaderEx::V2()
{
#if VERSION > 8
#if VERSION > 8
    std::ostream *out = m_18->m_00;
    int len = out->tellp();
#else
    int len = Out()->tellp();
#endif
    len -= m_10;
    len -= m_0c;
    m_08 = len;
#else
    m_08 = m_18->m_00->tellp() - (std::streamoff)m_10 - (std::streamoff)m_0c;
#endif
    return V1();
}

// FUNCTION 0x004c0510
int BLKHeaderEx::V3()
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#if VERSION >= V1_0_0_26
    int r = BLKHeader::V3();
    if (r != 0)
        return r;
    r = m_1c->FUN_004c0e00(&m_20);
    if (r != 0)
        return r;
    return Get_1c()->FUN_004c0e50((unsigned long *)&m_24);
#else
#if VERSION >= V1_0_0_26
    m_1c->FUN_004c0e00((int *)&m_04);
#else
    m_1c->STREAM->read((char *)&m_04, 4);
#endif
    int r = m_1c->FUN_004c0d80();
    if (r == 0) {
#if VERSION >= V1_0_0_26
        m_1c->FUN_004c0e50((unsigned long *)&m_08);
#else
        m_1c->STREAM->read((char *)&m_08, 4);
#endif
        r = m_1c->FUN_004c0d80();
        if (r == 0) {
#if VERSION >= V1_0_0_26
            m_1c->FUN_004c0e00((int *)&m_20);
#else
            m_1c->STREAM->read((char *)&m_20, 4);
#endif
            r = m_1c->FUN_004c0d80();
            if (r == 0) {
#if VERSION >= V1_0_0_26
                m_1c->FUN_004c0e50((unsigned long *)&m_24);
#else
                m_1c->STREAM->read((char *)&m_24, 4);
#endif
                r = m_1c->FUN_004c0d80();
            }
        }
    }
    return r;
#endif
}
#endif
