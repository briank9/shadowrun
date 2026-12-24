// STATUS: MATCH (VS2005 real STL instantiation, aeg8; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Part of sorting the list of screen resolutions: arranges a range as a heap.
// NAME: Resolutions_MakeHeap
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

struct E { int a[2]; bool operator<(const E& o) const { return a[0] < o.a[0]; } bool operator==(const E& o) const { return a[0] == o.a[0]; } };
struct Pr { bool operator()(const E&, const E&) const; };
void A1(E* a, E* b) { std::sort(a, b, Pr()); }
void A2(E* a, E* b) { std::stable_sort(a, b, Pr()); }
void A3(E* a, E* b) { std::push_heap(a, b, Pr()); }
void A4(E* a, E* b) { std::pop_heap(a, b, Pr()); }
void A5(E* a, E* b) { std::make_heap(a, b, Pr()); }
void A6(E* a, E* b) { std::sort_heap(a, b, Pr()); }
void A7(E* a, E* m, E* b) { std::partial_sort(a, m, b, Pr()); }
void A8(E* a, E* m, E* b) { std::nth_element(a, m, b, Pr()); }
E* A9(E* a, E* b, const E& v) { return std::lower_bound(a, b, v, Pr()); }
E* A10(E* a, E* b, const E& v) { return std::upper_bound(a, b, v, Pr()); }
typedef std::vector<E> VE; void A11(VE& v) { std::sort(v.begin(), v.end(), Pr()); }

E* A13(E* a, E* b, const E& v) { return std::find(a, b, v); }
E* A14(E* a, E* b, const E& v) { return std::remove(a, b, v); }

// FUNCTION: 006f6730 ??$_Make_heap@PAUE@@HU1@UPr@@@std@@YAXPAUE@@0UPr@@PAH0@Z
void stl_anchor_006f6730() {}
