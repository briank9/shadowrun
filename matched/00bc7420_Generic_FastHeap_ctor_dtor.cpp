// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Destructor of the fast heap: deletes its tiers, the extra blocks and the main block.
// NAME: Generic_FastHeap_dtor
#define _SECURE_SCL 0
#include <vector>
#include <new>
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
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
struct Pool { virtual ~Pool(); };
struct CS { int d[6]; };
class FastHeap {
public:
  virtual ~FastHeap();
  CS m_cs;                                            // +0x04
  std::vector<Pool*, GameAlloc<Pool*> > m_pools;     // +0x1c
  int pad2c[3];                                       // +0x2c
  void* m_block;                                      // +0x38
  int pad3c;                                          // +0x3c
  std::vector<void*, GameAlloc<void*> > m_chunks;    // +0x40
};

// FUNCTION: 00bc7420
FastHeap::~FastHeap() {
  for (std::vector<Pool*, GameAlloc<Pool*> >::iterator it = m_pools.begin(); it != m_pools.end(); ++it) {
    delete *it;
  }
  for (std::vector<void*, GameAlloc<void*> >::iterator it = m_chunks.begin(); it != m_chunks.end(); ++it) {
    Mem_FreeOrRelease(*it, DAT_01988f6c);
  }
  Mem_FreeOrRelease(m_block, DAT_01988f6c);
  m_block = 0;
  DeleteCriticalSection(&m_cs);
}
}
