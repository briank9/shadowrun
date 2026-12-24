// STATUS: MATCH (real VS2005 std::list iterator, _SECURE_SCL 0, /MD; value = handle struct with inline Get())
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Goes on to the next object of a list that still exists.
// NAME: HandleList::Iterator_Next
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

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
typedef std::list<Hnd, GameAlloc<Hnd> > HList;
struct Pool { HList list; Pool* nextFree; };

extern char g_poolLock[];
extern Pool* g_freePools;

struct PoolIter {
  Pool* pool;
  HList::iterator it;
  PoolIter* Pool_ReleaseNodes();
};

// FUNCTION: 00480d20
PoolIter* PoolIter::Pool_ReleaseNodes() {
  for (++it; it != pool->list.end(); ++it) {
    if (it->Get() != 0)
      break;
    EnterCriticalSection(g_poolLock);
    if (pool->nextFree == (Pool*)-1) {
      pool->nextFree = g_freePools;
      g_freePools = pool;
    }
    LeaveCriticalSection(g_poolLock);
  }
  return this;
}
