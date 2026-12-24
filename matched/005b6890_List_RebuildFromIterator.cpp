// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Hands all triggers of a list over to another list.
// NAME: gaia::TriggerList::MoveTo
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

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
struct Obj { int vt; unsigned h; };
struct Handle {
  unsigned h;
  Handle(Obj* t) { if (t != 0) h = t->h; else h = 0; }
};

typedef std::list<Handle, GameAlloc<Handle> > L;

struct Cache {
  L list;
};

struct CacheIter {
  Cache* cache;
  L::iterator it;
  CacheIter(Cache* c) : cache(c), it() {}
  void Reset();       // 0x480c70
  Obj* FindNext();    // 0x480de0
};

struct Owner {
  char pad_0[0xc];
  Cache cache;        // 0xc
  void Rebuild(L* out);
};

__forceinline void MoveAll(CacheIter& ci, L* out) {
  for (Obj* e = ci.FindNext(); e != 0; e = ci.FindNext()) {
    out->push_back(Handle(e));
    ci.it = ci.cache->list.erase(ci.it);
  }
}

// FUNCTION: 005b6890
void Owner::Rebuild(L* out) {
  CacheIter ci(&cache);
  ci.Reset();
  MoveAll(ci, out);
}
