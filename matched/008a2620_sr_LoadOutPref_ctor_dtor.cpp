// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Destroys the list of what a bot likes to buy.
// NAME: sr::LoadOutPref::~LoadOutPref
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
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};
struct E16 { int a, b, c, d; };
struct E20 { int a, b, c, d, e; };
namespace sr {
struct LoadOutPrefBase {
  virtual ~LoadOutPrefBase();
  int f4[5];
};
struct LoadOutPref : LoadOutPrefBase {
  std::vector<E16, GameAlloc<E16> > v18;
  int pad_28[2];
  std::vector<E20, GameAlloc<E20> > v30;
  int pad_40[2];
  std::vector<Obj*, GameAlloc<Obj*> > objs;
  virtual ~LoadOutPref();
};
// FUNCTION: 008a2620
LoadOutPref::~LoadOutPref() {
  std::vector<Obj*, GameAlloc<Obj*> >::iterator e = objs.end();
  for (std::vector<Obj*, GameAlloc<Obj*> >::iterator it = objs.begin(); it != e; ++it)
    (*it)->Release();
  objs.clear();
}
}
