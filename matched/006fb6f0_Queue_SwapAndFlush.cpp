// STATUS: MATCH
// scoped CS lock, flip volatile buffer index, push all ints of vector<int,GameAlloc>, then if(!empty()) clear() (real VS2005 <vector>)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Changes over to the other of the two lists of HUD drawing work and frees the pieces that were drawn already.
// NAME: HudRenderer::SwapLists
#define _SECURE_SCL 0
#include <vector>
#include <new>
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

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

typedef std::vector<int, GameAlloc<int> > IV;

struct Queue {
  char pad_0[0x38];
  IV buf[2];                 // 0x38
  _CRITICAL_SECTION cs;      // 0x58
  volatile int cur;          // 0x70
  void Push(int v) throw();  // 0x6fb4a0
  void SwapAndFlush();
};

// FUNCTION: 006fb6f0
void Queue::SwapAndFlush()
{
  ScopedLock lock(&cs);
  cur = 1 - cur;
  for (IV::iterator it = buf[cur].begin(); it != buf[cur].end(); ++it)
    Push(*it);
  IV& v = buf[cur];
  if (!v.empty()) v.clear();
}
