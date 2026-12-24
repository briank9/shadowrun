// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Puts a path search on the waiting list, once only, and wakes the path thread.
// NAME: gaia::PathManager::AddPath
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
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);

struct Item { void Clear(); };
typedef std::vector<Item*, GameAlloc<Item*> > V;

struct Sync {
  char pad_0[0x1c];
  void* ev;      // +0x1c
  char pad_20[8];
  V* listA;      // +0x28
  V* listB;      // +0x2c
  CS csA;        // +0x30
  CS csB;        // +0x48
  volatile bool reset;    // +0x60
  void AddHandleAndSignal(Item* p);
};

// FUNCTION: 00584ab0 ?AddHandleAndSignal@Sync@@QAEXPAUItem@@@Z
void Sync::AddHandleAndSignal(Item* p)
{
  if (reset) return;
  EnterCriticalSection(&csB);
  if (listB) {
    for (V::iterator it = listB->begin(); it != listB->end(); ++it)
      if (*it == p) goto leave;
  }
  for (V::iterator it = listA->begin(); it != listA->end(); ++it)
    if (*it == p) { p->Clear(); goto leave; }
  listA->push_back(p);
  p->Clear();
  LeaveCriticalSection(&csB);
  SetEvent(ev);
  return;
leave:
  LeaveCriticalSection(&csB);
}
