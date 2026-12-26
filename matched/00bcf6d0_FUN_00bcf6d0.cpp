// STATUS: MATCH
// DOES: [Image] Brings a pixel number outside a picture back into it by mirroring at the edges.
// NAME: Image_MirrorIndex
// file-local register-ABI helper (eax = i, ecx = n): mirror an index into [0, n)
// FUNCTION: 00bcf6d0 ?ReflectIndex@@YAHHH@Z
static __declspec(noinline) int ReflectIndex(int i, int n) {
  for (;;) {
    if (i < 0) {
      i = -i;
    } else if (i >= n) {
      i = 2 * n - i - 1;
    } else {
      return i;
    }
  }
}

int Caller_Reflect(int a, int b, int c, int d) {
  return ReflectIndex(a, b) + ReflectIndex(c, d);
}
