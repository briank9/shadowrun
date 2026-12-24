// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates an empty request for a place search.
// NAME: gaia::SearchRequest::SearchRequest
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

struct E24 { int d[9]; virtual ~E24(); };
struct E4 { int d; };

struct Bounds { int d[8]; Bounds(); };
struct Bits { unsigned f : 4; unsigned rest : 28; Bits() { f = 0; } };
struct Hnd { int v; Hnd(int x); };
template<class T> struct VecX {
    std::vector<T, GameAlloc<T> > v; int a; int b;
    VecX() : a(0), b(0) {}
};

struct Obj {
    Bounds b0;      // 0x00
    Bounds b1;      // 0x20
    Bounds b2;      // 0x40
    char flag;      // 0x60
    Bits bits;      // 0x64
    Hnd h;          // 0x68
    int pad6c;      // 0x6c
    VecX<E24> va;   // 0x70
    int pad88;      // 0x88
    VecX<E4> vb;    // 0x8c
    VecX<E4> vc;    // 0xa4
    Obj();
};

// FUNCTION: 005fbc90
Obj::Obj() : h(0xff)
{
    flag = 0;
}
