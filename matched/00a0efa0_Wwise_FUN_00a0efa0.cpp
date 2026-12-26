// STATUS: MATCH
// DOES: [Audio] Returns the next random number between -1 and 1 and keeps its state.
// NAME: Wwise::Random_NextNoise_00a0efa0
// Returns a double unrounded (fild; fmul dword [scale]; ret). Scale is 2^-31 (extern const float in .rdata).
// FUNCTION: 00a0efa0
extern const float g_rng_scale;   // 2^-31 (rdata 0x00f66c98)
struct Rng { char pad_0[0x48]; int seed; double Next(); };
double Rng::Next() {
    int s = seed * 0xbb38435 + 0x3619636b;
    seed = s;
    return s * g_rng_scale;
}
