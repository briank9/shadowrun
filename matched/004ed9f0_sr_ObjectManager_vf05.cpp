// STATUS: 52.2% frame 8 bytes too big (temp1 shares the guard slot, not the iterator slot), loop regs o/list ebp/edi swapped; guard-declared-early variant matches offsets but moves the EH state store (scratch/big_1877_vf05_b.cpp)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <list>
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

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
typedef std::list<Handle, GameAlloc<Handle> > L;

struct IdIter {
  L* list;
  L::iterator it;
  IdIter(L* l) : list(l), it() { First(); }
  IdIter& First();          // 0x4ecc10
  void EraseCur() { it = list->erase(it); }
  Obj* AdvanceValid();      // 0x4ecb40
};

struct ObjV {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual bool IsDone();    // 0x18
  virtual void Finish();    // 0x1c
};

struct HSet {
  L l;
  int CountValid() throw();         // 0x4ec980
  bool PruneStale();        // 0x4ec7f0
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Mutex {
  char cs[0x18];
  long count;
  void Lock() { EnterCriticalSection(cs); InterlockedIncrement(&count); }
  void Unlock() { InterlockedDecrement(&count); LeaveCriticalSection(cs); }
};
struct Guard {
  Mutex* m;
  Guard(Mutex* x) : m(x) { x->Lock(); }
  ~Guard() throw() { m->Unlock(); }
};

__int64 __cdecl w_QueryPerformanceCounter(void);   // 0x671b90
double __cdecl Math_ScaleInt64ToFloat(__int64* p); // 0x671bd0
inline double Time_Now() { __int64 t = w_QueryPerformanceCounter(); return Math_ScaleInt64ToFloat(&t); }
void Fn6ae7b0();                                   // 0x6ae7b0

namespace sr {
struct ObjectManager {
  char pad0[0x50];
  HSet objs;                // +0x50
  char pad5c[0x60 - 0x5c];
  Mutex mtx;                // +0x60
  bool vf05();
  int Count() { Guard g(&mtx); return objs.CountValid(); }
};

// FUNCTION: 004ed9f0
bool ObjectManager::vf05()
{
  int n = Count() - 0x40;
  double start = Time_Now();
  Fn6ae7b0();
  Guard g(&mtx);
  if (!objs.PruneStale()) {
    IdIter it(&objs.l);
    Obj* o;
    while ((o = it.AdvanceValid()) != 0) {
      it.EraseCur();
      ObjV* v = (ObjV*)o;
      if (!v->IsDone())
        v->Finish();
      if (n <= 0 && Time_Now() - start > 0.0005)
        break;
      --n;
    }
    return true;
  }
  return false;
}
}
