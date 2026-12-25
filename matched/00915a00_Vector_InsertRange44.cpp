// STATUS: MATCH
// DOES: [Containers] Adds several copies of a 68-byte entry to a list at a given place, and gets more memory when needed.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VS2005 real STL vector<E>::_Insert_n, E 0x44 bytes (sister of 00915d20 resize)
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[14]; void* p; int b[2]; E(); E(const E&); E& operator=(const E&); ~E() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); } };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;
void U1(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }

// FUNCTION: 00915a00 ?_Insert_n@?$vector@UE@@V?$allocator@UE@@@std@@@std@@IAEXV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@2@IABUE@@@Z
void stl_anchor_00915a00() {}
