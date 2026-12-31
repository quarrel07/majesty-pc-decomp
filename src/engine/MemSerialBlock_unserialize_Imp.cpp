// CL_FLAGS: /O2 /GX /Ob2
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj470 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0059ecb0 ??0Implementation@MemSerialBlock@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0059ecc0 ??1Implementation@MemSerialBlock@@UAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0061dc1c ??_7MemSerialBlock_unserialize_Imp@@6B@
// AT v26 0x004cb420 ?fromUTF8@CYString@@QAEXXZ
// AT v26 0x004cb1d0 ?setWide@CYString@@QAE_NH@Z
#if VERSION > 8
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <new>
#include <limits>
#include <istream>
#include <iostream>
#include "engine/MemSerialBlock_unserialize_Imp.h"
#include "common/angle.h"
#endif
#include <istream>
#if VERSION > 7
#include <iostream>
#endif
#include "common/angle.h"
#include <windows.h>
#include <deque>
#include <stack>
#include <string.h>
#include <stdlib.h>
#include "cglib/CYString.h"
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 <= 2
// (FITTED: no copy, its bytes have no place left)
template <> __declspec(dllimport) __forceinline std::stack<int>::size_type std::stack<int>::size() const { return c.size(); }
#endif
#endif

// Rogue Wave's string class; its members are in a DLL.
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    RWCString &operator=(const RWCString &s);
    unsigned length() const { return ((const unsigned *)data_)[-1]; }
    operator const char *() const { return data_; }
    char *data_;
};

extern "C" void __cdecl FUN_004bbce0(const char *msg);
#if VERSION >= V1_0_0_26
// read with memcpy, which the compiler expands
#define FUN_004d2eeb(src, dst, n) memcpy(dst, src, n)
#else
extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
#endif

// The base of the streams: only its constructor and destructor are known (they are in another object).
class MemSerialBlock {
public:
    class Implementation;
};

class MemSerialBlock::Implementation {
public:
    Implementation();
    virtual ~Implementation() = 0;
};

// A reader over a block of memory: the cursor at +8 and, in the deque at +0x3c, how many bytes of each
// open block have been read.
class MemSerialBlock_unserialize_Imp : public MemSerialBlock::Implementation {
public:
    MemSerialBlock_unserialize_Imp();
    virtual ~MemSerialBlock_unserialize_Imp();
    virtual void FUN_00598390(int *p);
    virtual void FUN_00598490(short *p);
    virtual void FUN_00598410(unsigned *p);
    virtual void FUN_00598510(float *p);
    virtual void FUN_00598590(double *p);
    virtual void FUN_00598610(char *p);
    virtual void FUN_00598690(unsigned char *p);
    virtual void FUN_00598710(unsigned long *p);
    virtual void FUN_00598790(unsigned short *p);
    virtual void FUN_00598810(long *p);
    virtual void FUN_00598890(signed char *p);
    virtual void FUN_00598910(char **p);
    virtual void FUN_005989b0(short *p);
    virtual void FUN_00598a30(int *p);
    virtual void FUN_00598ab0(CYString *s);
    virtual void FUN_00598b70(int *p);
    virtual void FUN_00598c00(int *v);
    virtual void FUN_00598c30(int type);
    virtual void FUN_00598fb0();
    virtual int FUN_005990f0() const;
    virtual int FUN_00599140();
    virtual int FUN_00599160();
    virtual int FUN_00599170();
    virtual int FUN_00599190();
    virtual int FUN_005991a0();
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void FUN_005991b0(char *p);
#else
    virtual void FUN_005991b0(char *p, int size);
#endif
#else
    virtual void FUN_005991b0(char *p);
#endif
    virtual char *FUN_005991c0();
    virtual HANDLE FUN_005991e0(CYString *name, HANDLE file);
    virtual bool FUN_00599290(int a, int b);
    virtual void FUN_005991d0(int a);
    char *m_04;
    char *m_08;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    // Is there as much left in the block?
    bool Has(unsigned n)
    {
        unsigned at = m_08 - m_04;
        return at < m_v1522_0c && m_v1522_0c - at >= n;
    }
    bool HasLeft(int n);
    void Count(int n);
    unsigned m_v1522_0c;            // the size of the block; 0: no block
#endif
#endif
    std::stack<int> m_0c;
    std::stack<int> m_3c;
};

