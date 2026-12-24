// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Makes the next numbered world update out of the collected updates.
// NAME: WorldChangeList_CreateVersion
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#define _SECURE_SCL 0
#include <vector>
#include <new>
#include <string.h>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1

inline void* operator new(size_t n) {
  void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
  if (!p) throw std::bad_alloc();
  return p;
}
inline void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
inline void* operator new[](size_t n) {
  void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
  if (!p) throw std::bad_alloc();
  return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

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
  __declspec(noinline) pointer allocate(size_type n) {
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

template<class T> struct Array {
  T* data;
  int capacity;
  T& At(int i) { return data[i]; }
  T& operator[](unsigned i) { return data[i]; }
  __forceinline void Resize(int n)
  {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

struct Item {
  int v;
  int pad_4;
  unsigned idx;
  unsigned Idx() const { return idx; }
};

struct Node {
  std::vector<int, GameAlloc<int> > v;
  int pad_10[3];
  Node(unsigned i);                                   // 0x861ce0
  void Reserve(int n);                                // 0x946630
};

struct Graph {
  Array<Node*> nodes;
  Array<int> arr2;
  unsigned count;
};

struct Factory {
  Graph* Create(int a, int b);                        // 0x862250
};

struct Src {
  unsigned char b0, b1;
  char pad_2[6];
  Item** items;
  int pad_c;
  unsigned nItems;
  unsigned nNodes;
  Graph* Build(Factory* f);
  Item* It(unsigned i) const { return J_(items[i]); }
  unsigned NI() const { return nItems; }
  unsigned NN() const { return nNodes; }
};

// FUNCTION: 009467d0
Graph* Src::Build(Factory* f)
{
  Graph* g = f->Create(b0, b1);
  g->count = nItems;
  g->nodes.Resize(NN());
  g->arr2.Resize(NI());
  if (NI() != 0 && NN() != 0) {
    for (unsigned i = 0; i < NN(); i++)
      g->nodes[i] = new Node(i);
    int* counts = new int[nNodes];
    memset(counts, 0, J_(NN() * 4));
    for (unsigned i = 0; i < NI(); i++)
      ++counts[It(i)->Idx()];
    for (unsigned i = 0; i < NN(); i++)
      g->nodes[i]->Reserve(counts[i]);
    delete[] counts;
    for (unsigned i = 0; i < NI(); i++) {
      Item* it = It(i);
      g->nodes[it->Idx()]->v.push_back(it->v);
    }
  }
  return g;
}
