// STATUS: MATCH (VS2005 real STL instantiation, mW12; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Adds an entry to a sorted tree unless its text key is already there.
// NAME: TextTree_InsertUnique_005ba2a0
#define _SECURE_SCL 0
#include <map>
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

struct T { int a; char b[4]; };
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WStr {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WStr(const WStr& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  ~WStr() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8); }
};
struct WLess { bool operator()(const WStr& a, const WStr& b) const { return wcscmp(a.s, b.s) < 0; } };
typedef std::map<WStr, T, WLess, GameAlloc<std::pair<const WStr, T> > > M;
typedef WStr KT;


void U1(M& m, const M::value_type& v) { m.insert(v); }
void U2(M& m, M::iterator h, const M::value_type& v) { m.insert(h, v); }
typedef M::iterator (M::*PF1)(const KT&); PF1 U3() { return &M::find; }
PF1 U4() { return &M::lower_bound; }
PF1 U5() { return &M::upper_bound; }
T& U6(M& m, const KT& k) { return m[k]; }
void U7(M& m, M::iterator a, M::iterator b) { m.erase(a, b); }
void U8(M& m, M::iterator a) { m.erase(a); }
typedef void (M::*PF2)(); PF2 U9() { return &M::clear; }
typedef M::size_type (M::*PF3)(const KT&); PF3 U10() { return &M::erase; }
void U11(M* d) { d->~M(); }
void U12(M* d, const M& s) { new (d) M(s); }
void U13(M& d, const M& s) { d = s; }
typedef std::pair<M::iterator,M::iterator> (M::*PF4)(const KT&); PF4 U14() { return &M::equal_range; }
typedef M::size_type (M::*PF5)(const KT&) const; PF5 U15() { return &M::count; }

// FUNCTION: 005ba2a0 ?insert@?$_Tree@V?$_Tmap_traits@UWStr@@UT@@UWLess@@V?$GameAlloc@U?$pair@$$CBUWStr@@UT@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UWStr@@UT@@UWLess@@V?$GameAlloc@U?$pair@$$CBUWStr@@UT@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBUWStr@@UT@@@2@@Z
void stl_anchor_005ba2a0() {}
