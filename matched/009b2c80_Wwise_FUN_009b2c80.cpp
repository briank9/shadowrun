// FLAGS: /O2 /Gy /EHsc
// STATUS: 35.9% original keeps x87 fcomp + reload + test ah,5 form; ours uses fcompp
extern "C" __declspec(dllimport) void __cdecl Imp_Low(double v);
extern "C" __declspec(dllimport) void __cdecl Imp_High(double v);
extern const float g_lim;
extern const float g_delta;
// FUNCTION: 009b2c80
void Wwise_Adjust(const float* p) {
  if (*p < g_lim) Imp_Low(*p - g_delta);
  else Imp_High(*p + g_delta);
}
