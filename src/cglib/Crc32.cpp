// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object of the link (config/1.0.0.4/sources.tsv): CRC-32 helpers.

// AT 0x005e9106 _fopen
// AT 0x005e8fbe _fread
// AT 0x005e8f41 _fclose
// AT v1522 0x007dbf30 ?g_00649648@@3PAIA
#include "common/version.h"
#if VERSION > 8
#include "common/stdhead_v1522.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include <functional>
#include "rw/tvordvec.h"
#include "cglib/bytes_v902.h"
#endif
#include "cglib/bytes_v1522.h"
#include "cglib/CYString.h"     // in the precompiled part: data() stands behind its callers
#include "common/through.h"
#endif
#if VERSION > 7
#include <fstream.h>   // The forms below are FITTED, with <math.h>: the order of the initializers
#include <math.h>
#endif
#include "common/pathcopy.h"
#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#if VERSION > 7
#include <fstream.h>
#include <vector>
#endif

unsigned g_00649648[256] = {
#include "00649648.h"
};
#if VERSION > 7
#include "cglib/CYString.h"
#include "cglib/filehandles_v1512.h"
#define FUN_004d3000(path, mode) FUN_v1512_005019f0()->OpenName(path, mode)
#define FUN_004d3370(h, buf, n) FUN_v1512_005019f0()->Read(h, buf, n)
#define FUN_004d3130(h) FUN_v1512_005019f0()->Close(h)
#undef PATH_COPY
#define PATH_COPY(s) FUN_v1512_005019f0()->Resolve(s, 0).data()
#else
extern "C" int __cdecl FUN_004d3000(const char *path, int mode);
extern "C" int __cdecl FUN_004d3370(int h, void *buf, int n);
extern "C" int __cdecl FUN_004d3130(int h);
#endif

// FUNCTION 0x004dde10
unsigned __cdecl FUN_004dde10(int n, unsigned crc, const unsigned char *p)
{
    const unsigned char *q = p;
    while (n-- != 0) {
#if VERSION > 8
        unsigned t = g_00649648[(crc ^ *q++) & 0xff];
#else
        unsigned t = g_00649648[(crc & 0xff) ^ *q++];
#endif
        crc = (crc >> 8) ^ t;
    }
    return crc;
}

#if VERSION <= 8       // (2018: further down)
// FUNCTION 0x004dde50
#if VERSION > 7
unsigned __cdecl FUN_004dde50(const CYString &path, int *failed)
#else
unsigned __cdecl FUN_004dde50(const char *path, int *failed)
#endif
{
    unsigned char buf[0x200];
    *failed = 0;
    FILE *f = fopen(PATH_COPY(path), "rb");
    if (f == 0) {
        *failed = 1;
        return 0;
    }
    unsigned crc = 0xffffffff;
    int n = fread(buf, 1, sizeof(buf), f);
    while (n != 0) {
        crc = FUN_004dde10(n, crc, buf);
        n = fread(buf, 1, sizeof(buf), f);
    }
    fclose(f);
    return ~crc;
}
#endif

// FUNCTION 0x004ddf10
#if VERSION > 7
unsigned __cdecl FUN_004ddf10(const CYString &path, int *failed)
#else
unsigned __cdecl FUN_004ddf10(const char *path, int *failed)
#endif
{
    unsigned char buf[0x200];
    *failed = 0;
    int h = FUN_004d3000(path, 0);
    if (h == -1) {
        *failed = 1;
        return 0;
    }
    unsigned crc = 0xffffffff;
    int n = FUN_004d3370(h, buf, sizeof(buf));
    while (n != 0) {
        crc = FUN_004dde10(n, crc, buf);
        n = FUN_004d3370(h, buf, sizeof(buf));
    }
    FUN_004d3130(h);
    return ~crc;
}

#if VERSION <= 8
// FUNCTION 0x004ddfc0
unsigned __cdecl FUN_004ddfc0(const unsigned char *p, int n)
{
    return ~FUN_004dde10(n, 0xffffffff, p);
}
#endif

