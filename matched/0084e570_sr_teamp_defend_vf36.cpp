// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Starts the defence of an area: gives the squads their task and places and spreads the bots.
// NAME: sr::teamp_defend::Enter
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



struct Item {
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
  V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i) V8(j) V8(k) V8(l) V8(m)
  virtual void Apply(void* t);   // +0x1a0
};
typedef std::vector<Item*, GameAlloc<Item*> > V;
struct Member { void SetMode(int m); };     // 0x84ad40
struct Cache {
  int x;
  void* GetNth(int i);    // 0x480a20
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Member* Next();        // 0x480de0
    void Release();        // 0x480d20
};
struct Obj {
    char pad_0[0x8c];
    Cache cache;           // 0x8c
    char pad_90[0x208 - 0x90];
    int state;             // 0x208
    char pad_20c[0x24c - 0x20c];
    unsigned target;       // 0x24c
    void Collect(V* out);  // 0x8478a0
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  union EU { struct { Obj* obj; unsigned tag; } s; unsigned __int64 all; };
  volatile EU e;
  e.s.obj = o; unsigned hh = h; e.s.tag = t;
  unsigned __int64 a = e.s.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.s.obj;
  return 0;
}

namespace gaia { struct State_nullLower { char pad_0[0x40]; unsigned h; void vf36(); }; }

namespace sr {
struct teamp_defend : gaia::State_nullLower {
  void ClearEntryLists();   // 0x84e440
  void vf36();
};

// FUNCTION: 0084e570
void teamp_defend::vf36()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  gaia::State_nullLower::vf36();
  int mode = 0;
  V v;
  o->Collect(&v);
  Cache* c = &o->cache;
  for (V::iterator e = v.end(), i = v.begin(); i != e; ++i) {
    void* t = c->GetNth(0);
    (*i)->Apply(t);
  }
  switch (o->state) {
  case 6: case 9:
    mode = 2;
    break;
  case 7: case 8:
    if (Resolve(&g_HandleTable[o->target & 0xffff], o->target) == 0) mode = 2; else mode = 4;
    break;
  }
  CacheIter it(c);
  it.Reset();
  for (Member* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    e->SetMode(mode);
  }
  switch (o->state) { case 6: case 7: case 8: case 9: ClearEntryLists(); }
}
}
