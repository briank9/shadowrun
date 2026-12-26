// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Containers] Copies a number of 16-byte entries.
// NAME: Copy16_00ada790
struct E16c { int a; int b; int c; int d; E16c& operator=(const E16c& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };

// FUNCTION: 00ada790
void __cdecl FUN_00ada790(E16c* dst, const E16c* src, int n) {
  E16c* d = dst;
  if (n > 0) {
    do {
      *d = *src;
      ++d;
    } while (--n);
  }
}
