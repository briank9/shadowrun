// STATUS: MATCH (VS2005 real STL, nested sink vbs; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Copies a range of on/off values.
// NAME: Bits_Copy_0043a0e0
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
  WS& operator=(const WS& o);
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
template<> inline void std::allocator<WS>::deallocate(WS* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::allocator<bool> AL;
template<> inline void std::allocator<unsigned int>::deallocate(unsigned int* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
#include <algorithm>

typedef std::vector<bool, AL > M;
void U1(M& v, M::iterator w, unsigned int n, bool r) { v.insert(w, n, r); }
typedef M::iterator (M::*PF1)(M::iterator, const bool&); PF1 U2() { return &M::insert; }
typedef void (M::*PF2)(unsigned int); PF2 U3() { return &M::reserve; }
typedef void (M::*PF3)(unsigned int, bool); PF3 U4() { return &M::resize; }
typedef void (M::*PF4)(bool); PF4 U5() { return &M::push_back; }
typedef M::iterator (M::*PF5)(M::iterator); PF5 U7() { return &M::erase; }
typedef M::iterator (M::*PF6)(M::iterator, M::iterator); PF6 U8() { return &M::erase; }
void U9(M* d, const M& s) { new (d) M(s); }
void U10(M& d, const M& s) { d = s; }
typedef void (M::*PF7)(unsigned int, bool); PF7 U11() { return &M::assign; }
void U12(M* d) { d->~M(); }
void U14(M& v, M::const_iterator a, M::const_iterator b) { v.insert(v.end(), a, b); }
void U15(M& v, M::const_iterator a, M::const_iterator b) { v.assign(a, b); }
typedef void (M::*PF9)(); PF9 U16() { return &M::clear; } PF9 U17() { return &M::flip; } PF9 U18() { return &M::pop_back; }
void U19(M::iterator a, M::iterator b, M::iterator c) { std::copy(a, b, c); std::copy_backward(a, b, c); std::fill(a, b, true); }
void U20(M& v, unsigned n) { v.resize(n); }

// FUNCTION: 0043a0e0 ??$_Copy_opt@V?$_Vb_const_iterator@V?$vector@_NV?$allocator@_N@std@@@std@@@std@@V?$_Vb_iterator@V?$vector@_NV?$allocator@_N@std@@@std@@@2@Urandom_access_iterator_tag@2@@std@@YA?AV?$_Vb_iterator@V?$vector@_NV?$allocator@_N@std@@@std@@@0@V?$_Vb_const_iterator@V?$vector@_NV?$allocator@_N@std@@@std@@@0@0V10@Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
void tw2_anchor_0043a0e0() {}
