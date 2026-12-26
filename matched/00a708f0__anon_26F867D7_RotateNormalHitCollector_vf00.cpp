// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Turns the normal of a ray hit into world space and passes the hit on to another collector.
// NAME: hkRotateNormalHitCollector_addRayHit
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  void setRotatedDir(const struct hkMatrix3& a, const hkVector4& b);
};
struct hkMatrix3 {
  hkVector4 col0, col1, col2;
  const hkReal& operator()(int r, int c) const { return (&col0)[c].v[r]; }
};
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& a, const hkVector4& b)
{
  const hkReal b0 = b(0);
  const hkReal b1 = b(1);
  const hkReal b2 = b(2);
  v[0] = a(0,0)*b0 + a(0,1)*b1 + a(0,2)*b2;
  v[1] = a(1,0)*b0 + a(1,1)*b1 + a(1,2)*b2;
  v[2] = a(2,0)*b0 + a(2,1)*b1 + a(2,2)*b2;
  v[3] = 0.0f;
}
struct hkTransform { hkMatrix3 m_rotation; hkVector4 m_translation; };
struct hkCdBody {
  const void* m_shape;
  unsigned m_shapeKey;
  const void* m_motion;
  const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};
struct hkShapeRayCastCollectorOutput {
  hkVector4 m_normal;
  hkReal m_hitFraction;
  unsigned m_extraInfo;
  int pad[2];
};
struct hkRayHitCollector {
  virtual void addRayHit(const hkCdBody& body, const hkShapeRayCastCollectorOutput& out) = 0;
};

namespace {
struct RotateNormalHitCollector {
  virtual void addRayHit(const hkCdBody& body, const hkShapeRayCastCollectorOutput& out);
  int f4;
  hkRayHitCollector* m_collector;
};

// FUNCTION: 00a708f0
void RotateNormalHitCollector::addRayHit(const hkCdBody& body, const hkShapeRayCastCollectorOutput& hit)
{
  hkShapeRayCastCollectorOutput out = hit;
  out.m_normal.setRotatedDir(body.getTransform().m_rotation, hit.m_normal);
  m_collector->addRayHit(body, out);
}
}
void* g_use_rnhc() { return new RotateNormalHitCollector; }
