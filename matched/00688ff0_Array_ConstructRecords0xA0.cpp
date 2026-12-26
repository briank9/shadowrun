// STATUS: MATCH
// DOES: [Containers] Builds a number of 160-byte entries in empty memory as copies of one value.
// Array_ConstructRecords0xA0: VS2005 _Uninit_fill_n for a 0xa0-byte class (copy ctor, null-checked placement new).
struct Rec683e70 { Rec683e70(const Rec683e70& o) throw(); char pad[0xa0]; };
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00688ff0
void _Uninit_fill_n(Rec683e70* _First, unsigned _Count, const Rec683e70& _Val) {
  for (; 0 < _Count; --_Count, ++_First)
    new ((void*)_First) Rec683e70(_Val);
}
