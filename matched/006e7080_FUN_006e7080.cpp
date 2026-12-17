// STATUS: 7.8% original takes x and y in xmm0/xmm1 (no stack args); cdecl stub only
// FUNCTION: 006e7080
float __cdecl Ratio_Scale(float x, float y, float t) {
  if ((double)x <= (double)y) return 0.0f;
  return (float)(((double)x - (double)y) / (double)x * (double)t * 0.5);
}
