// STATUS: MATCH
// DOES: [Effects] Copies 44 bytes from the given record to the object and returns the object.
// FLAGS: /O2 /Gy
struct Rec44 {
  float f[7];
  unsigned u[4];
  Rec44& operator=(const Rec44&);
};
// FUNCTION: 00886800
Rec44& Rec44::operator=(const Rec44& r) {
  f[0] = r.f[0];
  f[1] = r.f[1];
  f[2] = r.f[2];
  f[3] = r.f[3];
  f[4] = r.f[4];
  f[5] = r.f[5];
  f[6] = r.f[6];
  u[0] = r.u[0];
  u[1] = r.u[1];
  u[2] = r.u[2];
  u[3] = r.u[3];
  return *this;
}
