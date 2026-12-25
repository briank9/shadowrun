// STATUS: MATCH
// DOES: [Math] Returns whether the float of the object is larger than the given one.
struct FloatCmp2 {
  float v;                                             // +0x00
  int GreaterThan(const float* p);
};

// FUNCTION: 0089f300
int FloatCmp2::GreaterThan(const float* p) {
  if (v > *p) return 1;
  return 0;
}
