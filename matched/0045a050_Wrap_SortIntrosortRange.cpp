// STATUS: MATCH (VS2005 real STL stdext::_Unchecked_chunked_merge<int*,_Temp_iterator<int>,int,pred>; game return_temporary_buffer = Mem_FreeOrRelease)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Sorting step: merges two sorted parts of a list of 4-byte values.
// NAME: Dwords_MergeStep_0045a050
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
namespace std { template<> inline void return_temporary_buffer<int>(int* p) { Mem_FreeOrRelease(p, DAT_011e86d8); } }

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

// FUNCTION: 0045a050 ??$_Unchecked_chunked_merge@PAHV?$_Temp_iterator@H@std@@HP6A_NABH0@Z@stdext@@YAXPAH0V?$_Temp_iterator@H@std@@HHP6A_NABH2@Z@Z
void stl_anchor_0045a050() {}
