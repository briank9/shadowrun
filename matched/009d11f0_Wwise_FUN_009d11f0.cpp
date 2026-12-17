// FLAGS: /O2 /Gy /fp:fast
// STATUS: MATCH
extern "C" float __cdecl Helper_009d11f0(int a);
extern const float k_009d11f0;
// FUNCTION: 009d11f0
float Wwise_FUN_009d11f0(int a) { return Helper_009d11f0(a) * k_009d11f0; }
