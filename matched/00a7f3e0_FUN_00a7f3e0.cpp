// STATUS: 51.6% x87 product order in the transform loop and normalization, temporary slots and index registers differ.
// FLAGS: /O2 /Gy
#include <math.h>

struct __declspec(align(16)) hkVector4 {
    union { struct { float x, y, z, w; }; float component[4]; };
    hkVector4() {}
    __forceinline float& operator()(int i) { return component[i]; }
    __forceinline const float& operator()(int i) const { return component[i]; }
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline float lengthSquared3() const { return x*x + y*y + z*z; }
    __forceinline void normalize3() {
        float len2 = lengthSquared3();
        float inv = len2 == 0.0f ? 0.0f : 1.0f / sqrtf(len2);
        x *= inv; y *= inv; z *= inv; w *= inv;
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, float t) {
        x = a.x + t*b.x; y = a.y + t*b.y; z = a.z + t*b.z; w = a.w + t*b.w;
    }
    __forceinline void setPerpendicular(const hkVector4& v) {
        volatile int k = 2; // Original stores the z index on the stack.
        float a = fabsf(v.x), b = fabsf(v.y), c = fabsf(v.z);
        int j = 1, i = 0;
        if (b < a) {
            a = b;
            i = 1;
            j = 0;
        }
        if (!(c < a)) i = k;
        x = y = z = w = 0.0f;
        (*this)(j) = v(i);
        (*this)(i) = -v(j);
    }
};
struct hkTransform { hkVector4 rotation[3], translation; };
struct hkConvexShape { char pad_0[0x10]; float radius; };
struct hkCapsuleShape : hkConvexShape { hkVector4 vertices[2]; };
struct hkCdBody { const hkConvexShape* shape; unsigned key; const hkTransform* motion; };
struct hkCollisionInput { int pad_0; float tolerance; };
struct hkContactPoint { hkVector4 position, normal; };

int Geo_ClosestPointOnSegment(const hkVector4&, const hkVector4&, const hkVector4&, hkVector4&);

static __forceinline void transformPoints(const hkTransform& t, const hkVector4* in, int count, hkVector4* out)
{
    hkVector4 c0 = t.rotation[0], c1 = t.rotation[1], c2 = t.rotation[2], tr = t.translation;
    int i = count - 1;
    do {
        const hkVector4& v = in[i];
        const float x = v.x, y = v.y, z = v.z;
        hkVector4& r = out[i];
        r.x = tr.x + (c0.x*x + c1.x*y + c2.x*z);
        r.y = tr.y + (c0.y*x + c1.y*y + c2.y*z);
        r.z = tr.z + (c0.z*x + c1.z*y + c2.z*z);
        r.w = 0.0f;
    } while (--i >= 0);
}

// FUNCTION: 00a7f3e0
int SphereCapsuleContact(const hkCdBody& bodyA, const hkCdBody& bodyB,
                         const hkCollisionInput& input, hkContactPoint& point)
{
    const hkConvexShape* sphere = bodyA.shape;
    const hkCapsuleShape* capsule = static_cast<const hkCapsuleShape*>(bodyB.shape);
    const hkVector4& center = bodyA.motion->translation;
    hkVector4 ends[2];
    transformPoints(*bodyB.motion, capsule->vertices, 2, ends);
    hkVector4 closest;
    Geo_ClosestPointOnSegment(center, ends[0], ends[1], closest);
    hkVector4 delta;
    delta.setSub4(center, closest);
    float radii = sphere->radius + capsule->radius;
    float limit = input.tolerance + radii;
    float dist2 = delta.lengthSquared3();
    if (limit * limit <= dist2) return 0;
    float distance;
    if (dist2 > 0.0f) {
        distance = sqrtf(dist2);
        point.normal = delta;
    } else {
        distance = 0.0f;
        // At zero separation use a normal perpendicular to the capsule axis.
        hkVector4 axis;
        axis.setSub4(ends[1], ends[0]);
        point.normal.setPerpendicular(axis);
    }
    point.normal.normalize3();
    point.position.setAddMul4(center, point.normal, capsule->radius - distance);
    point.normal.w = distance - radii;
    return 1;
}
