// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Destroys the minion magic.
// NAME: sr::Minion::~Minion
#define _SECURE_SCL 0
#include <list>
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

struct A { int a; };
struct B { int b; };
typedef std::list<A*, GameAlloc<A*> > L1;
typedef std::list<B*, GameAlloc<B*> > L2;

namespace sr {
struct Equipment { virtual ~Equipment(); int pad[(0xd8 - 4) / 4]; };
struct Minion : Equipment {
  L1 l1;
  L2 l2;
  virtual ~Minion();
};

// FUNCTION: 0087b7e0
Minion::~Minion() {
  for (L1::iterator it = l1.begin(); it != l1.end(); ) {
    A* p = *it; ++it; Mem_FreeOrRelease(p, DAT_011e86d8);
  }
  l1.clear();
  for (L2::iterator it = l2.begin(); it != l2.end(); ) {
    B* p = *it; ++it; Mem_FreeOrRelease(p, DAT_011e86d8);
  }
  l2.clear();
}
}
