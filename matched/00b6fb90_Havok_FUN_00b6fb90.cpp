// STATUS: MATCH
// FLAGS: /O2 /Gy
struct F8Zero {
  float v[8];
  F8Zero* ZeroAll();
};

// FUNCTION: 00b6fb90
F8Zero* F8Zero::ZeroAll() {
  v[4] = v[5] = v[6] = v[7] = v[0] = v[1] = v[2] = v[3] = 0.0f;
  return this;
}
