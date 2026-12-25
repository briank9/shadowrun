// STATUS: MATCH
// NAME: Math_MinFloat_004a90b0
// DOES: [Math] Returns the smaller one of two floats.
// x87 float min/max return (if (a > b) r = b; else r = a;)
// FUNCTION: 004a90b0
float F_004a90b0(float a, float b) {
  float r;
  if (a > b) r = b; else r = a;
  return r;
}
