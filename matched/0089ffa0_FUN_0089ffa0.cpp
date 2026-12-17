// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct E16 { __int64 a; __int64 b; };
struct It16 { E16* p; It16(E16* x) : p(x) {} It16(const It16& o) : p(o.p) {} };

// FUNCTION: 0089ffa0
It16 FUN_0089ffa0(E16* first, E16* last, E16* dest) {
  if (first != last) {
    do {
      --dest; --last;
      *dest = *last;
    } while (last != first);
  }
  return It16(dest);
}
