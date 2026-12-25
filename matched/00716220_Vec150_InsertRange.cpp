// STATUS: MATCH (VS2005 real STL vector<E 0x150>::_Insert_n)
// DOES: [Containers] Inserts n copies of the data of a player (0x150 bytes) into a growable list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0) { long* r = Rc(); if (InterlockedDecrement(r) == 0) Mem_FreeOrRelease(r, DAT_011e86d8); } } };
struct E { char a[0xa4]; WS name; char b[0x150 - 0xa8]; E(const E&); E& operator=(const E&) throw(); };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

void U1(M& v, M::iterator w, unsigned int n, const E& e) { v.insert(w, n, e); }

// FUNCTION: 00716220 ?_Insert_n@?$vector@UE@@V?$allocator@UE@@@std@@@std@@IAEXV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@2@IABUE@@@Z
void stl_anchor_00716220() {}
