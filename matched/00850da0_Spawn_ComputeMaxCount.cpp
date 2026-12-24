// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Tells whether enough bots of a group have reached an area; the longer it takes, the fewer are needed.
// NAME: AI_HasGroupReachedArea
#define _SECURE_SCL 0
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



#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct Item {
  V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g)
  virtual void i0(); virtual void i1(); virtual void i2();
  virtual bool IsBusy();          // +0xec
  bool InRange(int a);            // 0x777ae0
};
typedef std::vector<Item*, GameAlloc<Item*> > V;
struct Obj {
  int CountNotMatching(int a);    // 0x845eb0
  void Collect(V* out);           // 0x8478a0
};

// FUNCTION: 00850da0
bool __stdcall Spawn_ComputeMaxCount(int a, Obj* o, float scale, double dist)
{
  float count = 0.0f;
  float fn = (float)o->CountNotMatching(1);
  if (fn == 0.0f) return true;
  {
    V v;
    o->Collect(&v);
    for (V::iterator e = v.end(), i = v.begin(); i != e; ++i) {
      Item* p = *i;
      if (!p->IsBusy() && p->InRange(a))
        count += 1.0;
    }
    int lim = (int)(fn * scale);
    if (lim < 1) lim = 1;
    if (dist > 30.0) lim += (int)((dist - 30.0) / -5.0);
    if (count >= (float)lim) return true;
    return false;
  }
}
