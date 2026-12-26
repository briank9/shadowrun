// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Fills the solver command 3, which skips a number of result values.
// NAME: hkSolverSchema_SetSkipResults
struct Tag10 {
  union { float a; unsigned char t; };
  unsigned char c4;
  void Set(unsigned char c);
};

// FUNCTION: 00bea280
void Tag10::Set(unsigned char c) {
  float x = a;
  c4 = c;
  a = x + 1.1920928955078125e-07;
  t = 3;
}