#if VERSION > 7
// The game's data read back from a stream (src/cglib/Archives.cpp).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v1512 0x0068c7f0 ?openprot@filebuf@@2HB
// AT v1512 0x004ef470 ??0Class_004c0d80@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004ef680 ??1Class_004c0d80@@QAE@XZ
class Class_004c0d80 {
public:
    Class_004c0d80(const CYString &path, int mode, int prot);
    ~Class_004c0d80();
    int FUN_004c0d80();                         // its state
#if VERSION > 8
    int Seek_v1522(long at);
#endif
    int FUN_004c0dc0(void *p, int n);
    int FUN_v1512_004efcf0();                   // is it open
#if VERSION > 8
    int FUN_v1512_004efb30();                   // how many bytes
#endif
    istream *m_00;
    int m_04;
    char m_08;
    char m_09;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

#if VERSION > 8
class Archive_v1522 : public Class_004c0d80 {       // the functions of it that nothing above names
public:
    // AT v1522 0x0066b5d0 ?Seek@Archive_v1522@@QAEHJ@Z
    int Seek(long to);
    // AT v1522 0x0066bba0 ?Size@Archive_v1522@@QAEHXZ
    int Size();
};
#if BUILD_OF_9 == 1
#else
// The check sum of all that an archive holds.
// FUNCTION v1522 0x00692580
unsigned __cdecl FUN_v1522_00692580(Archive_v1522 *in, int *failed)
{
    unsigned char buf[0x200];
    *failed = 0;
    if (in->FUN_v1512_004efcf0() == 0) {
        *failed = 1;
        return 0;
    }
    in->Seek(0);
    unsigned left = in->Size();
    unsigned crc = 0xffffffff;
    while (true) {
        unsigned n = left > sizeof(buf) ? sizeof(buf) : left;
        if (in->FUN_004c0dc0(buf, n) != 0)
            break;
        crc = FUN_004dde10(n, crc, buf);
        left -= n;
    }
    in->Seek(0);
    return ~crc;
}
#endif
#endif

#if VERSION > 8
// FUNCTION 0x004ddfc0
unsigned __cdecl FUN_004ddfc0(const unsigned char *p, int n)
{
    return ~FUN_004dde10(n, 0xffffffff, p);
}

// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
#if PROGRAM_OF_9 != 2       // (the editor: src/cglib/bytes_v902.h)
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00692710 {
    char Get() const;
    char m_00[0x20];
    char m_20;
};
// FUNCTION v1522 0x00692710
char Part_v1522_00692710::Get() const
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    return m_20;
}
#endif

