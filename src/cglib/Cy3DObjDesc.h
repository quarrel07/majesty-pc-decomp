// The mesh and the classes of its parts: in 1.5.2.28 their inline functions stand behind those of src/cglib/Cy3DObjDesc.cpp's text, so they belong to the precompiled part (FITTED).
// The older versions have the classes in the text.
#ifndef OBJ_004F3650_H
#define OBJ_004F3650_H
#include "common/version.h"
class Class_Stream_004c0dc0;
#define FUN_004c0230 V0
#define FUN_004c02f0 V2
#include "common/blkheader_v1522.h"
#include "common/blkheader_v1522_inl.h"
#define V3_004f2880 Vec3        // (the name the copies of its functions have in the finished objects)
struct V3_004f2880 {
    float x, y, z;
    V3_004f2880() {}
    V3_004f2880(float a, float b, float c) : x(a), y(b), z(c) {}
    // AT v1522 0x005d7c70 ?Length_v1522@V3_004f2880@@QBEMXZ
    float Length_v1522() const;
    static float Sq(float a) { return a * a; }
    float Length() const { return (float)sqrt(Length2()); }
    // FUNCTION v1522 0x0064b040
    float Length2() const { return Sq(x) + Sq(y) + Sq(z); }
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the order of the functions in the editor: beside the class)
inline V3_004f2880 Cross(const V3_004f2880 &d, const V3_004f2880 &e)
{
    V3_004f2880 n(d.y * e.z - d.z * e.y, d.z * e.x - d.x * e.z, d.x * e.y - d.y * e.x);
    return n;
}
#endif

struct Vec3_004f2710 {
    void FUN_00515c60(Class_Stream_004c0dc0 *s);
    Vec3_004f2710() {}
    Vec3_004f2710(Class_Stream_004c0dc0 *s);
    // FUNCTION v1522 0x0064b0a0
    Vec3_004f2710(const Vec3_004f2710 &o) : x(o.x), y(o.y), z(o.z) {}
    int x;
    float y;             // LIKELY: the only one that is copied as a float
    int z;
};

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0064b0c0 {
    // FUNCTION v1522 0x0064b0c0
    Small_v1522_0064b0c0(const Small_v1522_0064b0c0 &o) : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08) {}
    int m_00;
    float m_04;
    int m_08;
};

// The 8-byte object at +4: its copy constructor is at 0x00515230 and its destructor at 0x00515330.
// One entry of the list at +4 (0x30 bytes): the index of a vertex and a copy of that vertex's position.
struct Entry_004f29d0 {
    // FUNCTION v1522 0x0064b0e0
    int Vertex() { return m_20; }
    // FUNCTION v1522 0x0064b0f0
    void SetPlace(const float *p) { m_24[0] = p[0]; m_24[1] = p[1]; m_24[2] = p[2]; }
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
    // FUNCTION v1522 0x0064b110
    int Count() const { return m_00; }
    // FUNCTION v1522 0x0064b120
    Entry_004f29d0 &At(int i) { return m_04[i]; }
    int m_00;
    Entry_004f29d0 *m_04;
};

struct MeshInfo_004f2850 {
    int a;
    char b;
    int c[3];
};

struct VertexSize_v1522 { float m_00[8]; };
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
    // FUNCTION v1522 0x0064b130
    bool IsManaged() const { return ((m_40 >> 8) & 1) != 0; }
    // FUNCTION v1522 0x0064b140
    char *Verts() const { return m_4c; }
    // FUNCTION v1522 0x0064b150
    VertexSize_v1522 &Vert(int i) { return ((VertexSize_v1522 *)m_4c)[i]; }
    // FUNCTION v1522 0x0064b160
    int VertCount() const { return m_44; }
    // FUNCTION v1522 0x0064b170
    char *Faces() const { return m_50; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    // FUNCTION v902 0x004ff640
    char *Face(int i) { return ((char (*)[0x54])m_50)[i]; }
#endif
    // FUNCTION v1522 0x0064b180
    virtual void V4() {}
    // FUNCTION v1522 0x0064b190
    virtual void V5() {}
    // FUNCTION v1522 0x0064b1a0
    virtual int V6() { return 0; }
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

    // FUNCTION v1522 0x0064b1b0
    void SetManaged(bool on)
    {
        if (on)
            m_40 |= 0x100;
        else
            m_40 &= ~0x100;
    }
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
