// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /MT /YX
// SOUNDEDIT_AS 1.0.0.4
// Object obj207 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e6e7c ??0istrstream@@QAE@PADH@Z
// AT v26 0x004cb1d0 ?setWide@CYString@@QAE_NH@Z
// AT v26 0x00601110 ??3@YAXPAX@Z
// AT v26 0x004cba70 ?escape@CYString@@QBEXAAV1@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00656afc __Wios_init
// AT 0x00502ad0 ??0Class_Buf_00502ad0@@QAE@HH@Z
// AT 0x004c3770 ??0Class_004c3730@@QAE@PBUHdr_004c3d70@@@Z
// AT 0x004c3fd0 ??0Class_004c3f90@@QAE@PBUHdr_004c3d70@@@Z
// Two array containers sharing an abstract base: Class_004c3730 holds plain pointers, Class_004c3f90 holds pointers
// to {key, value} pairs. Slot placeholders (S0..S14) only fix the vtable positions used by the functions below.
#include "common/version.h"
#if VERSION > 7
#include <limits>  // FITTED: the order of the initializers
#endif
#if VERSION >= V1_0_0_26
#include "rw/tvordvec.h"     // for the order of the functions (FITTED)
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#if VERSION > 7
#include <set>
#endif
#include "rw/tvordvec.h"
#include "cglib/CYString.h"
#include "cglib/CYStrTbl.h"
#if VERSION > 7
#include <strstrea.h>
#if VERSION > 8
#include "common/through.h"
#endif
#include "cglib/textlist_v26.h"
#endif

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// The library's own body, written out here so that it is taken two rounds later (as in src/gpl/GplSymbols.cpp): the constructors of
// the set stand behind those of the vectors in the program. FITTED: the empty function it goes through has the library's name
// for clearing a stretch of numbers, whose copy an earlier object of this program has; no place is left for a name of ours.
namespace std {
template <> inline void _Destroy_range(int *, int *, allocator<int> &);
template <> inline _Aux_cont *allocator<_Aux_cont>::allocate(size_type _Count)
{
    if (0) _Destroy_range((int *)0, (int *)0, *(allocator<int> *)0);
    return (_Allocate(_Count, (pointer)0));
}
template <> inline void _Destroy_range(int *, int *, allocator<int> &)
{
    if (0) _Allocate(0, (_Aux_cont *)0);
}
}
#endif
#endif

#if VERSION >= V1_0_0_26
// New in 1.0.0.26: the separator sets of the text reader, as string objects made at start-up.
CYString *gD_v26_0067f8a4 = new CYString("#");
CYString *gA_v26_0067f898 = new CYString(" ,\t\r\n");
CYString *g_v26_0067f894 = new CYString(",\t\r\n");
CYString *gF_v26_0067f8a8 = new CYString(" \t\r\n");
CYString *gA_v26_0067f8a0 = new CYString(" ,\t\r\n=");
#else
// The second copies of the comment text "#" and of the separators " ,\t\r\n".
extern char g_00648290[], g_00648294[];

char g_00648290[2] = {
#include "00648290.h"
};
char g_00648294[6] = {
#include "00648294.h"
};
char g_0064829c[5] = {
#include "0064829c.h"
};
char g_006482a4[5] = {
#include "006482a4.h"
};       // (nothing uses it)
#endif


// Callers inside the family see the slots with different argument lists; each has its own view of the slots.
class Class_004c36f0 {
public:
#if VERSION >= V1_0_0_26
    virtual int S0();
    virtual int S1();
    virtual int S2();
    virtual int S3();
    virtual int v26_04();
    virtual int v26_05();
    virtual int S9(int a);
    virtual int v26_07();
    virtual int v26_08();
    virtual int S4(int a);
#else
    virtual int S0();
    virtual int S1();
    virtual int S2();
    virtual int S3();
    virtual int S4(int a);
    virtual int S5();
    virtual int S6();
    virtual int S7();
    virtual int S8();
    virtual int S9(int a);
#endif
    int FUN_004c36f0(int a);
};

class Class_004c3710 {
public:
#if VERSION >= V1_0_0_26
    virtual int S0();
    virtual int S1();
    virtual int S2();
    virtual int S3();
    virtual int v26_04();
    virtual int S8(int a);
    virtual int v26_06();
    virtual int v26_07();
    virtual int v26_08();
    virtual int S4(int a, int b);
#else
    virtual int S0();
    virtual int S1();
    virtual int S2();
    virtual int S3();
    virtual int S4(int a, int b);
    virtual int S5();
    virtual int S6();
    virtual int S7();
    virtual int S8(int a);
#endif
    int FUN_004c3710(int a, int b);
};

class Class_004c3c70 {
public:
    virtual int S0();
    virtual int S1();
    virtual int S2();
    virtual int S3();
    virtual int S4();
#if VERSION >= V1_0_0_26
    virtual int S8(int a, int b, int c);
#endif
    
#if VERSION < V1_0_0_26
    virtual int S5();
    virtual int S6();
    virtual int S7();
#endif
#if VERSION < V1_0_0_26
    virtual int S8(int a, int b, int c);
#endif
    virtual int S9(int a, int b);
    int FUN_004c3c70(int a, int b, int c);
    int FUN_004c45f0(int a, int b);
};

void *FUN_005e94fb(int n);
void FUN_005e8b95(void *p);
void __stdcall FUN_004d2e70(void *p, int n, int v);
int FUN_004d2ca0(int a);
int FUN_004d2cc0(int n);
void FUN_004d2b80(int dst, int src);
void FUN_004d2d00(int a);
void FUN_004d2d10(int *dst, int src);
void FUN_004d2af0(void *dst, int src);
char *FUN_004d2a30(int c, const char *s);
int FUN_004dca10(const char *s);

// A resource record: the list made from it is kept in m_10.
class Class_004ea2f0 {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Class_004c36a0 *m_10;
    int m_14;
    int m_18;
#if VERSION > 7
    void FUN_004ea350(int *key);
#endif
};
void FUN_004e9240(Class_004ea2f0 *r);

// The resource file the records are read from.
class Class_004ea090 {
public:
    int FUN_004e9cf0(int pos, int n, void *buf);
};
int FUN_004e9ef0(Class_004ea090 *p);

// A handler of a kind of resource.
class Handler_004c35b0 {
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
};

// The resource service.
class Svc_004ca8e0 {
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
#if VERSION > 7
    virtual int V9();
    virtual Class_004ea090 *V10(int i);
    virtual void v1512_2c();
#else
    virtual void V9();
    virtual void V10();
#endif
    virtual void V11();
#if VERSION >= V1_0_0_26 || SOUNDEDIT
    virtual void v26_0c();
#endif
#if VERSION > 7
    virtual Class_004c36a0 *V12(Class_004ea090 *file, int type, int id, int a, int flags, int b, int v1512_f = 0);
#else
    virtual Class_004c36a0 *V12(Class_004ea090 *file, int type, int id, int a, int flags, int b);
#endif
    virtual void V13();
    virtual void V14();
    virtual void V15();
#if !AUTOMENU_10
#if VERSION > 7
    virtual Class_004ea2f0 *V16(Class_004ea090 *file, int type, const int *key, int how, Class_004ea090 **owner);
#else
    virtual void V16();
#endif
#endif
    virtual void V17();
    virtual void V18();
    virtual Handler_004c35b0 *V19(int type);
};
Svc_004ca8e0 *FUN_004ca8e0();

