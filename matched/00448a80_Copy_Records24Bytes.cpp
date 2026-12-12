// STATUS: MATCH
struct Rec {
  int a, b, c, d, e;
  char f;
  Rec(const Rec& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00448a80
void Copy_Records24Bytes(Rec* dest, unsigned n, const Rec& v) {
  for (; n > 0; --n, ++dest)
    new (dest) Rec(v);
}
