// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] A* search: frees all nodes and the result of the last search.
// NAME: gaia::AIUtil_AStar::ClearNodes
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

struct Node { Node* next; Node* prev; void* val; };
struct PList {
  int al; Node* head; int size;
  void clear();
};

struct Pathfind {
  char pad_0[0x18];
  PList open;      // 0x18
  PList closed;    // 0x24
  char pad_30[0xd0 - 0x30];
  std::vector<int*, GameAlloc<int*> > vec;   // 0xd0
  void ResetLists();
};

// FUNCTION: 00603030
void Pathfind::ResetLists() {
  for (Node* n = open.head->next; n != open.head; n = n->next)
    Mem_FreeOrRelease(n->val, DAT_011e86d8);
  open.clear();
  for (Node* n = closed.head->next; n != closed.head; n = n->next)
    Mem_FreeOrRelease(n->val, DAT_011e86d8);
  closed.clear();
  vec.clear();
}
