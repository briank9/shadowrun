// STATUS: MATCH
struct ConstantCurve {
  char pad_0[0x8];
  float field_08;
  float vf0B(int unused);
};

// FUNCTION: 006edd00
float ConstantCurve::vf0B(int unused) {
  return field_08;
}
