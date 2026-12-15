// STATUS: 46.6% side test hoisted, distance slots reversed and projection arithmetic scheduled differently
#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_one, g_zero;

inline bool Greater(float a, float b) { return a > b; }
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
    Vec3& operator*=(float s) {
        x *= s; y *= s; z *= s;
        return *this;
    }
    float Length() const { return sqrtf(x*x + y*y + z*z); }
};
struct Plane {
    Vec3 normal;
    float w;
    float Distance(const Vec3& v) const {
        return normal.x*v.x + normal.y*v.y + normal.z*v.z + w;
    }
    void Project(Vec3& v, float dist) const {
        float s = -dist;
        v.x = normal.x*s + v.x;
        v.y = normal.y*s + v.y;
        v.z = normal.z*s + v.z;
    }
};

struct Line {
    Vec3 direction;
    float length;
    Vec3 origin;
    Line& ComputeNormalizedLine(const Line& line, const Plane& plane, bool positive);
};

// FUNCTION: 00bbba80
Line& Line::ComputeNormalizedLine(const Line& line, const Plane& plane, bool positive) {
    Vec3 start = line.origin;
    Vec3 end = line.direction * line.length + line.origin;
    float a = plane.Distance(start);
    float b = plane.Distance(end);
    if (positive) {
        if (Greater(g_zero, a)) plane.Project(start, a);
        if (Greater(g_zero, b)) plane.Project(end, b);
    } else {
        if (Greater(a, g_zero)) plane.Project(start, a);
        if (Greater(b, g_zero)) plane.Project(end, b);
    }
    Vec3 d = end - start;
    float len = d.Length();
    d *= g_one / len;
    length = len;
    direction = d;
    origin = start;
    return *this;
}
