// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys the script of a mission or cut scene with its variables and timers.
// NAME: gaia::MissCineCoreAI::~MissCineCoreAI
#define _SECURE_SCL 0
#include <set>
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
#include <vector>
#include <map>

struct E30 { E30(); ~E30(); int d[12]; };
struct VA { int a, b, c; };
struct VB { int a, b; };
struct Hnd { unsigned h; };

struct MapBlock {
  std::map<int, VB, std::less<int>, GameAlloc<std::pair<const int, VB> > > m;
  int a, b;
  MapBlock() : a(0), b(0) {}
  ~MapBlock() {}
};

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Stop();   // 0x1c
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* ResolveMid(HandleEntry* p, const unsigned& h) {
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

namespace gaia {
struct AI {
  AI(int a);
  virtual ~AI();
  char pad_4[0xac - 4];
  bool fac;
  char pad_ad[0x178 - 0xad];
};
struct MissCineCoreAI : AI {
  std::vector<VA, GameAlloc<VA> > v178;
  int f188;
  std::vector<VA, GameAlloc<VA> > v18c;
  std::vector<Hnd, GameAlloc<Hnd> > v19c;
  MapBlock mb;
  E30 arr[8];
  E30 e340;
  MissCineCoreAI(int a);
  virtual ~MissCineCoreAI();
};
// FUNCTION: 005bafc0
MissCineCoreAI::~MissCineCoreAI() {
  for (std::vector<Hnd, GameAlloc<Hnd> >::iterator it = v19c.begin(); it != v19c.end(); ++it) {
    ResolveMid(&g_HandleTable[it->h & 0xffff], it->h)->Stop();
  }
  v19c.clear();
}
}
