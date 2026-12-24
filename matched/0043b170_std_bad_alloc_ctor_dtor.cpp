// STATUS: MATCH (VS2005 real STL, nested sink 4mw_vi1; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates a tree entry with a shared text and a list of numbers.
// NAME: TextNumbersTree_NewNode_0043b170
#define _SECURE_SCL 0
#include <vector>
#include <list>
#include <map>
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_011e18b8;   // heap of this container type
template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e18b8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }
struct E1 { int a[1]; }; struct E2 { int a[2]; }; struct E3 { int a[3]; }; struct E4 { int a[4]; }; struct E8 { int a[8]; };
template<> inline void std::allocator<E1>::deallocate(E1* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<E2>::deallocate(E2* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<E3>::deallocate(E3* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<E4>::deallocate(E4* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<E8>::deallocate(E8* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
template<> inline void std::allocator<WS>::deallocate(WS* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
#include <set>
#include <string.h>
#pragma intrinsic(wcscmp)
struct WLess { bool operator()(const WS& a, const WS& b) const { return wcscmp((const wchar_t*)a.s, (const wchar_t*)b.s) < 0; } };
typedef std::vector<E1> X;
typedef WS K;
typedef std::map<K, X, WLess, GameAlloc<std::pair<const K, X> > > M;

void U1(M& m, const M::value_type& v) { m.insert(v); }
typedef M::iterator (M::*PF1)(const K&); PF1 U3() { return &M::find; }
PF1 U4() { return &M::lower_bound; }
X& U6(M& m, const K& k) { return m[k]; }
void U7(M& m, M::iterator a, M::iterator b) { m.erase(a, b); }
void U8(M& m, M::iterator a) { m.erase(a); }
typedef void (M::*PF2)(); PF2 U9() { return &M::clear; }
typedef M::size_type (M::*PF3)(const K&); PF3 U10() { return &M::erase; }
void U11(M* d) { d->~M(); }
void U12(M* d, const M& s) { new (d) M(s); }
void U13(M& d, const M& s) { d = s; }

// FUNCTION: 0043b170 ?_Buynode@?$_Tree@V?$_Tmap_traits@UWS@@V?$vector@UE1@@V?$allocator@UE1@@@std@@@std@@UWLess@@V?$GameAlloc@U?$pair@$$CBUWS@@V?$vector@UE1@@V?$allocator@UE1@@@std@@@std@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UWS@@V?$vector@UE1@@V?$allocator@UE1@@@std@@@std@@UWLess@@V?$GameAlloc@U?$pair@$$CBUWS@@V?$vector@UE1@@V?$allocator@UE1@@@std@@@std@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBUWS@@V?$vector@UE1@@V?$allocator@UE1@@@std@@@std@@@2@D@Z
void tw2_anchor_0043b170() {}
