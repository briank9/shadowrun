// STATUS: MATCH
// x87 float min/max return (if (a > b) r = b; else r = a;)
float F_004a8e60(float a, float b);
// FUNCTION: 004a8e60
float F_004a8e60(float a, float b) {
  float r;
  if (a > b) r = b; else r = a;
  return r;
}
