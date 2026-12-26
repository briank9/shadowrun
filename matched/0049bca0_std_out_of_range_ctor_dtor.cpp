// STATUS: MATCH (VS2005 std::_Tree::erase(iterator), value = {int a,b,c; handle ref; int d} from the real <xtree>: _SECURE_SCL 0, /MD, game allocator)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Removes one entry from a sorted tree and balances the tree again.
// NAME: Tree_EraseAt_0049bca0
#define _SECURE_SCL 0
#include <set>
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

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct Obj { char pad_0[0xc]; long rc; void Destroy_0046d8c0(); };   // Destroy_0046d8c0 0x46d8c0
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct TableRef {
  unsigned h;
  ~TableRef() {
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy_0046d8c0();
  }
};
struct V {
  int a, b, c;
  TableRef ref;
  int d;
};
struct VLess { bool operator()(const V&, const V&) const { return false; } };
typedef std::set<V, VLess, GameAlloc<V> > M;

// FUNCTION: 0049bca0
void Use(M& m, M::iterator it) { m.erase(it); }
