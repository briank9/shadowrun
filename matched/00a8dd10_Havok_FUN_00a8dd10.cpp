// STATUS: 36.5% backward copy loop: original indexes dst with one pointer and src by offset (ecx = src-dst); not reproduced
struct E12 { int a, b, c; };
// FUNCTION: 00a8dd10
void __cdecl Havok_CopyBackward(E12* dst, const E12* src, int n) {
  int k = n - 1;
  if (k < 0) return;
  E12* d = &dst[k];
  const E12* s = &src[k];
  do {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    k--;
    d--;
    s--;
  } while (k >= 0);
}
