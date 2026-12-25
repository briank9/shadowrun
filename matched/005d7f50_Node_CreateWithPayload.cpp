// STATUS: MATCH (VS2005 real STL map<unsigned __int64, vector<E>>::_Buynode, game global new/delete inline; scored symbol on FUNCTION line)
// DOES: [Containers] Inserts a pair of a 64-bit key and a list into a sorted tree.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
inline void* operator new(size_t n) { void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8); if (!p) throw std::bad_alloc(); return p; }
inline void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct E { int a[1]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

typedef unsigned __int64 KT;
typedef std::map<KT, std::vector<E> > M;

void U1(M& m, const M::value_type& v) { m.insert(v); }

// FUNCTION: 005d7f50 ?_Buynode@?$_Tree@V?$_Tmap_traits@_KV?$vector@UE@@V?$allocator@UE@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UE@@V?$allocator@UE@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KV?$vector@UE@@V?$allocator@UE@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UE@@V?$allocator@UE@@@std@@@std@@@std@@@2@$0A@@std@@@2@PAU342@00ABU?$pair@$$CB_KV?$vector@UE@@V?$allocator@UE@@@std@@@std@@@2@D@Z
void stl_anchor_005d7f50() {}
