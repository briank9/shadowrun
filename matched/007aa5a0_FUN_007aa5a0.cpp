// STATUS: MATCH
// DOES: [Math] Returns the smaller one of a float and a whole number, as a float.
// FUNCTION: 007aa5a0
float Min6807(float a, int b) {
  float v = (float)b;
  return (double)a > (double)v ? v : a;
}
