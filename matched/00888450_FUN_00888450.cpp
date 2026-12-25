// STATUS: MATCH
// DOES: [Shared] Returns the given value shifted right by 1 bits plus 0x1fc00000.
// FLAGS: /O2 /Gy /arch:SSE2
// static noinline callee returns its float in xmm0 (custom convention); a reference to the
// parameter keeps it on the stack instead of in eax (same source as 00bc8950).
// FUNCTION: 00888450 ?Half_00888450@@YAMH@Z
static __declspec(noinline) float Half_00888450(int x) {
  union { int i; float f; } u;
  const int& r = x;
  u.i = (r >> 1) + 0x1fc00000;
  return u.f;
}
float Caller_00888450(int x) { return Half_00888450(x) * 2.0f; }
