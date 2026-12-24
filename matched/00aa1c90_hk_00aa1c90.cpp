// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00aa1c90
void __cdecl hk_00aa1c90(float s, float* out, const float* in, int n) {
    for (int i = 1; i < n; ++i) { float a = in[i - 1]; out[i] += (a + in[i]) * s; }
    out[0] += (s + s) * in[0];
}
