// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Fills a matrix with three rows.
// NAME: hkMatrix3_setRows
struct Mat43 {
  float m[12];
  void Set(const float* a, const float* b, const float* c);
};
// FUNCTION: 00b32630
void Mat43::Set(const float* a, const float* b, const float* c) {
  float b0 = b[0]; float c0 = c[0];
  m[0] = a[0]; m[1] = b0; m[2] = c0; m[3] = 0.0f;
  float b1 = b[1]; float c1 = c[1];
  m[4] = a[1]; m[5] = b1; m[6] = c1; m[7] = 0.0f;
  float b2 = b[2]; float c2 = c[2];
  m[8] = a[2]; m[9] = b2; m[10] = c2; m[11] = 0.0f;
}
