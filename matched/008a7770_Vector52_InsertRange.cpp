// STATUS: MATCH (VS2005 real STL vector<E52>::_Insert_n, E = 12 ints + refcounted WS; scored symbol on the FUNCTION line)
// DOES: [Containers] Adds several copies of an entry of 52 bytes to a list at a given place, and gets more memory when needed.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* DAT_011e86d8;
inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0) { long* r = Rc(); if (InterlockedDecrement(r) == 0) Free(r); } }
  WS& operator=(const WS& o);
};
struct E { int a[12]; WS str; E(const E& o); E& operator=(const E& o) throw(); };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

void U1(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }

// FUNCTION: 008a7770 ?_Insert_n@?$vector@UE@@V?$allocator@UE@@@std@@@std@@IAEXV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@2@IABUE@@@Z
void stl_anchor_008a7770() {}
