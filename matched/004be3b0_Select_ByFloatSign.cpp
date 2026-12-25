// STATUS: MATCH
// DOES: [Math] Returns the second argument when the first one is not negative, else the third.
// Select_ByFloatSign: cdecl float select, `0.0 <= a` against an extern const float, result returned via x87.
extern const float g_zero_f;   // 0xf1b18c

// FUNCTION: 0x004be3b0
float Select_ByFloatSign(float a, float b, float c) {
  float r;
  if (a >= g_zero_f) {
    r = b;
  } else {
    r = c;
  }
  return r;
}
