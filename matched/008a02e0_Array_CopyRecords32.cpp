// STATUS: MATCH
// DOES: [Containers] Copies a range of 32-byte entries, first to last, to another place and returns the end of the copy; used by LoadOutEntry32_EraseRange.
struct E {
  float a; int b; int c; int d; int e; int f; float g; int h;
  E& operator=(const E& o) { a = o.a; b = o.b; c = o.c; e = o.e; f = o.f; g = o.g; h = o.h; return *this; }
};

// FUNCTION: 008a02e0
E* Array_CopyRecords32(E* first, E* last, E* dst) {
  for (; first != last; ++first, ++dst) *dst = *first;
  return dst;
}