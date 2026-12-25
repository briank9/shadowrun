// STATUS: MATCH
// DOES: [Containers] Copies a range of 160-byte entries, first to last, to another place and returns the end of the copy.
// Netlib_CopyMonikerRange: VS2005 _Uninit_copy for a 0xa0-byte class (nothrow copy ctor, null-checked placement
// new); returns the destination end.
struct Rec { Rec(const Rec& o) throw(); char pad[0xa0]; };
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00686630
Rec* _Uninit_copy(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec(*_First);
  return _Dest;
}
