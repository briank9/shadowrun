// STATUS: MATCH
// DOES: [Math] Returns the smaller one of two floats.
// FUNCTION: 0061ca80
float Math_MinFloat(float a, float b) {
  float r;
  if (a < b) {
    r = a;
  } else {
    r = b;
  }
  return r;
}
