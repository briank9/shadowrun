// STATUS: MATCH (real VS2005 map<WS,T>::operator[]; T={float; WS2} with ctor 0x5f5eb0; WS2 copy uses a named long* r for the lea)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Finds the entry of a text key in a sorted tree, or creates an empty one.
// NAME: TextTree_FindOrCreate_005ba660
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
#include <string.h>
#pragma intrinsic(wcscmp)
struct WS2 { char* s;
  WS2(const WS2& o) : s(o.s) { if (s != 0) { long* r = (long*)(s - 4); InterlockedIncrement(r); } }
  ~WS2() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
struct T { float f; WS2 x; T(); };   // 0x5f5eb0
struct KL { bool operator()(const WS& a, const WS& b) const { return wcscmp((wchar_t*)a.s, (wchar_t*)b.s) < 0; } };
typedef std::map<WS, T, KL, GameAlloc<std::pair<const WS, T> > > M;
typedef WS KT;

// FUNCTION: 005ba660 ??A?$map@UWS@@UT@@UKL@@V?$GameAlloc@U?$pair@$$CBUWS@@UT@@@std@@@@@std@@QAEAAUT@@ABUWS@@@Z
T& U6(M& m, const KT& k) { return m[k]; }
