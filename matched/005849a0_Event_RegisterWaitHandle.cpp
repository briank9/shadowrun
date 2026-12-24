// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Puts a search for a good place on the waiting list, once only, and wakes the path thread.
// NAME: gaia::PathManager::AddSearch
#define _SECURE_SCL 0
#include <vector>
// Event_RegisterWaitHandle: under the lock, skip items already pending; if already active just touch it,
// else push it on the active list, touch it and signal the worker event.
struct Item { void Touch(); };   // 0x5d1a90
typedef Item* E;
#include <vector>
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
  __declspec(noinline) pointer allocate(size_type n) {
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

typedef std::vector<E, GameAlloc<E> > V;

struct CRITSEC { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITSEC*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITSEC*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);

struct Worker {
  char pad0[0x1c];
  void* event;      // +0x1c
  V* active;        // +0x20
  V* pending;       // +0x24
  int pad28[2];
  CRITSEC cs;       // +0x30
  int pad48[6];
  volatile bool stopped;     // +0x60
  void Register(Item* p);
};

// FUNCTION: 005849a0
void Worker::Register(Item* p) {
  if (stopped) return;
  EnterCriticalSection(&cs);
  V* pv = pending;
  if (pv != 0) {
    for (V::iterator it = pv->begin(); it != pv->end(); ++it)
      if (*it == p) goto leave;
  }
  {
    V* av = active;
    for (V::iterator it = av->begin(); it != av->end(); ++it)
      if (*it == p) { p->Touch(); goto leave; }
  }
  active->push_back(p);
  p->Touch();
  LeaveCriticalSection(&cs);
  SetEvent(event);
  return;
leave:
  LeaveCriticalSection(&cs);
}
