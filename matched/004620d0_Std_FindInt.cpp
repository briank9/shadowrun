// STATUS: MATCH (VS2005 real STL instantiation, cp4; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Finds a number in an array.
// NAME: Dwords_Find_004620d0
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

struct E { int a[1]; bool operator==(const E& o) const { return a[0]==o.a[0]; } };

E* C1(E* a, E* b, E* d) { return std::copy(a, b, d); }
E* C2(E* a, E* b, E* d) { return std::copy_backward(a, b, d); }
void C3(E* a, E* b, const E& v) { std::fill(a, b, v); }
void C4(E* a, unsigned int n, const E& v) { std::fill_n(a, n, v); }
E* C5(E* a, E* b, const E& v) { return std::find(a, b, v); }
E* C6(E* a, E* b, E* d) { return std::uninitialized_copy(a, b, d); }
void C7(E* a, unsigned int n, const E& v) { std::uninitialized_fill_n(a, n, v); }
void C8(E* a, E* b, const E& v) { std::uninitialized_fill(a, b, v); }
typedef std::vector<E> VE;
VE::iterator C9(VE& v, const E& x) { return std::find(v.begin(), v.end(), x); }
VE::iterator C10(VE::iterator a, VE::iterator b, const E& x) { return std::find(a, b, x); }
VE::iterator C11(VE::iterator a, VE::iterator b, VE::iterator d) { return std::copy(a, b, d); }
void C12(VE::iterator a, VE::iterator b) { std::reverse(a, b); }
void C13(E* a, E* b) { std::reverse(a, b); }
E* C14(E* a, E* b, const E& v) { return std::remove(a, b, v); }
VE::iterator C15(VE::iterator a, VE::iterator b, const E& x) { return std::remove(a, b, x); }
void C16(E* a, E* b, E* c) { std::rotate(a, b, c); }
void C17(E& a, E& b) { std::swap(a, b); }
E* (*C18())(E*, E*, E*) { return &std::copy<E*, E*>; }
E* (*C19())(E*, E*, E*) { return &std::copy_backward<E*, E*>; }

// FUNCTION: 004620d0 ??$_Find@V?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@std@@UE@@@std@@YA?AV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@0@V10@0ABUE@@@Z
void stl_anchor_004620d0() {}
