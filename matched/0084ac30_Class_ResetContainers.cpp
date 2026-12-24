// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Forgets all guard places and firing places of a squad.
// NAME: sr::srSquad::ClearPlaces
#define _SECURE_SCL 0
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
#include <vector>

struct E {
  float f00; float f04; float f08;
  unsigned char b0c; unsigned char b0d;
  int i10; double d18; double d20; int i28;
};
struct Member { ~Member(); };
struct Item {
  int pad[3];
  Member m;            // +0xc
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

typedef std::vector<E, GameAlloc<E> > VE;
typedef std::vector<void*, GameAlloc<void*> > VP;
typedef std::vector<Item*, GameAlloc<Item*> > VI;

struct Class {
  char pad_0[0x38c];
  VE v1;              // +0x38c
  VP v2;              // +0x39c
  VI v3;              // +0x3ac
  void ResetContainers();
};

// FUNCTION: 0084ac30
void Class::ResetContainers()
{
  v1.clear();
  VP::iterator e2 = v2.end();
  for (VP::iterator it = v2.begin(); it != e2; ++it)
    Mem_FreeOrRelease(*it, DAT_011e86d8);
  VI::iterator e3 = v3.end();
  for (VI::iterator it = v3.begin(); it != e3; ++it)
    delete *it;
  v3.clear();
  v2.clear();
}
