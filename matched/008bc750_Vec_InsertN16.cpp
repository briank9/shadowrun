// STATUS: MATCH
// DOES: [Containers] Inserts n copies of a list into a growable list of lists of 4-byte entries; moves the entries to new memory if needed.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[1]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> V;
template<> inline void std::allocator<V>::deallocate(V* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<V> M;

// FUNCTION: 008bc750
void Use(M& v, M::iterator w, unsigned int n, const V& r) { v.insert(w, n, r); }
