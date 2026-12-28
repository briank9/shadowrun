// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Gets memory for a number of 336-byte records from the heap of the network manager; throws an error when there is none.
// NAME: Record336_Allocate_0067ae60
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_0193e158;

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
  __declspec(noinline) pointer allocate(size_type n, const void*) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_0193e158);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_0193e158); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct E { int a[0x150 / 4]; };
typedef std::vector<E, GameAlloc<E> > M;

// FUNCTION: 0067ae60
GameAlloc<E>::pointer (__thiscall *pfn_alloc)(GameAlloc<E>*, GameAlloc<E>::size_type, const void*) = 0;
void stl_anchor_0067ae60(GameAlloc<E>& a, unsigned n) { a.allocate(n, 0); }
