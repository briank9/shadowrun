// STATUS: MATCH
// DOES: [Core] Returns a static record and fills its 2 floats with a constant the first time it is called.
struct Pair8 { float a; float b; };
extern Pair8 g_pair8_195a1c8;
extern int g_flag_195a1d0;
// FUNCTION: 0091ceb0
Pair8* Pair8_Get() {
  if (!(g_flag_195a1d0 & 1)) {
    g_flag_195a1d0 |= 1;
    g_pair8_195a1c8.a = 0.0f;
    g_pair8_195a1c8.b = 0.0f;
  }
  return &g_pair8_195a1c8;
}
