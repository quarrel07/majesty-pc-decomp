// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj471 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x005bb1f0 ??0Class_005998a0@@QAE@PAPAD@Z
// AT v26 0x005bb260 ??0Class_005998a0@@QAE@PBVCYString@@@Z
// AT 0x0059ecb0 ??0Implementation@MemSerialBlock@@QAE@XZ
// AT 0x0059ecc0 ??1Implementation@MemSerialBlock@@UAE@XZ
// AT 0x005e8b95 _free
// AT 0x005e94fb _malloc
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0059ed50 ??0Class_005998a0@@QAE@ABV0@@Z
// AT 0x0059f250 ??4Class_005998a0@@QAEAAV0@ABV0@@Z
// AT 0x0059edc0 ??0Class_005998a0@@QAE@PBH@Z
// AT 0x0059ee00 ??0Class_005998a0@@QAE@PBF@Z
// AT 0x0059ee40 ??0Class_005998a0@@QAE@PBJ@Z
// AT 0x0059ee80 ??0Class_005998a0@@QAE@PBM@Z
// AT 0x0059eec0 ??0Class_005998a0@@QAE@PBN@Z
// AT 0x0059ef00 ??0Class_005998a0@@QAE@PBD@Z
// AT 0x0059ef40 ??0Class_005998a0@@QAE@PBE@Z
// AT 0x0059ef80 ??0Class_005998a0@@QAE@PBI@Z
// AT 0x0059efc0 ??0Class_005998a0@@QAE@PBG@Z
// AT 0x0059f000 ??0Class_005998a0@@QAE@PBK@Z
// AT 0x0059f040 ??0Class_005998a0@@QAE@PBC@Z
// AT 0x0059f080 ??0Class_005998a0@@QAE@PAPAD@Z
// AT 0x0059f0f0 ??0Class_005998a0@@QAE@PAPAE@Z
// AT 0x0059f160 ??0Class_005998a0@@QAE@PBUId_0059f160@@@Z
// AT 0x0059f1a0 ??0Class_005998a0@@QAE@PBHH@Z
#if VERSION > 8
#include "common/version.h"
// FITTED: which headers stand in front of the library's, and in which order (they set the numbers its small functions have in the compiler's queue)
#include <windows.h>
#include <math.h>
#include <shlobj.h>
#include <time.h>
#include <stdexcept>
#include "rw/tvordvec.h"
#include <fstream.h>
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>
#include <vector>
#include <deque>
#include "engine/MemSerialBlock_serialize_Imp_part.h"     // two classes, in the precompiled part
#include <stack>
#else
#if VERSION > 7
#include "rw/tvordvec.h"  // FITTED: the order of the initializers
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>
#include <stdlib.h>
#include <vector>
#include <deque>
#include <stack>
#include <rw/tvordvec.h>
#endif
// (1.5.2.28: the precompiled part ends here)

#if VERSION <= 8      // (1.5.2.28: in MemSerialBlock_serialize_Imp_part.h)
struct Id_0059f160 {
    int v;
};
#endif

extern "C" void __cdecl FUN_004bbce0(const char *msg);
extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

// The interface of the serializer: one virtual per kind of value, all pure here (the file writer implements
// them in this object).
class MemSerialBlock {
public:
    class Implementation;
};

class MemSerialBlock::Implementation {
public:
    Implementation();
    virtual ~Implementation() = 0;
    virtual void V1(int *p) = 0;
    virtual void V2(short *p) = 0;
    virtual void V3(long *p) = 0;
    virtual void V4(float *p) = 0;
    virtual void V5(double *p) = 0;
    virtual void V6(char *p) = 0;
    virtual void V7(unsigned char *p) = 0;
    virtual void V8(unsigned int *p) = 0;
    virtual void V9(unsigned short *p) = 0;
    virtual void V10(unsigned long *p) = 0;
    virtual void V11(signed char *p) = 0;
    virtual void V12(char * *p) = 0;
    virtual void V13(unsigned short *p) = 0;
    virtual void V14(unsigned long *p) = 0;
    virtual void V15(unsigned char * *p) = 0;
    virtual void V16(Id_0059f160 *p) = 0;
    virtual void V17(Id_0059f160 *p) = 0;
    virtual void V18(int id) = 0;
    virtual void V19() = 0;
    virtual int V20() const = 0;
    virtual int V21() const = 0;
    virtual int V22() = 0;
    virtual int V23() = 0;
    virtual void * V24() = 0;
    virtual int V25() = 0;
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void V26(int a) = 0;
#else
    virtual void V26(int a, int b) = 0;
#endif
#else
    virtual void V26(int a) = 0;
#endif
    virtual int V27() = 0;
    virtual int V28(int a, int b) = 0;
    virtual bool V29(char **path, int *append) = 0;
    virtual void V30(int v) = 0;
};

