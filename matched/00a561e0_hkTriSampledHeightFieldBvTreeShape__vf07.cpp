// FUNCTION: 0x00a561e0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Passes a ray on to the height field of the inner shape.
// NAME: hkTriSampledHeightFieldBvTreeShape_castRay
struct Inner2 {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Get(void* out, int a, int b); // +0x1c
};
struct Inner1 {
  char pad[0x18];
  Inner2* m_2;
};
struct hkTriSampledHeightFieldBvTreeShape {
  char pad[0x14];
  Inner1* m_1;
  void* vf07(void* out, int a, int b);
};
void* hkTriSampledHeightFieldBvTreeShape::vf07(void* out, int a, int b) {
  m_1->m_2->Get(out, a, b);
  return out;
}
