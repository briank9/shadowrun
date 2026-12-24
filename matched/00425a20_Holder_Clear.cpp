// STATUS: MATCH (VS2005 real STL, nested sink l_vws; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Destroys a record that holds an array of pairs of shared texts.
// NAME: TextPairsRecord_Destroy_00425a20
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
typedef std::vector<WS> X;
typedef std::list<X, GameAlloc<X> > M;

typedef void (M::*PF1)(); PF1 U1() { return &M::clear; }
void U2(M* l) { l->~M(); }
typedef void (M::*PF2)(const X&); PF2 U3() { return &M::push_back; }
PF2 U4() { return &M::push_front; }
typedef M::iterator (M::*PF3)(M::iterator); PF3 U5() { return &M::erase; }
typedef M::iterator (M::*PF4)(M::iterator, M::iterator); PF4 U6() { return &M::erase; }
typedef M::iterator (M::*PF5)(M::iterator, const X&); PF5 U7() { return &M::insert; }
PF1 U8() { return &M::pop_front; }
PF1 U9() { return &M::pop_back; }
void U10(M* d, const M& s) { new (d) M(s); }
void U11(M& d, const M& s) { d = s; }

// FUNCTION: 00425a20 ?destroy@?$GameAlloc@U_Node@?$_List_nod@V?$vector@UWS@@V?$allocator@UWS@@@std@@@std@@V?$GameAlloc@V?$vector@UWS@@V?$allocator@UWS@@@std@@@std@@@@@std@@@@QAEXPAU_Node@?$_List_nod@V?$vector@UWS@@V?$allocator@UWS@@@std@@@std@@V?$GameAlloc@V?$vector@UWS@@V?$allocator@UWS@@@std@@@std@@@@@std@@@Z
void tw2_anchor_00425a20() {}
