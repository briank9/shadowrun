// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Moves the picture effects of the camera (colour and brightness changes) forward in time and removes finished ones.
// NAME: sr::srMultipassCamera::UpdateTonemapEvents
// NOTE: the barrier in both arms of `if (p)` in EraseAt makes no code; it only keeps the compiler from sharing &p->prev.
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern const float g_eps;   // 0.0001f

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

struct Handle { unsigned h; };
typedef std::list<Handle, GameAlloc<Handle> > L;
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
struct RawNode { RawNode* next; RawNode* prev; };
struct LX : L {
  __forceinline void EraseAt(L::iterator& w) {
    RawNode* p = (RawNode*)w._Mynode();
    RawNode* n = p->next;
    if (w._Mynode() != _Myhead) {
      RawNode* p = (RawNode*)w._Mynode();
      if (p) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); }
      p->prev->next = n;
      RawNode* pv = p->prev;
      p->next->prev = pv;
      Mem_FreeOrRelease(p, DAT_011e86d8);
      --_Mysize;
    }
    w = L::iterator((_Nodeptr)n);
  }
};

struct Obj { char pad_0[0x74]; float f74; float f78; };


struct __declspec(align(8)) IdIter {
  L* list;
  L::iterator it;
  IdIter(L* l) : list(l), it() {}
  void First();          // 0x4f78a0
  void Next();           // 0x4f7b00
  Obj* AdvanceValid();   // 0x4f7bb0
  void Erase() { ((LX*)list)->EraseAt(it); }
};

struct Timer { void Advance(float dt); };   // 0x56cef0

struct Mgr {
  char pad_0[0x450];
  Timer timer;                    // 0x450
  char pad_451[0x478 - 0x451];
  L list;                         // 0x478
  char pad_484[4];
  _CRITICAL_SECTION cs;           // 0x488
  void FlushExpiredEntries(int unused, float dt);
};

// FUNCTION: 0072b450
void Mgr::FlushExpiredEntries(int unused, float dt)
{
  ScopedLock lock(&cs);
  IdIter it(&list);
  it.First();
  Obj* o;
  while ((o = it.AdvanceValid()) != 0) {
    float d = o->f74;
    if (!(d > g_eps)) d = 1.0f;
    float r = o->f78 / d;
    if (r < 1.0f) it.Next();
    else it.Erase();
  }
  timer.Advance(dt);
}
