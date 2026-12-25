// STATUS: MATCH
// DOES: [Containers] Fills a number of 8-byte entries, one after another, with copies of one value.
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
