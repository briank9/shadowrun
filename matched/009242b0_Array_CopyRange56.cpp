// STATUS: MATCH
// DOES: [Containers] Copies a range of 56-byte entries, first to last, to another place and returns the end of the copy.
// Netlib_CopyMonikerRange: VS2005 _Uninit_copy for a 0x38-byte class (nothrow copy ctor, null-checked placement
// new); returns the destination end.
struct Rec922b40 { Rec922b40(const Rec922b40& o) throw(); char pad[0x38]; };
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 009242b0
Rec922b40* _Uninit_copy(Rec922b40* _First, Rec922b40* _Last, Rec922b40* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec922b40(*_First);
  return _Dest;
}
