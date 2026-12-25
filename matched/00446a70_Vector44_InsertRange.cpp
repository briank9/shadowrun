// STATUS: MATCH (VS2005 std::vector<E44>::_Insert_n from the real <vector>, noinline allocator::allocate)
// DOES: [Containers] Inserts n copies of a record of 44 bytes into a growable list; moves the records to new memory if needed.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E {
  int a[11];
  E(const E& o);   // 0x5865c0
  ~E();            // 0x5865e0
};
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> __declspec(noinline) E* std::allocator<E>::allocate(size_t n) { return std::_Allocate(n, (E*)0); }
typedef std::vector<E> M;

// FUNCTION: 00446a70 ?_Insert_n@?$vector@UE@@V?$allocator@UE@@@std@@@std@@IAEXV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@2@IABUE@@@Z
void Use(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }
