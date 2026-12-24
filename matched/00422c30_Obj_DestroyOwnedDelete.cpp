// STATUS: MATCH (dtor of a class {set<20-byte>, 2 ints, deque<void*>, int, Buf}; body = Reset())
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Destroys the parts of the dedicated server list: its tree, queue and buffer.
// NAME: ServerListData_Destroy
#define _SECURE_SCL 0
#include <map>
#include <set>
#include <deque>
#include <vector>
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

struct E { int a[1]; };
typedef std::deque<E, GameAlloc<E> > D;


struct V20 { int a[5]; bool operator<(const V20& o) const { return a[0] < o.a[0]; } };
struct Buf {
  int a; int cur; void* p; int n;
  ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct Owner {
  std::set<V20, std::less<V20>, GameAlloc<V20> > s;   // +0x00
  int f0c, f10;                                        // +0x0c
  std::deque<void*, GameAlloc<void*> > q;             // +0x14
  int f28;                                            // +0x28
  Buf buf;                                            // +0x2c
  void Reset();
  ~Owner();
};

// FUNCTION: 00422c30
Owner::~Owner() { Reset(); }