const int kTagList = 0x54525453;

#if VERSION < V1_0_0_26
class Class_004c3730 : public Class_004c36a0 {
public:
    virtual int S2(int a);
    virtual int S3(int a);
    virtual int S4();
    virtual int S5();
    virtual int S6(int a);
    virtual int S7(int a);
    virtual int S8(int a, int b, int c);
    virtual int S9(int a, int b);
    virtual int S12(int a);
#if VERSION < V1_0_0_26
    virtual int S13(int a);
#endif
    Class_004c3730();
    Class_004c3730(const Hdr_004c3d70 *h);
    Class_004c3730(Parser_004c38a0 *in, char type, Class_Buf_00502ad0 **names, char commas);
    ~Class_004c3730();
    int FUN_004c3d30();
    int FUN_004c3ee0(Class_004c0630 *a);
    int FUN_004c3f10(Class_004c0630 *in);
    int FUN_004c3d70(Class_004c0630 *out);
    int FUN_004c3e30(Class_004c0630 *out);
    char FUN_004c3b40(int n);
    char FUN_004c3bc0(int idx, int item);
    char FUN_004c3c90(int i);
    int FUN_004c3cf0();
    char FUN_004c3ce0(int a);
    int FUN_004c3d00(int i);
    int FUN_004c3d20(int a);
    int m_0c;
    int m_10;
    int *m_14;
};

class Class_004c3f90 : public Class_004c36a0 {
public:
    virtual int S2(int a);
    virtual int S3(int a);
    virtual int S4();
    virtual int S5();
    virtual int S6(int a);
    virtual int S7(int a);
    virtual int S8(int a, int b, int c);
    virtual int S9(int a, int b);
    virtual int S12(int a);
#if VERSION < V1_0_0_26
    virtual int S13(int a);
#endif
    Class_004c3f90();
    Class_004c3f90(const Hdr_004c3d70 *h);
    Class_004c3f90(Parser_004c38a0 *in, char type, Class_Buf_00502ad0 **names, char commas);
    ~Class_004c3f90();
    char FUN_004c4530(int idx, int text, int key);
    int FUN_004c4770(Class_004c0630 *out);
    int FUN_004c4830(Class_004c0630 *out);
    char FUN_004c44b0(int n);
    char FUN_004c4610(int i);
    int FUN_004c46a0();
    char FUN_004c4660(int *key);
    int FUN_004c4730(int *key);
    int FUN_004c46e0();
    int FUN_004c46f0(int i);
    int FUN_004c4710(int i);
    int m_0c;
    int m_10;
    int **m_14;
};
#endif

#if VERSION > 7
// The order of the set of ids.
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/idset.h"        // (there the template of the ids' other file)
#endif
#if PROGRAM_OF_9 == 1
typedef std::less<unsigned long> IdLess_00480600;
#endif
#if PROGRAM_OF_9 == 0
struct IdLess_00480600 : std::less<unsigned long> {};      // LIKELY: no comparison of its own stands in the program
#endif
#else
struct IdLess_00480600 {
#if VERSION > 8
    IdLess_00480600() {}
#endif
    bool operator()(unsigned long a, unsigned long b) const { return a < b; }
};
#endif
typedef std::set<unsigned long, IdLess_00480600> IdSet_00480600;
IdSet_00480600 gT_v1512_006d8de0;
#endif

// FUNCTION 0x004c33a0
Class_004c36a0 *FUN_004c33a0(Class_004ea090 *file, int id, int a)
{
    return FUN_004ca8e0()->V12(file, kTagList, id, a, 0x80000001, 0);
}

// FUNCTION 0x004c33d0
Class_004c36a0 *FUN_004c33d0(Class_004ea090 *file, int id)
{
    return FUN_004ca8e0()->V12(file, kTagList, id, 0, 0x80000001, 0);
}

// FUNCTION 0x004c3400
void FUN_004c3400(Class_004c36a0 *list)
{
    if (list)
        list->FUN_004c36d0();
}

// FUNCTION 0x004c3410
int FUN_004c3410(Class_004ea090 *file, int id, int i)
{
    Class_004c36a0 *list;
    if (FUN_004e9ef0(file))
        list = FUN_004ca8e0()->V12(file, kTagList, id, 0, 1, 0);
    else
        list = (Class_004c36a0 *)file;
    if (list)
        return list->S2(i);
    return 0;
}

// FUNCTION 0x004c3460
int FUN_004c3460(Class_004ea090 *file, int id, int i)
{
    Class_004c36a0 *list = FUN_004ca8e0()->V12(file, kTagList, id, 0, 1, 0);
    if (list)
        return list->S2(i);
    return 0;
}

// FUNCTION 0x004c34a0
int FUN_004c34a0(Class_004ea090 *file, int id, int key)
{
    Class_004c36a0 *list = FUN_004ca8e0()->V12(file, kTagList, id, 0, 1, 0);
    if (list)
        return list->S3(key);
    return 0;
}

// FUNCTION 0x004c34e0
Class_004c36a0 *FUN_004c34e0(Class_004ea090 *file, int id)
{
    Class_004c36a0 *list = FUN_004ca8e0()->V12(file, kTagList, id, 0, 1, 0);
    if (list)
        return list->FUN_004c36c0();
    return 0;
}

#if VERSION >= V1_0_0_26
#include <strstrea.h>
#include <vector>
#if VERSION > 7
#include <set>
#endif
#include "rw/tvordvec.h"
#if VERSION > 8
#define NAMED(i) (*m_named)(i)
#define PLAIN(i) (*m_plain)(i)
#else
#define NAMED(i) m_named->std().begin()[i]
#define PLAIN(i) m_plain->std().begin()[i]
#endif
extern CYString *gD_v26_0067f8a4, *gA_v26_0067f898, *g_v26_0067f894, *gA_v26_0067f8a0;

#if VERSION <= 7
#include "cglib/textlist_v26.h"
#endif

// FUNCTION 0x004c3510
Class_004c36a0 *FUN_004c3510(const Hdr_004c3d70 *h, int size)
{
    return new List_v26_004d0a40(h, size);
}
#else
// FUNCTION 0x004c3510
Class_004c36a0 *FUN_004c3510(const Hdr_004c3d70 *h)
{
    Class_004c36a0 *list = 0;
    switch ((unsigned char)h->flag) {
    case 0:
    case 1:
        list = new Class_004c3730(h);
        break;
    case 2:
        list = new Class_004c3f90(h);
        break;
    }
    return list;
}
#endif

#if VERSION > 7
// The lists that are put together from all the open libraries.
// FUNCTION v1512 0x004f21c0
void FUN_v1512_004f21c0(unsigned long id)
{
    if (gT_v1512_006d8de0.find(id) == gT_v1512_006d8de0.end())
        gT_v1512_006d8de0.insert(id);
}

// FUNCTION v1512 0x004f22e0
void FUN_v1512_004f22e0(unsigned long id)
{
    IdSet_00480600::iterator it = gT_v1512_006d8de0.find(id);
    if (it != gT_v1512_006d8de0.end())
        gT_v1512_006d8de0.erase(it);
}

// FUNCTION v1512 0x004f2340
void FUN_v1512_004f2340()
{
    gT_v1512_006d8de0.clear();
}

#endif
// FUNCTION 0x004c35b0
#if VERSION > 7
int FUN_004c35b0(Class_004ea090 *file, int type, unsigned long id, Class_004ea2f0 *r, int op, int a, int b)
#else
int FUN_004c35b0(Class_004ea090 *file, int type, int id, Class_004ea2f0 *r, int op, int a, int b)
#endif
{
    int ok = 0;
    switch (op) {
    case 3: {
#if VERSION > 7
        if ((char)a == 2 || gT_v1512_006d8de0.find(id) != gT_v1512_006d8de0.end()) {
            Class_004c36a0 *list = 0;
            Svc_004ca8e0 *svc = FUN_004ca8e0();
#if VERSION > 8
            char key[20];
            r->FUN_004ea350((int *)key);
#else
            int key[5];
            r->FUN_004ea350(key);
#endif
            int n = svc->V9();
            for (int i = 0; i < n; i++) {
                Class_004ea090 *owner;
                Class_004ea090 *lib = svc->V10(i);
#if VERSION > 8
                Class_004ea2f0 *part = svc->V16(lib, type, (int *)key, 2, &owner);
#else
                Class_004ea2f0 *part = svc->V16(lib, type, key, 2, &owner);
#endif
                if (part) {
                    int size = part->m_0c;
                    int pos = part->m_08;
                    void *buf = FUN_005e94fb(size);
                    if (buf) {
                        if (owner->FUN_004e9cf0(pos, size, buf) == 0) {
                            Class_004c36a0 *more = FUN_004c3510((const Hdr_004c3d70 *)buf, size);
                            if (list == 0)
                                list = more;
                            else {
                                if (more->v26_09) {
                                    int m = more->S4();
                                    for (int j = 0; j < m; j++) {
                                        int text = more->S2(j);
                                        int tag = more->S12(j);
                                        if (!list->v1512_3c(tag, text))
                                            list->v26_07(text, tag);
                                    }
                                }
                                delete more;
                            }
                        }
                        FUN_005e8b95(buf);
                    }
                }
            }
            if (list) {
                list->m_04 = (Class_004ea4c0 *)r;
                r->m_10 = list;
                r->m_18 = a;
                ok = 1;
            }
            break;
        }
#endif
        int size = r->m_0c;
        int pos = r->m_08;
        void *buf = FUN_005e94fb(size);
        if (buf) {
            if (file->FUN_004e9cf0(pos, size, buf) == 0) {
#if VERSION >= V1_0_0_26
                Class_004c36a0 *list = FUN_004c3510((const Hdr_004c3d70 *)buf, size);
#else
                Class_004c36a0 *list = FUN_004c3510((const Hdr_004c3d70 *)buf);
#endif
                list->m_04 = (Class_004ea4c0 *)r;
                r->m_10 = list;
                r->m_18 = a;
                ok = 1;
            }
            FUN_005e8b95(buf);
        }
        break;
    }
    case 2: {
        Class_004c36a0 *list = r->m_10;
        if (list) {
            list->m_04 = 0;
            delete list;
            FUN_004e9240(r);
            ok = 1;
        }
        break;
    }
    default: {
        Handler_004c35b0 *h = FUN_004ca8e0()->V19(type);
        if (h)
            return h->V8(file, type, r, op, a, b);
        break;
    }
    }
    return ok;
}

#if VERSION > 8
#include "common/through.h"
#endif

// FUNCTION 0x004c36a0
Class_004c36a0::Class_004c36a0()
{
    m_04 = 0;
    m_08 = 0;
#if VERSION >= V1_0_0_26
    v26_09 = 0;
#endif
}

// FUNCTION v1522 0x00679770
// FUNCTION 0x004c36c0
Class_004c36a0 *Class_004c36a0::FUN_004c36c0()
{
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    if (0) std::_Allocate(0, (std::_Aux_cont *)0);      // FITTED: a round later
#else
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    Class_004ea4c0 *p = m_04;
    if (p)
        p->m_14++;
#else
    if (m_04)
        m_04->m_14++;
#endif
    return this;
}

// FUNCTION 0x004c36d0
void Class_004c36a0::FUN_004c36d0()
{
    if (m_04)
        m_04->FUN_004ea4c0();
    else
        delete this;
}

// FUNCTION 0x004c36f0
int Class_004c36f0::FUN_004c36f0(int a)
{
    return S9(S4(a));
}

// FUNCTION 0x004c3710
int Class_004c3710::FUN_004c3710(int a, int b)
{
    return S8(S4(a, b));
}

