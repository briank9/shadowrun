// STATUS: 43.0% frame now right (volatile e.val read + volatile (*a)[key]=0 store turn off stack packing, temps unshared); left: loop offset counter should live in the dead ids arg slot, key at esp+0x14, zero register esi vs ebx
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
struct KV { unsigned key; unsigned val; KV(unsigned k, unsigned v) : key(k), val(v) {} };
struct IdVec { void push_back(const unsigned& v); };   // 0xbd7be0
struct KVVec { void push_back(const KV& v); };         // 0xbd7b20

struct SetA : MapA { int x, y; SetA() : x(0), y(0) {} };
struct SetB : MapB { int x, y; SetB() : x(0), y(0) {} };

struct Thing { int f0; unsigned id; };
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
  SetA la;
  SetB lb;
  if (!a) a = &la;
  if (!b) b = &lb;
  for (int i = 0; i < count; i++) {
    const Elem& e = elems[i];
    unsigned key = e.key;
    unsigned val = *(volatile unsigned*)&e.val;
    Thing* t = Check_MatchTypeAndDispatch(key);
    bool found = a->find(key) != a->end();
    if (found != false || (t && b->find((unsigned short)t->id) != b->end())) {
      (*a)[key] = 1;
      if (t) (*b)[(unsigned short)t->id] = 1;
    } else {
      *(volatile int*)&(*a)[key] = 0;
      if (t) {
        ids->push_back(t->id);
        (*b)[(unsigned short)t->id] = 0;
      } else {
        pairs->push_back(KV(key, val));
      }
    }
  }
}
