// CL_FLAGS: /O2 /GX /Ob2 /MT /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /MT /YX
// Object obj261 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e9cec _realloc
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00515230 ??0Class_00515230@@QAE@ABV0@@Z
// AT 0x00515c40 ??0Vec3_004f2710@@QAE@PAVClass_Stream_004c0dc0@@@Z
// AT 0x00515060 ??0Class_00515230@@QAE@PAVClass_Stream_004c0dc0@@@Z
// AT 0x00515330 ??1Class_00515230@@QAE@XZ
// AT 0x005e6e7c ??0istrstream@@QAE@PADH@Z
// AT 0x005e6f09 ??1istrstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x004c0d60 ??1Class_004c0d60@@QAE@XZ
// AT 0x0061a1b8 ??_7Mesh_004f1d40@@6B@
// AT v1512 0x0064fdc9 _realloc
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <stdlib.h>
#include <math.h>
#include <string.h>
#if VERSION > 8
#include "cglib/Cy3DObjDesc.h"
#endif
#include <strstrea.h>

extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
extern "C" void __stdcall FUN_004d2e70(void *dst, unsigned n, int v);
extern "C" void __cdecl FUN_00515840(float *out, const void *a, const void *b, const void *c);
extern "C" void __cdecl FUN_004d2ab0(char *dst, const char *src, unsigned n);

#if VERSION >= V1_0_0_26
// The tag and the size before a chunk of data.
class Class_Stream_004c0dc0;
int __cdecl FUN_v26_004df4e0(const void *head, Class_Stream_004c0dc0 *s, int *place);
int __cdecl FUN_v26_004df520(void *head, Class_Stream_004c0dc0 *s);
#define WRITE_HEAD(s, head) FUN_v26_004df4e0(&head, s, 0)
#define READ_HEAD(s, head) FUN_v26_004df520(head, s)
#else
#define WRITE_HEAD(s, head) s->FUN_004c08f0(&head, 8)
#define READ_HEAD(s, head) s->FUN_004c0dc0(head, 8)
#endif
struct ChunkHead_004f3030 {
    unsigned tag;
    int size;
};

struct ChunkInfo_004f3030 {
    int size;
    int count;
};

struct VertexOut_004f3030 {
#if VERSION > 8
    float a, b, c;
    int d;
#else
    int a, b, c, d;
#endif
};

struct Idx4_004f30f0 {
    int v[4];
};

#if VERSION <= 8
struct V3_004f2880 {
    float x, y, z;
    V3_004f2880() {}
    V3_004f2880(float a, float b, float c) : x(a), y(b), z(c) {}
    void operator+=(const V3_004f2880 &o) { x += o.x; y += o.y; z += o.z; }
    void operator/=(float s) { x /= s; y /= s; z /= s; }
#if VERSION > 8
    float Length() const { return (float)sqrt(Length2()); }
#else
    float Length() const { float a = x, b = y, c = z; return (float)sqrt(a * a + b * b + c * c); }
#endif
#if VERSION > 8
    // AT v1522 0x005d7c70 ?Length_v1522@V3_004f2880@@QBEMXZ
    float Length_v1522() const;
    static float Sq(float a) { return a * a; }
    float Length2() const { return Sq(x) + Sq(y) + Sq(z); }
#else
    float Length2() const { float a = x, b = y, c = z; return a * a + b * b + c * c; }
#endif
};
#endif

// A face (0x54 bytes): the first 0x44 bytes are what the file holds.
struct Face_004f30f0 {
    int m_00;
    int nverts;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    float a[4];
    float b[4];
#else
    int a[4];
    int b[4];
#endif
    Idx4_004f30f0 idx;
    V3_004f2880 normal;
    int m_50;
};

struct FaceOut_004f30f0 {
    int h[5];
#if VERSION > 8
    float a[4];
    float b[4];
#else
    int a[4];
    int b[4];
#endif
    Idx4_004f30f0 idx;
};

// The binary data stream the chunks are read from and written to (another object file); members used here.
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0630();
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c0e50(int *v);
    void FUN_004c0db0(int n);
    int FUN_004c0d80();
    int FUN_004c08f0(const void *buf, int n);
    int FUN_004c07a0(int v);
};

// The same stream reading from a C++ stream.
#if VERSION > 8
#define Class_004c0d60 Class_004c0d80        // (the program has one class; under this name its constructor has the copy at 004e3810)
#endif
class Class_004c0d60 : public Class_Stream_004c0dc0 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Class_004c0d60(istream *in) : m_00(in), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Class_004c0d60(istream *in) : m_00(in), m_04(0), m_08(0), v26_09(0) {}
#endif
#else
    Class_004c0d60(istream *in) : m_00(in), m_04(0), m_08(0) {}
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

// The header of a chunk in a data file (vtable 0x615ad0, in the type information as BLKHeader); the constructor is inline.
#if VERSION <= 8
class BLKHeader {
public:
#if VERSION <= 8
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    int FUN_004c0230();
    void FUN_004c02f0();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c;
};
#endif

class Mesh_004f1d40;

