// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// stdcall: out[0] = -b; out[1] = a; 5 dword args (last two unused)
void __stdcall Neg2(float* out, float a, float b, int u1, int u2) { out[0] = -b; out[1] = a; }
// FUNCTION: 00bb48ff
