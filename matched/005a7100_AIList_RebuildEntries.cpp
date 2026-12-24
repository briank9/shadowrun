// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Moves the living members of a squad to the squad that is set as the next one.
// NAME: gaia::Squad::MoveMembersToNextSquad
// AI::RebuildEntries (0x5a7100): resolves the target handle, then moves idle entries of the id list (+0x8c) into a temporary list and back; busy entries get the state output.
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

#define V5(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4();
#define V10(n) V5(n##a) V5(n##b)
struct Obj {
  V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i)   // 90
  V5(j) virtual void j5(); virtual void j6(); virtual void j7(); virtual void j8();   // 99
  virtual bool IsBusy();          // 0x18c
  virtual void k0(); virtual void k1(); virtual void k2(); virtual void k3();
  virtual void Assign(void* out); // 0x1a0
  unsigned id;
};

typedef std::list<unsigned, GameAlloc<unsigned> > L;
struct IdList : L {
  int cursor;
  IdList() : cursor(-1) {}
  ~IdList();               // 0x480fc0
  int Count();             // 0x4808c0
  Obj* GetNth(int n);      // 0x480a20
  void Remove(Obj* o);     // 0x480b20
};
struct StateSet {
  void* GetOutputForMode(Obj* o);   // 0x588470
};

struct AI {
  char pad0[0x8c];
  IdList list;             // +0x8c
  char pad9c[0x284 - 0x9c];
  StateSet states;         // +0x284
  char pad285[0x35c - 0x285];
  unsigned handle;         // +0x35c
  void RebuildEntries();
};

// FUNCTION: 005a7100
void AI::RebuildEntries() {
  void* out = states.GetOutputForMode(Resolve(&g_HandleTable[handle & 0xffff], handle));
  IdList tmp;
  while (list.Count()) {
    Obj* o = list.GetNth(0);
    if (o && o->IsBusy()) {
      o->Assign(out);
    } else {
      tmp.push_back(o ? o->id : 0);
      list.Remove(o);
    }
  }
  while (tmp.Count()) {
    Obj* o = tmp.GetNth(0);
    tmp.Remove(o);
    list.push_back(o ? o->id : 0);
  }
}
