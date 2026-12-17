// STATUS: 40.7% partial (gen_clusters G-round output, check.py disagrees)
// Netlib_CopyRange16: VS2005 _Uninit_copy for a 0x10-byte class (nothrow copy ctor, null-checked placement new).
struct Rec { Rec(const Rec& o) throw(); char pad[0x10]; };
inline void* operator new(unsigned int, void* p) throw() { return p; }
inline void operator delete(void*, void*) throw() {}

// FUNCTION: 008bbea0
Rec* _Uninit_copy(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Rec(*_First);
  return _Dest;
}
