// A point of the map, and where it lands in the picture.
#pragma once

struct Vec2 {
    float x, y;
};
struct Vec3 {
    float x, y, z;
};
// The windows' own point: it sets nothing (0040c1d0), and the library's Vec3 sets zeros (004959f0), so the two are two types (the name is FITTED).
struct MapPoint : public Vec3 {
    MapPoint() {}
};
void __cdecl FUN_00527420(Vec2 *to, const Vec3 *at, const Vec3 *scale);
struct Class_v902_0061de64 {
    int m_00[9];
    Vec3 m_24;
};
extern Class_v902_0061de64 *g_006faa44;
