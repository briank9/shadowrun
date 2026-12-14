// STATUS: 96.2% (check.py; real VS2005 vector<R>::_Insert_n; all 282 instructions equal in full-section disassembly, check.py reads 96.2% because objdump stops at the __catch labels)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[2]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct R { int a; int b; std::vector<E> v; };
template<> inline void std::allocator<R>::deallocate(R* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<R> M;

void U1(M& v, M::iterator w, unsigned int n, const R& r) { v.insert(w, n, r); }

// FUNCTION: 0045f060 ?_Insert_n@?$vector@UR@@V?$allocator@UR@@@std@@@std@@IAEXV?$_Vector_iterator@UR@@V?$allocator@UR@@@std@@@2@IABUR@@@Z
void stl_anchor_0045f060() {}
