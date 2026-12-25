// STATUS: MATCH (VS2005 std::vector<E> reserve from the real <vector>, std::allocator + Mem_FreeOrRelease deallocate)
// DOES: [Containers] Makes sure that a growable list has room for at least n entries of 4 bytes; moves the entries to new memory if needed.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[1]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

typedef void (M::*PF)(unsigned int);
// FUNCTION: 0075df50
PF Use() { return &M::reserve; }
