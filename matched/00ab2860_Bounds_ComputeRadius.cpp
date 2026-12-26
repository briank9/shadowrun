// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the size of a shape from its box and the largest distance of the box from its middle.
// NAME: hkRigidBody_ComputeExtents
#include <math.h>
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
};
struct hkTransform { hkVector4 r[4]; static const hkTransform& getIdentity() { return s_identity; } static const hkTransform s_identity; };
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
struct hkpShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void getAabb(const hkTransform& t, float tolerance, hkAabb& out) const;
};

struct Body {
  char pad[0x130];
  hkVector4 m_com;      // 0x130
  char pad2[0x10];
  float m_radius;       // 0x150
  void computeRadius(const hkpShape* shape, hkVector4& ext);
};

// FUNCTION: 00ab2860
void Body::computeRadius(const hkpShape* shape, hkVector4& ext)
{
  hkAabb aabb;
  shape->getAabb(hkTransform::getIdentity(), 0.0f, aabb);
  float ex = aabb.m_max.x - aabb.m_min.x; ext.x = ex;
  float ey = aabb.m_max.y - aabb.m_min.y; ext.y = ey;
  float ez = aabb.m_max.z - aabb.m_min.z; ext.z = ez;
  ext.w = aabb.m_max.w - aabb.m_min.w;
  hkVector4 c;
  c.x = aabb.m_max.x + aabb.m_min.x;
  c.y = aabb.m_max.y + aabb.m_min.y;
  c.z = aabb.m_min.z + aabb.m_max.z;
  c.x *= 0.5; c.y *= 0.5; c.z *= 0.5;
  hkVector4 d;
  d.x = c.x - m_com.x;
  d.y = c.y - m_com.y;
  d.z = c.z - m_com.z;
  float r = sqrtf(ex * ex + ey * ey + ez * ez) * 0.5;
  m_radius = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z) + r;
}
