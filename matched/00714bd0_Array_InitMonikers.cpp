// STATUS: MATCH
// DOES: [Containers] Builds a number of 336-byte entries in empty memory as copies of one record with the statistics of a player.
// Array_ConstructRecords0xA0: VS2005 _Uninit_fill_n for a 0x150-byte class (copy ctor, null-checked placement new).
struct Rec { Rec(const Rec& o) throw(); char pad[0x150]; };
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00714bd0
void _Uninit_fill_n(Rec* _First, unsigned _Count, const Rec& _Val) {
  for (; 0 < _Count; --_Count, ++_First)
    new ((void*)_First) Rec(_Val);
}
