// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Fills a matrix with four vectors, turned so that equal parts lie together.
// NAME: hkMatrix4_setRows
struct Mat44 {
  float m[16];
  void Set(const float* a, const float* b, const float* c, const float* d);
};
// FUNCTION: 00ae9360
void Mat44::Set(const float* a, const float* b, const float* c, const float* d) {
  float b0 = b[0]; float c0 = c[0]; float d0 = d[0];
  m[0] = a[0]; m[1] = b0; m[2] = c0; m[3] = d0;
  float b1 = b[1]; float c1 = c[1]; float d1 = d[1];
  m[4] = a[1]; m[5] = b1; m[6] = c1; m[7] = d1;
  float b2 = b[2]; float c2 = c[2]; float d2 = d[2];
  m[8] = a[2]; m[9] = b2; m[10] = c2; m[11] = d2;
  float b3 = b[3]; float c3 = c[3]; float d3 = d[3];
  m[12] = a[3]; m[13] = b3; m[14] = c3; m[15] = d3;
}
