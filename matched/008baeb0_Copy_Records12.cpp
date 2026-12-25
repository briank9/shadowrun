// STATUS: MATCH
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy; used by Record16Array_CopyConstruct.
// FLAGS: /O2 /Gy
// ported from sister 008b7320 (_Uninit_copy: placement new + copy ctor, returns _Dest)
struct Rec {
  double d; int c; int pad;
  Rec(const Rec& o) : d(o.d), c(o.c) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 008baeb0
Rec* Copy_Records12(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec(*_First);
  return _Dest;
}
