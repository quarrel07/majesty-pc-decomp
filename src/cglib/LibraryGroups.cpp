// CL_FLAGS: /O2 /GX /Ob2 /MT /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /MT /YX
// SOUNDEDIT_AS 1.0.0.4
// Object obj247 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004c0d60 ??1Class_004c0d60@@QAE@XZ
// AT 0x004ea2e0 ??1Class_004ea2f0@@QAE@XZ
// AT v1512 0x00537020 _FUN_004c8d50
// AT v1512 0x00537000 _FUN_004c8ce0
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include "common/pathcopy.h"
#include <windows.h>
#include <fstream.h>
#if VERSION > 7
#include "cglib/CYString.h"
#include "cglib/filehandles_v1512.h"
// AT v1512 0x004ef470 ??0Class_004c0d60@@QAE@ABVCYString@@HH@Z
#endif

#if VERSION > 7
#define WARN_LOADING 0x4000
#else
#define WARN_LOADING 0x2000
#endif

class Class_004ea090;
class Class_004ea2f0;

// A handler for one kind of library entry (its functions are elsewhere).
class Class_004e9250_H {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6();
    virtual void V7(Class_004ea090 *lib, int a, int b, int c, int d, int e, int f);
    virtual int V8(Class_004ea090 *lib, int type, Class_004ea2f0 *obj, int op, int a6, int a7);
    virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13();
    virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22();
    virtual char V23(char on);
};

// 0x2c-byte element of a group (its functions are in the neighbor object).
class Class_004ea2f0 {
public:
    ~Class_004ea2f0();
    void FUN_004ea2f0();
    void FUN_004ea3f0(void *rec);
    int m_00, m_04, m_08, m_0c;
    int m_10;
#if VERSION > 7
    int m_14, m_18, m_1c, m_v1512_20, m_20, m_24, m_28;
#else
    int m_14, m_18, m_1c, m_20, m_24, m_28;
#endif
};

#if VERSION > 7
#define FUN_004d34b0(h, pos, mode) FUN_v1512_005019f0()->Seek(h, pos, mode)
#define FUN_004d3370(h, buf, n) FUN_v1512_005019f0()->Read(h, buf, n)
#define FUN_004d3130(h) FUN_v1512_005019f0()->Close(h)
#else
extern "C" int __cdecl FUN_004d34b0(int h, int pos, int mode);
extern "C" int __cdecl FUN_004d3370(int h, void *buf, int n);
#endif
extern "C" void __cdecl FUN_004bb400(int code);
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
extern "C" HGLOBAL __cdecl FUN_004c8ea0(unsigned int size);
extern "C" void __cdecl FUN_004c8cd0(HGLOBAL h);
extern "C" int __cdecl FUN_004c8ce0(HGLOBAL h);
extern "C" void __cdecl FUN_004c8d50(HGLOBAL h);
extern "C" void *__cdecl FUN_005e94fb(unsigned int size);
extern "C" void __cdecl FUN_005e8b95(void *p);
extern "C" int g_006569dc;
extern "C" int gAU_00656da4;
extern "C" CRITICAL_SECTION g_00656d68;

#if VERSION > 8
#define Class_004e9970 Row_004eac90        // the name src/cglib/LibraryIndex.cpp has for a group
#include "common/through.h"
// The elements of a group, with a destructor of their own.
struct Elements_v1522 {
    inline ~Elements_v1522();
    int n;
    Class_004ea2f0 *p;
};

