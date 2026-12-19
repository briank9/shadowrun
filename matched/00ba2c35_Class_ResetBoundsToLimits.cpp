// STATUS: 79.1% fld/fstp scheduling off by 1 instr
// FLAGS: /O1 /Oy- /Gy
struct F { float v; F(float x) : v(x) {} };
struct P { F x, y; P() : x(0), y(0) {} P(float v) : x(v), y(v) {} __forceinline void Set(float v) { F a(v); F b(v); x = a; y = b; } };
struct S {
  P lo, hi;
  int e, f, g;
  S* Reset();
};
extern const float g_max;
extern const float g_min;
// FUNCTION: 00ba2c35
S* S::Reset() {
  lo = P(g_max);
  hi = P(g_min);
  e = 0; f = 0; g = 0;
  return this;
}
