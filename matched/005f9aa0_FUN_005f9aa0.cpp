// STATUS: MATCH
// FLAGS: /O2 /Gy
float F(int a, int b, float c, float d) {
  double x = a * 10.0 + 1000.0;
  x = x + b * 5.0;
  x = x + 5.0 * d;
  float r = (float)(x - c);
  return r;
}
// FUNCTION: 005f9aa0
