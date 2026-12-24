// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Tells a player who joins a running match all human players who are connected to the world.
// NAME: sr::PlayerConnectToWorldChange::QueueAll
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

struct Entry {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
  virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
  virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
  virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
  virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
  virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec(); virtual void vf0(); virtual void vf4();
  virtual bool IsPlayer();
};

namespace Adept {
struct PlayerIdentifier {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01942e4c);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_01942e4c); }
  PlayerIdentifier(Entry* e, int f);   // 0x949090
  int d[0x68 / 4];
};
}

struct World { char pad[0x9c]; char cache[1]; };
extern World* g_world;

struct Target {
  std::list<Adept::PlayerIdentifier*, GameAlloc<Adept::PlayerIdentifier*> > list;
  _CRITICAL_SECTION cs;
};

// FUNCTION: 0094f840
void CollectPlayers(Target* t) {
  CacheIter it((Cache*)g_world->cache);
  it.Reset();
  __declspec(align(8)) Entry* e;
  for (e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e != 0 && e->IsPlayer()) {
      Adept::PlayerIdentifier* p = new Adept::PlayerIdentifier(e, 1);
      EnterCriticalSection(&t->cs);
      t->list.push_back(p);
      LeaveCriticalSection(&t->cs);
    }
  }
}
