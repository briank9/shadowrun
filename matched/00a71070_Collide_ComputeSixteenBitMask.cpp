// STATUS: MATCH
// DOES: [Physics] Works out the welding information of a triangle: the angles at its three edges, five bits each; 0 for a triangle without area.
// NAME: hkWelding_calcTriangleInfo
// Collide_ComputeSixteenBitMask (Havok welding-info style): get the child triangle through the container into an
// aligned shape buffer, reject degenerate triangles, then accumulate three edge bit fields into an int.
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
struct hkpShapeContainer {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual const hkpTriangleShape* getChildShape(unsigned key, hkpShapeBuffer& buf) const;   // slot 5
};
struct hkpBvTreeShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual const hkpShapeContainer* getContainer() const;                                    // slot 4
};
extern const float g_weldTolerance;   // 0x110fe50
hkBool isTriangleDegenerate(const hkVector4& a, const hkVector4& b, const hkVector4& c, float tol);   // 0xa71400
void calcEdge(const hkpBvTreeShape* s, const hkpTriangleShape* t, unsigned key, int edge, int* info); // 0xa70e70

// FUNCTION: 00a71070
unsigned short computeWeldingInfo(unsigned key, const hkpBvTreeShape* shape) {
  const hkpShapeContainer* c = shape->getContainer();
  hkpShapeBuffer buf;
  const hkpTriangleShape* tri = c->getChildShape(key, buf);
  if (isTriangleDegenerate(tri->m_vertices[0], tri->m_vertices[1], tri->m_vertices[2], g_weldTolerance))
    return 0;
  int info = 0;
  for (int i = 0; i < 3; ++i)
    calcEdge(shape, tri, key, i, &info);
  return (unsigned short)info;
}
