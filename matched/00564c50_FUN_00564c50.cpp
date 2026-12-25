// STATUS: MATCH
// DOES: [Core] Returns a static record and fills its 4 floats with a constant the first time it is called.
extern unsigned int g_flags_1279b30;
extern float g_vals_1279b20[4];
extern const float g_init_f1b190;
// FUNCTION: 00564c50
float* __cdecl Get_00564c50(void) {
  if (!(g_flags_1279b30 & 1)) {
    g_flags_1279b30 |= 1;
    for (int i = 0; i < 4; i++) g_vals_1279b20[i] = g_init_f1b190;
  }
  return g_vals_1279b20;
}
