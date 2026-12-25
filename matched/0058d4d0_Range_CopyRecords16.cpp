// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy.
// Copy loop over 16-byte records copying the first three dwords; returns the advanced destination.
struct Rec { int a, b, c, pad; };
// FUNCTION: 0058d4d0
Rec* FUN_0058d4d0(const Rec* first, const Rec* last, Rec* dst) {
  for (; first != last; ++dst, ++first) {
    dst->a = first->a;
    dst->b = first->b;
    dst->c = first->c;
  }
  return dst;
}
