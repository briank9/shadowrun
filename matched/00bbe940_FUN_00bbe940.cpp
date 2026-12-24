// STATUS: 93.7% same length and frame; left: operand order of length*direction and origin+offset where the end point is computed before the inner loop
// DOES: [Physics] Transforms each line of an array by a 4x3 matrix and clips it against six planes.
// NOTE: transforms a line by a 4x3 matrix, then runs the inlined 00bbba80 body against six planes. J_, zdum references, the separate A/B helper copies and the unused z2 are no-code knobs.
// FLAGS: /O2 /Gy /arch:SSE2
#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_one, g_zero, zdum;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline bool GreaterV(float a, float b) { return a > b; }
__forceinline bool GreaterR(const float& a, const float& b) { return a > b; }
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
/*C6*/ /*=*/
__forceinline Vec3 operator*(float s, const Vec3& v) { return Vec3(s*v.x, s*v.y, s*v.z); }
struct Plane {
    Vec3 normal;
    float w;
    __forceinline float DistanceA(const Vec3& v) const { return normal.x*v.x + normal.y*v.y + normal.z*v.z + w; }
    __forceinline float DistanceB(const Vec3& v) const { double q = (double)normal.x*v.x; q += (double)normal.y*v.y; q += (double)normal.z*v.z; q += w; return (float)q; }
    __forceinline void ProjectA(Vec3& v, float dist) const { const float& zd1 = zdum; const float& zd2 = zdum; const float& zd3 = zdum; float s = -dist; v.x = normal.x*s + v.x; v.y = J_(normal.y)*s + v.y; v.z = J_(normal.z)*s + v.z; }
    __forceinline void ProjectB(Vec3& v, float dist) const { const float& zd4 = zdum; const float& zd5 = zdum; const float& zd6 = zdum; const float& zd7 = zdum; const float& zd8 = zdum; const float& zd9 = zdum; Vec3 n = normal; float s = -dist; v.x = n.x*s + v.x; v.y = n.y*s + v.y; v.z = n.z*s + v.z; }
};
struct Line {
    Vec3 direction;
    float length;
    Vec3 origin;
    Line() {}
    __forceinline Line& ComputeNormalizedLine(const Line& line, const Plane& plane, bool positive) {
    const float& zd10 = zdum; const float& zd11 = zdum; const float& zd12 = zdum; const float& zd13 = zdum; const float& zd14 = zdum; const Vec3& lo = line.origin; Vec3 start = lo; Vec3 end = line.origin + line.direction * line.length;
    float b, a; a = plane.DistanceA(start); b = plane.DistanceB(end);
    const float zz = g_zero; float z2 = g_zero;
    if (positive != false) {
        if (a < J_(zz)) plane.ProjectA(start, a);
        if (b < J_(zz)) plane.ProjectB(end, b);
    } else {
        if (a > J_(zz)) plane.ProjectA(start, a);
        if (b > J_(zz)) plane.ProjectB(end, b);
    }
    Vec3 d = end - start; float len = d.Length(); float inv = g_one / len; d *= inv; length = len; direction = d;
    origin = start;
        return *this;
    }
};
struct Mat43 {
    float m[12];
    __forceinline Vec3 Rot(const Vec3& v) const { return Vec3(m[0]*v.x + m[3]*v.y + m[6]*v.z, m[1]*v.x + m[4]*v.y + m[7]*v.z, m[2]*v.x + m[5]*v.y + m[8]*v.z); }
    __forceinline Vec3 Pt(const Vec3& v) const { return Vec3(m[0]*v.x + m[3]*v.y + m[6]*v.z + m[9], m[1]*v.x + m[4]*v.y + m[7]*v.z + m[10], m[2]*v.x + m[5]*v.y + m[8]*v.z + m[11]); }
    __forceinline Vec3 Pt2(const Vec3& v) const { Vec3 r = Rot(v); r.x += m[9]; r.y += m[10]; r.z += m[11]; return r; }
    __forceinline void PtO(const Vec3& v, Vec3& r) const { r.x = m[0]*v.x + m[3]*v.y + m[6]*v.z + m[9]; r.y = m[1]*v.x + m[4]*v.y + m[7]*v.z + m[10]; r.z = m[2]*v.x + m[5]*v.y + m[8]*v.z + m[11]; }
    __forceinline void RotO(const Vec3& v, Vec3& r) const { r.x = m[0]*v.x + m[3]*v.y + m[6]*v.z; r.y = m[1]*v.x + m[4]*v.y + m[7]*v.z; r.z = m[2]*v.x + m[5]*v.y + m[8]*v.z; }
};
// FUNCTION: 00bbe940
void __cdecl FUN_00bbe940(Plane* planes, const Mat43* m, Line* segs, int count) {
    for (int i = 0; i < count; ++i) { Line& s = segs[i];
        Line t; m->PtO(s.origin, t.origin); m->RotO(s.direction, t.direction); t.length = s.length;
        for (int j = 0; j < 6; ++j) s.ComputeNormalizedLine(t, planes[j], false);
    }
}
