// STATUS: MATCH
// VS2005 std::map _Tree::_Buynode, value pair<const Key(12 bytes, user copy), Val(8 bytes, copy ctor 0x55cd60)>
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates an entry of a sorted tree.
// NAME: Tree_NewNode_0055d440
#define _SECURE_SCL 0
#include <map>
#include <new>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_011e86e4;   // heap of this container type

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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86e4);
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

struct Key { int a, b, c;
  Key(const Key& o) : a(o.a), b(o.b), c(o.c) {}
  bool operator<(const Key& o) const { return a < o.a; } };
struct Val { int x, y; Val(const Val& o); };
typedef std::map<Key, Val, std::less<Key>, GameAlloc<std::pair<const Key, Val> > > M;

void U1(M& m, const M::value_type& v) { m.insert(v); }

// FUNCTION: 0055d440 ?_Buynode@?$_Tree@V?$_Tmap_traits@UKey@@UVal@@U?$less@UKey@@@std@@V?$GameAlloc@U?$pair@$$CBUKey@@UVal@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@@UVal@@U?$less@UKey@@@std@@V?$GameAlloc@U?$pair@$$CBUKey@@UVal@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBUKey@@UVal@@@2@D@Z
void big_741_anchor() {}
