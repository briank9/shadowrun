// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Destroys the strangle magic.
// NAME: sr::Strangle::~Strangle
#define _SECURE_SCL 0
#include <list>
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

namespace sr {
struct Magic {
  Magic(int p);
  virtual ~Magic();
  char pad_4[0xd4];
};

struct Strangle : Magic {
  typedef std::list<void*, GameAlloc<void*> > L;
  typedef std::vector<void*, GameAlloc<void*> > V;
  L list_d8;
  V vec_e4;
  int field_f4;
  int field_f8;
  Strangle(int p);
  virtual ~Strangle();
};

// FUNCTION: 0086bd80 ??1Strangle@sr@@UAE@XZ
Strangle::~Strangle() {
  for (L::iterator it = list_d8.begin(); it != list_d8.end(); ) {
    Mem_FreeOrRelease(*it, DAT_011e86d8);
    it = list_d8.erase(it);
  }
  for (V::iterator it = vec_e4.begin(); it != vec_e4.end(); ) {
    Mem_FreeOrRelease(*it, DAT_011e86d8);
    it = vec_e4.erase(it);
  }
}
}
