// STATUS: MATCH
// DOES: [Math] Returns whether the float of the object is larger than the given one.
struct FloatCmp {
  float v;                                             // +0x00
  int GreaterThan(const float* p);
};

// FUNCTION: 0089f2d0
int FloatCmp::GreaterThan(const float* p) {
  if (v > *p) return 1;
  return 0;
}
