// STATUS: MATCH (VS2005 real STL instantiation: std::vector<Rec12>::push_back; scored symbol on the FUNCTION line)
// DOES: [Containers] Adds an entry of 12 bytes at the end of a growable list; moves the entries to new memory if needed.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[3]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

typedef void (M::*PF4)(const E&); PF4 U5() { return &M::push_back; }

// FUNCTION: 005071e0 ?push_back@?$vector@UE@@V?$allocator@UE@@@std@@@std@@QAEXABUE@@@Z
void stl_anchor_005071e0() {}
