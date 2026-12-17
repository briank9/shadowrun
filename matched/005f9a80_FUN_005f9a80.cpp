// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
extern const double g_k5f9a80;   // 5000.0 (.rdata constant)

// FUNCTION: 005f9a80
float __cdecl F5f9a80(float a, float b) {
  float r = (float)(g_k5f9a80 - (b + b) - a);
  return r;
}
