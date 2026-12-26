// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the contact between two capsules: nearest points of both middle lines, the direction and the distance; tells when they are too far apart.
// NAME: hkCollideCapsuleUtil_closestPointCapsVsCaps
#include <math.h>

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline hkVector4& operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
  float dot3(const hkVector4& b) const { return x*b.x + y*b.y + z*b.z; }
  __forceinline void negate() { x = -x; y = -y; z = -z; w = -w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, float r) { x = a.x + r*b.x; y = a.y + r*b.y; z = a.z + r*b.z; w = a.w + r*b.w; }
  float& operator()(int i) { return (&x)[i]; }
  const float& operator()(int i) const { return (&x)[i]; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
  }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float nx = v1.y * v2.z - v1.z * v2.y;
    const float ny = v2.x * v1.z - v1.x * v2.z;
    const float nz = v2.y * v1.x - v2.x * v1.y;
    set(nx, ny, nz, 0.0f);
  }
  float lengthSquared3() const { return (y * y + x * x) + z * z; }
  __forceinline void mul4(float r) { x *= r; y *= r; z *= r; w *= r; }
  __forceinline void normalize3() {
    float lsq = lengthSquared3();
    float inv;
    if (lsq != 0.0f) inv = 1.0f / sqrtf(lsq);
    else inv = 0.0f;
    mul4(inv);
  }
};

namespace hkMath { inline float fabs(float r) { return ::fabsf(r); } }

struct Closest {
    hkVector4 point, delta;
    float distanceSquared;
};
struct Contact {
    hkVector4 position, normal;
};

unsigned Math_ClosestPointsSegments(const hkVector4& a, const hkVector4& da,
                                    const hkVector4& b, const hkVector4& db, Closest& out);

// FUNCTION: 00afaf50
int Math_SweepSpheresTime(const hkVector4* a, float radiusA, const hkVector4* b,
                          float radiusB, float tolerance, Contact& contact)
{
    hkVector4 da, db;
    da.setSub4(a[1], a[0]);
    db.setSub4(b[1], b[0]);
    Closest out;
    unsigned code = Math_ClosestPointsSegments(a[0], da, b[0], db, out);
    float radius = radiusA + radiusB;
    float limit = radius + tolerance;
    if (out.distanceSquared > limit * limit)
        return 1;
    float distance = sqrtf(out.distanceSquared);
    if (code != 0) {
        if (out.distanceSquared > 0.0f) {
            contact.normal = out.delta;
            goto finish;
        }
    } else {
        hkVector4 axis;
        axis.setCross(da, db);
        if (axis.lengthSquared3() > 1.1920929e-07f) {
            if (axis.dot3(out.delta) < 0.0f)
                axis.negate();
            contact.normal = axis;
            goto finish;
        }
    }
    {
        // Pick a perpendicular when the segments provide no usable normal.
        const hkVector4& vectorIn = da;
        hkVector4& biVectorOut = contact.normal;
        int min = 0;
        int ok1 = 1;
        int ok2 = 2;
        float a0 = hkMath::fabs(vectorIn(0));
        float a1 = hkMath::fabs(vectorIn(1));
        float a2 = hkMath::fabs(vectorIn(2));
        if (a1 < a0) {
            ok1 = 0;
            min = 1;
            a0 = a1;
        }
        if (a2 < a0) {
            ok2 = min;
            min = 2;
        }
        biVectorOut.setZero4();
        biVectorOut(ok1) = vectorIn(ok2);
        biVectorOut(ok2) = -vectorIn(ok1);
    }
finish:
    contact.normal.normalize3();
    contact.position.setAddMul4(out.point, contact.normal, radiusB - distance);
    contact.normal(3) = distance - radius;
    return 0;
}
