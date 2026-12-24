// STATUS: MATCH
// Queues an sr change (type 10..19 via HasA/GetA, then 0..8 via HasB/GetB) for every cached world entity into a locked change list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Tells a player who joins a running match the magic and tech all players own.
// NAME: sr::PlayerInventoryChange::QueueAll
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
struct Entry {
  char pad_0[0x10]; Identifier id;
  bool HasA(int k);    // 0x77d040
  int GetA(int k);     // 0x77bd70
  bool HasB(int k);    // 0x77d060
  int GetB(int k);     // 0x77bdc0
};
struct StateOfTheWorldChange {
  virtual void v0();
  char flag;
  int id;
  StateOfTheWorldChange();       // 0x938e00
};
namespace sr {
struct TypedChange : StateOfTheWorldChange {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01942e4c);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_01942e4c); }
  int pad_c;
  Identifier ident;              // +0x10
  int isA;                       // +0x60
  int f_64;                      // +0x64
  int typeB;                     // +0x68
  int typeA;                     // +0x6c
  int value;                     // +0x70
  int f_74;
  __forceinline TypedChange(Entry* s, int k, int v) {
    flag = 1;
    ident.Set(s->id);
    f_64 = 0;
    if (k >= 10 && k <= 19) { typeA = k; isA = 1; }
    else { typeB = k; isA = 0; }
    value = v;
  }
  virtual void v0();
};
}
struct World { char pad[0x9c]; char cache[1]; };
extern World* g_world;

struct Target {
  std::list<sr::TypedChange*, GameAlloc<sr::TypedChange*> > list;
  _CRITICAL_SECTION cs;
};

// FUNCTION: 00950040
void QueueTypedChanges(Target* t) {
  CacheIter it((Cache*)g_world->cache);
  it.Reset();
  Entry* e;
  for (e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    for (int i = 0; i < 10; i++) {
      int k = i + 10;
      if (e->HasA(k)) {
        int v = e->GetA(k);
        sr::TypedChange* p = new sr::TypedChange(e, k, v);
        EnterCriticalSection(&t->cs);
        t->list.push_back(p);
        LeaveCriticalSection(&t->cs);
      }
    }
    for (int k = 0; k < 9; k++) {
      if (e->HasB(k)) {
        int v = e->GetB(k);
        sr::TypedChange* p = new sr::TypedChange(e, k, v);
        EnterCriticalSection(&t->cs);
        t->list.push_back(p);
        LeaveCriticalSection(&t->cs);
      }
    }
  }
}
