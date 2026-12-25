// STATUS: MATCH
// DOES: [Containers] Copies a range of 20-byte entries, first to last, to another place and returns the end of the copy.
// FLAGS: /O2 /Gy
// ported from sister 008b7320 (_Uninit_copy: placement new + copy ctor, returns _Dest)
struct Rec {
  int a, b, c, d; float e;
  Rec(const Rec& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 009538c0
Rec* Array_CopyRecords20(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec(*_First);
  return _Dest;
}
