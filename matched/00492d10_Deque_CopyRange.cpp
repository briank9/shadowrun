// STATUS: MATCH (VS2005 real STL instantiation, dq4; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Copies a range of queue entries to a later place, starting with the last one.
// NAME: Deque_CopyBackward_00492d10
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

struct E { int a[1]; };
typedef std::deque<E, GameAlloc<E> > D;

typedef void (D::*PF1)(const E&); PF1 U1() { return &D::push_back; } PF1 U2() { return &D::push_front; }
typedef void (D::*PF2)(); PF2 U3() { return &D::pop_front; } PF2 U4() { return &D::pop_back; } PF2 U5() { return &D::clear; }
void U6(D* d) { d->~D(); }
typedef void (D::*PF3)(unsigned int); PF3 U7() { return &D::resize; }
typedef D::iterator (D::*PF4)(D::iterator); PF4 U8() { return &D::erase; }
typedef D::iterator (D::*PF5)(D::iterator, D::iterator); PF5 U9() { return &D::erase; }
typedef D::iterator (D::*PF6)(D::iterator, const E&); PF6 U10() { return &D::insert; }

// FUNCTION: 00492d10 ??$_Copy_backward_opt@V?$_Deque_iterator@UE@@V?$GameAlloc@UE@@@@$0A@@std@@V12@Urandom_access_iterator_tag@2@@std@@YA?AV?$_Deque_iterator@UE@@V?$GameAlloc@UE@@@@$0A@@0@V10@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
void stl_anchor_00492d10() {}
