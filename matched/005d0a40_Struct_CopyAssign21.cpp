// STATUS: MATCH
// DOES: [AI] Copies the information that an AI has about an opponent.
struct __declspec(align(16)) Mat3x4 {
  int m[12];
  Mat3x4& operator=(const Mat3x4& o);
};
struct S21 {
  float a[7];
  char b[6];
  Mat3x4 mat;
  float c[9];
  char d;
  S21& operator=(const S21& o);
};
// FUNCTION: 005d0a40
S21& S21::operator=(const S21& o) {
  a[0] = o.a[0]; a[1] = o.a[1]; a[2] = o.a[2]; a[3] = o.a[3]; a[4] = o.a[4]; a[5] = o.a[5]; a[6] = o.a[6];
  b[0] = o.b[0]; b[1] = o.b[1]; b[2] = o.b[2]; b[3] = o.b[3]; b[4] = o.b[4]; b[5] = o.b[5];
  mat = o.mat;
  c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; c[3] = o.c[3]; c[4] = o.c[4]; c[5] = o.c[5]; c[6] = o.c[6]; c[7] = o.c[7]; c[8] = o.c[8];
  d = o.d;
  return *this;
}
