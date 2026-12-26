// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Writes minus the third argument to the place given by the first argument, stores the second argument at +0x04 of the first argument and returns the first argument.
// NAME: Get_ToResult_00bb48ff
// stdcall: out[0] = -b; out[1] = a; 5 dword args (last two unused)
void __stdcall Neg2(float* out, float a, float b, int u1, int u2) { out[0] = -b; out[1] = a; }
// FUNCTION: 00bb48ff
