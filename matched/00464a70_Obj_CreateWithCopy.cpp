// STATUS: MATCH (VS2005 real STL map<int,vector<E1>>::_Buynode; allocator with a noinline std::_Allocate-style NodeAllocate)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates an entry of a sorted tree that holds a list of numbers.
// NAME: TreeNumbers_NewNode_00464a70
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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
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
template<class _Ty> __declspec(noinline)
_Ty* NodeAllocate(unsigned int _Count, _Ty*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((unsigned int)(-1) / _Count) < sizeof(_Ty))
        throw std::bad_alloc(0);
    void* p = Mem_AllocWithTlsHeap(_Count * sizeof(_Ty), DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return (_Ty*)p;
}
template<class T> class StdAlloc : public GameAlloc<T> {
public:
  template<class U> struct rebind { typedef StdAlloc<U> other; };
  StdAlloc() throw() {}
  StdAlloc(const StdAlloc&) throw() {}
  template<class U> StdAlloc(const StdAlloc<U>&) throw() {}
  T* allocate(unsigned int n) { return NodeAllocate(n, (T*)0); }
  T* allocate(unsigned int n, const void*) { return allocate(n); }
};
template<class T, class U> bool operator==(const StdAlloc<T>&, const StdAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const StdAlloc<T>&, const StdAlloc<U>&) { return false; }
typedef std::vector<E1> X;
typedef std::map<int, X, std::less<int>, StdAlloc<std::pair<const int, X> > > M;
void U1(M& m, const M::value_type& v) { m.insert(v); }
X& U6(M& m, const int& k) { return m[k]; }
void U12(M* d, const M& s) { new (d) M(s); }
// FUNCTION: 00464a70 ?_Buynode@?$_Tree@V?$_Tmap_traits@HV?$vector@UE1@@V?$allocator@UE1@@@std@@@std@@U?$less@H@2@V?$StdAlloc@U?$pair@$$CBHV?$vector@UE1@@V?$allocator@UE1@@@std@@@std@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@UE1@@V?$allocator@UE1@@@std@@@std@@U?$less@H@2@V?$StdAlloc@U?$pair@$$CBHV?$vector@UE1@@V?$allocator@UE1@@@std@@@std@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBHV?$vector@UE1@@V?$allocator@UE1@@@std@@@std@@@2@D@Z
void anchor_00464a70() {}
