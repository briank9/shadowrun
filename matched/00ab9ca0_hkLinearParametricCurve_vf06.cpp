// STATUS: MATCH ((float)(m_count - 1) without SSE2)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Returns the number of points of a path less one (Probably: the end of its parameter).
// NAME: hkLinearParametricCurve_getLength_00ab9ca0
// FUNCTION: 0x00ab9ca0
struct hkLinearParametricCurve {
  char pad[0x24];
  int m_count;
  float vf06();
};
float hkLinearParametricCurve::vf06() {
  return (float)(m_count - 1);
}
