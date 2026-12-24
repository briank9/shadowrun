// STATUS: MATCH (VS2005 real STL instantiation, xvvn3; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Frees a range of lists of numbers.
// NAME: NumberLists_DestroyRange_004826f0
#define _SECURE_SCL 0
#include <vector>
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
  __declspec(noinline) pointer allocate(size_type n) {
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
typedef std::vector<int, GameAlloc<int> > E0;
struct E : E0 { };
typedef std::vector<E, GameAlloc<E> > M;


void U1(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }
typedef M::iterator (M::*PF1)(M::iterator, const E&); PF1 U2() { return &M::insert; }
typedef void (M::*PF2)(unsigned int); PF2 U3() { return &M::reserve; }
typedef void (M::*PF3)(unsigned int, E); PF3 U4() { return &M::resize; }
typedef void (M::*PF4)(const E&); PF4 U5() { return &M::push_back; }
void U6(M& v, M::iterator w, E* a, E* b) { v.insert(w, a, b); }
typedef M::iterator (M::*PF5)(M::iterator); PF5 U7() { return &M::erase; }
typedef M::iterator (M::*PF6)(M::iterator, M::iterator); PF6 U8() { return &M::erase; }
void U9(M* d, const M& s) { new (d) M(s); }
void U10(M& d, const M& s) { d = s; }
typedef void (M::*PF7)(unsigned int, const E&); PF7 U11() { return &M::assign; }
void U12(M* d) { d->~M(); }
typedef void (M::*PF8)(unsigned int); PF8 U13() { return &M::resize; }
void U14(M& v, M::const_iterator a, M::const_iterator b) { v.insert(v.end(), a, b); }

// FUNCTION: 004826f0 ??$_Destroy_range@UE@@V?$GameAlloc@UE@@@@@std@@YAXPAUE@@0AAV?$GameAlloc@UE@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
void stl_anchor_004826f0() {}