#if VERSION > 7
// FUNCTION v1512 0x004f2710
int Class_004c36a0::v1512_48()
{
    return (unsigned char)m_08;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004c3730
Class_004c3730::Class_004c3730() : m_0c(0), m_10(0)
    , m_14(0)
{
}

// FUNCTION 0x004c3770
Class_004c3730::Class_004c3730(const Hdr_004c3d70 *h) : m_0c(0), m_10(0), m_14(0)
{
    short count = h->count;
    int n = (unsigned short)count;
    bool any = n != 0;
    if (any) {
        FUN_004c3b40(n);
        switch ((unsigned char)h->flag) {
        case 0: {
            const unsigned short *off = (const unsigned short *)(h + 1);
            for (int i = 0; i < n; i++, off++)
                Append((int)h + *off);
            break;
        }
        case 1: {
            const int *off = (const int *)(h + 1);
            for (int i = 0; i < n; i++, off++)
                Append((int)h + *off);
            break;
        }
        }
    }
}

// FUNCTION 0x004c38a0
Class_004c3730::Class_004c3730(Parser_004c38a0 *in, char type, Class_Buf_00502ad0 **names, char commas)
    : m_0c(0), m_10(0), m_14(0)
{
    m_08 = type;
    Class_Buf_00502ad0 *buf = 0;
    if (names)
        buf = new Class_Buf_00502ad0(0x400, 0);
    while (!in->AtEnd() && in->m_10->FUN_004c0d80() == 0) {
        if (buf) {
            in->V1(" ,\t\r\n=", g_00648290, 0, 0, 0, 0);
            if (FUN_004d2c60(in->Text()) == 0 && in->AtEnd())
                break;
            buf->FUN_00502b90(in->Text(), strlen(in->Text()));
            buf->FUN_00502c10(0);
            int key = m_0c;
            if (in->V1(" ,\t\r\n=", 0, 1, 1, 0, 0) && FUN_004d2a30('=', in->Text())
                && in->V1(g_00648294, 0, 1, 0, 0, 0) && strlen(in->Text()) != 0)
                key = FUN_004dca10(in->Text());
            buf->FUN_00502d60(key);
        }
        in->V2(commas ? g_0064829c : g_00648294, g_00648290, 0, 0, 0);
        if (FUN_004d2c60(in->Text()) == 0 && in->AtEnd())
            break;
        Append((int)in->Text());
    }
    if (names)
        *names = buf;
}

// FUNCTION 0x004c3ac0
Class_004c3730::~Class_004c3730()
{
    if (m_14) {
        for (int i = 0; i < m_0c; i++)
            FUN_004d2d00(m_14[i]);
        FUN_005e8b95(m_14);
    }
    m_14 = 0;
    m_0c = 0;
    m_10 = 0;
}

// FUNCTION 0x004c3b40
char Class_004c3730::FUN_004c3b40(int n)
{
    if (n > 0 && m_10 < n) {
        int *p = (int *)FUN_005e94fb(n * 4);
        FUN_004d2e70(p, n * 4, 0);
        if (m_14) {
            for (int i = 0; i < m_0c; i++)
                p[i] = m_14[i];
            FUN_005e8b95(m_14);
        }
        m_14 = p;
        m_10 = n;
    }
    return 1;
}

// FUNCTION 0x004c3bc0
char Class_004c3730::FUN_004c3bc0(int idx, int item)
{
    int n = m_0c + 1;
    if (n > 0 && m_10 < n) {
        int *p = (int *)FUN_005e94fb(n * 4);
        FUN_004d2e70(p, n * 4, 0);
        if (m_14) {
            for (int i = 0; i < m_0c; i++)
                p[i] = m_14[i];
            FUN_005e8b95(m_14);
        }
        m_14 = p;
        m_10 = n;
    }
    for (int i = m_0c; i > idx; i--)
        m_14[i] = m_14[i - 1];
    m_14[idx] = 0;
    FUN_004d2d10(&m_14[idx], item);
    m_0c++;
    return 1;
}
// FUNCTION 0x004c3c70
int Class_004c3c70::FUN_004c3c70(int a, int b, int c)
{
    return S9(a, b);
}

// FUNCTION 0x004c3c90
char Class_004c3730::FUN_004c3c90(int i)
{
    if (i < 0 || i >= m_0c)
        return 0;
    FUN_004d2d00(m_14[i]);
    m_0c--;
    for (int j = i; j < m_0c; j++)
        m_14[j] = m_14[j + 1];
    return 1;
}

// FUNCTION 0x004c3ce0
char Class_004c3730::FUN_004c3ce0(int a)
{
    return 1;
}

// FUNCTION 0x004c3cf0
int Class_004c3730::FUN_004c3cf0()
{
    return m_0c;
}

// FUNCTION 0x004c3d00
int Class_004c3730::FUN_004c3d00(int i)
{
    if (i < m_0c)
        return m_14[i];
    return 0;
}

// FUNCTION 0x004c3d20
int Class_004c3730::FUN_004c3d20(int a)
{
    return 0;
}

// FUNCTION 0x004c3d30
int Class_004c3730::FUN_004c3d30()
{
    int n = m_0c * 4 + 0x18;
    for (int i = 0; i < m_0c; i++)
        n += FUN_004d2ca0(m_14[i]);
    return n;
}

// FUNCTION 0x004c3d70
int Class_004c3730::FUN_004c3d70(Class_004c0630 *out)
{
    Hdr_004c3d70 h;
    h.count = (short)m_0c;
    h.type = m_08;
    h.flag = 0;
    if (!out->FUN_004c08f0(&h, 4)) {
        short off = (short)(m_0c + 2);
        off *= 2;
        for (int i = 0; i < m_0c && !out->FUN_004c0630(); i++) {
            out->FUN_004c07f0(off);
            off += FUN_004d2c60((const char *)m_14[i]) + 1;
        }
        for (int j = 0; j < m_0c && !out->FUN_004c0630(); j++)
            out->FUN_004c06d0((const char *)m_14[j]);
    }
    return !out->FUN_004c0630();
}

// FUNCTION 0x004c3e30
int Class_004c3730::FUN_004c3e30(Class_004c0630 *out)
{
    Hdr_004c3d70 h;
    h.count = (short)m_0c;
    h.type = m_08;
    h.flag = 1;
    if (!out->FUN_004c08f0(&h, 4)) {
        int off = m_0c * 4 + 4;
        for (int i = 0; i < m_0c && !out->FUN_004c0630(); i++) {
            out->FUN_004c07a0(off);
            off += FUN_004d2c60((const char *)m_14[i]) + 1;
        }
        for (int j = 0; j < m_0c && !out->FUN_004c0630(); j++)
            out->FUN_004c06d0((const char *)m_14[j]);
    }
    return !out->FUN_004c0630();
}

// FUNCTION 0x004c3ee0
int Class_004c3730::FUN_004c3ee0(Class_004c0630 *a)
{
    if (S5() < 0x10000)
        return FUN_004c3d70(a);
    return FUN_004c3e30(a);
}

// FUNCTION 0x004c3f10
int Class_004c3730::FUN_004c3f10(Class_004c0630 *in)
{
    int buf = 0;
    for (int i = 0; i < m_0c; i++) {
        int len = FUN_004d2ca0(S2(i));
        if (len > 0) {
            FUN_004d2d00(buf);
            buf = FUN_004d2cc0(len);
        }
        FUN_004d2b80(buf, S2(i));
        in->FUN_004c0930((const char *)buf);
        in->FUN_004c0c70();
    }
    return !in->FUN_004c0630();
}

// FUNCTION 0x004c3f90
Class_004c3f90::Class_004c3f90() : m_0c(0), m_10(0), m_14(0)
{
}

// The bytes of text that follow a list's header.
#if SOUNDEDIT
inline int TextSize(const Hdr_004c3d70 *h)
{
    int size = 0;
    int n = (unsigned short)h->count;
    if (n != 0) {
        switch ((unsigned char)h->flag) {
        case 0: {
            const unsigned short *off = (const unsigned short *)(h + 1);
            for (; n != 0; n--, off++)
                size += strlen((const char *)h + *off);
            break;
        }
        case 1: {
            const int *off = (const int *)(h + 1);
            for (; n != 0; n--, off++)
                size += strlen((const char *)h + *off);
            break;
        }
        case 2: {
            const int *off = (const int *)(h + 1);
            for (; n != 0; n--, off++)
                size += strlen((const char *)h + *off + 4);
            break;
        }
        }
    }
    return size;
}
#else
inline int TextSize(const Hdr_004c3d70 *h)
{
    int size = 0;
    if ((unsigned short)h->count != 0) {
        switch ((unsigned char)h->flag) {
        case 0: {
            const unsigned short *off = (const unsigned short *)(h + 1);
            int n = (unsigned short)h->count;
            while (n--)
                size += strlen((const char *)h + *off++);
            break;
        }
        case 1: {
            const int *off = (const int *)(h + 1);
            int n = (unsigned short)h->count;
            while (n--) {
                size += strlen((const char *)h + *off);
                off++;
            }
            break;
        }
        case 2: {
            const int *off = (const int *)(h + 1);
            int n = (unsigned short)h->count;
            while (n--)
                size += strlen((const char *)h + *off++ + 4);
            break;
        }
        }
    }
    return size;
}
#endif

// FUNCTION 0x004c3fd0
Class_004c3f90::Class_004c3f90(const Hdr_004c3d70 *h) : m_0c(0), m_10(0), m_14(0)
{
    int n = (unsigned short)h->count;
    if (n != 0) {
        FUN_004c44b0(n);
        TextSize(h);
        switch ((unsigned char)h->flag) {
        case 0: {
            const unsigned short *off = (const unsigned short *)(h + 1);
            for (int i = 0; i < n; i++, off++)
                Append((int)h + *off, 0);
            break;
        }
        case 2: {
            const int *off = (const int *)(h + 1);
            for (int i = 0; i < n; i++, off++) {
                int *p = (int *)((int)h + *off);
                int len = *p++;
                Append((int)p, len);
            }
            break;
        }
        case 1: {
            const int *off = (const int *)(h + 1);
            for (int i = 0; i < n; i++, off++)
                Append((int)h + *off, 0);
            break;
        }
        }
    }
}

// FUNCTION 0x004c4210
Class_004c3f90::Class_004c3f90(Parser_004c38a0 *in, char type, Class_Buf_00502ad0 **names, char commas)
    : m_10(0), m_14(0)
{
    m_0c = 0;
    m_08 = type;
    Class_Buf_00502ad0 *buf = 0;
    if (names)
        buf = new Class_Buf_00502ad0(0x400, 0);
    while (!in->AtEnd() && in->m_10->FUN_004c0d80() == 0) {
        int key = m_0c;
        if (buf) {
            in->V1(" ,\t\r\n=", g_00648290, 0, 0, 0, 0);
            if (FUN_004d2c60(in->Text()) == 0 && in->AtEnd())
                break;
            buf->FUN_00502b90(in->Text(), strlen(in->Text()));
            buf->FUN_00502c10(0);
            if (in->V1(" ,\t\r\n=", 0, 1, 1, 0, 0) && FUN_004d2a30('=', in->Text())
                && in->V1(g_00648294, 0, 1, 0, 0, 0) && strlen(in->Text()) != 0)
                key = FUN_004dca10(in->Text());
            buf->FUN_00502d60(key);
        }
        in->V2(commas ? g_0064829c : g_00648294, g_00648290, 0, 0, 0);
        if (FUN_004d2c60(in->Text()) == 0 && in->AtEnd())
            break;
        Append((int)in->Text(), key);
    }
    if (names)
        *names = buf;
}

// FUNCTION 0x004c4430
Class_004c3f90::~Class_004c3f90()
{
    if (m_14) {
        for (int i = 0; i < m_0c; i++)
            FUN_004d2d00((int)m_14[i]);
        FUN_005e8b95(m_14);
    }
    m_14 = 0;
    m_0c = 0;
    m_10 = 0;
}

// FUNCTION 0x004c44b0
char Class_004c3f90::FUN_004c44b0(int n)
{
    if (n > 0 && m_10 < n) {
        int **p = (int **)FUN_005e94fb(n * 4);
        FUN_004d2e70(p, n * 4, 0);
        if (m_14) {
            for (int i = 0; i < m_0c; i++)
                p[i] = m_14[i];
            FUN_005e8b95(m_14);
        }
        m_14 = p;
        m_10 = n;
    }
    return 1;
}

// FUNCTION 0x004c4530
char Class_004c3f90::FUN_004c4530(int idx, int text, int key)
{
    FUN_004c44b0(m_0c + 1);
    for (int i = m_0c; i > idx; i--)
        m_14[i] = m_14[i - 1];
    int *p = (int *)FUN_005e94fb(FUN_004d2ca0(text) + 4);
    m_14[idx] = p;
    *p = key;
    FUN_004d2af0(p + 1, text);
    m_0c++;
    return 1;
}

// FUNCTION 0x004c45f0
int Class_004c3c70::FUN_004c45f0(int a, int b)
{
    return S8(a, b, 0);
}

// FUNCTION 0x004c4610
char Class_004c3f90::FUN_004c4610(int i)
{
    if (i < 0 || i >= m_0c)
        return 0;
    FUN_004d2d00((int)m_14[i]);
    m_0c--;
    for (int j = i; j < m_0c; j++)
        m_14[j] = m_14[j + 1];
    return 1;
}

// FUNCTION 0x004c4660
char Class_004c3f90::FUN_004c4660(int *key)
{
    for (int i = 0; i < m_0c; i++) {
        if (key == (int *)*m_14[i])
            return S12(i);
    }
    return 0;
}

// FUNCTION 0x004c46a0
int Class_004c3f90::FUN_004c46a0()
{
    int n = m_0c * 4 + 0x18;
    for (int i = 0; i < m_0c; i++)
        n += FUN_004d2ca0((int)m_14[i]) + 4;
    return n;
}

// FUNCTION 0x004c46e0
int Class_004c3f90::FUN_004c46e0()
{
    return m_0c;
}

// FUNCTION 0x004c46f0
int Class_004c3f90::FUN_004c46f0(int i)
{
    if (i < m_0c)
        return (int)m_14[i] + 4;
    return 0;
}

// FUNCTION 0x004c4710
int Class_004c3f90::FUN_004c4710(int i)
{
    if (i < m_0c)
        return *m_14[i];
    return 0;
}

// FUNCTION 0x004c4730
int Class_004c3f90::FUN_004c4730(int *key)
{
    for (int i = 0; i < m_0c; i++) {
        if (key == (int *)*m_14[i])
            return (int)m_14[i] + 4;
    }
    return 0;
}

// FUNCTION 0x004c4770
int Class_004c3f90::FUN_004c4770(Class_004c0630 *out)
{
    Hdr_004c3d70 h;
    h.count = (short)m_0c;
    h.type = m_08;
    h.flag = 2;
    if (!out->FUN_004c08f0(&h, 4)) {
        int off = m_0c * 4 + 4;
        for (int i = 0; i < m_0c && !out->FUN_004c0630(); i++) {
            out->FUN_004c07a0(off);
            off += FUN_004d2c60((const char *)m_14[i]) + 1;
        }
        for (int j = 0; j < m_0c && !out->FUN_004c0630(); j++) {
            int *p = m_14[j];
            out->FUN_004c0750(*p);
            out->FUN_004c06d0((const char *)(p + 1));
        }
    }
    return !out->FUN_004c0630();
}

// FUNCTION 0x004c4830
int Class_004c3f90::FUN_004c4830(Class_004c0630 *out)
{
    int buf = 0;
    for (int i = 0; i < m_0c; i++) {
        int len = FUN_004d2ca0(S2(i));
        if (len > 0) {
            FUN_004d2d00(buf);
            buf = FUN_004d2cc0(len);
        }
        FUN_004d2b80(buf, S2(i));
        out->FUN_004c0930("LABEL=");
        out->FUN_004c0ba0(FUN_004c4710(i));
        out->FUN_004c0cc0();
        out->FUN_004c0930((const char *)buf);
        out->FUN_004c0c70();
    }
    return !out->FUN_004c0630();
}
#endif

#if VERSION >= V1_0_0_26

#if VERSION > 8
// Append() of the older versions, written out: no copy of it stands in the program. (LIKELY a function; the list of its own keeps the calls virtual, as in the program.)
#define APPEND_TEXT(text) { List_v26_004d0a40 *list = this; list->S9(list->S4(), (int)(text)); }
#define APPEND_KEYED(text, key) { List_v26_004d0a40 *list = this; list->S8(list->S4(), (int)(text), key); }

#endif
// FUNCTION v26 0x004d0a00
List_v26_004d0a40::List_v26_004d0a40() : m_0c(0), m_plain(0)
{
}

// FUNCTION v26 0x004d0a40
List_v26_004d0a40::List_v26_004d0a40(const Hdr_004c3d70 *h, int size) : m_0c(0), m_named(0)
{
    int n = (unsigned short)h->count;
#if VERSION > 7
    m_08 = h->type;
#endif
    const char *name;
    if (n != 0) {
        switch ((unsigned char)h->flag) {
        case 0: {
            const unsigned short *off = (const unsigned short *)(h + 1);
            for (int i = 0; i < n; i++) {
                int at = *off;
                name = (const char *)h + at;
                CYString text(name);
#if VERSION > 8
                APPEND_TEXT(&text)
#else
                Append(&text);
#endif
                off++;
            }
            break;
        }
        case 1: {
            const int *off = (const int *)(h + 1);
            for (int i = 0; i < n; i++) {
                int at = *off;
                name = (const char *)h + at;
                CYString text(name);
#if VERSION > 8
                APPEND_TEXT(&text)
#else
                Append(&text);
#endif
                off++;
            }
            break;
        }
#if VERSION > 7
        case 2: {
            CYString text;
            List_v26_004d0a40::v26_00(true);
            int start = *(const int *)(h + 1);
            char *from = (char *)h + start;
            int left = size - start;
            istream *stream = new istrstream(from, left);
#if VERSION > 8
            Class_004c0d80 *in = new Class_004c0d80(stream);        // (the name the other files give the reader)
#else
            Item_v26_004c0d60 *in = new Item_v26_004c0d60(stream);
#endif
#if VERSION > 8
            int key;        // outside the loop: it shares no place with the block above
#endif
            for (int i = 0; i < n && ((Class_004c0d80 *)in)->FUN_004c0d80() == 0; i++) {
#if VERSION <= 8
                int key;
#endif
                if (((Class_004c0d80 *)in)->FUN_004c0e00(&key) == 0 && text.restore((Class_004c0d80 *)in) == 0)
#if VERSION > 8
                    APPEND_KEYED(&text, key)
#else
                    Append(&text, key);
#endif
            }
            delete in;
            delete stream;
            break;
        }
#else
        case 2: {
            List_v26_004d0a40::v26_00(true);
            const int *off = (const int *)(h + 1);
            for (int i = 0; i < n; i++) {
                const char *p = (const char *)h + *off;
                name = p + 4;
                CYString text(name);
#if VERSION > 8
                APPEND_KEYED(&text, *(const int *)p)
#else
                Append(&text, *(const int *)p);
#endif
                off++;
            }
            break;
        }
        case 3: {
            CYString text;
            int left = size - sizeof(Hdr_004c3d70);
            istream *stream = new istrstream((char *)(h + 1), left);
            Item_v26_004c0d60 *in = new Item_v26_004c0d60(stream);
            for (int i = 0; i < n && ((Class_004c0d80 *)in)->FUN_004c0d80() == 0; i++) {
                int key;
                if (((Class_004c0d80 *)in)->FUN_004c0e00(&key) == 0 && text.restore((Class_004c0d80 *)in) == 0)
#if VERSION > 8
                    APPEND_KEYED(&text, key)
#else
                    Append(&text, key);
#endif
            }
            delete in;
            delete stream;
            break;
        }
#endif
        }
    }
}

#if VERSION > 8
// The reader's and the list's small functions written out: used, they would leave copies the program has under other names only.
#define AT_END(p) ((p)->m_10->FUN_004c0d80() == 0x2000000a)
#define STATUS(p) ((p)->m_10->FUN_004c0d80())
#define ONE_MORE() m_0c++
#endif
inline void List_v26_004d0a40::AppendWord(Parser_v26_004d0a40 *&in, int key)
{
#if VERSION > 8
    if (0) m_plain->removeAt(0);        // FITTED: the use without a call
#endif
#if VERSION > 8
    const CYString *text = &in->Word();
    APPEND_KEYED(text, key)
#else
    Append(&in->Word(), key);
#endif
}

// FUNCTION v26 0x004d0ce0
List_v26_004d0a40::List_v26_004d0a40(Parser_v26_004d0a40 *in, char type, Class_Buf_00502ad0 **names, char commas)
#if VERSION > 7
    : m_0c(0), m_named(0)
{
    m_08 = type;
#else
{
    m_08 = type;
    m_0c = 0;
#endif
    Class_Buf_00502ad0 *buf = 0;
    if (names)
        buf = new Class_Buf_00502ad0(0x400, 0);
    List_v26_004d0a40::v26_00(true);
#if VERSION > 8
    while (!AT_END(in) && STATUS(in) == 0) {
#else
    while (!in->AtEnd() && in->Status() == 0) {
#endif
        int key = m_0c;
        if (buf) {
            in->V1(*gA_v26_0067f8a0, gD_v26_0067f8a4, 0, 0, 0, 0 NO_LINES);
            CYString &word = in->Word();
#if VERSION > 8
            if (word.length() == 0 && AT_END(in))
#else
            if (word.length() == 0 && in->AtEnd())
#endif
                break;
            CYString name(word);
            name.setWide(0);
            #if VERSION > 7
            buf->FUN_00502b90(name.data(), name.storeSize());
#else
            buf->FUN_00502b90(word.data(), word.storeSize());
#endif
            if (in->V1(*gA_v26_0067f8a0, 0, 1, 1, 0, 0 NO_LINES)) {
                name = in->Word();
                name.setWide(0);
                if (name.index(CYChar('=')) != -1 && in->V1(*gA_v26_0067f898, 0, 1, 0, 0, 0 NO_LINES) && in->Word().length() != 0) {
#if VERSION > 7
                    name = in->Word();
                    name.setWide(0);
                    key = FUN_004dca10(name.data());
#else
                    key = FUN_004dca10(in->Word().data());
#endif
                }
            }
            buf->FUN_00502d60(key);
        }
        in->V2(commas ? *g_v26_0067f894 : *gA_v26_0067f898, gD_v26_0067f8a4, 0, 0, 0 NO_LINES);
#if VERSION > 8
        if (in->Word().length() == 0 && AT_END(in))
#else
        if (in->Word().length() == 0 && in->AtEnd())
#endif
            break;
#if VERSION > 8
        const CYString *text = &in->Word();
        APPEND_KEYED(text, key)
#else
        AppendWord(in, key);
#endif
    }
    if (names)
        *names = buf;
}

// FUNCTION v26 0x004d0f50
List_v26_004d0a40::~List_v26_004d0a40()
{
    if (v26_09)
        delete m_named;
    else
        delete m_plain;
    m_named = 0;
    m_0c = 0;
}

// Makes the list one of numbered strings, or of plain ones.
// FUNCTION v26 0x004d1020
void List_v26_004d0a40::v26_00(bool to)
{
    if (m_named) {
        if (to) {
            if (!v26_09) {
                Named *list = new Named;
                for (unsigned i = 0; i < m_plain->entries(); i++)
#if VERSION > 8
                    list->append(Item(0, &PLAIN(i)));
#else
                    list->append(Item(&PLAIN(i), 0));
#endif
                delete m_plain;
                m_named = list;
            }
        } else {
            if (v26_09) {
                Plain *list = new Plain;
                for (unsigned i = 0; i < m_named->entries(); i++)
                    list->append(PLAIN(i));
                delete m_named;
                m_plain = list;
            }
        }
    }
    v26_09 = to;
}

// FUNCTION v26 0x004d1220
void List_v26_004d0a40::FUN_v26_004d1220()
{
    if (!m_named) {
        if (v26_09)
            m_named = new Named;
        else
            m_plain = new Plain;
    }
}

// FUNCTION v26 0x004d1290
char List_v26_004d0a40::S8(int i, int text, int key)
{
#if VERSION > 8
    if (i >= 0 && i <= m_0c) {
#else
    if (i <= m_0c) {
#endif
        if (i == m_0c) {
            FUN_v26_004d1220();
            if (v26_09)
#if VERSION > 8
                m_named->insert(Item(key, (const CYString *)text));
#else
                m_named->append(Item((const CYString *)text, key));
#endif
            else
#if VERSION > 8
                m_plain->insert(*(const CYString *)text);
#else
                m_plain->append(*(const CYString *)text);
#endif
        } else {
            FUN_v26_004d1220();
            if (v26_09)
#if VERSION > 8
                m_named->insertAt(i, Item(key, (const CYString *)text));
#else
                m_named->insertAt(i, Item((const CYString *)text, key));
#endif
            else
                m_plain->insertAt(i, *(const CYString *)text);
        }
#if VERSION > 8
        ONE_MORE();
#else
        OneMore();
#endif
        return 1;
    }
    return 0;
}

// FUNCTION v26 0x004d1550
char List_v26_004d0a40::S9(int i, int text)
{
    return S8(i, text, 0);
}

// FUNCTION v26 0x004d1570
char List_v26_004d0a40::S10(int i)
{
#if VERSION > 8
    if (0) {                                // FITTED: uses without a call
        ((const Part_v1522_006796c0 *)this)->Get();
    }
#endif
    if (i >= 0 && i < m_0c && m_named) {
        if (v26_09)
            m_named->removeAt(i);
        else
            m_plain->removeAt(i);
        m_0c--;
        return 1;
    }
    return 0;
}

// FUNCTION v26 0x004d15f0
char List_v26_004d0a40::S11(int key)
{
    if (v26_09 && m_named) {
        for (int i = 0; i < m_0c; i++)
#if VERSION > 8
            if (key == NAMED(i).m_00.m_00)
#else
            if (key == NAMED(i).m_00)
#endif
                return S10(i);
    }
    return 0;
}

#if VERSION > 7
// Replaces the string of a number, or empties it; false: there is none.
// FUNCTION v1512 0x004f3320
bool List_v26_004d0a40::v1512_3c(int key, int text)
{
    if (v26_09 && m_named) {
        for (int i = 0; i < m_0c; i++)
#if VERSION > 8
            if (key == NAMED(i).m_00.m_00) {
#else
            if (key == NAMED(i).m_00) {
#endif
#if VERSION > 8
                if (text) {                // (both arms look the element up; the compiler takes that call in front of the test)
                    CYString &to = NAMED(i).m_04;
                    to = *(const CYString *)text;
                    return true;
                }
                NAMED(i).m_04.clear();
#else
                if (text)
                    NAMED(i).m_04 = *(const CYString *)text;
                else
                    NAMED(i).m_04.clear();
#endif
                return true;
            }
    }
    return false;
}

// FUNCTION v1512 0x004f33b0
bool List_v26_004d0a40::v1512_40(int i, int text)
{
    if (i >= 0 && i < m_0c && m_named) {
        if (v26_09) {
#if VERSION > 8
            if (text) {
                CYString &to = NAMED(i).m_04;
                to = *(const CYString *)text;
            } else {
                NAMED(i).m_04.clear();
            }
#else
            if (text)
                NAMED(i).m_04 = *(const CYString *)text;
            else
                NAMED(i).m_04.clear();
#endif
        } else {
#if VERSION > 8
            if (text) {
                CYString &to = PLAIN(i);
                to = *(const CYString *)text;
            } else {
                PLAIN(i).clear();
            }
#else
            if (text)
                PLAIN(i) = *(const CYString *)text;
            else
                PLAIN(i).clear();
#endif
        }
        return true;
    }
    return false;
}

#endif
// AT v26 0x004cc500 ?storeSize@CYString@@QBEHXZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// FUNCTION v26 0x004d1630
int List_v26_004d0a40::S5()
{
#if VERSION > 8
    int n = 0x14;
    if (m_named) {
        if (v26_09) {
            n = m_named->entries() * sizeof(Item) + 0x2c;
            for (int i = 0; i < m_0c; i++)
                n += NAMED(i).m_04.storeSize() + 4;
        } else {
            int size = m_plain->entries() * sizeof(CYString) + 0x2c;
            for (int i = 0; i < m_0c; i++)
                size += PLAIN(i).storeSize() + 4;
            n = size;
        }
    }
    return n;
#else
    int n = 0x14;
    if (m_named) {
        if (v26_09) {
            n = m_named->entries() * sizeof(Item) + 0x24;
            for (int i = 0; i < m_0c; i++)
                n += NAMED(i).m_04.storeSize() + 4;
        } else {
            n = m_plain->entries() * sizeof(CYString) + 0x24;
            for (int i = 0; i < m_0c; i++)
                n += PLAIN(i).storeSize() + 4;
        }
    }
    return n;
#endif
}

// FUNCTION v26 0x004d16f0
int List_v26_004d0a40::S4()
{
    return m_0c;
}

// FUNCTION v1522 0x0067abf0
// FUNCTION v26 0x004d1700
// FUNCTION v1522 0x0067abf0
int List_v26_004d0a40::S2(int i)
{
#if VERSION > 8
    if (i >= 0 && i < m_0c && m_named) {
#else
    if (i < m_0c && m_named) {
#endif
        if (v26_09)
            return (int)&NAMED(i).m_04;
        return (int)&PLAIN(i);
    }
    return 0;
}

// FUNCTION v1522 0x0067ac30
// FUNCTION v26 0x004d1740
// FUNCTION v1522 0x0067ac30
int List_v26_004d0a40::S12(int i)
{
#if VERSION > 8
    if (i >= 0 && i < m_0c && m_named && v26_09)
#else
    if (i < m_0c && m_named && v26_09)
#endif
#if VERSION > 8
        return NAMED(i).m_00.m_00;
#else
        return NAMED(i).m_00;
#endif
    return 0;
}

// FUNCTION v1522 0x0067ac60
// FUNCTION v26 0x004d1770
int List_v26_004d0a40::S3(int key)
{
    if (v26_09 && m_named) {
        for (int i = 0; i < m_0c; i++)
#if VERSION > 8
            if (key == NAMED(i).m_00.m_00)
#else
            if (key == NAMED(i).m_00)
#endif
                return (int)&NAMED(i).m_04;
    }
    return 0;
}

#if VERSION > 7
#define NAMED_OFFSETS offsets
#else
#define NAMED_OFFSETS &offsets      // the pointer itself, a mistake; the two below still have it in 1.5.1.2
#endif
// FUNCTION v26 0x004d17c0
int List_v26_004d0a40::S6(int file)
{
    Class_004c0630 *out = (Class_004c0630 *)file;
    Hdr_004c3d70 h;
    h.count = (short)m_0c;
    h.type = m_08;
    if (m_named && m_0c) {
        if (v26_09) {
#if VERSION > 8
            h.flag = 2;
            int off = m_0c * 4 + 4;
#else
            int off = m_0c * 4 + 4;
            h.flag = 2;
#endif
            int bytes = m_0c * 4;
            int *offsets = (int *)FUN_005e94fb(bytes);
            if (offsets) {
                int *p = offsets;
                int i;
                for (i = 0; i < m_0c; i++) {
                    *p++ = off;
                    off += NAMED(i).m_04.storeSize() + 4;
                }
                if (!out->FUN_004c08f0(&h, 4) && !out->FUN_004c08f0(NAMED_OFFSETS, bytes)) {
                    for (i = 0; i < m_0c && !out->FUN_004c0630(); i++) {
#if VERSION > 8
                        out->FUN_004c0750(NAMED(i).m_00.m_00);
#else
                        out->FUN_004c0750(NAMED(i).m_00);
#endif
                        NAMED(i).m_04.store(out);
                    }
                }
                FUN_005e8b95(offsets);
            }
        } else {
            unsigned size = 0;
            int i;
            for (i = 0; i < m_0c; i++)
                size += NAMED(i).m_04.storeSize();
            if (size + m_0c * 2 + 4 < 0xff00) {
                unsigned short off = m_0c + 2;
                h.flag = 0;
                off *= 2;
                int bytes = m_0c * 2;
                unsigned short *offsets = (unsigned short *)FUN_005e94fb(bytes);
                if (offsets) {
                    unsigned short *p = offsets;
                    for (i = 0; i < m_0c; i++) {
                        *p++ = off;
                        off += NAMED(i).m_04.storeSize();
                    }
                    if (!out->FUN_004c08f0(&h, 4) && !out->FUN_004c08f0(&offsets, bytes)) {
                        for (i = 0; i < m_0c && !out->FUN_004c0630(); i++)
                            NAMED(i).m_04.store(out);
                    }
                    FUN_005e8b95(offsets);
                }
            } else {
#if VERSION > 8
                h.flag = 1;
                int off = m_0c * 4 + 4;
#else
                int off = m_0c * 4 + 4;
                h.flag = 1;
#endif
                int bytes = m_0c * 4;
                int *offsets = (int *)FUN_005e94fb(bytes);
                if (offsets) {
                    int *p = offsets;
                    for (i = 0; i < m_0c; i++) {
                        *p++ = off;
                        off += NAMED(i).m_04.storeSize();
                    }
                    if (!out->FUN_004c08f0(&h, 4) && !out->FUN_004c08f0(&offsets, bytes)) {
                        for (i = 0; i < m_0c && !out->FUN_004c0630(); i++)
                            NAMED(i).m_04.store(out);
                    }
                    FUN_005e8b95(offsets);
                }
            }
        }
    } else {
        h.flag = 0;
        out->FUN_004c08f0(&h, 4);
    }
    return !out->FUN_004c0630();
}

// FUNCTION v26 0x004d1af0
int List_v26_004d0a40::S7(int file)
{
    Class_004c0630 *out = (Class_004c0630 *)file;
    if (m_named) {
        for (int i = 0; i < m_0c; i++) {
            CYString line;
            ((const CYString *)S2(i))->escape(line);
            out->FUN_004c0930("LABEL=");
            out->FUN_004c0ba0(S12(i));
            out->FUN_004c0cc0();
            line.write(out);
            out->FUN_004c0c70();
        }
    }
    return !out->FUN_004c0630();
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
typedef std::_Tree<std::_Tset_traits<unsigned long, std::less<unsigned long>, std::allocator<unsigned long>, false> > Tree_v1522_0067b3d0;
struct Set_v1522_0067b3d0 : public Tree_v1522_0067b3d0 {       // a set of numbers made (a copy out of the library's header)
    // AT v1522 0x004c0740 ??0?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QAE@ABU?$less@K@1@ABV?$allocator@K@1@@Z
    Set_v1522_0067b3d0();
};
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// AT v1522 0x007db5f0 ?gLanguages_v1522_007db5f0@@3PAPBDA
const char *gLanguages_v1522_007db5f0[13] = {      // the languages' short names
#include "v1522_007db5f0.h"
};
// FUNCTION v1522 0x006792c0
const char *FUN_v1522_006792c0(unsigned n)
{
    if (n < 13)
        return gLanguages_v1522_007db5f0[n];
    return "";
}

// FUNCTION v1522 0x006792e0
int FUN_v1522_006792e0(const char *name)
{
    if (name != 0) {
        for (int i = 0; i < 13; i++) {
            if (_stricmp(name, gLanguages_v1522_007db5f0[i]) == 0)
                return i;
        }
    }
    return 0xfffffff;
}

// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION v1522 0x006797e0
int FUN_v1522_006797e0(const CYString &name)       // a language's number by its short name
{
#if PROGRAM_OF_9 == 1
    if (0) std::_Allocate(0, (std::_Aux_cont *)0);      // FITTED: a round later
#else
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    for (int i = 0; i < 13; i++) {
        if (name.compareTo(gLanguages_v1522_007db5f0[i], CYString::exact) == 0)
            return i;
    }
    return 0xfffffff;
}
#endif

