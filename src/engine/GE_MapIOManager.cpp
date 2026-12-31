// CL_FLAGS: /O2 /GX /Ob2 /MT /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /MT /GR /YX+
// Object obj395 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0053eb00 ??0Class_0053eb00@@QAE@XZ
// AT 0x0053ebd0 ??1Class_0053eb00@@QAE@XZ
// AT 0x004c0d60 ??1Class_004c0d60@@QAE@XZ
// AT 0x004c0610 ??1Class_004c0610@@QAE@XZ
// AT 0x00564d60 ??0Class_00564d60@@QAE@PAVClass_0053eb00@@PAX@Z
// AT 0x005651b0 ??0Class_005651b0@@QAE@PAVClass_0053eb00@@PAX@Z
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x005e532c ??1ifstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x005ea3d0 _strrchr
// AT 0x005e642f ??0ofstream@@QAE@PBDHH@Z
// AT 0x005e65fe ??1ofstream@@UAE@XZ
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT v1512 0x004ee910 ??0Class_004c0630@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004ef460 ?IsOpen_v1512_004ef460@Class_004c0630@@QAEHXZ
// AT v1512 0x004ef470 ??0Class_004c0d80@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004ef680 ??1Class_004c0d80@@QAE@XZ
// AT v1512 0x004efcf0 ?IsOpen_v1512_004efcf0@Class_004c0d80@@QAEHXZ
// AT v1512 0x005947d0 ?SetFile_v1512_005947d0@Class_006568a8@@QAEXABVCYString@@@Z
#include "common/version.h"
#include <iostream>
#include "common/pathcopy.h"
#include "common/angle.h"
#include <string.h>
#include <fstream.h>
#include "common/chunks.h"
#if VERSION > 7
#include "cglib/CYString.h"
#include "common/files_v1512.h"
#endif
#if VERSION > 8
#include <strstream>
#include <stdlib.h>
#endif

// The file name holder the game keeps (another object file).
class Class_006568a8 {
public:
    void FUN_00561570(const char *name);
#if VERSION > 7
    void SetFile_v1512_005947d0(const CYString &name);
#endif
};
extern Class_006568a8 *gQYX_006568a8;

// A reader over an open stream (its destructor is in another object file).
class Class_004c0d60 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Class_004c0d60(istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Class_004c0d60(istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0) {}
#endif
#else
    Class_004c0d60(istream *s) : m_00(s), m_04(0), m_08(0) {}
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
    int m_0c;
    int m_v1512_18;
#endif
};

