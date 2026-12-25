// STATUS: MATCH
// DOES: [Core] Copies 12 bytes from the second argument to the given record; does nothing when the first argument is null.
struct P8bae90 { double d; int i; };

// FUNCTION: 008bae90
void __stdcall Copy8bae90(P8bae90* dst, const P8bae90* src) {
  if (dst) {
    dst->d = src->d;
    dst->i = src->i;
  }
}
