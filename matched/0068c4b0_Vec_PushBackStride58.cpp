// STATUS: MATCH (VS2005 real STL vector<E 0x58>::push_back)
// DOES: [Containers] Adds a user identifier with a number (88 bytes) to the end of a growable list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[22]; E(const E&); ~E(); E& operator=(const E&); };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

typedef void (M::*PF4)(const E&); PF4 U5() { return &M::push_back; }

// FUNCTION: 0068c4b0 ?push_back@?$vector@UE@@V?$allocator@UE@@@std@@@std@@QAEXABUE@@@Z
void stl_anchor_0068c4b0() {}