// A resource record: the mesh made from it is kept in m_10.
class Class_004ea2f0 {
public:
    void FUN_004ea2f0();
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Mesh_004f1d40 *m_10;
};
void __cdecl FUN_004e9240(Class_004ea2f0 *r);

// The resource file the records are read from.
class Class_004ea090 {
public:
    int FUN_004e9cf0(int pos, int n, void *buf);
};

// A handler of a kind of resource.
class Handler_004f33a0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual int V8(Class_004ea090 *file, int type, Class_004ea2f0 *r, int op, int a, int b);
};

// The resource manager (another object file); its virtual slots used here, by vtable position.
class Mgr_004ca8e0 {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09();
#if VERSION > 7
    virtual void V10(); virtual void v1512_2c(); virtual void V11(); virtual void V12(); virtual void V13();
#else
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13();
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_0e();
#endif
    virtual void Slot14(void *obj, int a);
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
    virtual Handler_004f33a0 *Slot19(int a);
    virtual void V20(); virtual void V21();
    virtual void Slot22(unsigned tag, void *handler);
};
extern "C" Mgr_004ca8e0 *__cdecl FUN_004ca8e0();
extern "C" void __cdecl FUN_00521f10();
#if VERSION > 8
// AT v1522 0x006b15a0 _FUN_v1522_006b15a0
extern "C" void __cdecl FUN_v1522_006b15a0();
#endif
extern "C" void __cdecl FUN_005166a0(int a);
extern "C" void __cdecl FUN_00515f70();
extern "C" void __cdecl FUN_00516780();
extern "C" void __cdecl FUN_00515f30(int a);
int gA_00697b44;
int __cdecl FUN_004f33a0(Class_004ea090 *file, int type, int id, Class_004ea2f0 *r, int op, int a, int b);

#if VERSION <= 8
struct Vec3_004f2710 {
    void FUN_00515c60(Class_Stream_004c0dc0 *s);
    Vec3_004f2710() {}
    Vec3_004f2710(Class_Stream_004c0dc0 *s);
    Vec3_004f2710(const Vec3_004f2710 &o) : x(o.x), y(o.y), z(o.z) {}
#if VERSION > 8
    int x;
    float y;             // LIKELY: the only one that is copied as a float
    int z;
#else
    int x, y, z;
#endif
};

// The 8-byte object at +4: its copy constructor is at 0x00515230 and its destructor at 0x00515330.
// One entry of the list at +4 (0x30 bytes): the index of a vertex and a copy of that vertex's position.
struct Entry_004f29d0 {
    char m_00[0x20];
    int m_20;
    float m_24[3];
};

class Class_00515230 {
public:
    Class_00515230(const Class_00515230 &o);
    Class_00515230(Class_Stream_004c0dc0 *s);
    void FUN_00515080(Class_Stream_004c0dc0 *s);
    ~Class_00515230();
    int m_00;
    Entry_004f29d0 *m_04;
};

struct MeshInfo_004f2850 {
    int a;
    char b;
    int c[3];
};

class Mesh_004f1d40 {
public:
    Mesh_004f1d40();
    Mesh_004f1d40(const Mesh_004f1d40 &o);
    Mesh_004f1d40(Class_Stream_004c0dc0 *s);
    bool Read_004f2ed0(Class_Stream_004c0dc0 *s);
    virtual ~Mesh_004f1d40();
    virtual void Release_004f1f80();
    virtual void FreeArrays_004f1f20();
    virtual void Scale_004f25b0(float s);
    virtual void V4();
    virtual void V5();
    virtual void V6();
    void UpdateEntries_004f29d0();
    void FUN_004f2880();
    bool Write_004f3220(Class_Stream_004c0dc0 *s);
    bool ReadChunk_004f2d50(Class_Stream_004c0dc0 *s);
    char *AddVerts_004f2090(int pos, int n);
    char *AddFaces_004f2160(int pos, int n);
    bool DelVert_004f2270(int pos);
    bool DelFace_004f2300(int pos);
    bool SetFaceFlags_004f1fd0(int start, int end, int a, int b);
    int FindDegenerate_004f23b0(int start);
    bool RemoveDegenerate_004f24b0();
    void CopyFaces_004f25f0(const Mesh_004f1d40 *src, int start, int end, int dst, unsigned char what);
    bool ReadGlow_004f2c40(Class_Stream_004c0dc0 *s);
    bool ReadVptl_004f2cc0(Class_Stream_004c0dc0 *s);
    bool ReadFaces_004f2a30(Class_Stream_004c0dc0 *s);
    bool ReadVerts_004f2b70(Class_Stream_004c0dc0 *s);
    bool WriteFaces_004f30f0(Class_Stream_004c0dc0 *s);
    bool WriteVerts_004f3030(Class_Stream_004c0dc0 *s);
    bool WriteGlow_004f2f50(Class_Stream_004c0dc0 *s);
    bool WriteVptl_004f2fc0(Class_Stream_004c0dc0 *s);
    void Set_004f2710(const Vec3_004f2710 &p);
    void Set_004f2790(const Class_00515230 &p);
    void SetName_004f1fb0(const char *name);
    Vec3_004f2710 *Get_004f2700();
    void Delete_004f2770();
    void Reset_004f2810();
    Class_00515230 *Get_004f2840();
    void Set_004f2850(int a);
    void Set_004f2860(const MeshInfo_004f2850 *p);

