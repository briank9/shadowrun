// STATUS: MATCH (VS2005 real STL instantiation, zsgfloat_32; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Step of sorting: picks a middle value among 32-byte entries of the wishes of a bot, sorted with the heaviest weight first.
// NAME: LoadOutEntry32_Median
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

struct E { int a[8]; };
struct F0 { bool operator()(const E& x, const E& y) const { return *(float*)((char*)&x + 0) > *(float*)((char*)&y + 0); } };
void Z0_0(E* a, E* b) { std::sort(a, b, F0()); }
void Z0_1(E* a, E* b) { std::push_heap(a, b, F0()); }
void Z0_2(E* a, E* b) { std::pop_heap(a, b, F0()); }
void Z0_3(E* a, E* b) { std::make_heap(a, b, F0()); }
void Z0_4(E* a, E* b) { std::stable_sort(a, b, F0()); }
void Z0_5(E* a, E* b) { std::partial_sort(a, a, b, F0()); }
E* Z0_9(E* a, E* b, const E& v) { return std::lower_bound(a, b, v, F0()); }
struct F1 { bool operator()(const E& x, const E& y) const { return *(float*)((char*)&x + 4) > *(float*)((char*)&y + 4); } };
void Z1_0(E* a, E* b) { std::sort(a, b, F1()); }
void Z1_1(E* a, E* b) { std::push_heap(a, b, F1()); }
void Z1_2(E* a, E* b) { std::pop_heap(a, b, F1()); }
void Z1_3(E* a, E* b) { std::make_heap(a, b, F1()); }
void Z1_4(E* a, E* b) { std::stable_sort(a, b, F1()); }
void Z1_5(E* a, E* b) { std::partial_sort(a, a, b, F1()); }
E* Z1_9(E* a, E* b, const E& v) { return std::lower_bound(a, b, v, F1()); }
struct F2 { bool operator()(const E& x, const E& y) const { return *(float*)((char*)&x + 8) > *(float*)((char*)&y + 8); } };
void Z2_0(E* a, E* b) { std::sort(a, b, F2()); }
void Z2_1(E* a, E* b) { std::push_heap(a, b, F2()); }
void Z2_2(E* a, E* b) { std::pop_heap(a, b, F2()); }
void Z2_3(E* a, E* b) { std::make_heap(a, b, F2()); }
void Z2_4(E* a, E* b) { std::stable_sort(a, b, F2()); }
void Z2_5(E* a, E* b) { std::partial_sort(a, a, b, F2()); }
E* Z2_9(E* a, E* b, const E& v) { return std::lower_bound(a, b, v, F2()); }
struct F3 { bool operator()(const E& x, const E& y) const { return *(float*)((char*)&x + 12) > *(float*)((char*)&y + 12); } };
void Z3_0(E* a, E* b) { std::sort(a, b, F3()); }
void Z3_1(E* a, E* b) { std::push_heap(a, b, F3()); }
void Z3_2(E* a, E* b) { std::pop_heap(a, b, F3()); }
void Z3_3(E* a, E* b) { std::make_heap(a, b, F3()); }
void Z3_4(E* a, E* b) { std::stable_sort(a, b, F3()); }
void Z3_5(E* a, E* b) { std::partial_sort(a, a, b, F3()); }
E* Z3_9(E* a, E* b, const E& v) { return std::lower_bound(a, b, v, F3()); }
struct F4 { bool operator()(const E& x, const E& y) const { return *(float*)((char*)&x + 16) > *(float*)((char*)&y + 16); } };
void Z4_0(E* a, E* b) { std::sort(a, b, F4()); }
void Z4_1(E* a, E* b) { std::push_heap(a, b, F4()); }
void Z4_2(E* a, E* b) { std::pop_heap(a, b, F4()); }
void Z4_3(E* a, E* b) { std::make_heap(a, b, F4()); }
void Z4_4(E* a, E* b) { std::stable_sort(a, b, F4()); }
void Z4_5(E* a, E* b) { std::partial_sort(a, a, b, F4()); }
E* Z4_9(E* a, E* b, const E& v) { return std::lower_bound(a, b, v, F4()); }
struct F5 { bool operator()(const E& x, const E& y) const { return *(float*)((char*)&x + 20) > *(float*)((char*)&y + 20); } };
void Z5_0(E* a, E* b) { std::sort(a, b, F5()); }
void Z5_1(E* a, E* b) { std::push_heap(a, b, F5()); }
void Z5_2(E* a, E* b) { std::pop_heap(a, b, F5()); }
void Z5_3(E* a, E* b) { std::make_heap(a, b, F5()); }
void Z5_4(E* a, E* b) { std::stable_sort(a, b, F5()); }
void Z5_5(E* a, E* b) { std::partial_sort(a, a, b, F5()); }
E* Z5_9(E* a, E* b, const E& v) { return std::lower_bound(a, b, v, F5()); }
struct F6 { bool operator()(const E& x, const E& y) const { return *(float*)((char*)&x + 24) > *(float*)((char*)&y + 24); } };
void Z6_0(E* a, E* b) { std::sort(a, b, F6()); }
void Z6_1(E* a, E* b) { std::push_heap(a, b, F6()); }
void Z6_2(E* a, E* b) { std::pop_heap(a, b, F6()); }
void Z6_3(E* a, E* b) { std::make_heap(a, b, F6()); }
void Z6_4(E* a, E* b) { std::stable_sort(a, b, F6()); }
void Z6_5(E* a, E* b) { std::partial_sort(a, a, b, F6()); }
E* Z6_9(E* a, E* b, const E& v) { return std::lower_bound(a, b, v, F6()); }
struct F7 { bool operator()(const E& x, const E& y) const { return *(float*)((char*)&x + 28) > *(float*)((char*)&y + 28); } };
void Z7_0(E* a, E* b) { std::sort(a, b, F7()); }
void Z7_1(E* a, E* b) { std::push_heap(a, b, F7()); }
void Z7_2(E* a, E* b) { std::pop_heap(a, b, F7()); }
void Z7_3(E* a, E* b) { std::make_heap(a, b, F7()); }
void Z7_4(E* a, E* b) { std::stable_sort(a, b, F7()); }
void Z7_5(E* a, E* b) { std::partial_sort(a, a, b, F7()); }
E* Z7_9(E* a, E* b, const E& v) { return std::lower_bound(a, b, v, F7()); }

// FUNCTION: 008a0d40 ??$_Median@PAUE@@UF0@@@std@@YAXPAUE@@00UF0@@@Z
void stl_anchor_008a0d40() {}
