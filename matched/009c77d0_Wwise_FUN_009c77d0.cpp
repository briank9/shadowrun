// STATUS: 2.3% compare-and-select on float args; the fcomp/fnstsw branch shape is not reproduced. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float g_f0b114;
extern const float g_f0b038;

// FUNCTION: 009c77d0
float __cdecl Wwise_FUN_009c77d0(float a, float b, float c, float d) {
  if (c < g_f0b114 || c > g_f0b038) {
    return a;
  }
  return a + (b - a) * c + 0.0f;
}
