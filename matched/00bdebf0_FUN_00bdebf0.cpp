// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Marks a solver row as kind 0x0D and sets its value.
// NAME: hkSolverSchema_SetType0D
struct Tag9 {
  union { float a; unsigned char t; };
  char pad_4[0x1c];
  float b;
  void Set(int unused, float v);
};

// FUNCTION: 00bdebf0
void Tag9::Set(int unused, float v) {
  b = v;
  a = a + 1.1920928955078125e-07;
  t = 13;
}
