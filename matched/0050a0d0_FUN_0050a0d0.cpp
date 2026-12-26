// STATUS: 0% first attempt
// DOES: [Math] Returns a fixed vector of four zeros; sets it up the first time.
// NAME: Vec4_GetZero_0050a0d0
extern unsigned int g_flags_1279260;
extern float g_vals_1279250[4];
extern const float g_init_f1b18c;
// FUNCTION: 0050a0d0
float* __cdecl Get_0050a0d0(void) {
  if (!(g_flags_1279260 & 1)) {
    g_flags_1279260 |= 1;
    for (int i = 0; i < 4; i++) g_vals_1279250[i] = g_init_f1b18c;
  }
  return g_vals_1279250;
}
