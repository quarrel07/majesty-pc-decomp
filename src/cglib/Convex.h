// The point on the screen of src/cglib/Convex.cpp, read in the precompiled part: its copy constructor stands behind
// the initializers. Its other members are inline in every file.
#ifndef OBJ_00515BA0_H
#define OBJ_00515BA0_H

// A point on the screen (IsoMapDraw.cpp).
struct Vec2_00515c20 {
    Vec2_00515c20(float a, float b)
    {
        x = a;
        y = b;
    }
    // FUNCTION 0x00515c20
    Vec2_00515c20(const Vec2_00515c20 &o)
    {
        x = o.x;
        y = o.y;
    }
    Vec2_00515c20 operator-(const Vec2_00515c20 &o) const
    {
#if VERSION > 8
        Vec2_00515c20 d(x - o.x, y - o.y);      // (a name: the compiler then makes the copy constructor's copy)
        return d;
#else
        return Vec2_00515c20(x - o.x, y - o.y);
#endif
    }
    float X() const { return x; }
    float Y() const { return y; }
    float x;
    float y;
};

#endif
