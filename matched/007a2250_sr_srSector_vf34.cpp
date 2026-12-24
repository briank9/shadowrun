// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Adds a part to a map sector and enters it into the light manager, so that it is lit.
// NAME: sr::srSector::AddPart
#define _SECURE_SCL 0
#include <list>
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

struct Ided {
  virtual void v00();
  unsigned id;
};
__forceinline unsigned Id(const Ided* p) { return p ? p->id : 0; }

struct Ref {
  void* p;
  Ref();                  // 0x489070 (p = 0, returns this)
  ~Ref();                 // 0x489250
};

struct Obj : Ided {
  virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11();
  virtual void SetRef(const Ref& r);            // 0x48
  virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
  virtual void SetIndex(int i);                 // 0x5c
  int pad_8[2];
  unsigned owner;                               // 0x10
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Item : Ided {
  char pad_8[0x34 - 8];
  unsigned handle;                              // 0x34
};

typedef std::list<unsigned, GameAlloc<unsigned> > L;

struct Mgr {
  virtual void v00();
  virtual void Add(Obj* o, int a, int b, int c, int d);   // 0x4
  virtual void Attach(Obj* o, Ided* owner);               // 0x8
};
extern Mgr* g_mgr;

struct srSector : Ided {
  char pad_8[0x218 - 8];
  L items;                                      // 0x218
  char pad_x[0x228 - 0x218 - sizeof(L)];
  L objs;                                       // 0x228
  void vf34(Item* it);
};

// FUNCTION: 007a2250
void srSector::vf34(Item* it) {
  L& a = items; a.push_back(Id(it));
  Obj* o = Resolve(&g_HandleTable[it->handle & 0xffff], it->handle);
  L& b = objs; b.push_back(Id(o));
  o->SetRef(Ref());
  o->SetIndex(-1);
  if (this) o->owner = id; else o->owner = 0;
  g_mgr->Add(o, 0, 1, 0, 0);
  g_mgr->Attach(o, this);
}
