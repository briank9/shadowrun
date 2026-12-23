// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NAME: Generic_FastHeap_vf00
// DOES: [Data] Allocates memory from the fast heap: takes it from the bump block, or from the tier for the rounded size, which is created in sorted order if it is missing.
// FUNCTION: 00bc7e80
#define _SECURE_SCL 0
#include <vector>
#include <list>
#include <new>
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void* __stdcall Tls_GetSaved();
void __stdcall Tls_Set(void* v);
extern void* DAT_011e86d8;
extern unsigned g_peakHeap;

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

namespace Generic {
struct HeapSection;
struct FastHeap;
struct HeapTier {
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  HeapTier(unsigned a, unsigned b, FastHeap* c) { f24 = b; f20 = a; f28 = c; }
  virtual ~HeapTier();
  int pad_4[4];
  std::list<HeapSection*, GameAlloc<HeapSection*> > list;
  unsigned f20;
  unsigned f24;
  FastHeap* f28;
  void* Alloc(unsigned int size);
};
struct Hdr { int a; int b; FastHeap* owner; char pad[3]; char tag; };
typedef std::vector<HeapTier*, GameAlloc<HeapTier*> > TierVec;
struct FastHeap {
  virtual void* Alloc(unsigned int size);
  int m_cs[6];          // +0x04
  TierVec m_tiers;      // +0x1c
  unsigned f2c;         // +0x2c
  char m_bump;          // +0x30
  unsigned f34;         // +0x34
  int pad38[6];
  unsigned f50;         // +0x50
  Hdr* BumpAllocate16(unsigned n);
};
static inline unsigned RoundSize(unsigned size) {
  unsigned sz = size & ~15u;
  if (sz == 0) sz = 16;
  else if (sz != size) sz += 16;
  return sz;
}

void* FastHeap::Alloc(unsigned int size) {
  void* saved = Tls_GetSaved();
  Tls_Set(0);
  EnterCriticalSection(m_cs);
  void* r;
  if (m_bump) {
    Hdr* h = BumpAllocate16(size + 16);
    h->tag = 0x7f;
    h->owner = this;
    h->b = 0;
    h->a = 0;
    r = h + 1;
  } else {
    unsigned sz = RoundSize(size);
    TierVec::iterator it;
    for (it = m_tiers.begin(); it != m_tiers.end(); ++it) {
      if (sz == (*it)->f20) { r = (*it)->Alloc(sz); goto done; }
      if (sz < (*it)->f20) { r = (*m_tiers.insert(it, new HeapTier(sz, f2c, this)))->Alloc(sz); goto done; }
    }
    m_tiers.push_back(new HeapTier(sz, f2c, this));
    r = (*(m_tiers.end() - 1))->Alloc(sz);
  done:;
  }
  unsigned t = f50 + f34;
  if (t > g_peakHeap) g_peakHeap = t;
  LeaveCriticalSection(m_cs);
  Tls_Set(saved);
  return r;
}
}
