// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Creates the empty packed state of a match (teams, players and numbers).
// NAME: PCNetwork::MatchState::MatchState
#define _SECURE_SCL 0
#include <map>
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

struct V1 { int a[26]; };   // pair<const int, V1> = 0x6c
struct V2 { int a[78]; };   // pair<const int, V2> = 0x13c
typedef std::map<int, V1, std::less<int>, GameAlloc<std::pair<const int, V1> > > M1;
typedef std::map<int, V2, std::less<int>, GameAlloc<std::pair<const int, V2> > > M2;
typedef std::map<int, int, std::less<int>, GameAlloc<std::pair<const int, int> > > M3;

struct Registry {
  int a;
  int b;
  M1 m1;
  M2 m2;
  M3 m3;
  Registry();
  void Clear();
};

// FUNCTION: 0067ff50
Registry::Registry() {
  Clear();
}