    bool IsManaged() const { return ((m_40 >> 8) & 1) != 0; }
    Class_00515230 *m_04;
    Vec3_004f2710 *m_08;
    char m_0c[0x20];
    MeshInfo_004f2850 m_2c;
    unsigned m_40;
    int m_44;
    int m_48;
    char *m_4c;
    char *m_50;
};
#endif

// An owner of a reference-counted object at +0x50 (another object file's class); only this member is used.
class Base_004db840 {
public:
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void Release();
#if VERSION > 8
    bool Linked() const;
#endif
    int m_04;
};

class Class_004f3630 {
public:
    void FUN_004f3630();
    char m_00[0x50];
    Base_004db840 *m_50;
};

// A vertex (0x20 bytes).
struct Vertex_004f2880 {
    V3_004f2880 pos;
    float m_0c;
    V3_004f2880 n;
    unsigned flags;
};

struct MeshHeader_004f2d50 {
    char name[0x20];
    MeshInfo_004f2850 info;
    unsigned flags;
};

// FUNCTION 0x004f1d40
Mesh_004f1d40::Mesh_004f1d40()
{
    m_04 = 0;
    m_08 = 0;
    m_0c[0] = 0;
    m_2c.a = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_4c = 0;
    m_50 = 0;
}

// FUNCTION 0x004f1db0
Mesh_004f1d40::Mesh_004f1d40(const Mesh_004f1d40 &o)
{
    strcpy(m_0c, o.m_0c);
    m_2c = o.m_2c;
    m_40 = o.m_40 & ~0x100;
    int vsize = o.m_44 * 0x20;
    int fsize = o.m_48 * 0x54;
    m_44 = o.m_44;
    m_48 = o.m_48;
    m_4c = (char *)malloc(vsize);
    m_50 = (char *)malloc(fsize);
    FUN_004d2eeb(o.m_4c, m_4c, vsize);
    FUN_004d2eeb(o.m_50, m_50, fsize);
    if (o.m_08)
        Set_004f2710(*o.m_08);
    else
        m_08 = 0;
    if (o.m_04)
        Set_004f2790(*o.m_04);
    else
        m_04 = 0;
}

// FUNCTION 0x004f1e90
Mesh_004f1d40::Mesh_004f1d40(Class_Stream_004c0dc0 *s)
{
    m_04 = 0;
    m_08 = 0;
    m_0c[0] = 0;
    m_2c.a = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_4c = 0;
    m_50 = 0;
    Read_004f2ed0(s);
}

// FUNCTION 0x004f1f20
void Mesh_004f1d40::FreeArrays_004f1f20()
{
    if (m_4c)
        free(m_4c);
    if (m_50)
        free(m_50);
}

// FUNCTION 0x004f1f50
Mesh_004f1d40::~Mesh_004f1d40()
{
    if (m_4c)
        free(m_4c);
    if (m_50)
        free(m_50);
}

// FUNCTION 0x004f1f80
void Mesh_004f1d40::Release_004f1f80()
{
    if (IsManaged()) {
        FUN_004ca8e0()->Slot14(this, 0);
        return;
    }
    if (this)
        delete this;
}

// FUNCTION 0x004f1fb0
void Mesh_004f1d40::SetName_004f1fb0(const char *name)
{
    FUN_004d2ab0(m_0c, name, 0x20);
}

// FUNCTION 0x004f1fd0
bool Mesh_004f1d40::SetFaceFlags_004f1fd0(int start, int end, int a, int b)
{
    if (m_48 == 0 || start >= m_48)
        return false;
    if (end >= m_48 || end == -1)
        end = m_48;
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Face_004f30f0 *f = (Face_004f30f0 *)Face(start);
#else
    Face_004f30f0 *f = (Face_004f30f0 *)Faces() + start;
#endif
#else
    Face_004f30f0 *f = (Face_004f30f0 *)m_50 + start;
#endif
    if (a != -1 && b >= 0) {
        while (start++ <= end) {
            f->m_08 = a;
            f->m_0c = b;
        }
    } else if (b >= 0) {
        while (start++ <= end)
            f->m_0c = b;
    } else {
        while (start++ <= end)
            f->m_08 = a;
    }
    return true;
}

// FUNCTION 0x004f2090
char *Mesh_004f1d40::AddVerts_004f2090(int pos, int n)
{
    char *r = 0;
    if (n != 0) {
        r = (char *)malloc((m_44 + n) * 0x20);
        if (r) {
            if (pos >= m_44 || pos == -1)
                pos = m_44;
            if (m_4c) {
                if (pos != 0)
                    FUN_004d2eeb(m_4c, r, pos * 0x20);
                if (pos - m_44 > 0)
                    FUN_004d2eeb(m_4c + pos * 0x20, r + (pos + n) * 0x20, (pos - m_44) * 0x20);
                free(m_4c);
            }
            m_4c = r;
            r = &r[pos * 0x20];
            char *q = r;
            m_44 += n;
#if VERSION > 8
            while (n--) {
                FUN_004d2e70(q, 0x20, 0);
                q += 0x20;
            }
#else
            do {
                FUN_004d2e70(q, 0x20, 0);
                q += 0x20;
            } while (--n);
#endif
        }
    }
    return r;
}

