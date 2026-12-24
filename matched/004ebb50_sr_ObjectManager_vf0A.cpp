// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Deletes the waiting jobs that are no longer needed.
// NAME: sr::ObjectManager::DeleteDeadJobs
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

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Obj { virtual ~Obj(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool IsDead(); };

namespace sr {
struct ObjectManager {
  int pad_4;
  _CRITICAL_SECTION cs;   // 0x08
  char pad_20[0x60];
  std::list<Obj*, GameAlloc<Obj*> > list;  // 0x80
  virtual void vf09();
  virtual void vf0A();
};

// FUNCTION: 004ebb50
void ObjectManager::vf0A()
{
  ScopedLock lock(&cs);
  std::list<Obj*, GameAlloc<Obj*> >::iterator it = list.begin();
  std::list<Obj*, GameAlloc<Obj*> >::iterator e = list.end();
  while (it != e) {
    Obj* o = *it;
    if (o->IsDead()) {
      delete o;
      it = list.erase(it);
    } else {
      ++it;
    }
  }
}
}
