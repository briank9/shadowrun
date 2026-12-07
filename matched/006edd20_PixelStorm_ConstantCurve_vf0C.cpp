// STATUS: MATCH
struct ConstantCurve_006edd20 {
  char pad_0[8];
  float f8;
  void vf0C(float a, float b);
};

// FUNCTION: 006edd20
void ConstantCurve_006edd20::vf0C(float a, float b) {
  f8 = (float)((double)a * (double)f8 + (double)b);
}
