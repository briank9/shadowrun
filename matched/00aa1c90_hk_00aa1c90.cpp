// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] One step of the wavelet transform: adds to every value the two neighbours from the other half, times a factor.
// NAME: Wavelet_LiftLowHalf_00aa1c90
// FUNCTION: 00aa1c90
void __cdecl hk_00aa1c90(float s, float* out, const float* in, int n) {
    for (int i = 1; i < n; ++i) { float a = in[i - 1]; out[i] += (a + in[i]) * s; }
    out[0] += (s + s) * in[0];
}
