// STATUS: MATCH (deque<Obj*> base; no /EHsc - no EH frame in the original)
// FLAGS: /O2 /Gy /arch:SSE2 /MD
// DOES: [Files] Counts the requests of a queue of file requests and drops those that no longer exist.
// NAME: RequestDeque_CountAndClean_0049a580
#define _SECURE_SCL 0
#include <deque>
#include <new>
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

struct Obj;
struct RefPtr {
  Obj* p;
  RefPtr(Obj* o);
  ~RefPtr();
};

typedef std::deque<Obj*, GameAlloc<Obj*> > D;

struct Holder : D {
  int CountAcquired();
};

// FUNCTION: 0049a580
int Holder::CountAcquired() {
  int n = 0;
  D::iterator it = begin(), e = end();
  while (it != e) {
    Obj* o = *it; RefPtr t(o);
    if (t.p) {
      ++n;
      ++it;
    } else {
      it = erase(it);
      e = end();
    }
  }
  return n;
}
