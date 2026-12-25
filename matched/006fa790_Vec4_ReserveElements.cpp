// STATUS: MATCH (VS2005 std::vector<E> resize(n,val) from the real <vector>, std::allocator + Mem_FreeOrRelease deallocate)
// DOES: [Containers] Changes the number of 4-byte entries in a growable list: removes entries at the end, or adds copies of the given value.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[1]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

typedef void (M::*PF)(unsigned int, E);
// FUNCTION: 006fa790
PF Use() { return &M::resize; }
