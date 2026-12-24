// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] A* search: empties all lists for a new search.
// NAME: gaia::AIUtil_AStar::Reset
#define _SECURE_SCL 0
#include <vector>
#include <new>
#include <hash_map>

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
typedef stdext::hash_map<unsigned int, int, UIntHash, GameAlloc<std::pair<const unsigned int, int> > > Map;

struct Pathfind {
  char pad_0[0x14];
  int count;                 // 0x14
  char pad_18[0x30 - 0x18];
  Map bins[4];               // 0x30
  void ResetLists();         // 0x603030
  void InitBins();
};

// FUNCTION: 00604480
void Pathfind::InitBins() {
  count = 0;
  for (int i = 0; i < 4; i++)
    bins[i].clear();
  ResetLists();
}
