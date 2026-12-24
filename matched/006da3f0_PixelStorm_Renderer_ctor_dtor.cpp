// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Particles] Destroys the settings for drawing particles.
// NAME: PixelStorm::Renderer::~Renderer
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


struct Item { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
              virtual void s5(); virtual void s6(); virtual void Stop(); };
struct Res { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void Release(); };
struct TableRef { int p; ~TableRef(); };

struct Base {
  Base(int a);                 // 0x6eb620
  virtual ~Base();             // 0x6eb640
  char pad_4[0x3c];
};

namespace PixelStorm {
struct Renderer : Base {
  std::list<Item*, GameAlloc<Item*> > m_list;   // +0x40
  int pad_4c[7];
  Res* r68; Res* r6c; Res* r70; Res* r74; Res* r78; Res* r7c;
  TableRef t80;
  TableRef t84;
  virtual ~Renderer();
};
}

// FUNCTION: 006da3f0 ??1Renderer@PixelStorm@@UAE@XZ
PixelStorm::Renderer::~Renderer() {
  for (std::list<Item*, GameAlloc<Item*> >::iterator it = m_list.begin(); it != m_list.end(); ) {
    (*it)->Stop();
    it = m_list.erase(it);
  }
  r6c->Release();
  r70->Release();
  r74->Release();
  r78->Release();
  r7c->Release();
  r68->Release();
}
