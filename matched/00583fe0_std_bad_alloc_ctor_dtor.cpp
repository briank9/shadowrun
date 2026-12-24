// STATUS: MATCH (one volatile store turns off stack packing: each of the 4 bad_alloc temps gets its own slot)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates the thread that searches paths and places for characters ("Path Manager").
// NAME: gaia::PathManager::PathManager
// gaia::PathManager constructor: TriggeredThread("Path Manager") base, singleton store, two critical sections,
// four heap-allocated vector<void*> members, two flag bytes.
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* g_gaiaHeap;   // 0x1279c10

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

template<int N> struct Tag { };
template<int N> inline void* operator new(unsigned int n, Tag<N>) {
  void* p = Mem_AllocWithTlsHeap(n, g_gaiaHeap);
  if (!p) throw std::bad_alloc();
  return p;
}

struct CS { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CS* cs);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* sa, int manual, int initial, const char* name);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);

typedef std::vector<void*, GameAlloc<void*> > V;

namespace Generic {
struct Thread {
  int pad_4[6];
  Thread(const char* name);   // 0x47aa80
  virtual ~Thread();
};
struct TriggeredThread : Thread {
  void* event;                // +0x1c
  TriggeredThread(const char* name) : Thread(name) { event = CreateEventA(0, 0, 0, 0); }
  virtual ~TriggeredThread() { CloseHandle(event); }
};
}

namespace gaia {
struct PathManager : Generic::TriggeredThread {
  V* listA;      // +0x20
  V* listC;      // +0x24
  V* listB;      // +0x28
  V* listD;      // +0x2c
  CS csA;        // +0x30
  CS csB;        // +0x48
  bool reset;    // +0x60
  bool busy;     // +0x61
  PathManager();
  virtual ~PathManager();
};
extern PathManager* g_pathManager;

// FUNCTION: 00583fe0
PathManager::PathManager() : Generic::TriggeredThread("Path Manager") {
  g_pathManager = this;
  InitializeCriticalSection(&csB);
  InitializeCriticalSection(&csA);
  Tag<0> t0; Tag<1> t1; Tag<2> t2; Tag<3> t3;
  *(V* volatile*)&listA = new (t0) V;
  listC = new (t1) V;
  listB = new (t2) V;
  listD = new (t3) V;
  busy = false;
  reset = false;
}
}
