// STATUS: 12.3% x87 callee 0x989b36 takes its float in st0 (register convention) and the temp is spilled into the arg slot; not C-expressible yet.
// FLAGS: /O2 /Gy
float __cdecl Fn989b36(float x);
extern const double g_0bcff50_k;

// FUNCTION: 00bcff50
float __cdecl FUN_00bcff50(float a, float b) {
  float r1 = (a * -a) / (b * (b + b));
  float r2 = Fn989b36(r1);
  return (float)(((double)r2 * g_0bcff50_k) / b);
}
