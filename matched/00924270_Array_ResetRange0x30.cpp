// STATUS: MATCH
// DOES: [Containers] Copies a range of 48-byte entries, first to last, to another place and returns the end of the copy.
// Netlib_CopyMonikerRange: VS2005 _Uninit_copy for a 0x30-byte class (nothrow copy ctor, null-checked placement
// new); returns the destination end.
struct Rec922ac0 { Rec922ac0(const Rec922ac0& o) throw(); char pad[0x30]; };
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00924270
Rec922ac0* _Uninit_copy(Rec922ac0* _First, Rec922ac0* _Last, Rec922ac0* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec922ac0(*_First);
  return _Dest;
}
