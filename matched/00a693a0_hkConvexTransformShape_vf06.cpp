// STATUS: MATCH
// FUNCTION: 00a693a0
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Gives out the box around the inner shape with both transforms.
// NAME: hkConvexTransformShape_getAabb
__declspec(align(16)) struct hkTransform_a693a0 {
  char data[0x40];
  void setMul(const hkTransform_a693a0& a, const hkTransform_a693a0& b);
};
struct hkShape_a693a0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void getAabb(const hkTransform_a693a0& t, float tol, void* out);
};
struct hkConvexTransformShape {
  char pad[0x18];
  hkShape_a693a0* m_child;
  char pad2[0x04];
  hkTransform_a693a0 m_transform; // +0x20
  void getAabb(const hkTransform_a693a0& localToWorld, float tol, void* out);
};
void hkConvexTransformShape::getAabb(const hkTransform_a693a0& localToWorld, float tol, void* out) {
  hkTransform_a693a0 world;
  world.setMul(localToWorld, m_transform);
  m_child->getAabb(world, tol, out);
}
