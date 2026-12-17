// STATUS: 64.1% partial (COMPILER 1310; was 35.9% with VS2005)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void __cdecl Imp_Low(double v);
extern "C" __declspec(dllimport) void __cdecl Imp_High(double v);
extern const float g_lim;
extern const float g_delta;
// FUNCTION: 009b2c80
void Wwise_Adjust(const float* p) {
  if (*p < g_lim) Imp_Low(*p - g_delta);
  else Imp_High(*p + g_delta);
}
