// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies 48 bytes from +0x50 of the object to the argument.
struct Mat12 { float v[12]; Mat12& operator=(const Mat12& s) { v[0] = s.v[0]; v[1] = s.v[1]; v[2] = s.v[2]; v[3] = s.v[3]; v[4] = s.v[4]; v[5] = s.v[5]; v[6] = s.v[6]; v[7] = s.v[7]; v[8] = s.v[8]; v[9] = s.v[9]; v[10] = s.v[10]; v[11] = s.v[11]; return *this; } };
struct HoldN {
  char pad[0x50];
  Mat12 m;
  void Get(Mat12* o) const;
};
// FUNCTION: 00ae2370
void HoldN::Get(Mat12* o) const { *o = m; }
