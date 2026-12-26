// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Subtracts one pair of vectors from another.
// NAME: hkVector8_SetSub
struct V8 {
  float f[8];
  void Sub(const V8& a, const V8& b);
};
// FUNCTION: 00beace0
void V8::Sub(const V8& a, const V8& b) {
  f[0] = a.f[0] - b.f[0];
  f[1] = a.f[1] - b.f[1];
  f[2] = a.f[2] - b.f[2];
  f[3] = a.f[3] - b.f[3];
  f[4] = a.f[4] - b.f[4];
  f[5] = a.f[5] - b.f[5];
  f[6] = a.f[6] - b.f[6];
  f[7] = a.f[7] - b.f[7];
}
