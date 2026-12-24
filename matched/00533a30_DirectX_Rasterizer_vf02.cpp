// STATUS: MATCH (one of two reads goes through a __restrict local, so cl does not reuse the first load; wording may differ)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Releases the vertex buffers that are filled anew in every frame.
// NAME: DirectX::Rasterizer::ReleaseResources
// DirectX::Rasterizer::vf02: virtual flush (slot 9), then releases the four refcounted resources held in every
// entry of the owned map (the last reference goes onto the lock-free free list), then clears the map.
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

struct SListEntry { SListEntry* next; void* val; SListEntry(void* v) : val(v) {} };
extern "C" __declspec(dllimport) SListEntry* __stdcall InterlockedPushEntrySList(void* head, SListEntry* e);
extern char g_freeList[];    // 0x01279670

__forceinline void PushFree(void* const& o) {
  SListEntry* e = (SListEntry*)Mem_AllocWithTlsHeap(8, DAT_011e86d8);
  if (e == 0) throw std::bad_alloc();
  InterlockedPushEntrySList(g_freeList, new (e) SListEntry(o));
}

struct Res { int pad[2]; int refs; };   // refcount at +8

__forceinline void Release(Res* const& p) {
  if (p) {
    Res* o = p;
    if (--o->refs == 0) PushFree(o);
  }
}

struct Entry { Res* r[4]; int x; };
typedef std::map<int, Entry, std::less<int>, GameAlloc<std::pair<const int, Entry> > > M;

namespace DirectX {
struct Rasterizer {
  virtual void v00(); virtual void v01(); virtual void vf02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
  virtual void Flush();   // slot 9 (+0x24)
  int pad_4[4];
  M* entries;             // +0x14
};

// FUNCTION: 00533a30
void Rasterizer::vf02()
{
  Flush();
  M* m = entries;
  M::iterator e = m->end();
  for (M::iterator it = m->begin(); it != e; ++it) {
    for (int i = 0; i < 4; i++) {
      Res** __restrict q = &it->second.r[i];
      if (it->second.r[i]) { Res* o = *q; if (--o->refs == 0) PushFree(o); }
    }
  }
  entries->clear();
}
}
