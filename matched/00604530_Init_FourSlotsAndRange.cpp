// STATUS: MATCH (VOL_(start) = s: one volatile store turns off stack packing, tag bytes get own slots)
// gaia::AIUtil_AStar search init. The original keeps the dead STL iterator-tag byte stores; any volatile local (here the
// vector-clear tag) makes cl keep the STL's own tag stores too.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] A* search: searches the way from one node to another with a limit of steps.
// NAME: gaia::AIUtil_AStar::Search
#define _SECURE_SCL 0
#include <vector>
#include <new>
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
typedef stdext::hash_set<unsigned int, UIntHash, GameAlloc<unsigned int> > Map;

extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, size_t dstSize, const void* src, size_t count);
struct Src;
struct Tag { char c; };
struct Tag2 { char c; };

template<class T> struct RawVec {
  int al; T* first; T* last; T* end;
};

struct HSet : Map {
  typedef Map::iterator It;
  __forceinline void Clear() {
    _List.clear();
    RawVec<It>* v = (RawVec<It>*)&_Vec;
    It tmp = end();
    It* l = v->last; It* f = v->first;
    if (f != l) {
      It* d = stdext::unchecked_copy(l, v->last, f);
      v->last = d;
    }
    _Vec.insert(std::vector<It, GameAlloc<It> >::iterator(v->first), 9, tmp);
    _Mask = 1;
    _Maxidx = 1;
  }
};

struct UVec : std::vector<unsigned, GameAlloc<unsigned> > {
  __forceinline void Clear() {
    unsigned* l = _Mylast; unsigned* f = _Myfirst;
    if (f != l) {
      int n = _Mylast - l;
      volatile Tag t; t.c = 0;
      unsigned* r = f + n;
      if (n > 0) memmove_s(f, n * sizeof(unsigned), l, n * sizeof(unsigned));
      _Mylast = r;
    }
  }
};

namespace gaia {
struct AIUtil_AStar {
  virtual void v00();
  bool done;               // 0x04
  unsigned start;          // 0x08
  unsigned goal;           // 0x0c
  int arg;                 // 0x10
  int steps;               // 0x14
  char pad_18[0x30 - 0x18];
  HSet maps[4];            // 0x30, stride 0x28
  UVec path;               // 0xd0
  void Push(unsigned id, const Src* src, int k);   // 0x603e70
  int Process();                                    // 0x6041e0
  int Init(unsigned s, unsigned g, int a);
};

template<class T> __forceinline volatile T& VOL_(T& x) { return (volatile T&)x; }
// FUNCTION: 00604530 ?Init@AIUtil_AStar@gaia@@QAEHIIH@Z
int AIUtil_AStar::Init(unsigned s, unsigned g, int a)
{
  for (int i = 0; i < 4; i++)
    maps[i].Clear();
  path.Clear();
  VOL_(start) = s;
  goal = g;
  arg = a;
  steps = 0;
  done = false;
  if (s == g) {
    path.push_back(s);
    path.push_back(g);
    return 1;
  }
  Push(s, 0, 0);
  for (int i = 0; i < 4; i++)
    maps[i].insert(s);
  return Process();
}
}
