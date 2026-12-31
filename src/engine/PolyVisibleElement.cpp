// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj482 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0059d780 ??0VisibleElement@@QAE@XZ
// AT 0x0059c9e0 ??1PolyVisibleElement@@UAE@XZ

#if VERSION > 8
#include "common/version.h"
#endif
#include <iostream>
#include "common/angle.h"

// A corner of a triangle as the 3D card takes it.
struct CardVertex_00594990 {
    float x, y, z, rhw;
    float u, v;
    float shade;
};

// What a triangle is made from.
struct TriangleDef_00594990 {
    unsigned m_00;
    int m_04;
    CardVertex_00594990 *m_08[3];
    int m_14;
    int m_18;
};

// Takes the triangles (not identified yet).
class Sink_0059ebd0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5(TriangleDef_00594990 *def);
};

// The abstract base of the map blocks (src/engine/GUIView.cpp).
class VisibleElement {
public:
    VisibleElement();
    virtual ~VisibleElement();
    virtual void V1(Sink_0059ebd0 *s, int a, int b) = 0;
    virtual bool V2() = 0;
    int m_04;
    int m_08;
    int m_0c;
};

// One map block (0x74 bytes): a triangle (src/engine/GUIView.cpp; SceneTree.cpp calls it Triangle_0059eb70).
class PolyVisibleElement : public VisibleElement {
public:
    PolyVisibleElement(const TriangleDef_00594990 &def);
#if VERSION > 8
    // FUNCTION 0x0059c9e0
    virtual ~PolyVisibleElement()
    {
    }
#else
    virtual ~PolyVisibleElement();
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline void operator delete(void *) {}          // (FITTED: no copy)
#else
    void operator delete(void *) {}
#endif
    virtual void V1(Sink_0059ebd0 *s, int a, int b);
    virtual bool V2();
#if VERSION > 8
    // FUNCTION 0x0059c9f0
    virtual int FUN_0059c9f0()
    {
        return m_68;
    }
#endif
    unsigned m_10;
    CardVertex_00594990 m_14;
    CardVertex_00594990 m_30;
    CardVertex_00594990 m_4c;
    int m_68;
    int m_6c;
    int m_70;
};

// FUNCTION 0x0059eb70
PolyVisibleElement::PolyVisibleElement(const TriangleDef_00594990 &def)
{
    m_10 = def.m_00;
    m_14 = *def.m_08[0];
    m_30 = *def.m_08[1];
    m_4c = *def.m_08[2];
    m_68 = def.m_14;
    m_6c = def.m_18;
    m_70 = def.m_04;
}

// FUNCTION 0x0059ebd0
#if VERSION > 8
inline
#endif
void PolyVisibleElement::V1(Sink_0059ebd0 *s, int a, int b)
{
    TriangleDef_00594990 def;
    def.m_00 = m_10;
    def.m_08[0] = &m_14;
    def.m_08[1] = &m_30;
    def.m_08[2] = &m_4c;
    def.m_14 = m_68;
    def.m_18 = m_6c;
    def.m_04 = m_70;
    s->V5(&def);
}

// FUNCTION 0x0059ec20
#if VERSION > 8
inline
#endif
bool PolyVisibleElement::V2()
{
    return false;
}