// FUNCTION 0x004f2160
char *Mesh_004f1d40::AddFaces_004f2160(int pos, int n)
{
    char *r = 0;
    if (n != 0) {
        r = (char *)malloc((m_48 + n) * 0x54);
        if (r) {
            if (pos >= m_48 || pos == -1)
                pos = m_48;
            if (m_50) {
                if (pos != 0)
                    FUN_004d2eeb(m_50, r, pos * 0x54);
                if (pos - m_48 > 0)
                    FUN_004d2eeb(m_50 + pos * 0x54, r + (pos + n) * 0x54, (pos - m_48) * 0x54);
                free(m_50);
            }
            m_50 = r;
            r = &r[pos * 0x54];
            m_48 += n;
            char *q = r;
#if VERSION > 8
            while (n--) {
                FUN_004d2e70(q, 0x54, 0);
                q += 0x54;
            }
#else
            do {
                FUN_004d2e70(q, 0x54, 0);
                q += 0x54;
            } while (--n);
#endif
        }
    }
    return r;
}

// FUNCTION 0x004f2270
bool Mesh_004f1d40::DelVert_004f2270(int pos)
{
    if (pos >= m_44 || pos == -1)
        pos = m_44;
#if VERSION > 8
    if (pos < m_44 - 1)
        FUN_004d2eeb(m_4c + (pos + 1) * 0x20, m_4c + pos * 0x20, (m_44 - pos - 1) * 0x20);
#else
    if (pos < m_44 - 1)
        FUN_004d2eeb(m_4c + (pos + 1) * 0x20, m_4c + pos * 0x20, (m_44 - (pos + 1)) * 0x20);
#endif
    if (--m_44 == 0) {
        free(m_4c);
        m_4c = 0;
        return true;
    }
    m_4c = (char *)realloc(m_4c, m_44 * 4);
    return true;
}

// FUNCTION 0x004f2300
bool Mesh_004f1d40::DelFace_004f2300(int pos)
{
    if (pos >= m_48 || pos == -1)
        pos = m_48;
    if (pos < m_48 - 1)
#if VERSION > 8
        FUN_004d2eeb(m_50 + (pos + 1) * 0x54, m_50 + pos * 0x54, (m_48 - pos - 1) * 0x54);
#else
        FUN_004d2eeb(m_50 + (pos + 1) * 0x54, m_50 + pos * 0x54, (m_48 - (pos + 1)) * 0x54);
#endif
    if (--m_48 == 0) {
        free(m_50);
        m_50 = 0;
        return true;
    }
    m_50 = (char *)realloc(m_50, m_48 * 0x54);
    return true;
}

