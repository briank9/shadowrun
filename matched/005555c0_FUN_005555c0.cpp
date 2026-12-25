// STATUS: MATCH
// DOES: [Rendering] Returns a static record and fills its 4 floats with a constant the first time it is called.
extern unsigned int g_flags_1279b00;
extern float g_vals_1279af0[4];
extern const float g_init_f0b038;
// FUNCTION: 005555c0
float* __cdecl Get_005555c0(void) {
  if (!(g_flags_1279b00 & 1)) {
    g_flags_1279b00 |= 1;
    for (int i = 0; i < 4; i++) g_vals_1279af0[i] = g_init_f0b038;
  }
  return g_vals_1279af0;
}
