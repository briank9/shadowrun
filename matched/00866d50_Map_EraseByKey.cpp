// STATUS: 84.8% list iterator is in esi (original edx) and the handle chain registers follow. A volatile copy of the item pointer read back through out->handle gives the original instructions with callee-saved registers rotated (50% by bytes, matched/scratch/hard_mid3/x66g.cpp)
// DOES: [Gameplay] Finds the list item whose handle resolves to the given object, removes and frees it, and, unless another item shares its id, clears the current id and tells the owner's target that the id is gone.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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

template<class T> __forceinline T Tn(T x) { return x ? x : x; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Obj {
  virtual void v0();
};
struct Target {
  void (__thiscall Target::** vt)(int);
};
struct Item { unsigned handle; int x; __forceinline Obj* Get() { return Resolve(&g_HandleTable[handle & 0xffff], handle); } };
typedef std::list<Item*, GameAlloc<Item*> > L;

struct Owner {
  char pad_0[0x38];
  unsigned handle;
  char pad_3c[0xd8 - 0x3c];
  L list;
  char pad_e4[0xe8 - 0xe4];
  int current;
  __forceinline void Remove(Item* p) { list.remove(p); Mem_FreeOrRelease(p, DAT_011e86d8); }
  __forceinline void Remove2(Item*& q) { Item* p = q; list.remove(q); Mem_FreeOrRelease(p, DAT_011e86d8); }
  void EraseByKey(Obj* key);
};

__forceinline Obj* ResolveP(HandleEntry* p, Item*& in, Item*& out) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e; e.obj = o; out = *(Item* const volatile*)&in; e.tag = t; unsigned hh = in->handle;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj; return 0;
}
// FUNCTION: 00866d50
void Owner::EraseByKey(Obj* key) {
  Target* t = (Target*)Resolve(&g_HandleTable[handle & 0xffff], handle);
  for (L::iterator i = list.begin(); i != list.end(); ++i) {
    Item* v = *i; Item* it = v; Item* p;
    if (ResolveP(&g_HandleTable[v->handle & 0xffff], it, p) == key) {
      int x = p->x;
      list.remove(it);
      Mem_FreeOrRelease(p, DAT_011e86d8);
      if (x != -1) {
        for (L::iterator j = list.begin(); j != list.end(); ++j) if ((*j)->x == x) return;
        if (x == current) current = -1;
        (t->*(t->vt[0x2d4 / 4]))(x);
      }
      return;
    }
  }
}
