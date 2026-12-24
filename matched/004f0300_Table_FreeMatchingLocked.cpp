// STATUS: MATCH
// Real size 296 (TSV 283). Template 004f01c0 (VecGuard + real VS2005 vector::erase) + mid-order handle Resolve.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Removes an object from all lists of listeners.
// NAME: Adept::Receiver::StopListening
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
#include <vector>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01279088;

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

struct Item {
  int pad_0[2];
  unsigned h;   // 0x08
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
typedef std::vector<Item*, GameAlloc<Item*> > ItemVec;

struct VecGuard {
  ItemVec* c;
  ItemVec::iterator it;
  VecGuard(ItemVec* v) : c(v) {
    EnterCriticalSection(&DAT_01279088);
    it = v->begin();
  }
  ~VecGuard() { LeaveCriticalSection(&DAT_01279088); }
};

struct TreeNode {
  char pad_0[0x14];
  TreeNode* parent;     // 0x14
  char pad_18[0x30 - 0x18];
  ItemVec items;        // 0x30
  bool IsAncestorOf(TreeNode* other);
};
extern TreeNode* DAT_01279084;

struct Obj {
  int pad_0[2];
  TreeNode* node;       // 0x08
  void FreeMatchingLocked();
};

// FUNCTION: 004f0300
void Obj::FreeMatchingLocked()
{
  TreeNode* n = node;
  while (n->IsAncestorOf(DAT_01279084)) {
    VecGuard g(&n->items);
    while (g.it != g.c->end()) {
      Item* p = *g.it;
      if (p->Get() == this) {
        Mem_FreeOrRelease(p, DAT_011e86d8);
        g.c->erase(g.it);
      } else {
        ++g.it;
      }
    }
    n = n->parent;
  }
}
