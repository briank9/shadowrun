// STATUS: MATCH
// DOES: [Containers] Copies a range of 52-byte entries, first to last, to another place and returns the end of the copy.
// Netlib_CopyMonikerRange: VS2005 _Uninit_copy for a 0x34-byte class (nothrow copy ctor, null-checked placement
// new); returns the destination end.
struct Rec8a4e90 { Rec8a4e90(const Rec8a4e90& o) throw(); char pad[0x34]; };
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 008a6180
Rec8a4e90* _Uninit_copy(Rec8a4e90* _First, Rec8a4e90* _Last, Rec8a4e90* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec8a4e90(*_First);
  return _Dest;
}
