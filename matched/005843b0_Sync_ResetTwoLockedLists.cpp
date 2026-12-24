// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Stops the path thread from taking new searches and empties its waiting lists.
// NAME: gaia::PathManager::CancelAll
#define _SECURE_SCL 0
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
#include <vector>

struct CS { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS* cs);

typedef std::vector<void*, GameAlloc<void*> > V;

struct Sync {
  char pad_0[0x20];
  V* listA;      // +0x20
  int pad_24;
  V* listB;      // +0x28
  int pad_2c;
  CS csA;        // +0x30
  CS csB;        // +0x48
  bool reset;    // +0x60
  void ResetTwoLockedLists();
};

// FUNCTION: 005843b0
void Sync::ResetTwoLockedLists()
{
  reset = true;
  EnterCriticalSection(&csA);
  if (listA) listA->clear();
  LeaveCriticalSection(&csA);
  EnterCriticalSection(&csB);
  if (listB) listB->clear();
  LeaveCriticalSection(&csB);
}
