// STATUS: MATCH (VS2005 std::vector<E> _Insert_n from the real <vector>, std::allocator + Mem_FreeOrRelease deallocate)
// DOES: [Containers] Copies a range of 8-byte entries, first to last, to another place and returns the end of the copy.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[2]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

// FUNCTION: 006f5910
void Use(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }
