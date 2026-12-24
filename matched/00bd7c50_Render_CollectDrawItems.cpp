// STATUS: 59.9% right length, no volatile any more; left: frame 0x50 instead of 0x5c (key and the short ids get the dead parameter slots, the original gives those to the loop offset) and a/key swapped (edi/ebp)
// DOES: [Rendering] Goes through a list of keyed elements, looks up the object behind each key and sorts new ones into an id list or a key/value list, marking repeats in two lookup maps.
// NOTE: the volatile read of val is a no-code knob (it changes the stack slots).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
#include <vector>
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

typedef std::map<unsigned int, int, std::less<unsigned int>, GameAlloc<std::pair<const unsigned int, int> > > MapA;
typedef std::map<unsigned short, int, std::less<unsigned short>, GameAlloc<std::pair<const unsigned short, int> > > MapB;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern const float zdum;
template<class I> __forceinline bool Ne(I x, I y) { return x != y; }
template<class I, class C> __forceinline bool NeP(I x, C& c) { return x != c.end(); }
template<class I, class C> __forceinline bool NeR(const I& x, C& c) { return x != c.end(); }
struct KV { unsigned key; unsigned val; KV(unsigned k, unsigned v) : key(k), val(v) {} };
struct IdVec { void push_back(const unsigned& v); };   // 0xbd7be0
struct KVVec { void push_back(const KV& v); };         // 0xbd7b20

struct SetA : MapA { int x, y; SetA() : x(0), y(0) {} __forceinline bool Has(const unsigned& k) { return find(k) != end(); } __forceinline bool HasN(const unsigned& k) { return find(k)._Mynode() != end()._Mynode(); } __forceinline bool HasE(const unsigned& k) { iterator e = end(); iterator it = find(k); return it != e; } __forceinline bool HasI(const unsigned& k) { iterator it = find(k); return it != end(); } };
struct SetB : MapB { int x, y; SetB() : x(0), y(0) {} __forceinline bool Has(const unsigned short& k) { return find(k) != end(); } __forceinline bool HasN(const unsigned short& k) { return find(k)._Mynode() != end()._Mynode(); } __forceinline bool HasE(const unsigned short& k) { iterator e = end(); iterator it = find(k); return it != e; } __forceinline bool HasI(const unsigned short& k) { iterator it = find(k); return it != end(); } };

struct Thing { int f0; unsigned id; unsigned short Id() const { return (unsigned short)id; } };
Thing* Check_MatchTypeAndDispatch(unsigned key);

struct Elem { int f0; int f4; unsigned key; unsigned val; };

struct Collector {
  char pad_0[0xc];
  Elem* elems;    // +0xc
  int count;      // +0x10
  void Collect(IdVec* ids, KVVec* pairs, SetA* a, SetB* b);
};

// FUNCTION: 00bd7c50
void Collector::Collect(IdVec* ids, KVVec* pairs, SetA* a, SetB* b)
{
  unsigned key;
  unsigned val;
  unsigned id;
  unsigned short u;
  int i;
  SetA la;
  SetB lb;
  SetA* pa = a ? a : &la;
  SetB* pb = b ? b : &lb;
  for (i = 0; i < count; i++) {
    key = elems[i].key;
    val = elems[i].val;
    Thing* t = Check_MatchTypeAndDispatch(key);
    bool found = pa->find(key)._Mynode() != pa->end()._Mynode();
    if (found || (t && pb->find(t->Id())._Mynode() != pb->end()._Mynode())) {
      (*pa)[key] = 1;
      if (t) (*pb)[t->Id()] = 1;
    } else {
      (*pa)[key] = 0;
      if (t) {
        id = t->id; ids->push_back(id);
        u = (unsigned short)t->id; (*pb)[u] = 0;
      } else {
        pairs->push_back(KV(key, val));
      }
    }
  }
}
