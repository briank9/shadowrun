// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Tech] Destroys the enhanced vision tech.
// NAME: sr::Vision::~Vision
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;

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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void Release();   // +0x1c
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Pool {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual bool IsActive();   // +0x80
  void ReleaseNodeByKey(Obj* o);   // 0x7c5910
};
struct Table { Pool* GetEntryIfValidB(); };   // 0x71eac0
struct World { char pad_0[0xf90]; Table table; Table* Tbl() { return &table; } };
struct Handle { unsigned h; World* Get(); };   // 0x71ea70

namespace sr {
struct Tech {
  Tech(int p);           // 0x880f50
  virtual ~Tech();       // 0x880e20
  char pad_4[0x24];
  Handle owner;          // +0x28
  char pad_2c[0x1c];
  int field_48;
};

struct Buf {
  int a, b;
  void* p;
  int d;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};

struct Vision : Tech {
  std::list<void*, GameAlloc<void*> > list_4c;
  void* ptr_58;
  void* ptr_5c;
  void* ptr_60;
  Buf q64;
  Buf q74;
  unsigned h;            // +0x84
  Vision(int p);
  virtual ~Vision();
};

// FUNCTION: 00870c70
Vision::~Vision() {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) {
    Pool* p = owner.Get()->Tbl()->GetEntryIfValidB();
    if (p && p->IsActive())
      p->ReleaseNodeByKey(o);
    o->Release();
  }
}
}
