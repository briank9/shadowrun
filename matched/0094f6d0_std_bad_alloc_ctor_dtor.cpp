// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Tells a player who joins a running match the teams of all players.
// NAME: sr::PlayerAlignmentChange::QueueAll
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_01942e4c;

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

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct Entry;
struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};


extern void* vt_ThisChange;      // 0xf5f554
struct Pair { int lo; int hi; Pair() { lo = 0; hi = 0x80000000; } };
struct IdHead {
  virtual void v0();
  char valid;
  char pad_5[0x48 - 5];
  IdHead() { valid = 0; }
};
struct Identifier : Pair, IdHead {
  virtual void v0();
  void Set(const Identifier& id) { const Pair* p = &id; lo = p->lo; hi = p->hi; valid = 0; }
};
struct Entry { char pad_0[0x10]; Identifier id; char pad_60[0x128 - 0x60]; int f128; };

struct StateOfTheWorldChange {
  virtual void v0();
  char flag;
  int id;
  StateOfTheWorldChange();       // 0x938e00
};

namespace sr {
struct PlayerAlignmentChange : StateOfTheWorldChange {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01942e4c);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_01942e4c); }
  int pad_c;
  Identifier ident;              // +0x10
  int f_60;
  int f_64;
  PlayerAlignmentChange(Entry* s, int v) {
    ident.Set(s->id);
    f_60 = v;
    flag = 1;
  }
  virtual void v0();
};
}

struct World { char pad[0x9c]; char cache[1]; };
extern World* g_world;

struct Target {
  std::list<sr::PlayerAlignmentChange*, GameAlloc<sr::PlayerAlignmentChange*> > list;
  _CRITICAL_SECTION cs;
};

// FUNCTION: 0094f6d0
void CollectPlayers(Target* t) {
  CacheIter it((Cache*)g_world->cache);
  it.Reset();
  Entry* e;
  for (e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    sr::PlayerAlignmentChange* p = new sr::PlayerAlignmentChange(e, e->f128);
    EnterCriticalSection(&t->cs);
    t->list.push_back(p);
    LeaveCriticalSection(&t->cs);
  }
}
