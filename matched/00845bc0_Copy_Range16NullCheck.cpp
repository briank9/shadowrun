// STATUS: MATCH
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy.
// FLAGS: /O2 /Gy /EHsc
// ported from sister 008b7320 (_Uninit_copy with placement new + copy ctor, returns _Dest); last field a double
struct Rec {
  unsigned int a, b;
  double d;
  Rec(const Rec& o) : a(o.a), b(o.b), d(o.d) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00845bc0
Rec* Copy_Range16NullCheck(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec(*_First);
  return _Dest;
}
