// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Copies the list of live objects of the world for the coming step.
// NAME: gaia::gaiaWorld::CopyLiveObjects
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

struct Obj { int pad_0; unsigned h; };
struct HandleEntry { Obj* obj; unsigned tag; };
struct Handle { unsigned h; };

typedef std::list<Handle, GameAlloc<Handle> > L;
typedef std::list<unsigned, GameAlloc<unsigned> > UL;

struct LiveIter {
  L* list;
  L::iterator it;
  LiveIter(L* l) : list(l), it() {}
  LiveIter& First();
  LiveIter& Next();
  Obj* AdvanceValid();
};

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct Lock {
  _CRITICAL_SECTION cs;
  long count;
};

struct ScopedLock {
  Lock* lk;
  ScopedLock(Lock* l) { lk = l; EnterCriticalSection(&l->cs); InterlockedIncrement(&l->count); }
  ~ScopedLock() { InterlockedDecrement(&lk->count); LeaveCriticalSection(&lk->cs); }
};

struct Queue {
  char pad_0[0xdc];
  L live;          // 0xdc
  char pad_e8[4];
  Lock lock;       // 0xec
  UL out;          // 0x108
  void FlushLocked();
};

// FUNCTION: 004f3350
void Queue::FlushLocked()
{
  out.clear();
  ScopedLock g(&lock);
  LiveIter it(&live);
  it.First();
  while (Obj* o = it.AdvanceValid()) {
    it.Next();
    out.push_back(o ? o->h : 0);
  }
}
