// STATUS: 55.7% structure right; stack-slot packing and loop register choice still differ from the original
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

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05();
  virtual bool v06();   // 0x18
  virtual void v07();   // 0x1c
};
struct Handle { unsigned h; };
typedef std::list<Handle, GameAlloc<Handle> > L;

struct HandleList {
  L list;
  int CountValid() throw();
  bool PruneStale();
};

struct LNode { LNode* next; LNode* prev; Handle v; };
struct LRaw { int alloc; LNode* head; unsigned size; };
struct IdIter {
  L* list;
  LNode* cur;
  IdIter(L* l) : list(l), cur(0) {}
  IdIter& First();     // 0x4ecc10
  Obj* AdvanceValid(); // 0x4ecb40
  void Release() {
    LNode* p = cur;
    LNode* n = p->next;
    if (p != ((LRaw*)list)->head) {
      p->prev->next = n;
      n->prev = p->prev;
      Mem_FreeOrRelease(p, DAT_011e86d8);
      --((LRaw*)list)->size;
    }
    cur = n;
  }
};

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

struct Guard {
  char* cs;
  Guard(char* c) { cs = c; EnterCriticalSection((_CRITICAL_SECTION*)c); InterlockedIncrement((long*)(c + 0x18)); }
  ~Guard() { char* c = cs; InterlockedDecrement((long*)(c + 0x18)); LeaveCriticalSection((_CRITICAL_SECTION*)c); }
};

__int64 __stdcall w_QueryPerformanceCounter(void);
double __cdecl Math_ScaleInt64ToFloat(const __int64* p);
void __cdecl TestNodeList_Clear();
inline double Now() { __int64 t = w_QueryPerformanceCounter(); return Math_ScaleInt64ToFloat(&t); }

namespace sr {
struct ObjectManager {
  char pad_4[0x4c];
  HandleList handles;   // 0x50
  int pad_5c;
  char lk[0x1c];        // 0x60
  virtual bool vf05();
  int Count() { Guard g(lk); return handles.CountValid(); }
};

// FUNCTION: 004ed9f0
bool ObjectManager::vf05()
{
  int budget = Count();
  budget -= 0x40;
  double start = Now();
  TestNodeList_Clear();
  Guard g(lk);
  if (!handles.PruneStale()) {
    IdIter it(&handles.list);
    it.First();
    for (Obj* o = it.AdvanceValid(); o != 0; o = it.AdvanceValid()) {
      it.Release();
      if (!o->v06())
        o->v07();
      if (budget <= 0) {
        if (Now() - start > 0.0005)
          break;
      }
      budget--;
    }
    return true;
  }
  return false;
}
}
