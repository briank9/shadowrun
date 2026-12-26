// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Inserts an 8-byte value into an array and returns its place.
// NAME: Vector_InsertPairAt_00bd7830
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[2]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

typedef M::iterator (M::*PF)(M::iterator, const E&);
// FUNCTION: 00bd7830
PF Use() { return &M::insert; }
