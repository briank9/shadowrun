// STATUS: MATCH
// FUNCTION: 00a68ad0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Returns how far the moved shape reaches in a direction.
// NAME: hkConvexTranslateShape_getMaximumProjection
struct hkShape_a68ad0 {
  virtual void v0();
  virtual void v1();
  virtual float getMaximumProjection(const float* dir);
};
struct hkConvexTranslateShape {
  char pad[0x18];
  hkShape_a68ad0* m_child;
  char pad2[4];
  float m_tx, m_ty, m_tz; // +0x20, +0x24, +0x28
  float getMaximumProjection(const float* dir);
};
float hkConvexTranslateShape::getMaximumProjection(const float* dir) {
  float childProj = m_child->getMaximumProjection(dir);
  float dot = m_tx * dir[0] + m_ty * dir[1] + m_tz * dir[2];
  return childProj + dot;
}
