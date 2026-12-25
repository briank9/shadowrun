// STATUS: MATCH (VS2005 std::vector<E> insert(it,val) from the real <vector>, std::allocator + Mem_FreeOrRelease deallocate)
// DOES: [Containers] Inserts a 16-byte entry at a place in a growable list and returns the new place of the entry.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[4]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

typedef M::iterator (M::*PF)(M::iterator, const E&);
// FUNCTION: 007950b0
PF Use() { return &M::insert; }
