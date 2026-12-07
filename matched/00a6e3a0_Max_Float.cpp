// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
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
