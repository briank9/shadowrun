// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Removes all notes that are out of date from the memory of an AI.
// NAME: gaia::AIBlackboard::RemoveExpired
#define _SECURE_SCL 0
#include <vector>
#include <new>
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
struct Node { char pad[8]; double t; Node* next; };
struct Owner { char pad[0x30]; double now; };
struct AIBlackboard {
  virtual void vf00();
  Owner* owner;
  std::vector<Node*, GameAlloc<Node*> > buckets;
  void vf09();
};

// FUNCTION: 005f7fe0
void AIBlackboard::vf09() {
  int n = (int)buckets.size();
  for (int i = 0; i < n; ++i) {
    Node* p = buckets[i];
    if (p != 0) {
      do {
        Node* q = p->next;
        if (q != 0 && q->t != 0.0 && q->t < owner->now) {
          p->next = q->next;
          Mem_FreeOrRelease(q, g_MemPool);
        }
        p = p->next;
      } while (p != 0);

      Node* f = buckets[i];
      if (f->t != 0.0 && f->t < owner->now) {
        buckets[i] = f->next;
        Mem_FreeOrRelease(f, g_MemPool);
      }
    }
  }
}
}
