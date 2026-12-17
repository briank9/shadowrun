// STATUS: 6.0% original keeps first in ecx and dest in eax (ours swaps); the sister 00448810 returns dest and does not give void
// cdecl copy of a 24-byte record range (placement copy-construct each element; no return value).
struct Rec24_448610 {
  int a, b, c, d, e;
  char f;
  Rec24_448610(const Rec24_448610& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00448610
void Records_CopyRange24_448610(Rec24_448610* first, Rec24_448610* last, Rec24_448610* dest) {
  for (; first != last; ++first, ++dest)
    new (dest) Rec24_448610(*first);
}
