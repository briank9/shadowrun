// STATUS: MATCH
// ported from sister 008b7320 (_Uninit_copy: placement new + copy ctor, returns _Dest)
struct Rec {
  int a, pad4, c, d, e, pad14;
  Rec(const Rec& o) : a(o.a), c(o.c), d(o.d), e(o.e) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 008a47a0
Rec* Array_CopyRange24(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec(*_First);
  return _Dest;
}
