// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Destroys a list of areas that was loaded from a file and lets go of them.
// NAME: gaia::AreaOpFile::~AreaOpFile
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
struct Releasable {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};
struct HandleEntry { Releasable* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Releasable* ResolveH2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Releasable* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Hnd { unsigned h; };
namespace gaia {
struct AreaOp {
  virtual ~AreaOp();
  int a, b;
};
struct AreaOpFile : AreaOp {
  std::vector<Hnd, GameAlloc<Hnd> > handles;
  virtual ~AreaOpFile();
};
// FUNCTION: 0059d1d0
AreaOpFile::~AreaOpFile() {
  for (std::vector<Hnd, GameAlloc<Hnd> >::iterator it = handles.begin(); it != handles.end(); ++it)
    ResolveH2(&g_HandleTable[it->h & 0xffff], it->h)->Release();
  handles.clear();
}
}