// Group of elements, 0x14 bytes.
struct Class_004e9970 {
    ~Class_004e9970();
    int m_00, m_04, m_08;
#if VERSION >= V1_0_0_26
    class Class_004e9250_H *v26_0c;    // the handler of the group's type
#endif
    Elements_v1522 m_0c;
#else
// Group of elements, 0x14 bytes.
class Class_004e9970 {
public:
    ~Class_004e9970();
    int m_00, m_04, m_08;
#if VERSION >= V1_0_0_26
    class Class_004e9250_H *v26_0c;    // the handler of the group's type
#endif
    int m_0c;
    Class_004ea2f0 *m_10;
#endif
    void FUN_0050c950();
    void FUN_0050c7a0(int n);
    Class_004ea2f0 *FUN_0050c810(unsigned id);
    Class_004ea2f0 *FUN_0050c870(const void *key);
    Class_004ea2f0 *FUN_0050c8c0(const unsigned *key);
};

#if VERSION > 8
#define Class_004c0d60 Class_004c0d80        // the name most files have for the reader; the copy of its deleting destructor is one
#define IsOpen_v1512_004efcf0 IsOpen
#endif
// A reader on a stream (the destructor is out of line at 0x4c0d60).
class Class_004c0d60 {
public:
#if VERSION > 7
    Class_004c0d60(const CYString &path, int mode, int prot);
    int IsOpen_v1512_004efcf0();
#elif VERSION >= V1_0_0_26
    Class_004c0d60(istream *h, char own) : m_00(h), m_04(0), m_08(own), v26_09(0) {}
#else
    Class_004c0d60(istream *h, char own) : m_00(h), m_04(0), m_08(own) {}
#endif
    ~Class_004c0d60();
    istream *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int v1512_14;
    int v1512_18;
#endif
};

int __cdecl FUN_004d3000(char *path, int mode);

// The state of an open file: handle in m_08, stream in m_0c, path at m_10.
class Class_004e9c90 {
public:
    int m_00, m_04, m_08;
    Class_004c0d60 *m_0c;
    char m_10[260];
};


extern "C" void __cdecl FUN_004dc960(int id, char *buf);
#if VERSION <= 7
extern "C" int __cdecl FUN_004d3130(int h);
#endif

// The library: a table of groups.
// The group array held by the library: count, then the groups.
#if VERSION > 8
// There a vector of Rogue Wave's (src/cglib/LibraryIndex.cpp has it so, too): its members come behind the file's functions.
template <class T> class RWTValVector {
public:
    RWTValVector() : n(0), p(0) {}
    ~RWTValVector() { delete[] p; }
    T &operator()(size_t i)
    {
        Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: a round later)
        return p[i];
    }
    int n;
    T *p;
};
typedef RWTValVector<Class_004e9970> Arr_004e9970;
template <> inline RWTValVector<Class_004e9970>::RWTValVector();
#else
struct Arr_004e9970 {
    Arr_004e9970() : n(0), p(0) {}
    ~Arr_004e9970();
    int n;
    Class_004e9970 *p;
};
#endif

class Class_004ea090 {
public:
    Class_004ea090();
    Class_004ea090(void *file);
    ~Class_004ea090();
    void FUN_004e9700(void *file);
    void FUN_004eae10(int n);
    Class_004e9970 *FUN_004e99a0(int id);
#if VERSION <= 8
    inline Class_004e9970 *Find(int id);
#endif
    int FUN_004e9a50(int id, int arg, int mode);
    Class_004e9970 *FUN_004e9ac0(int id, int index);
    int FUN_004e9b10(char flag);
    void FUN_004e9b40(int id);
    bool FUN_004e99d0(unsigned int index, int *id);
    void FUN_004e95a0();
    void FUN_004e9640();
#if VERSION > 7
#if VERSION <= 8
    inline void Unload_v1512();
#endif
#endif
    void FUN_004e9d60(int id, int arg, int mode);
    int FUN_004e9c90();
    int FUN_004e9b80();
#if VERSION >= V1_0_0_26
    Class_004c0d60 *FUN_v26_004fa680();
    void FUN_v26_004faa20();
#endif
    inline int OpenHandle();
#if VERSION > 7
#if VERSION <= 8
    inline int OpenFile(bool flag);
#endif
#endif
    int FUN_004e9cf0(int pos, int n, void *buf);
    void FUN_004e9e00(int id, int x);
    void FUN_004e9f20(unsigned char flags);
    unsigned int m_00, m_04;
    Arr_004e9970 m_08;
    Class_004e9c90 *m_10;
};

#if VERSION > 8
#define Find FUN_004e99a0         // (there one function, expanded)
#else
inline Class_004e9970 *Class_004ea090::Find(int id)
{
    int i = m_08.n;
    while (i-- != 0) {
#if VERSION > 8
        Class_004e9970 *g = &m_08(i);
#else
        Class_004e9970 *g = &m_08.p[i];
#endif
        if (g->m_00 == id)
            return g;
    }
    return 0;
}
#endif



extern "C" int __cdecl FUN_004d3000(void *p, int flags);
#if VERSION > 7
#if VERSION <= 8
inline int Class_004ea090::OpenFile(bool flag)
{
    Class_004e9c90 *f = m_10;
    if (f != 0) {
        int h = FUN_v1512_005019f0()->OpenName(*(const CYString *)f->m_10, flag ? 0x8000 : 0);
        if (h != -1)
            return h;
    }
    return -1;
}
#endif
#endif

