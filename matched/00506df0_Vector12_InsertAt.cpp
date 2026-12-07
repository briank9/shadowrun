// STATUS: 6.3% stock vector<12-byte>::resize(n,val): original keeps this in esi/n in ebx, stock code keeps _Myfirst in esi (tried std/GameAlloc/noinline alloc)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[3]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

typedef void (M::*PF)(unsigned int, E); PF U() { return &M::resize; }
// FUNCTION: 00506df0 ?resize@?$vector@UE@@V?$allocator@UE@@@std@@@std@@QAEXIUE@@@Z
void anchor() {}

