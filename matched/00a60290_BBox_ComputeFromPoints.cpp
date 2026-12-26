// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the box around the points of all children of a shape container.
// NAME: hkShapeContainer_calcAabb
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setZero4() { x = y = z = w = 0.0f; }
  void setSub4(const hkVector4& a, const hkVector4& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
  }
  void setAdd4(const hkVector4& a, const hkVector4& b) {
    x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
  }
  void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
    x = a.x < b.x ? a.x : b.x;
    y = a.y < b.y ? a.y : b.y;
    z = a.z < b.z ? a.z : b.z;
    w = a.w < b.w ? a.w : b.w;
  }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
    x = a.x > b.x ? a.x : b.x;
    y = a.y > b.y ? a.y : b.y;
    z = a.z > b.z ? a.z : b.z;
    w = a.w > b.w ? a.w : b.w;
  }
};

struct hkAabb {
  hkVector4 m_min;
  hkVector4 m_max;
};

struct hkTransform;
extern const hkTransform g_identity;
struct hkShapeBuffer { hkVector4 data[32]; };
struct hkShape {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03();
  virtual void vf04();
  virtual void vf05();
  virtual void getAabb(const hkTransform&, float tolerance, hkAabb&) const;
};
struct hkShapeContainer {
  virtual void vf00();
  virtual void vf01();
  virtual int getFirstKey() const;
  virtual int getNextKey(int key) const;
  virtual void vf04();
  virtual const hkShape* getChildShape(int key, hkShapeBuffer& buffer) const;
};
struct ShapeCollection {
  int pad0[4];
  hkShapeContainer container;
  hkVector4 halfExtents;
  hkVector4 center;
  int pad40[8];
  float tolerance;
  void recalcAabbExtents();
};

// FUNCTION: 00a60290
void ShapeCollection::recalcAabbExtents()
{
  hkAabb bounds;
  bounds.m_min.setZero4();
  bounds.m_max.setZero4();
  int key = container.getFirstKey();
  if (key != -1) {
    hkShapeBuffer buffer;
    container.getChildShape(key, buffer)->getAabb(g_identity, tolerance, bounds);
    do {
      hkAabb child;
      container.getChildShape(key, buffer)->getAabb(g_identity, tolerance, child);
      bounds.m_min.setMin4(bounds.m_min, child.m_min);
      bounds.m_max.setMax4(bounds.m_max, child.m_max);
      key = container.getNextKey(key);
    } while (key != -1);
  }
  halfExtents.setSub4(bounds.m_max, bounds.m_min);
  halfExtents.mul4(0.5f);
  center.setAdd4(bounds.m_max, bounds.m_min);
  center.mul4(0.5f);
}
