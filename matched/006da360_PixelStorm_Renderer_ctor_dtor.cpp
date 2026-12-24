// STATUS: MATCH
// PixelStorm::Renderer ctor: out-of-line base ctor (EH state 0 = base dtor 0x6eb640), real VS2005 std::list
// member at +0x40 (game allocator; out-of-line _Buynode 0x6da120), zeroed fields. Cookie comes from the real STL.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Particles] Creates the settings for drawing particles.
// NAME: PixelStorm::Renderer::Renderer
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

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Base {
  Base(int a);                 // 0x6eb620
  virtual ~Base();             // 0x6eb640
  char pad_4[0x3c];
};

namespace PixelStorm {
struct Renderer : Base {
  std::list<int, GameAlloc<int> > m_list;   // +0x40
  int pad_4c[4];
  int f_5c, f_60, f_64, f_68, f_6c, f_70, f_74, f_78, f_7c, f_80, f_84;
  Renderer(int a);
  virtual ~Renderer();
};
}

// FUNCTION: 006da360
PixelStorm::Renderer::Renderer(int a) : Base(a) {
  f_60 = 0; f_64 = 0; f_68 = 0; f_6c = 0; f_70 = 0; f_74 = 0; f_78 = 0; f_7c = 0; f_80 = 0; f_84 = 0;
  f_5c = 0;
}
