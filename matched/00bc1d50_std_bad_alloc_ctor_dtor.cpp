// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Constructor of a cache of spare objects: creates its table of limits and its table of kept objects.
// NAME: Connect_NodeCache_ctor
// Connect::NodeCache constructor: vptr, then new std::set<> (game allocator) at +4 and +8.
#define _SECURE_SCL 0
#include <set>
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

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
template<int N> struct V {
  char* str;
  char rest[N];
  long* Rc() const { return (long*)(str - 4); }
  ~V() {
    if (str != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(str - 4, DAT_011e86d8);
  }
};
template<int N> struct VLess { bool operator()(const V<N>&, const V<N>&) const { return false; } };
typedef std::set<V<24>, VLess<24>, GameAlloc<V<24> > > M1;
typedef std::set<V<16>, VLess<16>, GameAlloc<V<16> > > M2;

inline void* operator new(size_t n) {
  void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
  if (!p) throw std::bad_alloc();
  return p;
}
inline void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

namespace Connect {
struct NodeCache {
  M1* m1;   // +4
  M2* m2;   // +8
  NodeCache();
  virtual ~NodeCache();
};

// FUNCTION: 00bc1d50
NodeCache::NodeCache() {
  m1 = new M1;
  m2 = new M2;
}
}
