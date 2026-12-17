// STATUS: MATCH
// x87 float min/max return (if (a > b) r = b; else r = a;)
// FUNCTION: 004a90b0
float F_004a90b0(float a, float b) {
  float r;
  if (a > b) r = b; else r = a;
  return r;
}
