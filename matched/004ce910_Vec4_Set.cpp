// STATUS: MATCH
// FUNCTION: 004ce910
void Vec4_Set(float* p, float a, float b, float c, float d) {
  __declspec(align(16)) float t[4];
  t[0] = a; t[1] = b; t[2] = c; t[3] = d;
  p[0] = t[0];
  p[1] = t[1];
  p[2] = t[2];
  p[3] = t[3];
}
