// STATUS: 73.4% GetCost takes (const unsigned& id, const Src* const& src) -> right length; still this/src esi<->edi swapped, id hoisted to ebp at entry (orig reloads it per call path), vcall paths merged A+B instead of B+C
// DOES: [AI] A* search: works out the cost of a node from its parent, and unless the node is already in the open set, allocates a search node with its costs and parent and inserts it.
// NAME: gaia::AIUtil_AStar::Push
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// gaia::AIUtil_AStar open-list insert: cost = vf2(id, from, ref, &w, k); if id not yet in maps[k], build a node,
// insert it into the cost-sorted open list (dropping it if the id is already queued) and record id in maps[k].
#define _SECURE_SCL 0
#include <new>
#include <list>
#include <hash_set>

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

struct UIntHash {
  enum { bucket_size = 4, min_buckets = 8 };
  size_t operator()(const unsigned int& k) const { return (size_t)k ^ 0xdeadbeef; }
  bool operator()(const unsigned int& a, const unsigned int& b) const { return a < b; }
};
typedef stdext::hash_set<unsigned int, UIntHash> Map;
struct FVal { float v; FVal() {}
  FVal& operator=(float x) { v = x; return *this; } FVal(float x) : v(x) {} };

struct Src {
  int id;
  int pad4;
  float w;
  int* ref;
};

struct Node {
  int id;
  float cost;
  FVal w;
  const Src* parent;
  Node() { cost = 0.0f; parent = 0; id = -1; w = 0.0f; }
  __forceinline void Set(int i, FVal ww, float c, const Src* p) { id = i; w = ww; cost = c; parent = p; }
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
typedef std::list<Node*, GameAlloc<Node*> > OpenList;

namespace gaia {
struct AIUtil_AStar {
  virtual void v00();
  virtual void v01();
  virtual float Cost(unsigned id, int from, int ref, float* w, int k);
  char pad_4[0x18 - 4];
  OpenList open;     // 0x18
  char pad_24[0x30 - 0x24];
  Map maps[1];       // 0x30, stride 0x28
  void Push(unsigned id, const Src* src, int k);
  __forceinline float GetCost(const unsigned& id, const Src* const& src, float* w, int k) {
    float r;
    if (src) {
      *w = src->w;
      if (src->ref)
        r = Cost(id, src->id, *src->ref, w, k);
      else
        r = Cost(id, src->id, -1, w, k);
    } else
      r = Cost(id, -1, -1, w, k);
    return r;
  }
};

// FUNCTION: 00603e70
void AIUtil_AStar::Push(unsigned id, const Src* src, int k)
{
  float w = 0.0f;
  float cost = GetCost(id, src, &w, k);
  if (maps[k].find(id) != maps[k].end()) return;
  Node* n = new Node;
  n->Set(id, w, cost, src);
  OpenList::iterator it = open.begin();
  for (; it != open.end() && !((*it)->cost > cost); ++it) {
    if ((*it)->id == (int)id) { delete n; return; }
  }
  open.insert(it, n);
  maps[k].insert(id);
}
}
