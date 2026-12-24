// STATUS: MATCH (real VS2005 set, _SECURE_SCL 0, /MD; {set*, iterator} walker with noinline Inc)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Lights] From time to time throws away remembered line-of-sight results that are older than ten seconds and cancels their open ray tests.
// NAME: LightRayCache_RemoveOld
#define _SECURE_SCL 0
#include <set>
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

struct V { int a; float t; int b[3]; int id; };
struct VLess { bool operator()(const V&, const V&) const { return false; } };
typedef std::set<V, VLess, GameAlloc<V> > M;

struct Slots { void ClearIfMatchId(int id); };
extern Slots* g_slots;

struct Timer {
  char pad[0x28c];
  int tick;
  float time;
  M entries;
  void TickEntryCleanup();
};

struct It : M::iterator {
  It() {}
  It(const M::iterator& o) : M::iterator(o) {}
  __declspec(noinline) void Inc() { ++*(M::iterator*)this; }
};
struct Walk { M* m; It it; Walk(M& c) : m(&c), it(c.begin()) {} };

// FUNCTION: 007a8860
void Timer::TickEntryCleanup() {
  if (tick == 0) {
    Walk w(entries);
    while (w.it != w.m->end()) {
      if (time - w.it->t > 10.0) {
        if (w.it->id != -1) g_slots->ClearIfMatchId(w.it->id);
        w.it = w.m->erase(w.it);
      } else {
        w.it.Inc();
      }
    }
    tick = 100;
  } else {
    tick--;
  }
}
