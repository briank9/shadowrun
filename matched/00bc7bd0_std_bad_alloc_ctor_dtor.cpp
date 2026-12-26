// STATUS: MATCH (HeapTier::Alloc: real VS2005 list<HeapSection*,GameAlloc> push_front inline)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Hands out a block of a tier of the fast heap: from a section with room, or from a new section.
// NAME: HeapTier_Alloc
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

namespace Generic {
struct HeapTier;
struct Block { Block* next; int pad[3]; };
struct HeapSection {
  char* m_mem;
  Block* m_free;
  int m_elemSize;
  int m_count;
  HeapTier* m_ctx;
  int f18;
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  HeapSection() : m_mem(0), m_free(0), m_elemSize(0), m_count(0), m_ctx(0) {}
  virtual ~HeapSection();
  void Init(int elemSize, int count, HeapTier* ctx);
  void* Alloc() {
    Block* b = m_free;
    if (!b) return 0;
    m_free = b->next;
    return b + 1;
  }
};
typedef std::list<HeapSection*, GameAlloc<HeapSection*> > SectionList;
struct HeapTier {
  virtual void Dummy();
  int pad_4[4];
  SectionList list;
  int f20;
  int f24;
  void* Alloc(unsigned int size);
};

// FUNCTION: 00bc7bd0
void* HeapTier::Alloc(unsigned int size) {
  for (SectionList::iterator it = list.begin(); it != list.end(); ++it) {
    void* p = (*it)->Alloc();
    if (p) return p;
  }
  list.push_front(new HeapSection);
  list.front()->Init(f20, f24, this);
  return list.front()->Alloc();
}
}