// A writer over an open stream (its destructor is in another object file).
class Class_004c0610 {
public:
#if VERSION > 7
    Class_004c0610(ostream *s) : m_00(s), m_04(0), m_08(0), m_0c(0) {}
#else
    Class_004c0610(ostream *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Class_004c0610();
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

#if VERSION > 7
// The writer and the reader of 2011, which open their file themselves (src/cglib/Archives.cpp).
class Class_004c0630 {
public:
    Class_004c0630(const CYString &path, int mode, int prot);
    ~Class_004c0630();
    int IsOpen_v1512_004ef460();
    int m_00[4];
};
class Class_004c0d80 {
public:
    Class_004c0d80(const CYString &path, int mode, int prot);
    ~Class_004c0d80();
    int IsOpen_v1512_004efcf0();
#if VERSION > 8
    int FUN_v1512_004efb30();           // how many bytes
    int FUN_004c0dc0(void *p, int n);
#endif
    int m_00[7];
};
#endif

// The chunk reader/writer (another object file).
class Class_0053eb00 {
public:
    Class_0053eb00();
    ~Class_0053eb00();
    int FUN_0053ec90(const void *name);
    char FUN_0053ecc0(const void *name);
    int FUN_0053ee40(const void *name);
    int FUN_0053ee70(const void *name);
    int FUN_0053eeb0(const void *name, int n);
    char m_00[VERSION > 8 ? 0x70 : 0x18];
};

// The map loader built on a chunk reader (another object file).
class Class_00564d60 {
public:
    Class_00564d60(Class_0053eb00 *reader, void *source);
    int FUN_00565130();
#if VERSION > 8
    int m_00[13];               // (no text: the program checks no stack cookie)
#else
    char m_00[0x34];
#endif
    int m_34;
#if VERSION > 8
    int m_38[2];
#else
    char m_38[8];
#endif
};

// The chunk list walker built on a chunk reader (another object file).
class Class_005651b0 {
public:
    Class_005651b0(Class_0053eb00 *reader, void *source);
    void *FUN_005651e0(int index);
    int FUN_00565310(void *item, void *arg);
#if VERSION > 8
    int m_00[5];
#else
    char m_00[0x14];
#endif
};

// The base of the map reader/writer.
class GE_MapIOManager {
public:
    GE_MapIOManager();
    virtual ~GE_MapIOManager();
#if VERSION > 7
    virtual bool FUN_00564850(const CYString &path, void *map);
#else
    virtual bool FUN_00564850(const char *path, void *map);
#endif
    virtual int FUN_005647f0(void *a, void *b);
#if VERSION > 7
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual int v1522_0c(const CYString &path, std::strstream **out);
#endif
#endif
    virtual int V3(const CYString &path, int *out);
#else
    virtual int V3(const char *path, int *out);
#endif
    virtual int FUN_005646b0(void *a, void *b);
    virtual int FUN_00564690(const void *name, int n);
    virtual int FUN_00564670(const void *name);
    virtual int FUN_00564650(const void *name);
    virtual Class_0053eb00 *FUN_00564640();
    virtual char FUN_00564620(const void *name);
    virtual int FUN_00564600(const void *name);
    virtual Class_0053eb00 *FUN_005645f0();
    Class_0053eb00 *m_04;
    Class_0053eb00 *m_08;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
extern ChunkEntry g_0064f260[5];
extern ChunkListEntry g_0064f2b0[5];
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
extern ChunkEntry g_0064f260[4];
extern ChunkListEntry g_0064f2b0[4];
#endif

int FUN_00592c10(class Loader_00592c10 *);
int FUN_00592b10(class BLKHeaderEx *, class Obj_00592b10 **);
unsigned int FUN_00592940(class Class_00592940 *);
int FUN_00592810(class Class_Writer_00412790 *, class Class_Factory_00592810 *, class Class_Rec_00592810 **);
int FUN_005923c0(class Class_Reader_005923c0 *);
int FUN_00592070(class BLKHeaderEx *, void **, unsigned int);
int FUN_005d4080(struct Class_005d4080 *);
int FUN_00592d10(class Writer_00592d10 *, void *);
int FUN_00592c30(class BLKHeaderEx *, class Obj_00592b10 *);
int FUN_00592a40(class Class_00565270 *, class Class_Factory_00592810 *);
int FUN_00592970(class Class_Writer_00412790 *, class Class_Rec_00592810 *);
int FUN_005926e0(class Class_Loader_005926e0 *, class Class_Target_005926e0 *);
int FUN_00592540(class BLKHeaderEx *, class IsoMap *);
int FUN_005d40e0(struct Request_005d40e0 *);
#if VERSION <= 8 || PROGRAM_OF_9 != 2

ChunkEntry g_0064f260[5] = {
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

ChunkEntry g_0064f260[4] = {
#endif
#include "0064f260.h"
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2

ChunkListEntry g_0064f2b0[5] = {
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

ChunkListEntry g_0064f2b0[4] = {
#endif
#include "0064f2b0.h"
};

#if VERSION > 8         // (laid out from the last to the first)
int g_v1522_007e4340;       // (nothing refers to it: FITTED, something of 4 bytes stands there; it can be a later file's as well)
#endif
GE_MapIOManager *g_006faac4;

// FUNCTION 0x005645f0
Class_0053eb00 *GE_MapIOManager::FUN_005645f0()
{
    return m_04;
}

// FUNCTION 0x00564600
int GE_MapIOManager::FUN_00564600(const void *name)
{
    return FUN_005645f0()->FUN_0053ec90(name);
}

// FUNCTION 0x00564620
char GE_MapIOManager::FUN_00564620(const void *name)
{
    return FUN_005645f0()->FUN_0053ecc0(name);
}

// FUNCTION 0x00564640
Class_0053eb00 *GE_MapIOManager::FUN_00564640()
{
    return m_08;
}

// FUNCTION 0x00564650
int GE_MapIOManager::FUN_00564650(const void *name)
{
    return FUN_00564640()->FUN_0053ee40(name);
}

// FUNCTION 0x00564670
int GE_MapIOManager::FUN_00564670(const void *name)
{
    return FUN_00564640()->FUN_0053ee70(name);
}

// FUNCTION 0x00564690
int GE_MapIOManager::FUN_00564690(const void *name, int n)
{
    return FUN_00564640()->FUN_0053eeb0(name, n);
}

// FUNCTION 0x005646b0
int GE_MapIOManager::FUN_005646b0(void *a, void *b)
{
    int r;
    *(int *)b = 0;
    r = 0;
    if (a) {
        Class_00564d60 loader(FUN_005645f0(), a);
        r = loader.FUN_00565130();
        *(int *)b = loader.m_34;
    }
    return r;
}

static const char *BaseName(const char *path)
{
    const char *base = strrchr(path, '\\');
    if (base == 0) {
        base = path;
    } else {
        base++;
    }
    return base;
}

#if VERSION > 7
// FUNCTION 0x005646f0
int GE_MapIOManager::V3(const CYString &path, int *out)
{
#if VERSION > 8
    Class_004c0d80 s(FUN_v1512_005019f0()->Resolve(path, 0), ios::binary, 0);
#else
    Class_004c0d80 s(FUN_v1512_005019f0()->Resolve(path, 0), ios::nocreate | ios::binary, filebuf::openprot);
#endif
    int r;
    *out = 0;
    CYString name;
    FUN_v1512_005019f0()->Stem(path, &name);
    if (s.IsOpen_v1512_004efcf0())
        r = FUN_005646b0(&s, out);
    else
        r = 0x6e;
    if (r == 0)
        gQYX_006568a8->SetFile_v1512_005947d0(name);
    return r;
}
#else
// FUNCTION 0x005646f0
int GE_MapIOManager::V3(const char *path, int *out)
{
    ifstream f(path, ios::nocreate | ios::binary);
    int r;
    *out = 0;
    gQYX_006568a8->FUN_00561570(BaseName(path));
    if (f.is_open()) {
        Class_004c0d60 s(&f);
        r = FUN_005646b0(&s, out);
    } else {
        r = 0x6e;
    }
    return r;
}

#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// A file whole into a stream in memory.
// FUNCTION v1522 0x005eb4c0
int GE_MapIOManager::v1522_0c(const CYString &path, std::strstream **out)
{
    int r = 0;
    Class_004c0d80 s(FUN_v1512_005019f0()->Resolve(path, 0), ios::binary, 0);
    if (s.IsOpen_v1512_004efcf0()) {
        int n = s.FUN_v1512_004efb30();
        std::strstream *m = new std::strstream;
        char *buf = (char *)malloc(n);
        if (buf) {
            s.FUN_004c0dc0(buf, n);
            m->write(buf, n);
            free(buf);
            *out = m;
        } else {
            delete m;
            r = 0xe;
        }
    } else
        r = 0x6e;
    return r;
}
#endif
#endif

// FUNCTION 0x005647f0
int GE_MapIOManager::FUN_005647f0(void *a, void *b)
{
    int r = 0;
    if (a) {
        Class_005651b0 walker(FUN_00564640(), a);
        void *item;
        for (int i = 0; !r && (item = walker.FUN_005651e0(i)) != 0; i++) {
            r = walker.FUN_00565310(item, b);
        }
    }
    return r;
}

#if VERSION > 7
// FUNCTION 0x00564850
bool GE_MapIOManager::FUN_00564850(const CYString &path, void *map)
{
    if (path.length() && map) {
#if VERSION > 8
        Class_004c0630 w(FUN_v1512_005019f0()->Resolve(path, 0), ios::out | ios::binary, 0);
#else
        Class_004c0630 w(FUN_v1512_005019f0()->Resolve(path, 0), ios::out | ios::binary, filebuf::openprot);
#endif
        int r;
        if (w.IsOpen_v1512_004ef460())
            r = FUN_005647f0(&w, map);
        else
            r = 0x52;
        return r == 0;
    }
    return false;
}
#else
// FUNCTION 0x00564850
bool GE_MapIOManager::FUN_00564850(const char *path, void *map)
{
    if (path && map) {
        ofstream f(PATH_COPY(path), ios::out | ios::binary);
        int r;
        if (f.is_open()) {
            Class_004c0610 w(&f);
            if (!g_006faac4) {
                g_006faac4 = new GE_MapIOManager;
            }
            r = g_006faac4->FUN_005647f0(&w, map);
        } else {
            r = 0x52;
        }
        return r == 0;
    }
    return false;
}

#endif

// FUNCTION 0x00564a10
GE_MapIOManager::GE_MapIOManager()
{
    m_04 = new Class_0053eb00;
    m_08 = new Class_0053eb00;
    GE_MapIOManager *self = this;
    char ok = self->FUN_005645f0()->FUN_0053ecc0((const char *)g_0064f260);
    if (ok) {
        self->FUN_00564640()->FUN_0053eeb0((const char *)g_0064f2b0, -1);
    }
}

// FUNCTION 0x00564b20
GE_MapIOManager::~GE_MapIOManager()
{
    delete m_04;
    delete m_08;
}

// FUNCTION 0x00564b60
GE_MapIOManager *FUN_00564b60()
{
    if (!g_006faac4) {
        g_006faac4 = new GE_MapIOManager;
    }
    return g_006faac4;
}

// FUNCTION 0x00564c50
void FUN_00564c50(GE_MapIOManager *p)
{
    delete g_006faac4;
    g_006faac4 = p;
}

// FUNCTION 0x00564c80
void FUN_00564c80()
{
    delete g_006faac4;
    g_006faac4 = 0;
}