// FUNCTION 0x004dde50
unsigned __cdecl FUN_004dde50(const CYString &path, int *failed)
{
#if PROGRAM_OF_9 == 2
    if (0) {        // FITTED: so that there are copies
        ((Keep_v902 *)0)->Get();
    }
#endif
    unsigned char buf[0x200];
    *failed = 0;
    FILE *f = fopen(PATH_COPY(path), "rb");
    if (f == 0) {
        *failed = 1;
        return 0;
    }
    unsigned crc = 0xffffffff;
    int n = fread(buf, 1, sizeof(buf), f);
    while (n != 0) {
        crc = FUN_004dde10(n, crc, buf);
        n = fread(buf, 1, sizeof(buf), f);
    }
    fclose(f);
    return ~crc;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 != 2
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::random_access_iterator_tag std::_Iter_random(unsigned char *const &, unsigned char *const &) { return random_access_iterator_tag(); }
template <> __declspec(dllimport) __forceinline std::_Undefined_move_tag std::_Move_cat(unsigned char *const &) { return _Undefined_move_tag(); }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// The editor keeps its equal copies apart and shows what the list is: Rogue Wave's vector of bytes, with append(), std() and an end() of its own beside the library's.
typedef RWTValOrderedVector<unsigned char> Bytes_v1512;
#define push_back append
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// LIKELY a class of the game's own: its push_back weighs more for the inliner than the library's.
// LIKELY a template: the program has push_back among the instances behind the file's own functions (00513c60).
template <class T> class Values_v1512 : public std::vector<T> {
public:
    void push_back(const T &c) { insert(end(), c); }
};
typedef Values_v1512<unsigned char> Bytes_v1512;
#endif

// The checksum of what is put in, one value after the other; it can keep the bytes.
#if VERSION > 8
#define Put FUN_v1512_00512ca0     // (one function in the program)
#endif
class Sum_v1512 {
public:
    ~Sum_v1512() {}                             // written out (LIKELY): so the vector's _Destroy is made in front of its insert
    unsigned FUN_v1512_00512ca0(unsigned v);
    unsigned FUN_v1512_00512ea0(unsigned short v);
    unsigned FUN_v1512_00513080(unsigned char v);
    unsigned FUN_v1512_00513250(const unsigned *p);
#if VERSION <= 8
    inline unsigned Put(unsigned v);
#endif
#if VERSION > 8
    #define Two(p) (Put((p)[0]), Put((p)[1]))        // (written out: the program has no copy of the two)
#else
    unsigned Put2(unsigned v) { return Put(v); }
    unsigned Two(const unsigned *p) { Put2(p[0]); return Put(p[1]); }
#endif
#if VERSION > 8
    unsigned FUN_v1512_00513440(struct Fix v);
#else
    unsigned FUN_v1512_00513440(int v);
#endif
    unsigned FUN_v1512_00513500(int n, const void *p);
    unsigned FUN_v1512_00513700(const CYString &path, int *error);
    unsigned FUN_v1512_005137a0(Class_004c0d80 &s, int *error);
    unsigned FUN_v1512_005139f0(Class_004c0d80 &s, int n, int *error);
    unsigned Value() const { return m_00; }
    unsigned m_00;
    int m_04;                                   // how many bytes went in
    Bytes_v1512 m_data;
    bool m_18;
};

// FUNCTION v1512 0x00512ca0
unsigned Sum_v1512::FUN_v1512_00512ca0(unsigned v)
{
    m_00 = FUN_004dde10(4, m_00, (const unsigned char *)&v);
    m_04 += 4;
    if (m_18) {
        m_data.push_back((unsigned char)v);
        m_data.push_back((unsigned char)(v >> 8));
        m_data.push_back((unsigned char)(v >> 16));
        m_data.push_back((unsigned char)(v >> 25));
    }
    return m_00;
}

// FUNCTION v1512 0x00512ea0
unsigned Sum_v1512::FUN_v1512_00512ea0(unsigned short v)
{
    m_00 = FUN_004dde10(2, m_00, (const unsigned char *)&v);
    m_04 += 2;
    if (m_18) {
        m_data.push_back((unsigned char)v);
        m_data.push_back((unsigned char)(v >> 8));
    }
    return m_00;
}

// FUNCTION v1512 0x00513080
unsigned Sum_v1512::FUN_v1512_00513080(unsigned char v)
{
    m_00 = FUN_004dde10(1, m_00, (const unsigned char *)&v);
    m_04 += 1;
    if (m_18)
        m_data.push_back(v);
    return m_00;
}

// One value, by one local for its bytes; the first two stand one inline function further down (The forms below are FITTED: how often push_back is expanded).
#if VERSION <= 8
inline unsigned Sum_v1512::Put(unsigned v)
{
    m_00 = FUN_004dde10(4, m_00, (const unsigned char *)&v);
    m_04 += 4;
    if (m_18) {
        unsigned char c = v;
        m_data.push_back(c);
        c = v >> 8;
        m_data.push_back(c);
        c = v >> 16;
        m_data.push_back(c);
        c = v >> 25;
        m_data.push_back(c);
    }
    return Value();
}
#endif

// FUNCTION v1512 0x00513250
unsigned Sum_v1512::FUN_v1512_00513250(const unsigned *p)
{
    Two(p);
#if VERSION > 8
    Put(p[2]);
    return m_00;
#else
    return Put(p[2]);
#endif
}

// FUNCTION v1512 0x00513440
#if VERSION > 8
struct Fix { int v; };          // a 16.16 fixed point number (src/engine/OrdersThatMove.h hands one over): by value, so the call stays a call
unsigned Sum_v1512::FUN_v1512_00513440(Fix v)
{
    return FUN_v1512_00512ca0(v.v);
}
#else
unsigned Sum_v1512::FUN_v1512_00513440(int v)
{
    return FUN_v1512_00512ca0(v);
}
#endif

// FUNCTION v1512 0x00513500
unsigned Sum_v1512::FUN_v1512_00513500(int n, const void *p)
{
    m_00 = FUN_004dde10(n, m_00, (const unsigned char *)p);
    m_04 += n;
    if (m_18) {
        const unsigned char *q = (const unsigned char *)p;
        while (n-- != 0)
            m_data.push_back(*q++);
    }
    return m_00;
}

// FUNCTION v1512 0x00513700
unsigned Sum_v1512::FUN_v1512_00513700(const CYString &path, int *error)
{
#if VERSION > 8
    Class_004c0d80 s(path, 0x20, filebuf::openprot);
#else
    Class_004c0d80 s(path, 0xa0, filebuf::openprot);
#endif
    int e = 2;
    if (s.FUN_v1512_004efcf0())
        FUN_v1512_005137a0(s, &e);
    if (error != 0)
        *error = e;
    return m_00;
}

// FUNCTION v1512 0x005137a0
unsigned Sum_v1512::FUN_v1512_005137a0(Class_004c0d80 &s, int *error)
{
    unsigned char buf[0x200];
    while (s.FUN_004c0d80() == 0) {
        s.FUN_004c0dc0(buf, sizeof(buf));
#if VERSION > 8
        int n = ((int *)s.m_00)[1];     // gcount(), taken inline by the 2018 program
#else
        int n = s.m_00->gcount();
#endif
        if (n == 0)
            break;
        m_00 = FUN_004dde10(n, m_00, buf);
        m_04 += n;
        if (m_18) {
            const unsigned char *q = buf;
            while (n-- != 0)
                m_data.push_back(*q++);
        }
    }
    if (error != 0) {
        int e = s.FUN_004c0d80();
        if (e == 0x2000000a)                    // the end
            e = 0;
        *error = e;
    }
    return m_00;
}

// FUNCTION v1512 0x005139f0
unsigned Sum_v1512::FUN_v1512_005139f0(Class_004c0d80 &s, int n, int *error)
{
    unsigned char buf[0x200];
    while (s.FUN_004c0d80() == 0) {
        if (n > (int)sizeof(buf))
            n -= sizeof(buf);
        else
            n = 0;
        s.FUN_004c0dc0(buf, n);
#if VERSION > 8
        int got = ((int *)s.m_00)[1];
#else
        int got = s.m_00->gcount();
#endif
        if (got == 0)
            break;
        m_00 = FUN_004dde10(got, m_00, buf);
        m_04 += got;
        if (m_18) {
            const unsigned char *q = buf;
            while (got-- != 0)
                m_data.push_back(*q++);
        }
    }
    if (error != 0) {
        int e = s.FUN_004c0d80();
        if (e == 0x2000000a)
            e = 0;
        *error = e;
    }
    return m_00;
}
#endif
// AT v1522 0x007dbf30 ?g_00649648@@3PAIA
