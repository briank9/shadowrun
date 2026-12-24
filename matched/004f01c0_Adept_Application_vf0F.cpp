// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Handles all waiting messages of an object and frees them.
// NAME: Adept::Receiver::ProcessMessages
#define _SECURE_SCL 0
#include <list>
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

#include <vector>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_012790a4;

struct Item;
typedef std::vector<Item*, GameAlloc<Item*> > ItemVec;

struct VecGuard {
  ItemVec* c;
  ItemVec::iterator it;
  VecGuard(ItemVec* v) : c(v) {
    EnterCriticalSection(&DAT_012790a4);
    it = v->begin();
  }
  ~VecGuard() { LeaveCriticalSection(&DAT_012790a4); }
};

namespace Adept {
struct Application {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
  virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void vf0F();
  virtual void v10(Item* p);
  int pad_4[2];
  ItemVec items;   // 0x0c
};

// FUNCTION: 004f01c0
void Application::vf0F()
{
  VecGuard g(&items);
  while (g.it != g.c->end()) {
    Item* p = *g.it;
    v10(p);
    Mem_FreeOrRelease(p, DAT_011e86d8);
    g.c->erase(g.it);
  }
}
}
