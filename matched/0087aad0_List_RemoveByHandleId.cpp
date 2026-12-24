// STATUS: MATCH
// DOES: [Engine] Finds the list entry whose handle resolves to the given object, takes it out of the list, cleans up and destroys the object it holds and frees the entry.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <list>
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

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14();
  virtual void v15();                            // +0x54
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Handle { unsigned h; Obj* Get(); };
struct Item { unsigned h; short w4; Handle h8; };
struct Pool { void Cleanup(Obj* o); };
extern Pool* g_pool;

struct ItemRef {
  Item* p;
  ItemRef(Item* x) : p(x) {}
  Item* operator->() const { return p; }
  Item* Get() const { return p; }
  bool operator==(const ItemRef& o) const { return p == o.p; }
};
typedef std::list<ItemRef, GameAlloc<ItemRef> > L;

__forceinline Obj* ResolveItem(const ItemRef& v) {
  volatile HandleEntry* q = &g_HandleTable[v->h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  HandleEntry e;
  const unsigned& hh = v.p->h; ((volatile HandleEntry&)e).obj = o; *(volatile unsigned*)&e.tag = t;
  unsigned __int64 a = *(unsigned __int64*)&e >> 32; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Owner {
  char pad[0xe4];
  L items;                                       // +0xe4, head at +0xe8
  void RemoveById(Obj* id);
};

// FUNCTION: 0087aad0
void Owner::RemoveById(Obj* id) {
  for (L::iterator it = items.begin(); it != items.end(); ++it) {
    ItemRef v = *it;
    if (ResolveItem(v) == id) {
      Item* p = v.p;
      items.remove(v);
      Obj* o = p->h8.Get();
      if (o) {
        if (p->w4 == 0) g_pool->Cleanup(o);
        o->v15();
      }
      Mem_FreeOrRelease(p, DAT_011e86d8);
      return;
    }
  }
}
