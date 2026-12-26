// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Returns the larger of two numbers.
// NAME: Max_Float
// FUNCTION: 00a6e3a0
float Max_Float(float a, float b) {
  float t;
  if (a > b) {
    t = a;
  } else {
    t = b;
  }
  return t;
}
