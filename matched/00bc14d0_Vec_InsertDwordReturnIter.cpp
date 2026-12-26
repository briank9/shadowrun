// STATUS: MATCH (VS2005 std::vector<E> insert(it,val) from the real <vector>, std::allocator + Mem_FreeOrRelease deallocate)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Puts one entry of 4 bytes into a vector in front of the given place (through Vec_InsertRangeGrowDword (00bc12a0)) and writes the place of the new entry to the first argument.
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[1]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

typedef M::iterator (M::*PF)(M::iterator, const E&);
// FUNCTION: 00bc14d0
PF Use() { return &M::insert; }
