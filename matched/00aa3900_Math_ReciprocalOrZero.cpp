// STATUS: MATCH
// FLAGS: /O2 /Gy
struct MathObj {
  char pad_0[0xdc];
  float f_dc;
  float Math_ReciprocalOrZero();
};

// FUNCTION: 00aa3900
float MathObj::Math_ReciprocalOrZero() {
  float v = f_dc;
  if (v == 0.0f) {
    return 0.0f;
  }
  float r = 1.0f / v;
  return r;
}
