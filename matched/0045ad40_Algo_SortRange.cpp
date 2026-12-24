// STATUS: MATCH (VS2005 real STL std::_Stable_sort<int*,int,int,pred> via stable_sort sink; game global operator delete; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Sorts a list of pointers; equal entries keep their order.
// NAME: Pointers_StableSort_0045ad40
#define _SECURE_SCL 0
#include <map>
#include <set>
#include <list>
#include <deque>
#include <vector>
#include <algorithm>
#include <new>
#include <new>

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

typedef int E;
bool Pred(const E&, const E&);
void A1(E* a, E* b) { std::sort(a, b, Pred); }
void A2(E* a, E* b) { std::stable_sort(a, b, Pred); }
void A3(E* a, E* b) { std::push_heap(a, b, Pred); }
void A4(E* a, E* b) { std::pop_heap(a, b, Pred); }
void A5(E* a, E* b) { std::make_heap(a, b, Pred); }
void A6(E* a, E* b) { std::sort_heap(a, b, Pred); }
void A7(E* a, E* m, E* b) { std::partial_sort(a, m, b, Pred); }
void A8(E* a, E* m, E* b) { std::nth_element(a, m, b, Pred); }
E* A9(E* a, E* b, const E& v) { return std::lower_bound(a, b, v, Pred); }
E* A10(E* a, E* b, const E& v) { return std::upper_bound(a, b, v, Pred); }
typedef std::vector<E> VE; void A11(VE& v) { std::sort(v.begin(), v.end(), Pred); }

E* A13(E* a, E* b, const E& v) { return std::find(a, b, v); }
E* A14(E* a, E* b, const E& v) { return std::remove(a, b, v); }

void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

// FUNCTION: 0045ad40 ??$_Stable_sort@PAHHHP6A_NABH0@Z@std@@YAXPAH000P6A_NABH1@Z@Z
void stl_anchor_0045ad40() {}
