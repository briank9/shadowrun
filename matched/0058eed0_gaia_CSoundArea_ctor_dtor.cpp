// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Destroys a mission with its areas, encounters and trigger lists.
// NAME: gaia::gaiaMission::~gaiaMission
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
  __declspec(noinline) pointer allocate(size_type n) {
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

struct Obj {
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
  virtual void vf04(); virtual void vf05(); virtual void vf06();
  virtual void Release();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj;
  unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
typedef std::vector<Handle, GameAlloc<Handle> > Handles;

struct NodeCache {
  ~NodeCache();
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct Queue { int data[4]; void Drain_00481030(); ~Queue(); };
struct Holder {
  int pad;
  void* data;
  ~Holder() { Clear(); }
  void Clear() { if (data) Mem_FreeOrRelease(data, DAT_011e86d8); }
};
struct Listener : Holder {
  virtual void Notify();
  ~Listener() {}
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct Manager { void SetMission(int); };
extern Manager* g_manager;
struct Mission { virtual ~Mission(); char pad[0x6c]; };

namespace gaia {
struct gaiaMission : Mission {
  Handles v70;
  NodeCache* cache;
  char pad84[0xc];
  Queue queue, second;
  Handles vb0, vc0;
  Handles entries[8];
  Listener* listener;
  Handles v154;
  virtual ~gaiaMission();
};

// FUNCTION: 0058eed0
gaiaMission::~gaiaMission() {
  delete cache;
  for (int i = 0; i < 8; ++i) {
    Handles& vec = entries[i];
    for (Handles::iterator it = vec.begin(), end = vec.end(); it != end; ++it)
      it->Get()->Release();
    vec.clear();
  }
  queue.Drain_00481030();
  if (g_manager) g_manager->SetMission(0);
  delete listener;
}
}
