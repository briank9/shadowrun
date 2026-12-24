// STATUS: MATCH
// Real VS2005 std::map (map<u64,Val,GameAlloc>, as 0049c630) + std::list<Obj*> push_back (_SECURE_SCL 0, /MD).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Lists another small part of the loaded resources on every call, so that the whole cache is gone through bit by bit.
// NAME: ResourceCache_CollectSlice
#define _SECURE_SCL 0
#include <map>
#include <list>
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct Obj { char pad_0[0x10]; unsigned __int64 id; };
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

struct TableRef { unsigned h; };
struct Val { TableRef ref; int d; };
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
typedef std::map<unsigned __int64, Val, std::less<unsigned __int64>, GameAlloc<std::pair<const unsigned __int64, Val> > > Map;
typedef std::list<Obj*> ObjList;
struct Lock {
    char cs[0x18];
    long count;                 // +0x18
    void Acquire() { EnterCriticalSection(cs); InterlockedIncrement(&count); }
    void Release() { InterlockedDecrement(&count); LeaveCriticalSection(cs); }
};
struct Cache {
    Map items;
    Lock lock;                  // +0xc
};
struct Guard {
    Cache* c;
    Map::iterator it;
    Guard(Cache* cache) {
        c = cache;
        cache->lock.Acquire();
        it = cache->items.begin();
    }
    ~Guard() { c->lock.Release(); }
};
extern Cache* g_cache;          // 0x127795c

// FUNCTION: 0049cae0
bool HashTable_RehashBuckets(int* counter, ObjList* out) {
  int old = *counter;
  if (++*counter == 0x133) *counter = 0;
  Guard g(g_cache);
  while (g.it != g.c->items.end()) {
    TableRef& r = g.it->second.ref;
    ++g.it;
    Obj* o = Resolve(&g_HandleTable[r.h & 0xffff], r.h);
    if (o->id % 0x133 == old)
      out->push_back(o);
  }
  return !out->empty();
}
