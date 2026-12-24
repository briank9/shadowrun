// STATUS: MATCH
// sr::TreeOfLife destructor: frees every pointer held in the std::list at +0xd8, then the list member's dtor
// (clear + free head) runs inline, then the out-of-line base dtor 0x87e530.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Destroys the tree of life magic.
// NAME: sr::TreeOfLife::~TreeOfLife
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

typedef std::list<void*, GameAlloc<void*> > PtrList;

struct MagicBase {
  char pad_4[0xd4];
  virtual ~MagicBase();   // 0x87e530
};

namespace sr {
struct TreeOfLife : MagicBase {
  PtrList items;          // +0xd8
  virtual ~TreeOfLife();
};

// FUNCTION: 0086ec10
TreeOfLife::~TreeOfLife() {
  PtrList::iterator e = items.end();
  for (PtrList::iterator it = items.begin(); it != e; ++it)
    Mem_FreeOrRelease(*it, DAT_011e86d8);
}
}
