// STATUS: MATCH
// DOES: [Math] Works out the eight corners and twelve edges of a view volume from its six planes.
// NAME: Frustum_ComputeCornersAndEdges
#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_one, g_zero;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
    Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
    Vec3 operator+(const Vec3& v) const { return Vec3(x+v.x, y+v.y, z+v.z); }
    Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x, y-v.y, z-v.z); }
    float Length() const { return sqrtf(LengthSquared()); }
    float LengthSquared() const { return x*x + y*y + z*z; }
};

struct Plane;
Vec3* __stdcall D3DXPlaneIntersectLine(Vec3* out, const Plane* p, const Vec3* a, const Vec3* b);

struct Line {
    Vec3 direction;
    float length;
    Vec3 origin;
    Line& operator=(const Line& o) { direction = o.direction; length = o.length; origin = o.origin; return *this; }

    Line() {}
    __forceinline Line(const Vec3& start, const Vec3& end) {
        origin = start;
        Vec3 d = end - start;
        float len = d.Length();
        Vec3 unit = d * (g_one / len);
        length = len;
        direction = unit;
    }
};

struct Edge : Line {
    float pad;
    using Line::operator=;
};

struct Plane {
    Vec3 normal;
    float d;
    void Math_IntersectTwoPlanes(Line& out, const Plane& other) const; // 008f1410

    __forceinline void IntersectLine(Vec3& out, const Line& line) const {
        float zero = g_zero;
        Vec3 a = line.origin;
        Vec3 b = a + line.direction;
        if (!D3DXPlaneIntersectLine(&out, this, &a, &b))
            out = Vec3(zero, zero, zero);
    }
};

struct Frustum {
    Plane planes[6];
    Vec3 corners[8];
    Edge edges[12];
    const Plane& GetPlane(int i) const { return planes[i]; }
    void Physics_BuildContactBounds();
};

// FUNCTION: 00bbbf60
void Frustum::Physics_BuildContactBounds()
{
    // Use the four connecting edges as unbounded lines until both end planes are clipped.
    Line& ray0 = edges[8];
    Line& ray1 = edges[9];
    Line& ray2 = edges[10];
    Line& ray3 = edges[11];

    const Plane& sideA = GetPlane(2);
    const Plane& sideB = GetPlane(3);
    sideA.Math_IntersectTwoPlanes(ray0, GetPlane(4));
    sideA.Math_IntersectTwoPlanes(ray1, GetPlane(5));
    sideB.Math_IntersectTwoPlanes(ray2, GetPlane(4));
    sideB.Math_IntersectTwoPlanes(ray3, GetPlane(5));

    const Plane& farPlane = GetPlane(1);
    GetPlane(0).IntersectLine(corners[0], ray0);
    GetPlane(0).IntersectLine(corners[1], ray1);
    GetPlane(0).IntersectLine(corners[2], ray2);
    GetPlane(0).IntersectLine(corners[3], ray3);
    farPlane.IntersectLine(corners[4], ray0);
    farPlane.IntersectLine(corners[5], ray1);
    farPlane.IntersectLine(corners[6], ray2);
    farPlane.IntersectLine(corners[7], ray3);

    // Build the near and far rectangles, then the four edges joining them.
    edges[0] = Line(corners[0], corners[1]);
    edges[1] = Line(corners[0], corners[2]);
    edges[2] = Line(corners[3], corners[1]);
    edges[3] = Line(corners[3], corners[2]);
    edges[4] = Line(corners[4], corners[5]);
    edges[5] = Line(corners[4], corners[6]);
    edges[6] = Line(corners[7], corners[5]);
    edges[7] = Line(corners[7], corners[6]);
    ray0 = Line(corners[0], corners[4]);
    ray1 = Line(corners[1], corners[5]);
    ray2 = Line(corners[2], corners[6]);
    ray3 = Line(corners[3], corners[7]);
}
