// STATUS: MATCH
// Generic::FastHeap ctor: allocates the block and creates one HeapTier per {size,count} entry.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Constructor of the fast heap: gets the main block and creates a tier for each size of the given table.
// NAME: Generic_FastHeap_ctor
#define _SECURE_SCL 0
#include <vector>
#include <list>
#include <new>
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_01988f6c;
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
typedef std::list<HeapSection*, GameAlloc<HeapSection*> > SectionList;
struct TierDesc { int size; int count; };
struct HeapTier {
  virtual ~HeapTier();
  int pad_4[4];
  SectionList list;     // +0x14
  int m_size;           // +0x20
  int m_count;          // +0x24
  FastHeap* m_owner;    // +0x28
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  HeapTier(int size, int count, FastHeap* owner) { m_count = count; m_size = size; m_owner = owner; }
};
struct CS { int d[6]; };
template<class T> struct Vec : std::vector<T, GameAlloc<T> > {
  __forceinline void push_back(const T& v) {
    if (this->size() < this->capacity()) this->_Mylast = this->_Ufill(this->_Mylast, 1, v);
    else this->insert(this->end(), v);
  }
};
class FastHeap {
public:
  virtual ~FastHeap();
  CS m_cs;                                              // +0x04
  Vec<HeapTier*> m_tiers;            // +0x1c
  int m_x2c;                                            // +0x2c
  bool m_flag;                                          // +0x30
  unsigned int m_blockSize;                             // +0x34
  void* m_block;                                        // +0x38
  int m_x3c;                                            // +0x3c
  std::vector<void*, GameAlloc<void*> > m_chunks;      // +0x40
  int m_x50;                                            // +0x50
  FastHeap(unsigned int blockSize, const TierDesc* tiers, int x2c, bool flag);
};

// FUNCTION: 00bc7cd0
FastHeap::FastHeap(unsigned int blockSize, const TierDesc* tiers, int x2c, bool flag) : m_flag(flag) {
  InitializeCriticalSection(&m_cs);
  m_blockSize = blockSize;
  m_block = Mem_AllocWithTlsHeap(blockSize, DAT_01988f6c);
  m_x3c = 0;
  m_x50 = 0;
  m_x2c = x2c;
  if (tiers != 0 && !m_flag) {
    for (const TierDesc* d = tiers; d != 0 && d->size != 0; ++d)
      m_tiers.push_back(new HeapTier(d->size, d->count, this));
  }
}
}
