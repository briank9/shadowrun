// STATUS: MATCH
// Elemental::Mode::~Mode: notify every resolved handle object that is not registered in g_owner's map
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Destroys a shader choice and lets go of shaders that are not in the common list.
// NAME: Elemental::Mode::~Mode
#define _SECURE_SCL 0
#include <map>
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

struct Inner;
typedef std::map<unsigned __int64, Inner*, std::less<unsigned __int64>,
                 GameAlloc<std::pair<const unsigned __int64, Inner*> > > EntryMap;

struct Lock {
  void Enter();   // 0xbbb660
  void Leave();   // 0xbbb6a0
};

struct Owner {
  EntryMap map;   // 0
  Lock lock;      // 0xc
};

struct LockedFind {
  Owner* g;
  EntryMap::iterator it;
  LockedFind(Owner* o, const unsigned __int64& k) { g = o; o->lock.Enter(); it = o->map.find(k); }
  ~LockedFind() { g->lock.Leave(); }
};

extern Owner* g_owner;   // 0x01279b0c

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Detach();   // 0x1c
  int pad_4[2];
  unsigned __int64 key;    // +0x10
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_handleTable[];

static __forceinline Obj* Resolve(volatile HandleEntry* q, unsigned h) {
  Obj* o = q->obj; unsigned t = q->tag; unsigned hh = h;
  volatile HandleEntry e; e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return *(Obj* const*)&e.obj;
  return 0;
}

struct Item { unsigned h; int v; };
struct ItemArr {
  Item* data;
  int count;
  ~ItemArr();   // 0x5602e0
};

namespace Elemental {
struct ModeBase {
  virtual ~ModeBase();   // 0x46dee0
  int pad_4[2];
};
struct Mode : ModeBase {
  ItemArr arr[3];   // +0x0c
  virtual ~Mode();
};
}

// FUNCTION: 005617c0
Elemental::Mode::~Mode() {
  for (int k = 0; k < 3; k++) {
    for (int i = 0; i < arr[k].count; i++) {
      unsigned* ph = &arr[k].data[i].h;
      Obj* o = Resolve(&g_handleTable[*ph & 0xffff], *ph);
      if (o) {
        if (g_owner) {
          LockedFind g(g_owner, o->key);
          if (g.it == g.g->map.end() || g.it->second == 0)
            o->Detach();
        } else {
          o->Detach();
        }
      }
    }
  }
}