class Class_00597e10;
#if VERSION <= 7            // 1.5.1.2 has it in src/engine/OrderTracker.cpp
Class_00597e10 *g_006fde68;
#endif

// FUNCTION 0x005981b0
#if VERSION > 8
#if BUILD_OF_9 == 1
MemSerialBlock_unserialize_Imp::MemSerialBlock_unserialize_Imp()
{
    m_04 = 0;
}
#else
MemSerialBlock_unserialize_Imp::MemSerialBlock_unserialize_Imp() : m_04(0), m_08(0), m_v1522_0c(0)
{
}
#endif
#else
MemSerialBlock_unserialize_Imp::MemSerialBlock_unserialize_Imp()
{
    m_04 = 0;
}
#endif

// FUNCTION 0x00598240
MemSerialBlock_unserialize_Imp::~MemSerialBlock_unserialize_Imp()
{
}

// Passes over n bytes that were read. 1.5.2.28 looks whether they are there first, and whether a block is open.
#if VERSION > 8
#if BUILD_OF_9 <= 2
#if BUILD_OF_9 == 2
// (Steam: how much was read is compared where what is left was meant; the version after it put that right)
#define IF_HAS(n) if ((unsigned)(m_08 - m_04) >= n)
#else
#define IF_HAS(n)
#endif
#define READ_BYTES(n) \
    m_08 += n; \
    m_3c.top() += n
#else
#define IF_HAS(n) if (Has(n))
#define READ_BYTES(n) \
    m_08 += n; \
    if (m_3c.size() > 0) \
        m_3c.top() += n
#endif
#else
#define IF_HAS(n)
#define READ_BYTES(n) \
    m_08 += n; \
    m_3c.top() += n
#endif

