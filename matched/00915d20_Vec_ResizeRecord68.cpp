// STATUS: MATCH (VS2005 real STL vector<E>::resize, E 0x44 bytes)
// DOES: [Containers] Changes the size of a list with entries of 68 bytes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[14]; void* p; int b[2]; E(); E(const E&); E& operator=(const E&); ~E() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); } };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;
typedef void (M::*PF3)(unsigned int, E); PF3 U4() { return &M::resize; }

// FUNCTION: 00915d20 ?resize@?$vector@UE@@V?$allocator@UE@@@std@@@std@@QAEXIUE@@@Z
void stl_anchor_00915d20() {}
