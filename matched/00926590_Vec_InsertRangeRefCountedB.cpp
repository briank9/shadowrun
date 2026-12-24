// STATUS: MATCH twin of 005b7010
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts a number of equal shared texts into an array and gets more memory when needed.
// NAME: TextArray_InsertN_00926590
#define _SECURE_SCL 0
#include <vector>
#include <new>

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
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
  __declspec(noinline) pointer allocate(size_type n) {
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

struct E {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    E(const E& o) : p(o.p) { if (p) { long* rc = Rc(); InterlockedIncrement(rc); } }
    ~E() { if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); }
    E() : p(0) {}
    E& operator=(const E& o) {
        if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(p - 4, DAT_011e86d8);
        p = o.p;
        if (p) InterlockedIncrement(Rc());
        return *this;
    }
};
typedef std::vector<E, GameAlloc<E> > M;

// FUNCTION: 00926590
void Use(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }
