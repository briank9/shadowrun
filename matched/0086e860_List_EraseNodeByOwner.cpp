// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Removes a tree of life from the list and gives the held essence back.
// NAME: sr::TreeOfLife::RemoveTree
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
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Obj {
  virtual void v0();
  void ClearFour();   // 0x8dd180
};
struct Target {
  void (__thiscall Target::** vt)(int);
};
struct Item { unsigned handle; int x; };
typedef std::list<Item*, GameAlloc<Item*> > L;

struct Owner {
  char pad_0[0x38];
  unsigned handle;
  char pad_3c[0xd8 - 0x3c];
  L list;
  void EraseByOwner(Obj* owner, bool clear);
};

// FUNCTION: 0086e860
void Owner::EraseByOwner(Obj* owner, bool clear) {
  if (clear) owner->ClearFour();
  for (L::iterator i = list.begin(); i != list.end(); ++i) {
    Item* it = *i;
    if (Resolve(&g_HandleTable[it->handle & 0xffff], it->handle) == owner) {
      Target* t = (Target*)Resolve(&g_HandleTable[handle & 0xffff], handle);
      (t->*(t->vt[0x2d4 / 4]))(it->x);
      list.erase(i);
      Mem_FreeOrRelease(it, DAT_011e86d8);
      return;
    }
  }
}
