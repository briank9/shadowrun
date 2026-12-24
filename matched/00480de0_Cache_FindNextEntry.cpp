// STATUS: MATCH
// CacheIter::FindNext: resume a Cache list walk at the stored iterator; first live handle wins.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Returns the current object of a walk through a list.
// NAME: HandleList::Iterator_Get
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

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  unsigned hh = h;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

typedef std::list<Handle, GameAlloc<Handle> > L;

struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
extern _RTL_CRITICAL_SECTION g_cacheLock;   // 01268e60
struct Cache;
extern Cache* g_dirtyHead;                  // 01268e5c

struct Cache {
  L list;
  Cache* nextDirty;
  void MarkDirty() {
    EnterCriticalSection(&g_cacheLock);
    if (nextDirty == (Cache*)-1) {
      nextDirty = g_dirtyHead;
      g_dirtyHead = this;
    }
    LeaveCriticalSection(&g_cacheLock);
  }
  Obj* FindCached();
};

struct CacheIter {
  Cache* cache;
  L::iterator it;
  Obj* FindNext();
};

// FUNCTION: 00480de0
Obj* CacheIter::FindNext() {
  for (; it != cache->list.end(); ++it) {
    Obj* o = it->Get();
    if (o != 0) return o;
    EnterCriticalSection(&g_cacheLock);
    if (cache->nextDirty == (Cache*)-1) {
      cache->nextDirty = g_dirtyHead;
      g_dirtyHead = cache;
    }
    LeaveCriticalSection(&g_cacheLock);
  }
  return 0;
}
