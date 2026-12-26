// STATUS: MATCH (direct copy ctor call without null-checked placement new)
// DOES: [Containers] Copies a range of 16-byte entries to another place with a function for each entry (replaces the content of an array of 16-byte records with that of another one).
// FUNCTION: 008bbea0
// FLAGS: /O2 /Gy /EHs-c-
struct Rec8bbbe0 {
    Rec8bbbe0(const Rec8bbbe0& o);
    char pad[0x10];
};
Rec8bbbe0* _Uninit_copy(Rec8bbbe0* _First, Rec8bbbe0* _Last, Rec8bbbe0* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    _Dest->Rec8bbbe0::Rec8bbbe0(*_First);
  return _Dest;
}