#if VERSION > 7
// The forms below are FITTED: differences and the cross product as functions, each making its result in the constructor. The two functions below ask
// for the numbers of the fields of d and e in the order e.z, d.y, e.x, d.z.
#if VERSION <= 8
inline V3_004f2880 operator-(const V3_004f2880 &p, const V3_004f2880 &q)
{
    return V3_004f2880(p.x - q.x, p.y - q.y, p.z - q.z);
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline V3_004f2880 Cross(const V3_004f2880 &d, const V3_004f2880 &e)
{
    V3_004f2880 n(d.y * e.z - d.z * e.y, d.z * e.x - d.x * e.z, d.x * e.y - d.y * e.x);
    return n;
}
#endif
#if VERSION <= 8
// True for a face whose three corners span no area.
inline bool Small_004f23b0(const Vertex_004f2880 *v, const Face_004f30f0 *f)
{
    const V3_004f2880 &a = v[f->idx.v[0]].pos;
    const V3_004f2880 &b = v[f->idx.v[1]].pos;
    const V3_004f2880 &c = v[f->idx.v[2]].pos;
    V3_004f2880 e = c - a;
    V3_004f2880 d = b - a;
    V3_004f2880 n = Cross(d, e);
    return (float)sqrt(n.x * n.x + n.y * n.y + n.z * n.z) <= 1e-7;
}
#endif
#else
inline float Length_004f23b0(const float *v)
{
    float x = v[0], y = v[1], z = v[2];
    return (float)sqrt(x * x + y * y + z * z);
}
inline V3_004f2880 operator-(const V3_004f2880 &p, const V3_004f2880 &q)
{
    V3_004f2880 r;
    r.x = p.x - q.x;
    r.y = p.y - q.y;
    r.z = p.z - q.z;
    return r;
}
// True for a face whose three corners span no area.
inline bool Small_004f23b0(const Vertex_004f2880 *v, const Face_004f30f0 *f)
{
    const V3_004f2880 &a = v[f->idx.v[0]].pos;
    const V3_004f2880 &b = v[f->idx.v[1]].pos;
    const V3_004f2880 &c = v[f->idx.v[2]].pos;
    V3_004f2880 e(c.x - a.x, c.y - a.y, c.z - a.z);
    V3_004f2880 d = b - a;
    float n[3];
    n[0] = d.y * e.z - d.z * e.y;
    n[1] = d.z * e.x - d.x * e.z;
    n[2] = d.x * e.y - d.y * e.x;
    return Length_004f23b0(n) <= 1e-7;
}
#endif
#if VERSION > 8
// True for a face whose three corners span an area.
// FUNCTION v1522 0x0064b2c0
static int HasArea(const V3_004f2880 &a, const V3_004f2880 &b, const V3_004f2880 &c)
{
    V3_004f2880 e(c.x - a.x, c.y - a.y, c.z - a.z);
    V3_004f2880 d(b.x - a.x, b.y - a.y, b.z - a.z);
    V3_004f2880 n = Cross(d, e);
    return n.Length_v1522() > 1e-7;
}
// FUNCTION v1522 0x0064b370
int Mesh_004f1d40::FindDegenerate_004f23b0(int start)
{
    int n = m_48;
    if (start < n) {
        int i = start;
        Face_004f30f0 *f = &((Face_004f30f0 *)m_50)[i];
        Vertex_004f2880 *v = (Vertex_004f2880 *)m_4c;
        for (; i < n; i++, f++) {
            if (!HasArea(v[f->idx.v[0]].pos, v[f->idx.v[1]].pos, v[f->idx.v[2]].pos))
                return i;
        }
    }
    return -1;
}
#else
// FUNCTION 0x004f23b0
int Mesh_004f1d40::FindDegenerate_004f23b0(int start)
{
    if (start < m_48) {
        int i = start;
        Face_004f30f0 *f = &((Face_004f30f0 *)m_50)[i];
        for (; i < m_48; i++, f++) {
            Vertex_004f2880 *v = (Vertex_004f2880 *)m_4c;
            if (Small_004f23b0(v, f))
                return i;
        }
    }
    return -1;
}
#endif

// FUNCTION 0x004f24b0
bool Mesh_004f1d40::RemoveDegenerate_004f24b0()
{
    int i = 0;
    for (;;) {
        i = FindDegenerate_004f23b0(i);
        if (i == -1)
            return true;
        DelFace_004f2300(i);
    }
}

// FUNCTION 0x004f25b0
void Mesh_004f1d40::Scale_004f25b0(float s)
{
#if VERSION > 8
    float *v = (float *)Verts();
    for (int i = 0; i < VertCount(); i++, v += 8) {
        v[0] *= s;
        v[1] *= s;
        v[2] *= s;
    }
#else
    int i = 0;
    float *v = (float *)m_4c;
    if (0 < m_44) {
        do {
            i++;
            v[0] = s * v[0];
            v[1] = s * v[1];
            v[2] = s * v[2];
            v += 8;
        } while (i < m_44);
    }
#endif
}

// FUNCTION 0x004f25f0
void Mesh_004f1d40::CopyFaces_004f25f0(const Mesh_004f1d40 *src, int start, int end, int dst, unsigned char what)
{
    if (end == -1)
        end = src->m_48;
    int n = 0;
    for (; start + n < src->m_48; n++) {
        if (dst + n >= m_48 || start + n > end)
            break;
#if VERSION > 8
        const Face_004f30f0 *sf = (const Face_004f30f0 *)src->Faces() + (start + n);
        Face_004f30f0 *df = (Face_004f30f0 *)Faces() + (dst + n);
#else
        const Face_004f30f0 *sf = (const Face_004f30f0 *)src->m_50 + (start + n);
        Face_004f30f0 *df = (Face_004f30f0 *)m_50 + (dst + n);
#endif
        if (what & 1) {
            df->m_08 = sf->m_08;
            df->m_0c = sf->m_0c;
        }
        if (what & 2) {
            for (int k = 0; k < sf->nverts && k < df->nverts; k++) {
                df->a[k] = sf->a[k];
                df->b[k] = sf->b[k];
            }
        }
    }
}

// FUNCTION 0x004f2700
Vec3_004f2710 *Mesh_004f1d40::Get_004f2700()
{
    return m_08;
}

// FUNCTION 0x004f2710
void Mesh_004f1d40::Set_004f2710(const Vec3_004f2710 &p)
{
    if (m_08) {
        *m_08 = p;
    } else {
#if VERSION > 8
        if (0) Small_v1522_0064b0c0(*(Small_v1522_0064b0c0 *)0);       // FITTED: who uses it is not known
        m_08 = new Vec3_004f2710(p);
#else
        m_08 = new Vec3_004f2710(p);
#endif
    }
}

// FUNCTION 0x004f2770
void Mesh_004f1d40::Delete_004f2770()
{
    delete m_08;
    m_08 = 0;
}

// FUNCTION 0x004f2790
void Mesh_004f1d40::Set_004f2790(const Class_00515230 &p)
{
    if (m_04) {
        *m_04 = p;
    } else {
        m_04 = new Class_00515230(p);
    }
}

// FUNCTION 0x004f2810
void Mesh_004f1d40::Reset_004f2810()
{
    if (m_04) {
        delete m_04;
    }
    m_04 = 0;
}

// FUNCTION 0x004f2840
Class_00515230 *Mesh_004f1d40::Get_004f2840()
{
    return m_04;
}

// FUNCTION 0x004f2850
// FUNCTION v1522 0x0064aeb0
void Mesh_004f1d40::Set_004f2850(int a)
{
#if VERSION > 8
    m_2c.a = a;
    m_2c.b = 0;
#else
    m_2c.b = 0;
    m_2c.a = a;
#endif
}

// FUNCTION 0x004f2860
void Mesh_004f1d40::Set_004f2860(const MeshInfo_004f2850 *p)
{
    m_2c = *p;
}

// FUNCTION 0x004f2880
void Mesh_004f1d40::FUN_004f2880()
{
    int i = 0;
    Face_004f30f0 *f = (Face_004f30f0 *)m_50;
    Vertex_004f2880 *v = (Vertex_004f2880 *)m_4c;
    while (i < m_48) {
        FUN_00515840(&f->normal.x, &v[f->idx.v[2]], &v[f->idx.v[1]], &v[f->idx.v[0]]);
        for (int j = 0; j < f->nverts; j++) {
            Vertex_004f2880 *vt = &v[f->idx.v[j]];
#if VERSION > 8
            {
                const V3_004f2880 &by = f->normal;
                V3_004f2880 *to = &vt->n;
                to->x += by.x;
                to->y += by.y;
                to->z += by.z;
            }
#else
            vt->n += f->normal;
#endif
            if (f->m_00 & 1)
                vt->flags |= 1;
        }
        i++;
        f++;
    }
    for (int k = 0; k < m_44; k++, v++) {
#if VERSION > 8
        float length2 = v->n.Length2();
        if (length2 > 0.0) {
#else
        if (v->n.Length2() > 0.0) {
#endif
#if VERSION > 8
            float len = (float)sqrt(v->n.Length2());
            V3_004f2880 &to = v->n;
            to.x /= len;
            to.y /= len;
            to.z /= len;
#else
            float len = v->n.Length();
            v->n /= len;
#endif
        }
    }
}

// FUNCTION 0x004f29d0
void Mesh_004f1d40::UpdateEntries_004f29d0()
{
#if VERSION > 8
    if (m_04 && m_04->Count() != 0) {
        for (int i = m_04->Count() - 1; i >= 0; i--) {
            Entry_004f29d0 *e = &m_04->At(i);
#else
    if (m_04 && m_04->m_00 != 0) {
        for (int i = m_04->m_00 - 1; i >= 0; i--) {
            Entry_004f29d0 *e = &m_04->m_04[i];
#endif
            if (e->m_20 < m_44) {
#if VERSION > 8
                e->SetPlace((float *)&Vert(e->Vertex()));
#else
                float *v = (float *)(m_4c + e->m_20 * 0x20);
                e->m_24[0] = v[0];
                e->m_24[1] = v[1];
                e->m_24[2] = v[2];
#endif
            }
        }
    }
}

// FUNCTION 0x004f2a30
bool Mesh_004f1d40::ReadFaces_004f2a30(Class_Stream_004c0dc0 *s)
{
    ChunkInfo_004f3030 info;
    if (s->FUN_004c0dc0(&info, 8) == 0) {
        Face_004f30f0 *faces = (Face_004f30f0 *)malloc(info.count * 0x54);
        if (faces) {
            Face_004f30f0 *f = faces;
            for (int i = 0; i < info.count; i++, f++) {
                if (s->FUN_004c0d80() != 0)
                    break;
                FaceOut_004f30f0 o;
                if (s->FUN_004c0dc0(&o, 0x44) == 0) {
                    f->m_00 = o.h[0];
                    f->nverts = o.h[1];
                    f->m_08 = o.h[2];
                    f->m_0c = o.h[3];
                    f->m_10 = o.h[4];
                    for (int j = 0; j < 4; j++) {
                        f->a[j] = o.a[j];
                        f->b[j] = o.b[j];
                    }
                    Idx4_004f30f0 *idx = &f->idx;
                    *idx = o.idx;
#if VERSION > 8
                    if (0) V3_004f2880(0, 0, 0);       // FITTED: a use without code, compiled a round later
                    f->normal.x = 0;
                    f->normal.y = 0;
                    f->normal.z = 0;
#else
                    f->normal.x = 0;
                    f->normal.y = 0;
                    f->normal.z = 0;
#endif
#if VERSION > 8
                    int *last = &f->m_50;
                    *last = 0;
#else
                    f->m_50 = 0;
#endif
                }
            }
            m_48 = info.count;
            m_50 = (char *)faces;
        }
    }
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x004f2b70
bool Mesh_004f1d40::ReadVerts_004f2b70(Class_Stream_004c0dc0 *s)
{
    ChunkInfo_004f3030 info;
    if (s->FUN_004c0dc0(&info, 8) == 0) {
        char *p = (char *)malloc(info.count << 5);
        if (p) {
            char *q = p;
            for (int i = 0; i < info.count; i++, q += 0x20) {
                if (s->FUN_004c0d80() != 0)
                    break;
                VertexOut_004f3030 o;
                if (s->FUN_004c0dc0(&o, 0x10) == 0) {
                    VertexOut_004f3030 *v = (VertexOut_004f3030 *)q;
                    v->a = o.a;
                    v->b = o.b;
                    v->c = o.c;
                    v->d = o.d;
#if VERSION > 8
                    if (0) V3_004f2880(0, 0, 0);       // FITTED: a use without code, compiled a round later
                    ((float *)q)[4] = 0;
                    ((float *)q)[5] = 0;
                    ((float *)q)[6] = 0;
                    ((int *)q)[7] = 0;
#else
                    ((int *)q)[4] = 0;
                    ((int *)q)[5] = 0;
                    ((int *)q)[6] = 0;
                    ((int *)q)[7] = 0;
#endif
                }
            }
            m_44 = info.count;
            m_4c = p;
        }
    }
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x004f2c40
bool Mesh_004f1d40::ReadGlow_004f2c40(Class_Stream_004c0dc0 *s)
{
    delete m_08;
    m_08 = new Vec3_004f2710(s);
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x004f2cc0
bool Mesh_004f1d40::ReadVptl_004f2cc0(Class_Stream_004c0dc0 *s)
{
    delete m_04;
    m_04 = new Class_00515230(s);
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x004f2d50
bool Mesh_004f1d40::ReadChunk_004f2d50(Class_Stream_004c0dc0 *s)
{
    MeshHeader_004f2d50 hdr;
    if (s->FUN_004c0dc0(&hdr, 0x38) == 0) {
        strcpy(m_0c, hdr.name);
        m_2c = hdr.info;
        m_40 = hdr.flags & ~0x100;
    }
    while (s->FUN_004c0d80() == 0) {
        unsigned tag[2];
        if (READ_HEAD(s, tag) == 0) {
            switch (tag[0]) {
            case 0x574f4c47:
                ReadGlow_004f2c40(s);
                break;
            case 0x4c545056:
                ReadVptl_004f2cc0(s);
                break;
            case 0x58545256:
                ReadVerts_004f2b70(s);
                break;
            case 0x594c4f50:
                ReadFaces_004f2a30(s);
                break;
            }
        }
    }
    UpdateEntries_004f29d0();
    FUN_004f2880();
    UpdateEntries_004f29d0();
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x004f2ed0
bool Mesh_004f1d40::Read_004f2ed0(Class_Stream_004c0dc0 *s)
{
    int head[2];
#if VERSION >= V1_0_0_26
    if (READ_HEAD(s, head) == 0 && head[0] == 0x44334448) {
#else
    READ_HEAD(s, head);
    if (head[0] == 0x44334448) {
#endif
        int version;
        s->FUN_004c0e50(&version);
        if (version != 0x10001) {
            s->FUN_004c0db0(1);
            return s->FUN_004c0d80() == 0;
        }
        ReadChunk_004f2d50(s);
    }
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x004f2f50
bool Mesh_004f1d40::WriteGlow_004f2f50(Class_Stream_004c0dc0 *s)
{
    if (m_08) {
#if VERSION > 8
        if (0) BLKHeaderEx((Class_Stream_004c0dc0 *)0, 0, 0, 0, 0);       // FITTED: a use without code, compiled a round later
        BLKHeader hdr(s, 0x574f4c47, 0);
#else
        BLKHeader hdr(0x574f4c47, s);
#endif
        if (hdr.FUN_004c0230() == 0) {
            m_08->FUN_00515c60(s);
            hdr.FUN_004c02f0();
        }
    }
    return s->FUN_004c0630() == 0;
}

// FUNCTION 0x004f2fc0
bool Mesh_004f1d40::WriteVptl_004f2fc0(Class_Stream_004c0dc0 *s)
{
    if (m_04) {
#if VERSION > 8
        if (0) BLKHeaderEx((Class_Stream_004c0dc0 *)0, 0, 0, 0, 0);       // FITTED: a use without code, compiled a round later
        BLKHeader hdr(s, 0x4c545056, 0);
#else
        BLKHeader hdr(0x4c545056, s);
#endif
        if (hdr.FUN_004c0230() == 0) {
            m_04->FUN_00515080(s);
            hdr.FUN_004c02f0();
        }
    }
    return s->FUN_004c0630() == 0;
}

// FUNCTION 0x004f3030
bool Mesh_004f1d40::WriteVerts_004f3030(Class_Stream_004c0dc0 *s)
{
    ChunkHead_004f3030 head;
    head.tag = 0x58545256;
    head.size = m_44 * 0x10 + 8;
    if (WRITE_HEAD(s, head) == 0) {
        ChunkInfo_004f3030 info;
        info.count = m_44;
        info.size = 0x10;
        if (s->FUN_004c08f0(&info, 8) == 0) {
#if VERSION > 8
            VertexOut_004f3030 *v = (VertexOut_004f3030 *)Verts();
#else
            VertexOut_004f3030 *v = (VertexOut_004f3030 *)m_4c;
#endif
            for (int i = 0; i < m_44; i++, v = (VertexOut_004f3030 *)((char *)v + 0x20)) {
                if (s->FUN_004c0630() != 0)
                    break;
                VertexOut_004f3030 o;
                o.a = v->a;
                o.b = v->b;
                o.c = v->c;
                o.d = v->d;
                s->FUN_004c08f0(&o, 0x10);
            }
        }
    }
    return s->FUN_004c0630() == 0;
}

// FUNCTION 0x004f30f0
bool Mesh_004f1d40::WriteFaces_004f30f0(Class_Stream_004c0dc0 *s)
{
    ChunkHead_004f3030 head;
    head.tag = 0x594c4f50;
    head.size = m_48 * 0x44 + 8;
    if (WRITE_HEAD(s, head) == 0) {
        ChunkInfo_004f3030 info;
        info.count = m_48;
        info.size = 0x44;
        if (s->FUN_004c08f0(&info, 8) == 0) {
#if VERSION > 8
            Face_004f30f0 *f = (Face_004f30f0 *)Faces();
#else
            Face_004f30f0 *f = (Face_004f30f0 *)m_50;
#endif
            for (int i = 0; i < m_48; i++, f++) {
                if (s->FUN_004c0630() != 0)
                    break;
                FaceOut_004f30f0 o;
                o.h[0] = f->m_00;
                o.h[1] = f->nverts;
                o.h[2] = f->m_08;
                o.h[3] = f->m_0c;
                o.h[4] = f->m_10;
                for (int j = 0; j < 4; j++) {
                    o.a[j] = f->a[j];
                    o.b[j] = f->b[j];
                }
                o.idx = f->idx;
                s->FUN_004c08f0(&o, 0x44);
            }
        }
    }
    return s->FUN_004c0630() == 0;
}

// FUNCTION 0x004f3220
bool Mesh_004f1d40::Write_004f3220(Class_Stream_004c0dc0 *s)
{
    ChunkHead_004f3030 head;
    head.tag = 0x44334448;
    head.size = 0x3c;
    if (WRITE_HEAD(s, head) == 0 && s->FUN_004c07a0(0x10001) == 0) {
        MeshHeader_004f2d50 hdr;
        strcpy(hdr.name, m_0c);
        hdr.info = m_2c;
#if VERSION >= V1_0_0_26
        hdr.info.a = m_2c.a;
#endif
        hdr.flags = m_40 & ~0x100;
        if (s->FUN_004c08f0(&hdr, 0x38) == 0 && WriteVerts_004f3030(s) && WriteFaces_004f30f0(s)) {
            if (WriteGlow_004f2f50(s))
                WriteVptl_004f2fc0(s);
        }
    }
    return s->FUN_004c0630() == 0;
}

// FUNCTION 0x004f33a0
int FUN_004f33a0(Class_004ea090 *file, int type, int id, Class_004ea2f0 *r, int op, int a, int b)
{
    int ok = 0;
    switch (op) {
    case 3: {
        int size = r->m_0c;
        int pos = r->m_08;
        void *buf = malloc(size);
        if (buf) {
            if (file->FUN_004e9cf0(pos, size, buf) == 0) {
                istrstream in((char *)buf, size);
                Class_004c0d60 s(&in);
                Mesh_004f1d40 *mesh = new Mesh_004f1d40(&s);
                free(buf);
                FUN_004e9240(r);
                r->m_10 = mesh;
#if VERSION > 8
                mesh->SetManaged(true);
#else
                mesh->m_40 |= 0x100;
#endif
                return 1;
            }
            free(buf);
        }
        break;
    }
    case 2:
        if (r->m_10) {
#if VERSION > 8
            r->m_10->SetManaged(false);
#else
            r->m_10->m_40 &= ~0x100;
#endif
            delete r->m_10;
            r->FUN_004ea2f0();
            ok = 1;
        }
        break;
    default: {
        Handler_004f33a0 *h = FUN_004ca8e0()->Slot19(type);
        if (h)
            return h->V8(file, type, r, op, a, b);
        break;
    }
    }
    return ok;
}

// FUNCTION 0x004f35e0
int FUN_004f35e0(int a)
{
    gA_00697b44 = a;
#if VERSION > 8
    FUN_v1522_006b15a0();
#else
    FUN_00521f10();
#endif
    FUN_005166a0(a);
    FUN_00515f70();
    FUN_004ca8e0()->Slot22(0x44335943, (void *)FUN_004f33a0);
    return 1;
}

// FUNCTION 0x004f3620
void FUN_004f3620()
{
    FUN_00516780();
    FUN_00515f30(0);
}

// FUNCTION 0x004f3630
void Class_004f3630::FUN_004f3630()
{
#if VERSION > 8
    if (m_50 && !m_50->Linked())
#else
    if (m_50 && m_50->m_04 == 0)
#endif
        m_50->Release();
    m_50 = 0;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
// FUNCTION v1522 0x0064b030
inline bool Base_004db840::Linked() const
{
    return m_04 != 0;
}
#endif
