// STATUS: MATCH
// DOES: [Physics] Transforms each line of an array by a 4x3 matrix and clips it against six planes.
// FLAGS: /O2 /Gy /arch:SSE2
// FILLER: the stores in the Line constructor, for the operand order of length * direction
// NOTE: the line is transformed by an inline function that returns it by value; the body of 00bbba80 is inlined for each of the six planes.
#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_one, g_zero;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
    __forceinline Vec3 operator+(const Vec3& v) const { return Vec3(x+v.x, y+v.y, z+v.z); }
    __forceinline Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x, y-v.y, z-v.z); }
    __forceinline Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    __forceinline Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    __forceinline float Dot(const Vec3& v) const { return x*v.x + y*v.y + z*v.z; }
    __forceinline float Length() const { return sqrtf(x*x + y*y + z*z); }
};
__forceinline Vec3 operator*(float s, const Vec3& v) { return Vec3(s*v.x, s*v.y, s*v.z); }
__forceinline bool Greater(float a, float b) { return a > b; }
struct Plane {
    Vec3 normal;
    float w;
    __forceinline float DistanceA(const Vec3& v) const { return normal.x*v.x + normal.y*v.y + normal.z*v.z + w; }
    __forceinline float DistanceB(const Vec3& v) const { double q = (double)normal.x*v.x; q += (double)normal.y*v.y; q += (double)normal.z*v.z; q += w; return (float)q; }
    __forceinline void ProjectA(Vec3& v, float dist) const { float s = -dist; Vec3 n = normal; v.x = n.x*s + v.x; v.y = n.y*s + v.y; v.z = n.z*s + v.z; }
    __forceinline void ProjectB(Vec3& v, float dist) const { Vec3 n = normal; float s = -dist; v.x = n.x*s + v.x; v.y = n.y*s + v.y; v.z = n.z*s + v.z; }
};
struct Line {
    Vec3 direction;
    float length;
    Vec3 origin;
    // FILLER: three stores that make no code; they set the operand order of length * direction (without any one of them 7 to 27 rows are wrong)
    __forceinline Line() { direction.z = 0; direction.x = 0; length = 0; }
    __forceinline Line& ComputeNormalizedLine(const Line& line, const Plane& plane, bool positive) {
     const Vec3& lo = line.origin; Vec3 start = lo; Vec3 end = line.origin + line.direction * line.length;
    float b, a; a = plane.DistanceA(start); b = plane.DistanceB(end);
    const float zz = g_zero;
    if (positive != false) {
        if (Greater(zz, a)) plane.ProjectA(start, a);
        if (Greater(zz, b)) plane.ProjectB(end, b);
    } else {
        if (Greater(a, zz)) plane.ProjectA(start, a);
        if (Greater(b, zz)) plane.ProjectB(end, b);
    }
    Vec3 d = end - start; float len = d.Length(); float inv = g_one / len; d *= inv; length = len; direction = d;
    origin = start;
        return *this;
    }
};
struct Mat43 {
    float m[12];
    __forceinline void PtO(const Vec3& v, Vec3& r) const { r.x = m[0]*v.x + m[3]*v.y + m[6]*v.z + m[9]; r.y = m[1]*v.x + m[4]*v.y + m[7]*v.z + m[10]; r.z = m[2]*v.x + m[5]*v.y + m[8]*v.z + m[11]; }
    __forceinline void RotO(const Vec3& v, Vec3& r) const { r.x = m[0]*v.x + m[3]*v.y + m[6]*v.z; r.y = m[1]*v.x + m[4]*v.y + m[7]*v.z; r.z = m[2]*v.x + m[5]*v.y + m[8]*v.z; }
};
static __forceinline Line TransformLine(const Line& s, const Mat43* m) { Line r; m->PtO(s.origin, r.origin); m->RotO(s.direction, r.direction); r.length = s.length; return r; }
// FUNCTION: 00bbe940
void __cdecl FUN_00bbe940(Plane* planes, const Mat43* m, Line* segs, int count) {
    for (int i = 0; i < count; ++i) { Line& s = segs[i];
        Line t = TransformLine(s, m);
        for (int j = 0; j < 6; ++j) s.ComputeNormalizedLine(t, planes[j], false);
    }
}