// The program's central object (its functions are elsewhere); only the slot used here.
class Class_004ca8e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
#if VERSION >= V1_0_0_26 || SOUNDEDIT
    virtual void v26_04();
#endif
    virtual int V4(void *p);
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
#if VERSION > 7
    virtual void v1512_2c(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
#else
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
#endif
    virtual void V15(); virtual void V16();
#if !AUTOMENU_10
 virtual void V17();
#endif
    virtual int V18();
    virtual Class_004e9250_H *V19(int type);
    virtual Class_004e9250_H *V20(int index, int *id); virtual void V21(); virtual void V22();
    virtual int V23(void *lib, int gid, int eid, void *el, int a, int b, int c);
};
Class_004ca8e0 *FUN_004ca8e0();

// FUNCTION 0x004e9240
void FUN_004e9240(Class_004ea2f0 *p)
{
    p->FUN_004ea2f0();
}

// FUNCTION 0x004e9250
int FUN_004e9250(Class_004ea090 *lib, int type, int a3, Class_004ea2f0 *obj, int op, HGLOBAL mode, int a7)
{
    switch (op) {
    default: {
        Class_004e9250_H *handler = FUN_004ca8e0()->V19(type);
        if (handler != 0)
            return handler->V8(lib, type, obj, op, (int)mode, a7);
        break;
    }
    case 3: {
        int pos = obj->m_08;
        unsigned int size = obj->m_0c;
        HGLOBAL h;
        void *buf;
        if (mode == 0) {
            h = FUN_004c8ea0(size);
            if (h == 0)
                return 1;
            buf = GlobalLock(h);
        } else if (mode == (HGLOBAL)1) {
            buf = FUN_005e94fb(size);
        } else {
            if (g_006569dc & WARN_LOADING) {
                FUN_004bb6a0("WARNING:Default CYLib translator ask to load unknow subtype\r\n");
                return 0;
            }
            buf = 0;
        }
        if (buf != 0) {
#if VERSION > 8
            if (lib->FUN_004e9cf0(pos, size, buf) == 0) {
                obj->FUN_004ea2f0();
                if (mode == 0) {
                    GlobalUnlock(h);
                    obj->m_10 = (int)h;
                } else if (mode == (HGLOBAL)1)
                    obj->m_10 = (int)buf;
                obj->m_18 = (int)mode;
                return 1;
#else
            int f = lib->FUN_004e9b80();
            if (f != -1) {
                if (pos == -1 || FUN_004d34b0(f, pos, 0) >= 0) {
                    if ((unsigned int)FUN_004d3370(f, buf, size) != size)
                        FUN_004bb400(0x2000000a);
                    else {
                        obj->FUN_004ea2f0();
                        if (mode == 0) {
                            GlobalUnlock(h);
                            obj->m_10 = (int)h;
                        } else if (mode == (HGLOBAL)1)
                            obj->m_10 = (int)buf;
                        obj->m_18 = (int)mode;
                        return 1;
                    }
                }
#endif
            }
            if (mode == 0) {
                GlobalUnlock(h);
                FUN_004c8cd0(h);
            } else if (mode == (HGLOBAL)1)
                FUN_005e8b95(buf);
            return 0;
        }
        break;
    }
    case 2: {
        HGLOBAL h = (HGLOBAL)obj->m_10;
        if (h != 0) {
            if (obj->m_18 == 0)
                FUN_004c8cd0(h);
            else if (obj->m_18 == 1)
                FUN_005e8b95(h);
            else if (g_006569dc & WARN_LOADING)
                FUN_004bb6a0("WARNING:CYLib handle of unknown type dispose of.\r\n");
            obj->FUN_004ea2f0();
        }
        break;
    }
    }
    return 1;
}

// FUNCTION 0x004e9450
Class_004ea2f0 *FUN_004e9450(Class_004ea090 *lib, int type, int a3, Class_004ea2f0 *obj, int op, int a6, int a7)
{
    switch (op) {
    default: {
        Class_004e9250_H *handler = FUN_004ca8e0()->V19(type);
        if (handler != 0)
            return (Class_004ea2f0 *)handler->V8(lib, type, obj, op, a6, a7);
        break;
    }
    case 4:
        if ((HGLOBAL)obj->m_10 != 0) {
            FUN_004c8d50((HGLOBAL)obj->m_10);
            return (Class_004ea2f0 *)1;
        }
        break;
    case 3: {
        int size = obj->m_0c;
        int pos = obj->m_08;
        HGLOBAL h = FUN_004c8ea0(size + 2);
        if (h != 0) {
            short *buf = (short *)GlobalLock(h);
#if VERSION > 8
            *buf++ = 0;
            if (lib->FUN_004e9cf0(pos, size, buf) == 0) {
                GlobalUnlock(h);
                obj->FUN_004ea2f0();
                obj->m_10 = (int)h;
                return obj;
#else
            *buf = 0;
            int f = lib->FUN_004e9b80();
            if (f != -1) {
                if (pos == -1 || FUN_004d34b0(f, pos, 0) >= 0) {
                    if (FUN_004d3370(f, buf + 1, size) != size)
                        FUN_004bb400(0x2000000a);
                    else {
                        GlobalUnlock(h);
                        obj->FUN_004ea2f0();
                        obj->m_10 = (int)h;
                        return obj;
                    }
                }
#endif
            }
            GlobalUnlock(h);
            FUN_004c8cd0(h);
            return 0;
        }
        break;
    }
    case 2:
        if ((HGLOBAL)obj->m_10 != 0) {
            if (FUN_004c8ce0((HGLOBAL)obj->m_10) == 0)
                obj->FUN_004ea2f0();
        }
        break;
    }
    return (Class_004ea2f0 *)1;
}

// FUNCTION 0x004e95a0
void Class_004ea090::FUN_004e95a0()
{
    unsigned int count = m_08.n;
    unsigned int g = count;
    while (g-- != 0) {
#if VERSION > 8
        Class_004e9970 *grp = &m_08(g);
#else
        Class_004e9970 *grp = &m_08.p[g];
#endif
#if VERSION > 8
        unsigned int n = grp->m_0c.n;
        unsigned int e = n;
        while (e-- != 0) {
            Class_004ea2f0 *el = &grp->m_0c.p[e];
#else
        unsigned int n = grp->m_0c;
        unsigned int e = n;
        while (e-- != 0) {
            Class_004ea2f0 *el = &grp->m_10[e];
#endif
            el->FUN_004ea2f0();
        }
    }
}

// FUNCTION 0x004e9610
int FUN_004e9610(int *h)
{
    if (h[0] == 0x424c5943 && h[1] == 0x20204350 && h[2] >= 0x10000)
        return 1;
    return 0;
}

// FUNCTION 0x004e9640
#if VERSION > 8
void Class_004ea090::FUN_004e9640()
{
    unsigned int g = m_08.n;
    while (g-- != 0) {
#if VERSION > 8
        Class_004e9970 *grp = &m_08(g);
#else
        Class_004e9970 *grp = &m_08.p[g];
#endif
        unsigned int e = grp->m_0c.n;
        while (e-- != 0) {
            Class_004ea2f0 *el = &grp->m_0c.p[e];
            if (el->m_10 != 0)
                FUN_004ca8e0()->V23(this, grp->m_00, el->m_00, el, 2, 0, 2);
        }
    }
}
#else
void Class_004ea090::FUN_004e9640()
{
    unsigned int count = m_08.n;
    unsigned int g = count;
    while (g-- != 0) {
#if VERSION > 8
        Class_004e9970 *grp = &m_08(g);
#else
        Class_004e9970 *grp = &m_08.p[g];
#endif
#if VERSION > 8
        unsigned int n = grp->m_0c.n;
        unsigned int e = n;
        while (e-- != 0) {
            Class_004ea2f0 *el = &grp->m_0c.p[e];
#else
        unsigned int n = grp->m_0c;
        unsigned int e = n;
        while (e-- != 0) {
            Class_004ea2f0 *el = &grp->m_10[e];
#endif
            if (el->m_10 != 0) {
                int a = el->m_00;
                int b = grp->m_00;
                Class_004ca8e0 *c = FUN_004ca8e0();
                c->V23(this, b, a, el, 2, 0, 2);
            }
        }
    }
}
#endif

#if VERSION > 7
#if VERSION <= 8
// The same again, for the destructor: its copy walks by pointer (The forms below are FITTED: this one).
inline void Class_004ea090::Unload_v1512()
{
    unsigned int count = m_08.n;
    unsigned int g = count;
    while (g-- != 0) {
        Class_004e9970 *grp = m_08.p;
        grp += g;
#if VERSION > 8
        unsigned int n = grp->m_0c.n;
        unsigned int e = n;
        while (e-- != 0) {
            Class_004ea2f0 *el = grp->m_0c.p;
#else
        unsigned int n = grp->m_0c;
        unsigned int e = n;
        while (e-- != 0) {
            Class_004ea2f0 *el = grp->m_10;
#endif
            el += e;
            if (el->m_10 != 0) {
                int a = el->m_00;
                int b = grp->m_00;
                Class_004ca8e0 *c = FUN_004ca8e0();
                c->V23(this, b, a, el, 2, 0, 2);
            }
        }
    }
}
#endif
#endif

// The library file's header, followed by its groups.
struct FileHeader_004e9700 {
    int magic, kind, version, count, size;
#if VERSION > 8
    FileHeader_004e9700() {}
#endif
    Class_004e9970 groups[0];
};

// A group's header in the file, followed by its elements.
struct GroupHeader_004e9700 {
    int count, type;
#if VERSION > 8
    GroupHeader_004e9700() {}
#endif
    Class_004ea2f0 elems[0];
};

// FUNCTION 0x004e9700
void Class_004ea090::FUN_004e9700(void *file)
{
    int h = (int)file;
    FileHeader_004e9700 hdr;
    int r = FUN_004d3370(h, &hdr, 0x14);
    if (r == 0x14) {
        if (hdr.magic == 0x424c5943 && hdr.kind == 0x20204350 && hdr.version >= 0x10000) {
            m_00 = 0x424c5943;
            m_04 = 0x20204350;
            FUN_004eae10(hdr.count);
            int i;
            for (i = 0; i < hdr.count; i++) {
                struct { int id, type; } entry;
#if VERSION > 8
                int got;
                if ((got = FUN_004d3370(h, &entry, 8)) == 8) {
#else
                if (FUN_004d3370(h, &entry, 8) == 8) {
#endif
                    Class_004e9970 *grp = &m_08.p[i];
                    grp->m_00 = entry.id;
                }
            }
            for (i = 0; i < hdr.count; i++) {
#if VERSION > 7
                GroupHeader_004e9700 gh;
                Class_004e9970 *grp = &m_08.p[i];
                int got;
                if ((got = FUN_004d3370(h, &gh, 8)) == 8) {
#else
                Class_004e9970 *grp = &m_08.p[i];
                GroupHeader_004e9700 gh;
                if (FUN_004d3370(h, &gh, 8) == 8) {
#endif
                    grp->m_04 = gh.type;
                    grp->FUN_0050c7a0(gh.count);
                    for (int e = 0; e < gh.count; e++) {
                        char rec[0x1c];
#if VERSION > 8
                        Class_004ea2f0 *el = &grp->m_0c.p[e];
#else
                        Class_004ea2f0 *el = &grp->m_10[e];
#endif
#if VERSION > 8
                        int read;
                        if ((read = FUN_004d3370(h, rec, 0x1c)) == 0x1c)
#else
                        if (FUN_004d3370(h, rec, 0x1c) == 0x1c)
#endif
                            el->FUN_004ea3f0(rec);
                    }
                }
            }
            FUN_004e95a0();
#if VERSION >= V1_0_0_26
            unsigned int count = m_08.n;
            unsigned int g = count;
            while (g-- != 0) {
#if VERSION > 8
                Class_004e9970 *grp = &m_08(g);
#else
                Class_004e9970 *grp = &m_08.p[g];
#endif
#if VERSION > 8
                Class_004ca8e0 *m = FUN_004ca8e0();
                int type = grp->m_00;
                grp->v26_0c = m->V19(type);
#else
                int type = grp->m_00;
                grp->v26_0c = FUN_004ca8e0()->V19(type);
#endif
            }
#endif
        } else {
            FUN_004bb400(0x2000000a);
        }
    } else {
        if (r >= 0)
            r = 0x2000000a;
        FUN_004bb400(r);
    }
}

#if VERSION > 8
// FUNCTION 0x004e9970
Row_004eac90::~Row_004eac90()
{
}
#else
// FUNCTION 0x004e9970
Class_004e9970::~Class_004e9970()
{
#if VERSION > 8

#else
    delete[] m_10;
#endif
}
#endif

// FUNCTION 0x004e99a0
Class_004e9970 *Class_004ea090::FUN_004e99a0(int id)
{
    int i = m_08.n;
    while (i-- != 0) {
#if VERSION > 8
        Class_004e9970 *g = &m_08(i);
#else
        Class_004e9970 *g = &m_08.p[i];
#endif
        if (g->m_00 == id)
            return g;
    }
    return 0;
}

// FUNCTION 0x004e99d0
bool Class_004ea090::FUN_004e99d0(unsigned int index, int *id)
{
    if (index < m_08.n) {
#if VERSION > 8
        Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: a round later)
        *id = m_08.p[index].m_00;
#else
        *id = m_08.p[index].m_00;
#endif
        return true;
    }
    return false;
}

// FUNCTION 0x004e9a00
Class_004ea2f0 *__stdcall FUN_004e9a00(Class_004e9970 *p, int a, int mode)
{
    if (p != 0) {
        if (mode == 0)
            return p->FUN_0050c810(a);
        if (mode == 1)
            return p->FUN_0050c870((const void *)a);
        if (mode == 2)
            return p->FUN_0050c8c0((const unsigned *)a);
    }
    return 0;
}

// FUNCTION 0x004e9a50
int Class_004ea090::FUN_004e9a50(int id, int arg, int mode)
{
    Class_004e9970 *g = Find(id);
    if (g != 0) {
        if (mode == 0)
            return (int)g->FUN_0050c810(arg);
        if (mode == 1)
            return (int)g->FUN_0050c870((const void *)arg);
        if (mode == 2)
            return (int)g->FUN_0050c8c0((const unsigned *)arg);
    }
    return 0;
}

// FUNCTION 0x004e9ac0
Class_004e9970 *Class_004ea090::FUN_004e9ac0(int id, int index)
{
    Class_004e9970 *g = Find(id);
    if (g != 0) {
#if VERSION > 8
        if (index < g->m_0c.n)
            return (Class_004e9970 *)((char *)g->m_0c.p + index * sizeof(Class_004ea2f0));
#else
        if (index < g->m_0c)
            return (Class_004e9970 *)((char *)g->m_10 + index * sizeof(Class_004ea2f0));
#endif
    }
    return 0;
}

// FUNCTION 0x004e9b10
int Class_004ea090::FUN_004e9b10(char flag)
{
#if VERSION > 7
#if VERSION > 8
    Class_004e9c90 *f = m_10;
    if (f != 0) {
        int h = FUN_v1512_005019f0()->OpenName(*(const CYString *)f->m_10, (unsigned char)flag != 0 ? 0x8000 : 0);
        if (h != -1)
            return h;
    }
    return -1;
#else
    return OpenFile(flag != 0);
#endif
#else
    if (m_10 != 0) {
        int r = FUN_004d3000((char *)m_10 + 0x10, flag ? 0x8000 : 0);
        if (r != -1)
            return r;
    }
    return -1;
#endif
}

// FUNCTION 0x004e9b40
void Class_004ea090::FUN_004e9b40(int id)
{
    Class_004e9970 *g = Find(id);
    if (g != 0)
        g->FUN_0050c950();
}

inline int Class_004ea090::OpenHandle()
{
    if (m_10 != 0) {
        int h = FUN_004d3000(m_10->m_10, 0);
        if (h != -1)
            return h;
    }
    return -1;
}

// FUNCTION 0x004e9b80
int Class_004ea090::FUN_004e9b80()
{
    Class_004e9c90 *f = m_10;
    if (f != 0) {
        if (f->m_08 == -1) {
#if VERSION > 7
#if VERSION > 8
            f->m_08 = FUN_004e9b10(0);
#else
            f->m_08 = OpenFile(false);
#endif
#else
            f->m_08 = OpenHandle();
#endif
            if (f->m_08 != -1) {
#if VERSION > 7
                CYString path;
                Class_004c0d60 *s = new Class_004c0d60(FUN_v1512_005019f0()->Resolve(*(const CYString *)f->m_10, &path), ios::in | ios::binary, filebuf::openprot);
                if (s != 0 && s->IsOpen_v1512_004efcf0())
                    f->m_0c = s;
#else
#if VERSION >= V1_0_0_26 || SOUNDEDIT
                char path[0x104];
                ifstream *s = new ifstream(FUN_v26_004df850(f->m_10, path, sizeof(path)), ios::in | ios::binary);
#else
                ifstream *s = new ifstream(f->m_10, ios::in | ios::binary);
#endif
                if (s != 0 && s->is_open())
                    f->m_0c = new Class_004c0d60(s, 1);
#endif
            }
        }
        return f->m_08;
    }
    return -1;
}

#if VERSION >= V1_0_0_26
// The library's stream, opened when it is first asked for.
// FUNCTION v26 0x004fa680
Class_004c0d60 *Class_004ea090::FUN_v26_004fa680()
{
    Class_004e9c90 *f = m_10;
    if (f != 0) {
        if (f->m_08 == -1) {
#if VERSION > 7
#if VERSION > 8
            f->m_08 = FUN_004e9b10(0);
#else
            f->m_08 = OpenFile(false);
#endif
#else
            f->m_08 = OpenHandle();
#endif
            if (f->m_08 != -1) {
#if VERSION > 7
                CYString path;
                Class_004c0d60 *s = new Class_004c0d60(FUN_v1512_005019f0()->Resolve(*(const CYString *)f->m_10, &path), ios::in | ios::binary, filebuf::openprot);
                if (s != 0 && s->IsOpen_v1512_004efcf0())
                    f->m_0c = s;
#else
                char path[0x104];
                ifstream *s = new ifstream(FUN_v26_004df850(f->m_10, path, sizeof(path)), ios::in | ios::binary);
                if (s != 0 && s->is_open())
                    f->m_0c = new Class_004c0d60(s, 1);
#endif
            }
        }
        return f->m_0c;
    }
    return 0;
}

#endif
// FUNCTION 0x004e9c90
int Class_004ea090::FUN_004e9c90()
{
#if VERSION > 8
#if VERSION > 8
    if (m_10 != 0) {
        if (m_10->m_08 == -1)
            return 0;
#else
    if (m_10 != 0 && m_10->m_08 != -1) {
#endif
        FUN_004d3130(m_10->m_08);
        m_10->m_08 = -1;
        Class_004c0d60 *s = m_10->m_0c;
        if (s != 0)
            delete s;
        m_10->m_0c = 0;
        return 0;
#if VERSION > 8
    } else {
        return 0;
    }
#else
    }
    return 0;
#endif
}

// FUNCTION 0x004e9cf0
int Class_004ea090::FUN_004e9cf0(int pos, int n, void *buf)
{
#else
#if VERSION > 8
    if (m_10 == 0)
        return 0;
    if (m_10->m_08 != -1) {
#else
    if (m_10 != 0 && m_10->m_08 != -1) {
#endif
        FUN_004d3130(m_10->m_08);
        m_10->m_08 = -1;
        Class_004c0d60 *s = m_10->m_0c;
        if (s != 0)
            delete s;
        m_10->m_0c = 0;
        return 0;
    }
    return 0;
}

// FUNCTION 0x004e9cf0
int Class_004ea090::FUN_004e9cf0(int pos, int n, void *buf)
{
#endif
    int h = FUN_004e9b80();
    if (h != -1) {
        if (pos == -1 || FUN_004d34b0(h, pos, 0) >= 0) {
            if (FUN_004d3370(h, buf, n) == n)
                return 0;
            FUN_004bb400(0x2000000a);
            return 0x2000000a;
        }
    }
    return 1;
}

// FUNCTION 0x004e9d60
void Class_004ea090::FUN_004e9d60(int id, int arg, int mode)
{
#if VERSION > 8
    Class_004ea2f0 *el = (Class_004ea2f0 *)FUN_004e9a50(id, arg, mode);
    if (el != 0 && el->m_10 != 0 && el->m_14 == 0)
        FUN_004ca8e0()->V23(this, id, arg, el, 2, 0, 0);
#else
    Class_004e9970 *g = Find(id);
    if (g != 0) {
        Class_004ea2f0 *el;
        if (mode == 0)
            el = g->FUN_0050c810(arg);
        else if (mode == 1)
            el = g->FUN_0050c870((const void *)arg);
        else if (mode == 2)
            el = g->FUN_0050c8c0((const unsigned *)arg);
        else
            return;
        if (el != 0 && el->m_10 != 0 && el->m_14 == 0)
            FUN_004ca8e0()->V23(this, id, arg, el, 2, 0, 0);
    }
#endif
}

// FUNCTION 0x004e9e00
void Class_004ea090::FUN_004e9e00(int id, int x)
{
    if (gAU_00656da4 != 0)
        EnterCriticalSection(&g_00656d68);
    if (id == 0) {
        int n = FUN_004ca8e0()->V18();
        while (n-- != 0) {
            Class_004e9250_H *h = FUN_004ca8e0()->V20(n, &id);
            char old = h->V23(1);
            h->V7(this, id, 0, 0, 7, -1, x);
            h->V23(old);
        }
    } else {
        Class_004e9250_H *h = FUN_004ca8e0()->V19(id);
        if (h != 0) {
            char old = h->V23(1);
            h->V7(this, id, 0, 0, 7, -1, x);
            h->V23(old);
        }
    }
    if (gAU_00656da4 != 0)
        LeaveCriticalSection(&g_00656d68);
}

#if VERSION >= V1_0_0_26
// Finds the handler of each group's type again.
// FUNCTION v26 0x004faa20
void Class_004ea090::FUN_v26_004faa20()
{
    int i = m_08.n;
    while (i-- != 0) {
#if VERSION > 8
        Class_004e9970 *g = &m_08(i);
#else
        Class_004e9970 *g = &m_08.p[i];
#endif
#if VERSION > 8
        Class_004ca8e0 *c = FUN_004ca8e0();
        int type = g->m_00;
        g->v26_0c = c->V19(type);
#else
        int type = g->m_00;
        g->v26_0c = FUN_004ca8e0()->V19(type);
#endif
    }
}

#endif
// FUNCTION 0x004e9ef0
int FUN_004e9ef0(void *p)
{
    if (p == 0)
        return 1;
    return FUN_004ca8e0()->V4(p) != 0;
}

// FUNCTION 0x004e9f20
void Class_004ea090::FUN_004e9f20(unsigned char flags)
{
    char buf[32];
    for (int g = 0; g < m_08.n; g++) {
        Arr_004e9970 &groups = m_08;
#if VERSION > 8
        Class_004e9970 *grp = &groups(g);
#else
        Class_004e9970 *grp = &groups.p[g];
#endif
        int total = 0;
        int loaded = 0;
        FUN_004dc960(grp->m_00, buf);
        FUN_004bb6a0("TYPE: %s\r\n", buf);
#if VERSION > 8
        for (int e = 0; e < grp->m_0c.n; e++) {
            Class_004ea2f0 *el = &grp->m_0c.p[e];
#else
        for (int e = 0; e < grp->m_0c; e++) {
            Class_004ea2f0 *el = &grp->m_10[e];
#endif
            total += el->m_0c;
            if (el->m_10 != 0) {
                loaded += el->m_0c;
                if (flags & 1) {
                    FUN_004dc960(el->m_00, buf);
                    char *name = (char *)el->m_04;
                    if (name == 0)
                        name = "";
                    FUN_004bb6a0("LOADED: %s (%s), size = %d, refCount = %d\r\n", buf, name, el->m_0c, el->m_14);
                }
            }
        }
        FUN_004bb6a0("Loaded size = %d\r\n", loaded);
        FUN_004bb6a0("Total size  = %d\r\n", total);
    }
}

// FUNCTION 0x004ea040
Class_004ea090::Class_004ea090(void *file)
{
    m_10 = 0;
    FUN_004e9700(file);
}

// FUNCTION 0x004ea090
Class_004ea090::Class_004ea090()
{
    m_10 = 0;
    m_00 = 0x424c5943;
    m_04 = 0x20204350;
}

// FUNCTION 0x004ea0b0
Class_004ea090::~Class_004ea090()
{
    FUN_004e9c90();
#if VERSION > 7
#if VERSION > 8
    FUN_004e9640();
#else
    Unload_v1512();
#endif
#else
    FUN_004e9640();
#endif
}

#if VERSION > 8
// (behind the file's functions, where a template's would stand; FITTED)
template <> inline RWTValVector<Class_004e9970>::RWTValVector() : n(0), p(0) {}
inline Elements_v1522::~Elements_v1522() { delete[] p; }
#else
// FUNCTION 0x004ea200
Arr_004e9970::~Arr_004e9970()
{
    delete[] p;
}
#endif
