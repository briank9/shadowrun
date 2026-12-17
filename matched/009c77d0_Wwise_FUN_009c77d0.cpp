// STATUS: 37.5% partial (cl 13.10.3077, /O2 /Gy; was 2.3%)
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern const float g_f0b114;
extern const float g_f0b038;

// FUNCTION: 009c77d0
float __cdecl Wwise_FUN_009c77d0(float a, float b, float c, float d) {
  if (c < g_f0b114 || c > g_f0b038) {
    return a;
  }
  return a + (b - a) * c + 0.0f;
}
