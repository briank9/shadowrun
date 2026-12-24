// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Looks up the areas that the script values of a squad stand for and notes them in its five lists of goals.
// NAME: gaia::Squad::ResolveGoals
// Target::RebuildLists (0x5a6d40): for five state vectors, push the output id of each element into the paired id list unless already present.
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

#include <vector>
struct Out { int vt; unsigned id; };

typedef std::list<unsigned, GameAlloc<unsigned> > L;
struct IdList : L {
  int cursor;
  bool Contains(Out* o);   // 0x480840
};
struct StateSet {
  int d[11];
  Out* GetOutputForMode(Obj* o);   // 0x588470
};
typedef std::vector<StateSet, GameAlloc<StateSet> > SV;

struct Target {
  char pad0[0x2b4];
  IdList l0;   // 0x2b4
  IdList l1;   // 0x2c4
  SV v0;       // 0x2d4
  SV v1;       // 0x2e4
  IdList l2;   // 0x2f4
  IdList l3;   // 0x304
  SV v2;       // 0x314
  SV v3;       // 0x324
  SV v4;       // 0x334
  IdList l4;   // 0x344
  char pad354[0x360 - 0x354];
  unsigned handle; // 0x360
  void RebuildLists();
};

// FUNCTION: 005a6d40
void Target::RebuildLists() {
  Obj* t = Resolve(&g_HandleTable[handle & 0xffff], handle);
  SV::iterator it;
  for (it = v0.begin(); it != v0.end(); ++it) {
    Out* o = it->GetOutputForMode(t);
    if (!l0.Contains(o)) l0.push_back(o ? o->id : 0);
  }
  for (it = v1.begin(); it != v1.end(); ++it) {
    Out* o = it->GetOutputForMode(t);
    if (!l1.Contains(o)) l1.push_back(o ? o->id : 0);
  }
  for (it = v2.begin(); it != v2.end(); ++it) {
    Out* o = it->GetOutputForMode(t);
    if (!l2.Contains(o)) l2.push_back(o ? o->id : 0);
  }
  for (it = v3.begin(); it != v3.end(); ++it) {
    Out* o = it->GetOutputForMode(t);
    if (!l3.Contains(o)) l3.push_back(o ? o->id : 0);
  }
  for (it = v4.begin(); it != v4.end(); ++it) {
    Out* o = it->GetOutputForMode(t);
    if (!l4.Contains(o)) l4.push_back(o ? o->id : 0);
  }
}
