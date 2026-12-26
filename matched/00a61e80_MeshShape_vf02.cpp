// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Returns the key of the first triangle of a mesh that has an area.
// NAME: hkMeshShape_getFirstKey
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct hkpTriangleShape {
  char pad_0[0x20];
  hkVector4 m_vertices[3];
};
typedef __declspec(align(16)) int hkpShapeBuffer[128];
extern const float g_weldTolerance;   // 0x110fe50
hkBool isTriangleDegenerate(const hkVector4& a, const hkVector4& b, const hkVector4& c, float tol);   // 0xa71400

struct Subpart {
  char pad_0[0x18];
  int m_numTriangles;
  char pad_1c[0x34 - 0x1c];
};
typedef unsigned hkpShapeKey;

struct hkpMeshShape {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual hkpShapeKey getNextKey(hkpShapeKey oldKey) const;
  hkpShapeKey getFirstKey() const;
  virtual void v4();
  virtual const hkpTriangleShape* getChildShape(hkpShapeKey key, hkpShapeBuffer& buf) const;   // slot 5
  char pad_4[0x1c];
  int m_numBitsForSubpartIndex;   // +0x20
  Subpart* m_subparts;            // +0x24
  int m_numSubparts;              // +0x28
};

// FUNCTION: 00a61e80
hkpShapeKey hkpMeshShape::getFirstKey() const {
    if (!m_numSubparts)
        return (hkpShapeKey)-1;
    hkpShapeBuffer buffer;
    const hkpTriangleShape* tri = getChildShape(0, buffer);
    if (!isTriangleDegenerate(tri->m_vertices[0], tri->m_vertices[1], tri->m_vertices[2], g_weldTolerance))
        return 0;
    return getNextKey(0);
}
