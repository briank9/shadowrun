// STATUS: MATCH
// Map_FindOrInsertByKey: std::map<Moniker-like key, 24-byte POD> operator[] (real VS2005 <xtree>, _SECURE_SCL 0).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Returns the entry of a player in a sorted tree and creates it when it is missing.
// NAME: PlayerMap_FindOrAdd_006a3f90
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

struct IdPart { unsigned __int64 v; };
struct MonikerBase { virtual void f0(); int d[16]; };
struct Key : IdPart, MonikerBase {
  virtual void f1();
  bool operator<(const Key& o) const {
    const IdPart* b = &o; const IdPart* a = this;
    return a->v < b->v;
  }
};
struct Val {
  int a, b, c, d, e, f;
  Val() : a(0), b(0), c(0), d(0), e(0), f(0) {}
};

typedef std::map<Key, Val, std::less<Key>, GameAlloc<std::pair<const Key, Val> > > M;

// FUNCTION: 006a3f90 ??A?$map@UKey@@UVal@@U?$less@UKey@@@std@@V?$GameAlloc@U?$pair@$$CBUKey@@UVal@@@std@@@@@std@@QAEAAUVal@@ABUKey@@@Z
Val& Use(M& m, const Key& k) { return m[k]; }
