// STATUS: MATCH (VS2005 std::vector<E> _Insert_n from the real <vector>, std::allocator + Mem_FreeOrRelease deallocate)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Copies a range of 4-byte values into new memory of an array and returns the end.
// NAME: Vector_CopyDwords_00bd7710
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[1]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

// FUNCTION: 00bd7710
void Use(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }
