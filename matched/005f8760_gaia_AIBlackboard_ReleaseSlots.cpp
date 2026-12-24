// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys the memory of an AI with all its notes.
// NAME: gaia::AIBlackboard::~AIBlackboard
// gaia::AIBlackboard destructor: frees the node chain (next at +0x10) of every bucket, clears the bucket
// vector (erase(begin,end) -> memmove_s), then the vector member's _Tidy frees the storage.
#define _SECURE_SCL 0
#include <vector>
#include <new>
struct Node { char pad[0x10]; Node* next; };
extern void* g_MemPool;
void __stdcall Mem_FreeOrRelease(void* p, void* pool) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);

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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_MemPool);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_MemPool); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

namespace gaia {
struct AIBlackboard {
  virtual ~AIBlackboard();
  int field_4;
  std::vector<Node*, GameAlloc<Node*> > buckets;
};

// FUNCTION: 005f8760
AIBlackboard::~AIBlackboard() {
  for (std::vector<Node*, GameAlloc<Node*> >::iterator it = buckets.begin(); it != buckets.end(); ++it) {
    Node* n = *it;
    while (n != 0) {
      Node* nx = n->next;
      Mem_FreeOrRelease(n, g_MemPool);
      n = nx;
    }
  }
  buckets.clear();
}
}
