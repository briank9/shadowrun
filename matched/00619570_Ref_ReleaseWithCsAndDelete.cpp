// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Lets go of a physics shape and frees it with its file when nobody uses it any more.
// NAME: Havok_ReleaseShape
#define _SECURE_SCL 0
#include <map>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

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

struct RcObj {
  virtual ~RcObj();
  short flag;
  short rc;
};
inline void Release(RcObj* p) { if (p->flag != 0) { if (--p->rc == 0) delete p; } }

struct Owned { virtual ~Owned(); };

struct Entry {
  RcObj* a;
  RcObj* b;
  Owned* c;
  int refs;
};

typedef unsigned __int64 KT;
typedef std::map<KT, Entry*, std::less<KT>, GameAlloc<std::pair<const KT, Entry*> > > M;

struct Registry {
  M map;
  int cs[6];
};

struct Guard {
  Registry* const r;
  M::iterator it;
  __declspec(noinline) Guard(Registry* reg, const KT& k) : r(reg) { EnterCriticalSection(r->cs); it = r->map.find(k); }
  ~Guard() { LeaveCriticalSection(r->cs); }
};

struct Src { int pad[2]; KT* key; };
KT* Obj_GetKey(Src* s);
void Node_VisitRecursive(RcObj* p);
extern Registry* g_registry;

// FUNCTION: 00619570 ?Ref_ReleaseWithCsAndDelete@@YAXPAUSrc@@@Z
void Ref_ReleaseWithCsAndDelete(Src* s) {
  KT key = *Obj_GetKey(s);
  Guard g(g_registry, key);
  Entry* e = g.it->second;
  if (e->refs == 1) {
    Node_VisitRecursive(e->a);
    g.it = g.r->map.erase(g.it);
    Release(e->a);
    if (e->b) Release(e->b);
    if (--e->refs == 0) {
      if (e->c) delete e->c;
      Mem_FreeOrRelease(e, DAT_011e86d8);
    }
  } else {
    if (--e->refs == 0) {
      if (e->c) delete e->c;
      Mem_FreeOrRelease(e, DAT_011e86d8);
    }
  }
}
