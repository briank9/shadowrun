// STATUS: MATCH
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy through the first argument.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct E16 { __int64 a; __int64 b; };
struct It16 { E16* p; It16(E16* x) : p(x) {} It16(const It16& o) : p(o.p) {} };

// FUNCTION: 008a05d0
It16 FUN_008a05d0(E16* first, E16* last, E16* dest) {
  E16* l = last;
  if (first != l) {
    do {
      --dest; --l;
      *dest = *l;
    } while (l != first);
  }
  return It16(dest);
}
