// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Data] Resets a two-dimensional bounds object: minimum to the largest float, maximum to the smallest, and three fields to 0.
struct P { float x, y; P() {} P(float v) : x(v), y(v) {} };
struct S {
  P lo, hi;
  int e, f, g;
  S* Reset();
};
// FUNCTION: 00ba2c35
S* S::Reset() {
  lo = P(3.4028234663852886e+38f); hi = P(-3.4028234663852886e+38f);
  e = 0; f = 0; g = 0;
  return this;
}
