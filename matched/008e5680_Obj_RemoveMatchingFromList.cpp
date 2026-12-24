// STATUS: MATCH
// FLAGS: /O2 /Gy /MD /EHsc /arch:SSE2
// DOES: [Effects] Advances every entry of a pointer vector and removes and deletes the entries that have finished.
// FILLER: J_ (x ? x : x) on the iterator makes no code; it only stops cl from keeping it + 1 in a second loop register.
// FUNCTION: 008e5680
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define _SECURE_SCL 0
#include <set>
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

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);struct Str {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~Str() { if (s != 0 && InterlockedDecrement(Rc()) == 0) { void* h = DAT_011e86d8; Mem_FreeOrRelease(s - 4, h); } }
};
struct Fade {
  int f_0;
  Str name;     // +4
  bool Advance(float dt);                    // 0x97b520
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct Owner { char pad_0[0xd4]; std::vector<Fade*, GameAlloc<Fade*> > v; void Update(float dt); };
void Owner::Update(float dt) {
  std::vector<Fade*, GameAlloc<Fade*> >::iterator it = v.begin(); while (it != v.end()) { std::vector<Fade*, GameAlloc<Fade*> >::iterator c(J_(&*it)); Fade* f = *c; if (!f->Advance(dt)) { it = v.erase(c); delete f; } else it = c + 1; } // FILLER: see the header
}
