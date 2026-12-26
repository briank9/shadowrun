// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Copies a sample of a rotation.
// NAME: QuatSample_Copy
struct S73 {
  float f[8];                                          // +0x00
  float g;                                             // +0x20
  int pad24;                                           // +0x24
  double d;                                            // +0x28
  unsigned u;                                          // +0x30
  S73& operator=(const S73& r);
};
// FUNCTION: 00bc8dd0
S73& S73::operator=(const S73& r) {
  f[0] = r.f[0];
  f[1] = r.f[1];
  f[2] = r.f[2];
  f[3] = r.f[3];
  f[4] = r.f[4];
  f[5] = r.f[5];
  f[6] = r.f[6];
  f[7] = r.f[7];
  d = r.d;
  g = r.g;
  u = r.u;
  return *this;
}
