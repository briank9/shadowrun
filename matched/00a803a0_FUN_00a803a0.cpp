// STATUS: 51.7% transform part now matches (verbatim Havok transformPoints + vu_hdr2 shapes); differs from the distance/limit compare onward (squared limit kept in a stack temp, jp vs jne)
// FLAGS: /O2 /Gy
#include <math.h>

typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v);
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline float lengthSquared3() const { return x*x + y*y + z*z; }
    __forceinline void normalize3() {
        float len2 = (float)((double)y*y + x*x + z*z);
        float inv;
        if (len2 != 0.0f) {
            float len = sqrtf(len2);
            inv = 1.0f / len;
        }
        else inv = 0.0f;
        x *= inv; y *= inv; z *= inv; w *= inv;
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, float t) {
        x = a.x + t*b.x; y = a.y + t*b.y; z = a.z + t*b.z; w = a.w + t*b.w;
    }
    __forceinline void setPerpendicular(const hkVector4& v) {
        float a = fabsf(v.x), b = fabsf(v.y), c = fabsf(v.z);
        int i = 0, j = 1, k = 2;
        if (a > b) {
            a = b;
            i = 1;
            j = 0;
        }
        if (a > c) k = i;
        x = y = z = w = 0.0f;
        (*this)(j) = v(k);
        (*this)(k) = -v(j);
    }
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void _setMul4xyz1(const hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { m_col0 = other.m_col0; m_col1 = other.m_col1; m_col2 = other.m_col2; }
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkRotation : public hkMatrix3 { __forceinline hkRotation() {} };
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline hkTransform() {}
  __forceinline hkTransform(const hkTransform& t) {
    const hkVector4 r0 = t.m_rotation.getColumn(0);
    const hkVector4 r1 = t.m_rotation.getColumn(1);
    const hkVector4 r2 = t.m_rotation.getColumn(2);
    const hkVector4 r3 = t.m_rotation.getColumn(3);
    m_rotation.getColumn(0) = r0;
    m_rotation.getColumn(1) = r1;
    m_rotation.getColumn(2) = r2;
    m_translation = r3;
  }
  inline hkVector4& getColumn(int i) { return (&m_rotation.m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(1,0)*v1 + r(2,0)*v2;
  t(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
  t(2) = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  t(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  t(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
__forceinline void hkVector4::_setMul4xyz1(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = t(3,0)*v0 + t(3,1)*v1 + t(3,2)*v2 + t(3,3);
}
__forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
{
  hkTransform unaliased = t;
  int i = numVectors - 1;
  do
  {
    vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i]);
  } while (--i >= 0);
}
struct hkVector4Util {
  static void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
  static void mul4xyz1Points(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
  static void rotatePoints(const hkMatrix3& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
  static void rotateInversePoints(const hkRotation& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
};

struct hkSphereShape { char pad_0[0x10]; float radius; };
struct hkCapsuleShape : hkSphereShape { hkVector4 vertices[2]; };
struct hkCdBody { const hkSphereShape* shape; unsigned key; const hkTransform* motion; };
struct hkCollisionInput { int pad_0; float tolerance; };
struct hkContactPoint { hkVector4 position, normal; };

int Geo_ClosestPointOnSegment(const hkVector4&, const hkVector4&, const hkVector4&, hkVector4&);

// FUNCTION: 00a803a0
int SphereCapsuleContact(const hkCdBody& bodyA, const hkCdBody& bodyB,
                         const hkCollisionInput& input, hkContactPoint& point)
{
    const hkSphereShape* sphere = bodyA.shape;
    const hkCapsuleShape* capsule = static_cast<const hkCapsuleShape*>(bodyB.shape);
    const hkVector4& center = bodyA.motion->m_translation;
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
        hkVector4 axis;
        axis.setSub4(ends[1], ends[0]);
        point.normal.setPerpendicular(axis);
    }
    point.normal.normalize3();
    point.position.setAddMul4(center, point.normal, capsule->radius - distance);
    point.normal.w = distance - radii;
    return 1;
}
