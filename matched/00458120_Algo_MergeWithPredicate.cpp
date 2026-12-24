// STATUS: MATCH (VS2005 real STL std::_Merge<int*,int*,_Temp_iterator<int>,bool(*)(int,int)> from stable_sort; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Sorting step: merges two sorted parts of a list of 4-byte values.
// NAME: Dwords_MergeStep_00458120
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
bool Pred(E, E);
void A2(E* a, E* b) { std::stable_sort(a, b, Pred); }

// FUNCTION: 00458120 ??$_Merge@PAHPAHV?$_Temp_iterator@H@std@@P6A_NHH@ZUforward_iterator_tag@2@@std@@YA?AV?$_Temp_iterator@H@0@PAH000V10@P6A_NHH@ZUforward_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
void stl_anchor_00458120() {}
