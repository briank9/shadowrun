// STATUS: 73.1% only temp slot order of first pair (-4/-8) differs
// FLAGS: /O1 /Oy- /Gy
struct F { float v; F(float x) : v(x) {} };
struct P { F x, y; P() : x(0), y(0) {} __forceinline void Set(float v) { F a(v); F b(v); x = a; y = b; } };
struct S {
  P lo, hi;
  int e, f, g;
  S* Reset();
};
extern const float g_max;
extern const float g_min;
// FUNCTION: 00ba2c35
S* S::Reset() {
  lo.Set(g_max);
  hi.Set(g_min);
  e = 0; f = 0; g = 0;
  return this;
}

