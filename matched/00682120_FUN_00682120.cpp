// STATUS: MATCH
struct D2 { unsigned a; unsigned b; };
// FUNCTION: 00682120
void __cdecl FillPairs682120(D2* dst, unsigned n, const D2* src) {
  if (n > 0) {
    do {
      dst->a = src->a;
      dst->b = src->b;
      --n;
      ++dst;
    } while (n > 0);
  }
}
