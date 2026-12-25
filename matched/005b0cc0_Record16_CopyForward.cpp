// STATUS: MATCH twin of 005ad6b0
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// ported from sister 008b7320 (_Uninit_copy: placement new + copy ctor; a 12-byte member struct copy = movq + mov under SSE2, returns _Dest)
struct Rec {
  struct R12 { int a, b, c; } x; int d;
  Rec(const Rec& o) : x(o.x), d(o.d) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 005b0cc0
Rec* Record16_CopyForward(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec(*_First);
  return _Dest;
}
