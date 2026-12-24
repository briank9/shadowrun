// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Returns the distance from a plane to the corner of a turned box that lies furthest out.
// NAME: Plane_MaxDistanceOfBox
#include <math.h>

struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; } };
struct Mat3 { Vec3 r[3]; };

inline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float DotV(const Vec3& a, Vec3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct Plane {
    Vec3 n;
    float d;
    float Distance(const Vec3& c, const Mat3& m, const Vec3& e) const;
};

// FUNCTION: 004fd420
float Plane::Distance(const Vec3& c, const Mat3& m, const Vec3& e) const
{
    float y = n.y;
    float x = n.x;
    float z = n.z;
    float dist = c.x * x + c.y * y + c.z * z + d;
    float r = fabsf(m.r[0].x * x + m.r[0].y * y + m.r[0].z * z) * e.x + dist;
    float y2 = n.y;
    float z2 = n.z;
    r += fabsf(m.r[1].x * x + m.r[1].y * y2 + m.r[1].z * z2) * e.y;
    r += fabsf(m.r[2].x * x + m.r[2].y * y2 + m.r[2].z * z2) * e.z;
    return r;
}
