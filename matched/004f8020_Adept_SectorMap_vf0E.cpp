// STATUS: MATCH
// Adept::SectorMap::vf0E: scoped CRITICAL_SECTION lock + real VS2005 std::list<unsigned>::push_back of a handle.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Adds a drawn thing to a map cell and switches it on or off like the cell.
// NAME: Adept::Cell::AddChild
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

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Item {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19();
  virtual void v1a(int);
  virtual void v1b();
  int pad[9];
  unsigned flags;   // 0x28
};

struct Handled { void* vt; unsigned h; };
struct Handle {
  unsigned h;
  Handle() {}
  Handle(const Handled* o) { if (o) h = o->h; else h = 0; }
  Handle& operator=(const Handled* o) { if (o) h = o->h; else h = 0; return *this; }
};

struct Entry : Handled {
  int pad8;
  Item* item;       // 0x0c
  Handle owner;     // 0x10
};

namespace Adept {
struct SectorMap : Handled {
  char pad_8[0xe0 - 8];
  std::list<Handle, GameAlloc<Handle> > list;  // 0xe0
  char pad_ec[4];
  _CRITICAL_SECTION cs;   // 0xf0
  char pad_108[4];
  unsigned mode;          // 0x10c
  void vf0E(Entry* e);
  __forceinline void Add(Entry* e) { ScopedLock lock(&cs); std::list<Handle, GameAlloc<Handle> >& l = list; l.push_back(Handle(e)); }
};

inline void Check(SectorMap* s, Entry* e) {
  Item* it = e->item;
  if (it && s->mode != (it->flags & 0x30)) {
    if (s->mode == 0) it->v1b();
    else it->v1a(0);
  }
}

// FUNCTION: 004f8020
void SectorMap::vf0E(Entry* e)
{
  e->owner = this;
  Add(e);
  Item* it = e->item;
  if (it && mode != (it->flags & 0x30)) {
    if (mode == 0) it->v1b();
    else it->v1a(0);
  }
}
}
