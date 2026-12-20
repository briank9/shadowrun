// STATUS: PARTIAL 9.4%
// FLAGS: /O2 /Gy /arch:SSE2 /fp:precise
// FUNCTION: 006e7080
float __cdecl Ratio_Scale(float x, float y, float t) {
  if (x > y) {
    return (float)((((double)x - (double)y) / (double)x) * (double)t * 0.5);
  }
  return 0.0f;
}
