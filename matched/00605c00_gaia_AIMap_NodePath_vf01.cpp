// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Path search along map nodes: lists the nodes that can be reached from a node on foot, by a jump or in another way that is allowed.
// NAME: gaia::AIMap::NodePath::GetNeighbours
// gaia::AIMap_NodePath::vf01 (0x605c00): collect the node ids of a map cell (links, then flag-gated slot groups) with a type per id.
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

typedef std::vector<int, GameAlloc<int> > IV;

struct Elem { int id; int pad; IV v; };   // 0x18
struct MapData {
  char pad0[8];
  Elem e[10];   // +0x8
  int a[3];     // +0xf8
  int b[6];     // +0x104
  int c[10];    // +0x11c
  int d[6];     // +0x144
};
MapData* AIMap_GetData(int key);   // 0x5eab80

__forceinline void Add(IV* out, int id) { out->push_back(id); }

namespace gaia {
struct AIMap_NodePath {
  char pad0[0x168];
  unsigned flags;
  bool Bit(int n) const { return (flags >> n) & 1; }
  bool vf01(int key, IV* out, int** types);
};

// FUNCTION: 00605c00
bool AIMap_NodePath::vf01(int key, IV* out, int** types) {
  int n = 0;
  MapData* m = AIMap_GetData(key);
  for (int i = 0; i < 10; i++) {
    if (m->e[i].v.size() != 0) {
      Add(out, m->e[i].id);
      (*types)[n++] = 0;
    }
  }
  for (int i = 0; i < 3; i++) {
    if (m->a[i] != -1) {
      Add(out, m->a[i]);
      (*types)[n++] = 0;
    }
  }
  if (Bit(0)) {
    for (int i = 0; i < 6; i++) {
      if (m->b[i] != -1) {
        Add(out, m->b[i]);
        (*types)[n++] = 1;
      }
    }
  }
  if (Bit(1)) {
    for (int i = 0; i < 10; i++) {
      if (m->c[i] != -1) {
        Add(out, m->c[i]);
        (*types)[n++] = 2;
      }
    }
  }
  if (Bit(2)) {
    for (int i = 0; i < 6; i++) {
      if (m->d[i] != -1) {
        Add(out, m->d[i]);
        (*types)[n++] = 3;
      }
    }
  }
  return true;
}
}
