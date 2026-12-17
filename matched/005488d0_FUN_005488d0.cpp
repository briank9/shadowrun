// STATUS: MATCH
// cdecl(float* out): fill a 4-float vector with the .rdata float at 0xf1b18c (0.0f, read with pecoff).
extern const float g_005488d0;

// FUNCTION: 005488d0
void F_005488d0(float* out) { float v = g_005488d0; out[0] = v; out[1] = v; out[2] = v; out[3] = v; }
