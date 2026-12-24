// STATUS: MATCH
// Under the object's critical section: free every entry of two std::list<Entry*> (entry + its two buffers), then clear them.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Particles] Empties the lists of the manager for effects with very many particles.
// NAME: PixelStorm::ParticleManager::Clear
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_01941a14;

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

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Entry { int f0; void* a; void* b; };
typedef std::list<Entry*, GameAlloc<Entry*> > EntryList;

static __forceinline void FreeAll(EntryList& l) {
  for (EntryList::iterator it = l.begin(); it != l.end(); ++it) {
    Entry* e = *it;
    Mem_FreeOrRelease(e->a, DAT_01941a14);
    Mem_FreeOrRelease(e->b, DAT_01941a14);
    Mem_FreeOrRelease(e, DAT_01941a14);
  }
  l.clear();
}

struct Lists {
  int pad_0[3];
  EntryList l0;              // +0x0c (head +0x10)
  EntryList l1;              // +0x18 (head +0x1c)
  int pad_24[8];
  _CRITICAL_SECTION cs;      // +0x44
  void ClearLocked();
};

// FUNCTION: 006b2a00 ?ClearLocked@Lists@@QAEXXZ
void Lists::ClearLocked() {
  ScopedLock lock(&cs);
  FreeAll(l1);
  FreeAll(l0);
}
