// STATUS: MATCH
// List_MergeSortedFloatKeys: VS2005 std::list<V>::merge(list&) (real <list>, _SECURE_SCL 0, /MD, game allocator);
// V's operator< compares a float key in double. _Incsize and _Splice stay out of line.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Combat] Merges two lists of attackers that are sorted by damage.
// NAME: DamageRecordList_Merge
#define _SECURE_SCL 0
#include <list>
#include <new>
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

struct V {
  float key;
  int rest[23];
  bool operator<(const V& o) const { return (double)key < (double)o.key; }
};
typedef std::list<V, GameAlloc<V> > L;
typedef void (L::*PF)(L&);

// FUNCTION: 008e6eb0 ?merge@?$list@UV@@V?$GameAlloc@UV@@@@@std@@QAEXAAV12@@Z
PF Use() { return &L::merge; }
