// STATUS: MATCH (direct copy ctor call without null-checked placement new)
// DOES: [Containers] Copies a range of 16-byte entries to another place with a function for each entry (replaces the content of an array of 16-byte records with that of another one).
// FUNCTION: 008bbea0
// FLAGS: /O2 /Gy /EHs-c-
struct Rec {
    Rec(const Rec& o);
    char pad[0x10];
};
Rec* _Uninit_copy(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    _Dest->Rec::Rec(*_First);
  return _Dest;
}