#if VERSION <= 8      // (1.5.2.28: in MemSerialBlock_serialize_Imp_part.h)
// A record of the serializer: its kind, a buffer the record owns, and up to 0x20 bytes of the value itself.
class Class_005998a0 {
public:
    Class_005998a0(const Class_005998a0 &o);
    Class_005998a0(const int *p);
    Class_005998a0(const int *type, int id);
    Class_005998a0(const short *p);
    Class_005998a0(const long *p);
    Class_005998a0(const float *p);
    Class_005998a0(const double *p);
    Class_005998a0(const char *p);
    Class_005998a0(const unsigned char *p);
    Class_005998a0(const unsigned int *p);
    Class_005998a0(const unsigned short *p);
    Class_005998a0(const unsigned long *p);
    Class_005998a0(const signed char *p);
    Class_005998a0(char **p);
    Class_005998a0(unsigned char **p);
#if VERSION >= V1_0_0_26
    Class_005998a0(const class CYString *p);
#endif
    Class_005998a0(const Id_0059f160 *p);
    ~Class_005998a0();
    Class_005998a0 &operator=(const Class_005998a0 &o);
    int FUN_0059f1f0();
    int FUN_0059f200();
    int FUN_0059f240();
    char *FUN_0059f2b0();
    void FUN_0059f220(int n);
    int m_00;
    char *m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14[0x20];
};
#endif

#if VERSION > 8
#include "common/through.h"
class Class_Stream_004c0dc0;
#endif
class MemSerialBlock_serialize_Imp : public MemSerialBlock::Implementation {
public:
    MemSerialBlock_serialize_Imp();
    virtual ~MemSerialBlock_serialize_Imp();
    void FUN_0059a840(Class_005998a0 &b);
    virtual void V1(int *p);
    virtual void V2(short *p);
    virtual void V3(long *p);
    virtual void V4(float *p);
    virtual void V5(double *p);
    virtual void V6(char *p);
    virtual void V7(unsigned char *p);
    virtual void V8(unsigned int *p);
    virtual void V9(unsigned short *p);
    virtual void V10(unsigned long *p);
    virtual void V11(signed char *p);
    virtual void V12(char * *p);
    virtual void V13(unsigned short *p);
    virtual void V14(unsigned long *p);
    virtual void V15(unsigned char * *p);
    virtual void V16(Id_0059f160 *p);
    virtual void V17(Id_0059f160 *p);
    virtual void V18(int id);
    virtual void V19();
    virtual int V20() const;
    virtual int V21() const;
    virtual int V22();
    virtual int V23();
    virtual void * V24();
    virtual int V25();
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void V26(int a);
#else
    virtual void V26(int a, int b);
#endif
#else
    virtual void V26(int a);
#endif
    virtual int V27();
    virtual int V28(int a, int b);
    virtual bool V29(char **path, int *append);
    virtual void V30(int v);
    RWTValOrderedVector<Class_005998a0> m_04;
    unsigned int m_14;
    std::stack<Class_005998a0 *> m_18;
};

#if VERSION > 7
#define BLOCKS 50
#else
#define BLOCKS 40000
#endif

// FUNCTION 0x00599670
MemSerialBlock_serialize_Imp::MemSerialBlock_serialize_Imp() : m_14(BLOCKS)
{
}

// FUNCTION 0x005996f0
MemSerialBlock_serialize_Imp::~MemSerialBlock_serialize_Imp()
{
}

// FUNCTION 0x005997e0
void MemSerialBlock_serialize_Imp::V1(int *p)
{
    Class_005998a0 b(p);
    FUN_0059a840(b);
    m_18.top()->FUN_0059f220(m_04.last().FUN_0059f1f0());
}

#if VERSION > 8
// FUNCTION v1522 0x0062d5b0
#else
// FUNCTION 0x005998a0
#endif
inline Class_005998a0::~Class_005998a0()
{
#if VERSION > 8
    if (m_04)
        free(m_04);
#else
    char *p = m_04;
    if (p)
        free(p);
#endif
}

