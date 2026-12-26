// STATUS: MATCH
// DOES: [Physics] Returns the key of the next triangle of a mesh, going on to the next part when needed; triangles without area are skipped.
// NAME: hkMeshShape_getNextKey
// hkpMeshShape::getNextKey: advance the (subpart, triangle) key, skipping degenerate triangles.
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
  virtual void v4();
  virtual const hkpTriangleShape* getChildShape(hkpShapeKey key, hkpShapeBuffer& buf) const;   // slot 5
  char pad_4[0x1c];
  int m_numBitsForSubpartIndex;   // +0x20
  Subpart* m_subparts;            // +0x24
  int m_numSubparts;              // +0x28
};

// FUNCTION: 00a61ef0
hkpShapeKey hkpMeshShape::getNextKey(hkpShapeKey oldKey) const {
  hkpShapeBuffer buffer;
  unsigned subPart = oldKey >> (32 - m_numBitsForSubpartIndex);
  int triIndex = oldKey & (~0U >> m_numBitsForSubpartIndex);
  for (;;) {
    triIndex++;
    if (triIndex >= m_subparts[subPart].m_numTriangles) {
      subPart++;
      if (subPart >= (unsigned)m_numSubparts)
        return (hkpShapeKey)-1;
      triIndex = 0;
    }
    hkpShapeKey key = (subPart << (32 - m_numBitsForSubpartIndex)) | triIndex;
    const hkpTriangleShape* tri = getChildShape(key, buffer);
    if (!isTriangleDegenerate(tri->m_vertices[0], tri->m_vertices[1], tri->m_vertices[2], g_weldTolerance))
      return key;
  }
}
