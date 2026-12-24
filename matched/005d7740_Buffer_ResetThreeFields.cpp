// STATUS: MATCH (VS2005 real STL instantiation, xl2; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Frees the memory of an array and leaves it empty.
// NAME: Vector_Free_005d7740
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

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o);
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
typedef std::vector<int, GameAlloc<int> > V;
typedef std::list<V, GameAlloc<V> > L;

typedef void (L::*PF1)(); PF1 U1() { return &L::clear; }
void U2(L* l) { l->~L(); }
typedef void (L::*PF2)(const V&); PF2 U3() { return &L::push_back; }
PF2 U4() { return &L::push_front; }
typedef L::iterator (L::*PF3)(L::iterator); PF3 U5() { return &L::erase; }
typedef L::iterator (L::*PF4)(L::iterator, L::iterator); PF4 U6() { return &L::erase; }
typedef L::iterator (L::*PF5)(L::iterator, const V&); PF5 U7() { return &L::insert; }
PF1 U8() { return &L::pop_front; }
PF1 U9() { return &L::pop_back; }
void U10(L* d, const L& s) { new (d) L(s); }
void U11(L& d, const L& s) { d = s; }


// FUNCTION: 005d7740 ??1_Node@?$_List_nod@V?$vector@HV?$GameAlloc@H@@@std@@V?$GameAlloc@V?$vector@HV?$GameAlloc@H@@@std@@@@@std@@QAE@XZ
void stl_anchor_005d7740() {}
