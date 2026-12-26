// STATUS: MATCH
// DOES: [Containers] Copies a range of 160-byte entries, first to last, to another place and returns the end of the copy.
// Netlib_CopyMonikerRange: VS2005 _Uninit_copy for a 0xa0-byte class (nothrow copy ctor, null-checked placement
// new); returns the destination end.
struct Rec683e70 { Rec683e70(const Rec683e70& o) throw(); char pad[0xa0]; };
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00686630
Rec683e70* _Uninit_copy(Rec683e70* _First, Rec683e70* _Last, Rec683e70* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec683e70(*_First);
  return _Dest;
}
