// STATUS: MATCH
// DOES: [Core] Copies 12 bytes from the second argument to the given record; does nothing when the first argument is null.
// __stdcall(dst, src): if (dst) *dst = *src; 12-byte struct copy (movq + mov under SSE2).
struct V12 {
  int a;
  int b;
  int c;
};

// FUNCTION: 00505270
void __stdcall FUN_00505270(V12* dst, const V12* src) {
  if (dst) {
    *dst = *src;
  }
}
