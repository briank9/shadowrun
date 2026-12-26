// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds how far a shape reaches in a direction, from the box around it.
// NAME: hkShape_getMaximumProjection
// hkShape::getMaximumProjection: aabb of the shape in identity space, support = center + flipSign(halfExtents, dir).
typedef float hkReal;
typedef unsigned hkUint32;

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setZeroA() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline void flipSign3(const hkVector4& s) {
    ((hkUint32*)this)[0] ^= ((const hkUint32*)&s)[0] & 0x80000000;
    ((hkUint32*)this)[1] ^= ((const hkUint32*)&s)[1] & 0x80000000;
    ((hkUint32*)this)[2] ^= ((const hkUint32*)&s)[2] & 0x80000000;
  }
};

struct hkRotation {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline void setZero() { m_col0.setZeroA(); m_col1.setZeroA(); m_col2.setZeroA(); }
  __forceinline void setIdentity() {
    setZero();
    m_col0.x = 1.0f; m_col1.y = 1.0f; m_col2.z = 1.0f;
  }
};
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline void setIdentity() { m_rotation.setIdentity(); m_translation.setZero4(); }
};
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };

struct hkShape {
  virtual void vf00();
  virtual void vf01();
  virtual hkReal getMaximumProjection(const hkVector4& direction) const;
  virtual void vf03();
  virtual void vf04();
  virtual void vf05();
  virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
};

// FUNCTION: 00a6e480
hkReal hkShape::getMaximumProjection(const hkVector4& direction) const
{
  hkTransform localToWorld;
  localToWorld.setIdentity();
  const hkReal tolerance = 0.0f;
  hkAabb aabb;
  getAabb(localToWorld, tolerance, aabb);

  hkVector4 halfExtents; halfExtents.setSub4(aabb.m_max, aabb.m_min);
  halfExtents.mul4(0.5f);
  hkVector4 center; center.setAdd4(aabb.m_min, aabb.m_max);
  center.mul4(0.5f);

  halfExtents.flipSign3(direction);
  halfExtents.add4(center);
  return halfExtents.dot3(direction);
}
