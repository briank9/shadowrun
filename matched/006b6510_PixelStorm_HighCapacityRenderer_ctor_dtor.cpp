// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Particles] Destroys the settings of an effect with very many particles.
// NAME: PixelStorm::HighCapacityRenderer::~HighCapacityRenderer
// PixelStorm::HighCapacityRenderer destructor: frees a buffer (+0x140), releases a handle reference (+0x50),
// then the members std::list (+0x14c) and TableRef (+0x148), then the base dtor (0x6b91c0).
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* g_1941a14;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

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

struct V { int a; };
typedef std::list<V, GameAlloc<V> > L;

struct RefObj {
  char pad_0[0xc];
  long refs;
  void Destroy();                                   // 0x46d8c0
};
struct HandleEntry { RefObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

__forceinline RefObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  RefObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct TableRef {
  unsigned h;
  ~TableRef();                                      // 0x40155f
};

namespace PixelStorm {
struct RendererBase {
  char pad_4[0x4c];
  unsigned h50;
  char pad_54[0x140 - 0x54];
  virtual ~RendererBase();                          // 0x6b91c0
};

struct HighCapacityRenderer : RendererBase {
  void* f140;
  int pad_144;
  TableRef ref;     // +0x148
  L list;           // +0x14c
  virtual ~HighCapacityRenderer();
};

// FUNCTION: 006b6510
HighCapacityRenderer::~HighCapacityRenderer() {
  if (f140) Mem_FreeOrRelease(f140, g_1941a14);
  RefObj* p = Resolve(&g_HandleTable[h50 & 0xffff], h50);
  if (p != 0 && InterlockedDecrement(&p->refs) == 0) p->Destroy();
  h50 = 0;
}
}
