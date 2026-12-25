// STATUS: MATCH
// DOES: [Loading] Creates in advance as many objects of each kind as the list of a mission asks for.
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
#include <map>
#include <functional>

typedef unsigned __int64 Key;
typedef std::map<Key, int, std::less<Key>, GameAlloc<std::pair<const Key, int> > > CountMap;

struct Entry { Key key; int count; int pad; };
struct Source { char pad_0[0x1dc]; Entry* begin; Entry* end; };
struct DwordVec { void Reserve(int n); };
struct VecMap { DwordVec* Get(const Key& k); };

struct Dispatcher {
  virtual void v0();
  virtual void v1();
  virtual void Dispatch(void* p, const Key* k);
  VecMap* vecs;     // 0x4
  CountMap* counts; // 0x8
  void* Create(const Key* k, int kind);
  void DispatchEntries(Source* s);
};

// FUNCTION: 00985200 ?DispatchEntries@Dispatcher@@QAEXPAUSource@@@Z
void Dispatcher::DispatchEntries(Source* s)
{
  if (vecs == 0) return;
  for (Entry* e = s->begin; e != s->end; ++e) {
    __declspec(align(8)) Key key = e->key;
    int n = e->count;
    (*counts)[key] = n;
    vecs->Get(key)->Reserve(n);
    for (int i = 0; i < n; ++i) {
      void* p = Create(&key, 3);
      if (p) Dispatch(p, &key);
    }
  }
}