// FUNCTION 0x005998b0
void MemSerialBlock_serialize_Imp::V2(short *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x00599970
void MemSerialBlock_serialize_Imp::V3(long *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x00599a30
void MemSerialBlock_serialize_Imp::V4(float *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x00599af0
void MemSerialBlock_serialize_Imp::V5(double *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x00599bb0
void MemSerialBlock_serialize_Imp::V6(char *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x00599c70
void MemSerialBlock_serialize_Imp::V7(unsigned char *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x00599d30
void MemSerialBlock_serialize_Imp::V8(unsigned int *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x00599df0
void MemSerialBlock_serialize_Imp::V9(unsigned short *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x00599eb0
void MemSerialBlock_serialize_Imp::V10(unsigned long *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x00599f70
void MemSerialBlock_serialize_Imp::V11(signed char *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x0059a030
void MemSerialBlock_serialize_Imp::V12(char * *p)
{
#if VERSION > 8
    bool any = *p != 0;         // no longer the text itself
    Class_005998a0 b((const unsigned char *)&any);
#else
    Class_005998a0 b(p);
#endif
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x0059a0f0
void MemSerialBlock_serialize_Imp::V13(unsigned short *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x0059a1b0
void MemSerialBlock_serialize_Imp::V14(unsigned long *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x0059a270
void MemSerialBlock_serialize_Imp::V15(unsigned char * *p)
{
#if VERSION >= V1_0_0_26
    Class_005998a0 b((const CYString *)p);      // the slot takes a string here
#else
    Class_005998a0 b(p);
#endif
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x0059a330
void MemSerialBlock_serialize_Imp::V16(Id_0059f160 *p)
{
    Class_005998a0 b(p);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    FUN_0059a840(b);
}

// FUNCTION 0x0059a3f0
void MemSerialBlock_serialize_Imp::V17(Id_0059f160 *p)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);
#endif
    V16(p);
    V16(p + 1);
    V16(p + 2);
}

// FUNCTION 0x0059a420
void MemSerialBlock_serialize_Imp::V18(int id)
{
#if VERSION > 8
    Class_005998a0 b(&(const int &)0, id);
#else
    int type = 0;
    Class_005998a0 b(&type, id);
#endif
    FUN_0059a840(b);
    Class_005998a0 *last = &m_04.last();
    m_18.push(last);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
}

// FUNCTION 0x0059a550
void MemSerialBlock_serialize_Imp::V19()
{
    int type = 1;
    Class_005998a0 b(&type, -1);
    FUN_0059a840(b);
    m_18.top()->FUN_0059f220(b.FUN_0059f1f0());
    int total = m_18.top()->FUN_0059f240();
    m_18.pop();
    if (!m_18.empty())
        m_18.top()->FUN_0059f220(total);
}

#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::stack<Class_005998a0 *>::size_type std::stack<Class_005998a0 *>::size() const { return c.size(); }
#endif
// FUNCTION 0x0059a6c0
int MemSerialBlock_serialize_Imp::V20() const
{
    if (m_18.size() != 0)
        return m_18.top()->FUN_0059f1f0();
    return 0;
}

// FUNCTION 0x0059a710
int MemSerialBlock_serialize_Imp::V21() const
{
    if (m_18.size() != 0)
        return m_18.top()->FUN_0059f200();
    return 0;
}

// FUNCTION 0x0059a760
int MemSerialBlock_serialize_Imp::V22()
{
    return 0;
}

// FUNCTION 0x0059a770
int MemSerialBlock_serialize_Imp::V23()
{
    FUN_004bbce0("Peek_next_block_type() is an invalid operation in SERIALIZER mode.");
    return 2;
}

// FUNCTION 0x0059a790
void *MemSerialBlock_serialize_Imp::V24()
{
    char *buf = (char *)malloc(V25());
    char *p = buf;
#if VERSION > 8
    RWTValOrderedVector<Class_005998a0>::iterator b;
    for (b = m_04.begin(); b != m_04.end(); b++) {
        FUN_004d2eeb((*b).FUN_0059f2b0(), p, (*b).FUN_0059f1f0());
        p += (*b).FUN_0059f1f0();
    }
#else
    for (RWTValOrderedVector<Class_005998a0>::iterator b = m_04.begin(); b != m_04.end(); b++) {
        FUN_004d2eeb(b->FUN_0059f2b0(), p, b->FUN_0059f1f0());
        p += b->FUN_0059f1f0();
    }
#endif
    return buf;
}

// FUNCTION 0x0059a7f0
int MemSerialBlock_serialize_Imp::V25()
{
#if VERSION > 8
    if (0) ((const RWTValOrderedVector<Class_005998a0> &)m_04).first();     // FITTED: the use without code
#endif
    return m_04.first().FUN_0059f240();
}

// FUNCTION 0x0059a800
#if VERSION > 8
#if BUILD_OF_9 == 1
void MemSerialBlock_serialize_Imp::V26(int a)
#else
void MemSerialBlock_serialize_Imp::V26(int a, int b)
#endif
#else
void MemSerialBlock_serialize_Imp::V26(int a)
#endif
{
    FUN_004bbce0("SetMemoryBlock(): invalid operation in SERIALIZER mode.");
}

// FUNCTION 0x0059a810
int MemSerialBlock_serialize_Imp::V27()
{
    FUN_004bbce0("GetMemoryBlock(): invalid operation in SERIALIZER mode.");
    return 0;
}

// FUNCTION 0x0059a820
int MemSerialBlock_serialize_Imp::V28(int a, int b)
{
    FUN_004bbce0("ReadFile(): invalid operation in SERIALIZER mode.");
#if VERSION > 7
    return -1;
#else
    return 0;
#endif
}

// FUNCTION 0x0059a840
void MemSerialBlock_serialize_Imp::FUN_0059a840(Class_005998a0 &b)
{
#if VERSION > 8
    if (m_04.length() >= m_04.std().capacity()) {
#else
    if (m_04.entries() >= m_04.std().capacity()) {
#endif
        RWTValOrderedVector<unsigned long> open;
#if VERSION > 8
        if (m_04.length() != 0) {
#else
        if (!m_04.isEmpty()) {
#endif
            Class_005998a0 *base = &*m_04.begin();
            while (!m_18.empty()) {
                open.prepend(m_18.top() - base);
                m_18.pop();
            }
        }
#if VERSION > 8
        m_04.resize(m_04.length() + m_14);
#else
        m_04.resize(m_04.entries() + m_14);
#endif
#if VERSION > 8
        if (m_04.length() != 0) {
#else
        if (!m_04.isEmpty()) {
#endif
            Class_005998a0 *base = &*m_04.begin();
#if VERSION > 8
            RWTValOrderedVector<unsigned long>::iterator it;
            for (it = open.begin(); it != open.end(); it++)
#else
            for (RWTValOrderedVector<unsigned long>::iterator it = open.begin(); it != open.end(); it++)
#endif
                m_18.push(base + *it);
        }
    }
    m_04.append(b);
}

#if VERSION > 7
#include "cglib/CYString.h"
#include "common/files_v1512.h"
// FUNCTION 0x0059aaa0
bool MemSerialBlock_serialize_Imp::V29(char **path, int *append)
{
    bool ok = false;
    void *buf = V24();
    int size = V25();
    const CYString &name = *(const CYString *)path;
    int h;
    if (*append == 0 || (h = FUN_v1512_005019f0()->OpenResolved(name, 0)) == -1)
        h = FUN_v1512_005019f0()->Open(name, 0);
    if (h != -1) {
        if (*append != 0)
            FUN_v1512_005019f0()->Seek(h, 0, 2);
        int len = size;
        if (FUN_v1512_005019f0()->Write(h, &len, 4) == 4) {
            if (FUN_v1512_005019f0()->Write(h, buf, size) == size)
                ok = true;
        }
        FUN_v1512_005019f0()->Close(h);
    }
    if (buf != 0)
        free(buf);
    return ok;
}
#else
// FUNCTION 0x0059aaa0
bool MemSerialBlock_serialize_Imp::V29(char **path, int *append)
{
    bool ok = false;
    void *buf = V24();
    DWORD size = V25();
    char *name = *path;
    HANDLE h = CreateFileA(name, GENERIC_WRITE, 0, 0, *append != 0 ? OPEN_ALWAYS : CREATE_ALWAYS, 0, 0);
    GetLastError();
    DWORD written;
    LONG hi = 0;
    if ((unsigned long)h > 0) {
        if (*append != 0)
            SetFilePointer(h, 0, &hi, FILE_END);
        DWORD len = size;
        WriteFile(h, &len, 4, &written, 0);
        if (written == 4) {
            WriteFile(h, buf, size, &written, 0);
            if (written == size)
                ok = true;
        }
        CloseHandle(h);
    }
    if (buf != 0)
        free(buf);
    return ok;
}

#endif

// FUNCTION 0x0059ab80
void MemSerialBlock_serialize_Imp::V30(int v)
{
    m_14 = v;
}
