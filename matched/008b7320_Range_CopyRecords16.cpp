// STATUS: MATCH
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy.
// Vec_CopyRecords16Bytes: VS2005 _Uninit_copy for a 16-byte record whose copy ctor copies the first three fields.
struct Rec {
  int a, b, c, pad;
  Rec(const Rec& o) : a(o.a), b(o.b), c(o.c) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 008b7320
Rec* _Uninit_copy(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec(*_First);
  return _Dest;
}
