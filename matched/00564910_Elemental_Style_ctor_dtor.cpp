// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Destroys a style and its shaders.
// NAME: Elemental::Style::~Style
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

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
             virtual void v5(); virtual void v6(); virtual void v7(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(volatile HandleEntry* q, const unsigned& h) {
  Obj* o = q->obj; unsigned t = q->tag; unsigned hh = h;
  volatile HandleEntry e; e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct V {
  char* str;
  unsigned h;
  long* Rc() const { return (long*)(str - 4); }
  ~V() {
    if (str != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(str - 4, DAT_011e86d8);
  }
};
struct VLess { bool operator()(const V&, const V&) const { return false; } };
typedef std::set<V, VLess, GameAlloc<V> > M;

struct ForEach {
  M* m; M::iterator it; M::iterator end;
  ForEach(M* c) : m(c) {}
  void Begin() { it = m->begin(); end = m->end(); }
};

struct Base {
  char pad_4[0x3c];
  virtual ~Base();
};
struct TableRef {
  unsigned h;
  ~TableRef();
};

namespace Elemental {
struct Style : Base {
  virtual ~Style();
  TableRef ref_40;
  int pad_44;
  int i_48;
  int i_4c;
  M tree_50;
};

// FUNCTION: 00564910
Style::~Style()
{
  M* t = &tree_50;
  ForEach f(t);
  M::iterator e = t->end();
  f.Begin();
  for (; f.it != e; ++f.it) {
    const unsigned& h = f.it->h;
    Resolve(&g_HandleTable[h & 0xffff], h)->v7();
  }
}
}
