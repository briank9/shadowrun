// STATUS: MATCH
// FUNCTION: 00a570a0
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Gives out the box around the inner shape with both transforms.
// NAME: hkTransformShape_getAabb
__declspec(align(16)) struct hkTransform_a570a0 {
  char data[0x40];
  void setMul(const hkTransform_a570a0& a, const hkTransform_a570a0& b);
};
struct hkShape_a570a0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void getAabb(const hkTransform_a570a0& t, float tol, void* out);
};
struct hkTransformShape {
  char pad[0x14];
  hkShape_a570a0* m_child;
  char pad2[0x18];
  hkTransform_a570a0 m_transform; // +0x30
  void getAabb(const hkTransform_a570a0& localToWorld, float tol, void* out);
};
void hkTransformShape::getAabb(const hkTransform_a570a0& localToWorld, float tol, void* out) {
  hkTransform_a570a0 world;
  world.setMul(localToWorld, m_transform);
  m_child->getAabb(world, tol, out);
}
