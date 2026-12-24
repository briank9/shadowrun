// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Tech] Creates the enhanced vision tech with its standard values.
// NAME: sr::Vision::Vision
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;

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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

namespace sr {
struct Tech {
  Tech(int p);           // 0x880f50
  virtual ~Tech();       // 0x880e20
  char pad_4[0x44];
  int field_48;
};

struct Hnd { unsigned h; Hnd() : h(0) {} };
struct Quad { int a, b, c, d; Quad() : a(0), b(0), c(0), d(0) {} };

struct Vision : Tech {
  std::list<void*, GameAlloc<void*> > list_4c;
  void* ptr_58;
  Quad* ptr_5c;
  Quad* ptr_60;
  Quad q64;
  Quad q74;
  Hnd field_84;
  Vision(int p);
  virtual ~Vision();
};

// FUNCTION: 00870ba0
Vision::Vision(int p) : Tech(p) {
  ptr_5c = &q64;
  ptr_58 = 0;
  field_48 = 0;
  ptr_60 = &q74;
}
}
