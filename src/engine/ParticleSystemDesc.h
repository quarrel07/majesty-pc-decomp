// The classes of src/engine/ParticleSystemDesc.cpp that stand in the precompiled part.
#ifndef OBJ_005884F0_H
#define OBJ_005884F0_H

class Class_Stream_004c0dc0;

#if VERSION > 8
struct Vec4_005fcdf0 {              // (the name its constructor has in the later objects)
    // FUNCTION 0x00589120
    Vec4_005fcdf0();
#ifdef VEC4_ASSIGNS       // (src/engine/ParticleSystemDesc.cpp, in the editor)
    Vec4_005fcdf0 &operator=(const Vec4_005fcdf0 &o);
#endif
    bool FUN_005faa60(Class_Stream_004c0dc0 *a);
    bool FUN_005faaa0(Class_Stream_004c0dc0 *a);
    float x, y, z, w;
};
typedef Vec4_005fcdf0 Vertex_00593c40;
#else
struct Vertex_00593c40 {
    // FUNCTION 0x00589120
    Vertex_00593c40() { x = y = z = w = 0; }
    bool FUN_005faa60(Class_Stream_004c0dc0 *a);
    bool FUN_005faaa0(Class_Stream_004c0dc0 *a);
    float x, y, z, w;
};
#endif

#endif
