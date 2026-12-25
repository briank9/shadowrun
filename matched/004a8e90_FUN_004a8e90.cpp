// STATUS: MATCH
// NAME: Math_MaxFloat
// DOES: [Math] Returns the larger one of two floats.
// x87 float min/max return (if (a < b) r = b; else r = a;)
// FUNCTION: 004a8e90
float F_004a8e90(float a, float b) {
  float r;
  if (a < b) r = b; else r = a;
  return r;
}
