// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the distance of a point to a plane.
// NAME: hkGsk_planeDistance_00b05f40
#include <math.h>
#pragma intrinsic(fabs)
struct __declspec(align(16)) Vector {
    float x, y, z, w;
    float dot(const Vector& a) const { return x * a.x + y * a.y + z * a.z; }
};

// FUNCTION: 00b05f40
static __declspec(noinline) float Plane_SignedDistanceSq(const Vector& normal, const Vector& p, const Vector& base) {
    Vector delta;
    delta.x = p.x - base.x;
    delta.y = p.y - base.y;
    delta.z = p.z - base.z;
    float d = normal.dot(delta);
    return d * (float)fabs(d);
}

float distanceToPlane(const Vector& p, const Vector& base, const Vector& normal) {
    return Plane_SignedDistanceSq(normal, p, base);
}
