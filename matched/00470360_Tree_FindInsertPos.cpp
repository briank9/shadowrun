// STATUS: MATCH (VS2005 real std::map<K{__int64,__int64},24-byte>::insert, _SECURE_SCL 0, GameAlloc)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Adds an entry to a sorted tree of texts with 16-byte ids unless the id is there already.
// NAME: GuidTextTree_InsertUnique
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

struct K {
  __int64 a; __int64 b;
  bool operator<(const K& o) const { if (a == o.a) return b < o.b; return a < o.a; }
};
struct T { int d[6]; };
typedef std::map<K, T, std::less<K>, GameAlloc<std::pair<const K, T> > > M;

// FUNCTION: 00470360 ?insert@?$_Tree@V?$_Tmap_traits@UK@@UT@@U?$less@UK@@@std@@V?$GameAlloc@U?$pair@$$CBUK@@UT@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UK@@UT@@U?$less@UK@@@std@@V?$GameAlloc@U?$pair@$$CBUK@@UT@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBUK@@UT@@@2@@Z
void U1(M& m, const M::value_type& v) { m.insert(v); }
