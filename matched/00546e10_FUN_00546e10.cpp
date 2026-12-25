// STATUS: MATCH
// DOES: [Core] Returns a static record and fills its 4 floats with a constant the first time it is called.
extern unsigned int g_flags_1279aa0;
extern float g_vals_1279a90[4];
extern const float g_init_f1b18c;
// FUNCTION: 00546e10
float* __cdecl Get_00546e10(void) {
  if (!(g_flags_1279aa0 & 1)) {
    g_flags_1279aa0 |= 1;
    for (int i = 0; i < 4; i++) g_vals_1279a90[i] = g_init_f1b18c;
  }
  return g_vals_1279a90;
}
