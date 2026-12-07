// STATUS: 0.0% first draft
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00a6e3a0
float Max_Float(float a, float b) {
  float t;
  if (b < a) {
    t = a;
  } else {
    t = b;
  }
  return t;
}
