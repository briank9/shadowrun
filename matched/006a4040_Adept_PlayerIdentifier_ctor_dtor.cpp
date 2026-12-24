// STATUS: MATCH (VS2005 std::map<Identifier,Value>::operator[], real <xtree>, _SECURE_SCL 0, /MD)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Returns the entry of a player in a sorted tree and creates it when it is missing.
// NAME: PlayerMap_FindOrAdd_006a4040
#define _SECURE_SCL 0
#include <map>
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

struct Pair { unsigned __int64 v; };
struct IdHead {
  virtual void v0();
  int data[0x10];
};
struct Identifier : Pair, IdHead {
  virtual void v0();
};
inline bool operator<(const Identifier& a, const Identifier& b) {
  const Pair* pb = &b; const Pair* pa = &a; return pa->v < pb->v;
}
struct Value { int d[0xe8 / 4]; };

typedef std::map<Identifier, Value, std::less<Identifier>, GameAlloc<std::pair<const Identifier, Value> > > M;

// FUNCTION: 006a4040
Value& Use(M& m, const Identifier& k) { return m[k]; }
