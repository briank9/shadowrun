// STATUS: MATCH
// DOES: [Physics] Tests a ray against one triangle of a mesh: asks the filter and hands the hit to the result or to a collector.
// NAME: hkMoppRay_addHit
// Havok ray-cast query collector: cast the ray against one child shape of a shape container.
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
typedef unsigned hkpShapeKey;
typedef __declspec(align(16)) int hkpShapeBuffer[128];

struct hkpShapeRayCastInput { float m_from[4]; float m_to[4]; unsigned m_filterInfo; };
struct hkpShapeRayCastOutput {
  hkVector4 m_normal;
  float m_hitFraction;      // +0x10
  int m_extraInfo;
  int pad_18[2];
  hkpShapeKey m_shapeKeys[8];   // +0x20
  int m_shapeKeyIndex;          // +0x40
  void changeLevel(int d) { m_shapeKeyIndex += d; }
  void setKey(hkpShapeKey k) { m_shapeKeys[m_shapeKeyIndex] = k; }
};
struct hkpCdBody {
  const struct hkpShape* m_shape;
  hkpShapeKey m_shapeKey;
  const void* m_motion;
  const hkpCdBody* m_parent;
};
struct hkpRayHitCollector { int pad_0; float m_earlyOutHitFraction; };
struct hkpShape {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void castRayWithCollector(const hkpShapeRayCastInput& input, const hkpCdBody& cdBody, hkpRayHitCollector& collector) const;
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual hkBool castRay(const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& output) const;
};
struct hkpShapeContainer {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual const hkpShape* getChildShape(hkpShapeKey key, hkpShapeBuffer& buffer) const;
};
struct hkpRayShapeCollectionFilter {
  virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput& aInput, const hkpShape& bShape, const hkpShapeContainer& bContainer, hkpShapeKey bKey) const;
};

struct RayCastCollector {
  char pad_0[0x20];
  hkpShapeRayCastInput m_input;              // +0x20
  const hkpRayShapeCollectionFilter* m_filter;   // +0x44
  int pad_48[2];
  hkBool m_hit;                              // +0x50
  float m_earlyOut;                          // +0x54
  hkpShapeRayCastOutput* m_output;           // +0x58
  hkpRayHitCollector* m_collector;           // +0x5c
  const hkpCdBody* m_parent;                 // +0x60
  const hkpShapeContainer* m_container;      // +0x64
  void addLeaf(hkpShapeKey key, int unused);
};

// FUNCTION: 00af0700
void RayCastCollector::addLeaf(hkpShapeKey key, int unused) {
  hkpShapeBuffer buffer;
  const hkpShape* shape = m_container->getChildShape(key, buffer);
  if (m_filter && !m_filter->isCollisionEnabled(m_input, *shape, *m_container, key))
    return;
  if (m_output) {
    m_output->changeLevel(1);
    hkBool hit = shape->castRay(m_input, *m_output);
    m_output->changeLevel(-1);
    if (hit) {
      m_hit = hit;
      m_earlyOut = m_output->m_hitFraction;
      m_output->setKey(key);
    }
  } else {
    hkpCdBody body;
    body.m_parent = m_parent;
    body.m_motion = m_parent->m_motion;
    body.m_shape = shape;
    body.m_shapeKey = key;
    shape->castRayWithCollector(m_input, body, *m_collector);
    m_earlyOut = m_collector->m_earlyOutHitFraction;
  }
}
