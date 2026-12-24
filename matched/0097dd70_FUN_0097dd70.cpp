// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Limits a number to the range between a minimum and a maximum value.
// FUNCTION: 0097dd70
struct F { float v; F(float a) : v(a) {} F(const F& o) : v(o.v) {}  operator float() const { return v; } };
F Clamp(F x, float lo, float hi) { return x.v < lo ? F(lo) : x.v > hi ? F(hi) : x; }
