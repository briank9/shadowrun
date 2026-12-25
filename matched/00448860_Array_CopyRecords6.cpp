// STATUS: MATCH twin of 00448810
// DOES: [Containers] Copies a range of 24-byte entries, first to last, to another place and returns the end of the copy.
struct Rec {
  int a, b, c, d, e;
  char f;
  Rec(const Rec& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00448860
Rec* Array_CopyRecords6(Rec* first, Rec* last, Rec* dest) {
  for (; first != last; ++first, ++dest)
    new (dest) Rec(*first);
  return dest;
}