#if VERSION <= 8
// FUNCTION 0x00598390
void MemSerialBlock_unserialize_Imp::FUN_00598390(int *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
#else
    IF_HAS(4) {
#endif
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598410
void MemSerialBlock_unserialize_Imp::FUN_00598410(unsigned *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
#else
    IF_HAS(4) {
#endif
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598490
void MemSerialBlock_unserialize_Imp::FUN_00598490(short *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 2) {
#else
    IF_HAS(2) {
#endif
        FUN_004d2eeb(m_08, p, 2);
        READ_BYTES(2);
    }
}

// FUNCTION 0x00598510
void MemSerialBlock_unserialize_Imp::FUN_00598510(float *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
#else
    IF_HAS(4) {
#endif
#if VERSION > 8
        *p = *(float *)m_08;
#else
        FUN_004d2eeb(m_08, p, 4);
#endif
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598590
void MemSerialBlock_unserialize_Imp::FUN_00598590(double *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 8) {
#else
    IF_HAS(8) {
#endif
#if VERSION > 8
        *p = *(double *)m_08;
#else
        FUN_004d2eeb(m_08, p, 8);
#endif
        READ_BYTES(8);
    }
}

// FUNCTION 0x00598610
void MemSerialBlock_unserialize_Imp::FUN_00598610(char *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 1) {
#else
    IF_HAS(1) {
#endif
        FUN_004d2eeb(m_08, p, 1);
        READ_BYTES(1);
    }
}

// FUNCTION 0x00598690
void MemSerialBlock_unserialize_Imp::FUN_00598690(unsigned char *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 1) {
#else
    IF_HAS(1) {
#endif
        FUN_004d2eeb(m_08, p, 1);
        READ_BYTES(1);
    }
}

// FUNCTION 0x00598710
void MemSerialBlock_unserialize_Imp::FUN_00598710(unsigned long *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
#else
    IF_HAS(4) {
#endif
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598790
void MemSerialBlock_unserialize_Imp::FUN_00598790(unsigned short *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 2) {
#else
    IF_HAS(2) {
#endif
        FUN_004d2eeb(m_08, p, 2);
        READ_BYTES(2);
    }
}

// FUNCTION 0x00598810
void MemSerialBlock_unserialize_Imp::FUN_00598810(long *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
#else
    IF_HAS(4) {
#endif
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598890
void MemSerialBlock_unserialize_Imp::FUN_00598890(signed char *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 1) {
#else
    IF_HAS(1) {
#endif
        FUN_004d2eeb(m_08, p, 1);
        READ_BYTES(1);
    }
}

// FUNCTION 0x00598910
void MemSerialBlock_unserialize_Imp::FUN_00598910(char **p)
{
    strcpy(*p, m_08);
    m_08 += strlen(*p) + 1;
#if VERSION > 8
    int n = strlen(*p);
    if (m_3c.size() > 0)
        m_3c.top() += n + 1;
#else
    m_3c.top() += strlen(*p) + 1;
#endif
}

// FUNCTION 0x005989b0
void MemSerialBlock_unserialize_Imp::FUN_005989b0(short *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 2) {
#else
    IF_HAS(2) {
#endif
        FUN_004d2eeb(m_08, p, 2);
        READ_BYTES(2);
    }
}

// FUNCTION 0x00598a30
void MemSerialBlock_unserialize_Imp::FUN_00598a30(int *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
#else
    IF_HAS(4) {
#endif
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598ab0
void MemSerialBlock_unserialize_Imp::FUN_00598ab0(CYString *s)
{
#if VERSION >= V1_0_0_26
    *s = m_08;
#else
    *s = CYString(m_08);
#endif
    m_08 += s->length() + 1;
#if VERSION > 8
    int n = s->length() + 1;
    if (m_3c.size() > 0)
        m_3c.top() += n;
#else
    m_3c.top() += s->length() + 1;
#endif
#if VERSION >= V1_0_0_26
    s->fromUTF8();
#if VERSION < 8
    s->setWide(0);
#endif
#endif
}

// FUNCTION 0x00598b70
void MemSerialBlock_unserialize_Imp::FUN_00598b70(int *p)
{
#if VERSION > 8
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
#else
    IF_HAS(4) {
#endif
#if VERSION >= V1_0_0_26
        FUN_004d2eeb(m_08, p, 4);
#else
        int v;
        FUN_004d2eeb(m_08, &v, 4);
        *p = v;
#endif
        READ_BYTES(4);
    }
}

#else
#if BUILD_OF_9 <= 2
// FUNCTION 0x00598390
void MemSerialBlock_unserialize_Imp::FUN_00598390(int *p)
{
    IF_HAS(4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598410
void MemSerialBlock_unserialize_Imp::FUN_00598410(unsigned *p)
{
    IF_HAS(4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598490
void MemSerialBlock_unserialize_Imp::FUN_00598490(short *p)
{
    IF_HAS(2) {
        FUN_004d2eeb(m_08, p, 2);
        READ_BYTES(2);
    }
}

// FUNCTION 0x00598510
void MemSerialBlock_unserialize_Imp::FUN_00598510(float *p)
{
    IF_HAS(4) {
        *p = *(float *)m_08;
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598590
void MemSerialBlock_unserialize_Imp::FUN_00598590(double *p)
{
    IF_HAS(8) {
        *p = *(double *)m_08;
        READ_BYTES(8);
    }
}

// FUNCTION 0x00598610
void MemSerialBlock_unserialize_Imp::FUN_00598610(char *p)
{
    IF_HAS(1) {
        FUN_004d2eeb(m_08, p, 1);
        READ_BYTES(1);
    }
}

// FUNCTION 0x00598690
void MemSerialBlock_unserialize_Imp::FUN_00598690(unsigned char *p)
{
    IF_HAS(1) {
        FUN_004d2eeb(m_08, p, 1);
        READ_BYTES(1);
    }
}

// FUNCTION 0x00598710
void MemSerialBlock_unserialize_Imp::FUN_00598710(unsigned long *p)
{
    IF_HAS(4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598790
void MemSerialBlock_unserialize_Imp::FUN_00598790(unsigned short *p)
{
    IF_HAS(2) {
        FUN_004d2eeb(m_08, p, 2);
        READ_BYTES(2);
    }
}

// FUNCTION 0x00598810
void MemSerialBlock_unserialize_Imp::FUN_00598810(long *p)
{
    IF_HAS(4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598890
void MemSerialBlock_unserialize_Imp::FUN_00598890(signed char *p)
{
    IF_HAS(1) {
        FUN_004d2eeb(m_08, p, 1);
        READ_BYTES(1);
    }
}

// FUNCTION 0x00598910
void MemSerialBlock_unserialize_Imp::FUN_00598910(char **p)
{
    strcpy(*p, m_08);
    m_08 += strlen(*p) + 1;
    m_3c.top() += strlen(*p) + 1;
}

// FUNCTION 0x005989b0
void MemSerialBlock_unserialize_Imp::FUN_005989b0(short *p)
{
    IF_HAS(2) {
        FUN_004d2eeb(m_08, p, 2);
        READ_BYTES(2);
    }
}

// FUNCTION 0x00598a30
void MemSerialBlock_unserialize_Imp::FUN_00598a30(int *p)
{
    IF_HAS(4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598ab0
void MemSerialBlock_unserialize_Imp::FUN_00598ab0(CYString *s)
{
    *s = m_08;
    m_08 += s->length() + 1;
    m_3c.top() += s->length() + 1;
    s->fromUTF8();
}

// FUNCTION 0x00598b70
void MemSerialBlock_unserialize_Imp::FUN_00598b70(int *p)
{
    IF_HAS(4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

#endif
#endif
// FUNCTION 0x00598c00
void MemSerialBlock_unserialize_Imp::FUN_00598c00(int *v)
{
#if VERSION > 8
#if BUILD_OF_9 == 1
    if (0) ((std::deque<int> *)0)->empty();        // FITTED for the order of the functions
#else
    if (0) HasLeft(0);          // FITTED for the order of the functions
#endif
#endif
    FUN_00598b70(v);
    FUN_00598b70(v + 1);
    FUN_00598b70(v + 2);
}

// FUNCTION 0x00598c30
void MemSerialBlock_unserialize_Imp::FUN_00598c30(int type)
{
#if VERSION > 8
#if BUILD_OF_9 <= 2
    int a;
    int b;
    FUN_004d2eeb(m_08, &a, 4);
    m_08 += 4;
    FUN_004d2eeb(m_08, &b, 4);
    m_08 += 4;
    m_0c.push(a);
    m_3c.push(8);
#else
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 8) {
        int a;
        FUN_004d2eeb(m_08, &a, 4);
        m_08 += 8;
        m_0c.push(a);
        m_3c.push(8);
    }
#endif
#else
    int a;
    int b;
    FUN_004d2eeb(m_08, &a, 4);
    m_08 += 4;
    FUN_004d2eeb(m_08, &b, 4);
    m_08 += 4;
    m_0c.push(a);
    m_3c.push(8);
#endif
}

// FUNCTION 0x00598fb0
void MemSerialBlock_unserialize_Imp::FUN_00598fb0()
{
#if VERSION > 8
#if BUILD_OF_9 <= 2
    if (0) m_3c.empty();        // FITTED: the copy at 00617d40, which nothing calls
#endif
#endif
    m_08 += 8;
    m_3c.top() += 8;
    m_0c.pop();
    int n = m_3c.top();
    m_3c.pop();
    if (m_3c.size())
        m_3c.top() += n;
}

// FUNCTION 0x005990f0
int MemSerialBlock_unserialize_Imp::FUN_005990f0() const
{
    return m_0c.top();
}

// FUNCTION 0x00599140
int MemSerialBlock_unserialize_Imp::FUN_00599140()
{
#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
    if (0) HasLeft(0);          // FITTED for the order of the functions
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 <= 2
    int v;
    FUN_004d2eeb(m_08 + 4, &v, 4);
#else
    int v = 0;
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 8)
        FUN_004d2eeb(m_08 + 4, &v, 4);
#endif
#else
    int v;
    FUN_004d2eeb(m_08 + 4, &v, 4);
#endif
    return v;
}

// FUNCTION 0x00599160
int MemSerialBlock_unserialize_Imp::FUN_00599160()
{
    return 1;
}

// FUNCTION 0x00599170
int MemSerialBlock_unserialize_Imp::FUN_00599170()
{
    FUN_004bbce0("Peek_next_block_type() is an invalid operation in UNSERIALIZER mode.");
    return 2;
}

// FUNCTION 0x00599190
int MemSerialBlock_unserialize_Imp::FUN_00599190()
{
    FUN_004bbce0("CommitToMemoryBlock(): invalid operation in UNSERIALIZER mode");
    return 0;
}

// FUNCTION 0x005991a0
int MemSerialBlock_unserialize_Imp::FUN_005991a0()
{
    FUN_004bbce0("GetMemoryBlockSize(): invalid operation in UNSERIALIZER mode");
    return 0;
}

// FUNCTION 0x005991b0
#if VERSION > 8
#if BUILD_OF_9 == 1
void MemSerialBlock_unserialize_Imp::FUN_005991b0(char *p)
#else
void MemSerialBlock_unserialize_Imp::FUN_005991b0(char *p, int size)
#endif
#else
void MemSerialBlock_unserialize_Imp::FUN_005991b0(char *p)
#endif
{
    m_04 = p;
    m_08 = p;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    m_v1522_0c = size;
#endif
#endif
}

// FUNCTION 0x005991c0
char *MemSerialBlock_unserialize_Imp::FUN_005991c0()
{
    return m_04;
}

// FUNCTION 0x005991d0
void MemSerialBlock_unserialize_Imp::FUN_005991d0(int a)
{
}

#if VERSION > 7
#include "common/files_v1512.h"
// FUNCTION 0x005991e0
HANDLE MemSerialBlock_unserialize_Imp::FUN_005991e0(CYString *name, HANDLE file)
{
    int h = (int)file;
    int size;
    if (h == -1) {
        h = FUN_v1512_005019f0()->OpenResolved(*name, 0);
        if (h == -1)
            goto out;
    }
    if (FUN_v1512_005019f0()->Read(h, &size, 4) == 4) {
        m_04 = (char *)malloc(size);
        m_08 = m_04;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
        m_v1522_0c = size;
#endif
#endif
        if (FUN_v1512_005019f0()->Read(h, m_04, size) != size) {
            if (size > 0)
                free(m_04);
        } else {
            goto out;
        }
    }
    FUN_v1512_005019f0()->Close(h);
#if VERSION > 8
#if BUILD_OF_9 == 1
    return 0;
#else
    return INVALID_HANDLE_VALUE;
#endif
#else
    return 0;
#endif
out:
    return (HANDLE)h;
}
#else
// FUNCTION 0x005991e0
HANDLE MemSerialBlock_unserialize_Imp::FUN_005991e0(CYString *name, HANDLE file)
{
    DWORD size;
    DWORD got;
    if (file == 0) {
        file = CreateFileA(*name, GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
        if (file == 0)
            goto out;
    }
    ReadFile(file, &size, 4, &got, 0);
    if (got == 4) {
        m_04 = (char *)malloc(size);
        m_08 = m_04;
        ReadFile(file, m_04, size, &got, 0);
        if (got != size) {
            if ((int)size > 0)
                free(m_04);
        } else {
            goto out;
        }
    }
    CloseHandle(file);
    return 0;
out:
    return file;
}
#endif

// FUNCTION 0x00599290
bool MemSerialBlock_unserialize_Imp::FUN_00599290(int a, int b)
{
    FUN_004bbce0("WriteFile(): invalid operation in UNSERIALIZER mode.");
    return false;
}
#if VERSION <= 7
#include <iostream>
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
#elif BUILD_OF_9 == 2
// Were n bytes read of the block? (meant is: are they left. Nothing calls it)
// FUNCTION v1522 0x0062c240
bool MemSerialBlock_unserialize_Imp::HasLeft(int n)
{
    return n >= 0 && (unsigned)n <= (unsigned)(m_08 - m_04) ? true : false;
}
#else
// Are n bytes left in the block? (nothing calls it)
// FUNCTION v1522 0x0062c240
bool MemSerialBlock_unserialize_Imp::HasLeft(int n)
{
    unsigned left = 0, used = m_08 - m_04;
    if (used < m_v1522_0c)
        left = m_v1522_0c - used;
    return n >= 0 && (unsigned)n <= left ? true : false;
}

// Counts n bytes as read in the open block. (nothing calls it)
// FUNCTION v1522 0x0062d170
void MemSerialBlock_unserialize_Imp::Count(int n)
{
    if (0) m_3c.empty();        // FITTED: the copy at 0062c430, which nothing calls
    if (m_3c.size() > 0)
        m_3c.top() += n;
}

// The order of the program: the reading functions stand behind these two there, in front of 00598c00 in the older versions.
// FUNCTION 0x00598390
void MemSerialBlock_unserialize_Imp::FUN_00598390(int *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598410
void MemSerialBlock_unserialize_Imp::FUN_00598410(unsigned *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598490
void MemSerialBlock_unserialize_Imp::FUN_00598490(short *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 2) {
        FUN_004d2eeb(m_08, p, 2);
        READ_BYTES(2);
    }
}

// FUNCTION 0x00598510
void MemSerialBlock_unserialize_Imp::FUN_00598510(float *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
        *p = *(float *)m_08;
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598590
void MemSerialBlock_unserialize_Imp::FUN_00598590(double *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 8) {
        *p = *(double *)m_08;
        READ_BYTES(8);
    }
}

// FUNCTION 0x00598610
void MemSerialBlock_unserialize_Imp::FUN_00598610(char *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 1) {
        FUN_004d2eeb(m_08, p, 1);
        READ_BYTES(1);
    }
}

// FUNCTION 0x00598690
void MemSerialBlock_unserialize_Imp::FUN_00598690(unsigned char *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 1) {
        FUN_004d2eeb(m_08, p, 1);
        READ_BYTES(1);
    }
}

// FUNCTION 0x00598710
void MemSerialBlock_unserialize_Imp::FUN_00598710(unsigned long *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598790
void MemSerialBlock_unserialize_Imp::FUN_00598790(unsigned short *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 2) {
        FUN_004d2eeb(m_08, p, 2);
        READ_BYTES(2);
    }
}

// FUNCTION 0x00598810
void MemSerialBlock_unserialize_Imp::FUN_00598810(long *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598890
void MemSerialBlock_unserialize_Imp::FUN_00598890(signed char *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 1) {
        FUN_004d2eeb(m_08, p, 1);
        READ_BYTES(1);
    }
}

// FUNCTION 0x00598910
void MemSerialBlock_unserialize_Imp::FUN_00598910(char **p)
{
    strcpy(*p, m_08);
    m_08 += strlen(*p) + 1;
    int n = strlen(*p);
    if (m_3c.size() > 0)
        m_3c.top() += n + 1;
}

// FUNCTION 0x005989b0
void MemSerialBlock_unserialize_Imp::FUN_005989b0(short *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 2) {
        FUN_004d2eeb(m_08, p, 2);
        READ_BYTES(2);
    }
}

// FUNCTION 0x00598a30
void MemSerialBlock_unserialize_Imp::FUN_00598a30(int *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}

// FUNCTION 0x00598ab0
void MemSerialBlock_unserialize_Imp::FUN_00598ab0(CYString *s)
{
    *s = m_08;
    m_08 += s->length() + 1;
    int n = s->length() + 1;
    if (m_3c.size() > 0)
        m_3c.top() += n;
    s->fromUTF8();
}

// FUNCTION 0x00598b70
void MemSerialBlock_unserialize_Imp::FUN_00598b70(int *p)
{
    unsigned at = m_08 - m_04;
    if (at < m_v1522_0c && m_v1522_0c - at >= 4) {
        FUN_004d2eeb(m_08, p, 4);
        READ_BYTES(4);
    }
}
#endif
#endif
