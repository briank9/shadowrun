// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Works out a rough square root from the bits of a float; the caller here doubles it.
// NAME: FastSqrt
// static noinline callee returns its float in xmm0 (custom convention); a reference to the
// parameter keeps it on the stack instead of in eax.
// FUNCTION: 00bc8950 ?Half@@YAMH@Z
static __declspec(noinline) float Half(int x) {
  union { int i; float f; } u;
  const int& r = x;
  u.i = (r >> 1) + 0x1fc00000;
  return u.f;
}
float Caller(int x) { return Half(x) * 2.0f; }
