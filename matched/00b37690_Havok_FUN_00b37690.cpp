// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Math] Works out a random number from 0 to 1 from a start value.
// NAME: hkRandom_floatFromSeed_00b37690
extern const double g_b37690_k;

// FUNCTION: 00b37690
static float __declspec(noinline) FUN_00b37690(int a) {
  int v = (0x3039 - a * 0x3e39b193) & 0x7fffffff;
  return (float)((double)v * g_b37690_k);
}

float Caller_00b37690(int x) { return FUN_00b37690(x); }
