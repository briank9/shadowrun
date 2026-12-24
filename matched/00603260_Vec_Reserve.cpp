// STATUS: MATCH
// Vec_Reserve: VS2005 std::vector<E, GameAlloc<E> >::_Construct_n(count, val) from the real <vector>
// (_Buy, then _Ufill inside try/catch(...){ _Tidy(); throw; }); _SECURE_SCL 0, /MD, game allocator.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Makes a new array of 4-byte values filled with copies of one value.
// NAME: DwordVector_ConstructN_00603260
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

struct E { int v; };
typedef std::vector<E, GameAlloc<E> > M;

typedef void (M::*PF)(unsigned int, const E&);
struct D : M {
  static PF Get() { return &D::_Construct_n; }
};
// FUNCTION: 00603260 ?_Construct_n@?$vector@UE@@V?$GameAlloc@UE@@@@@std@@QAEXIABUE@@@Z
PF Use() { return D::Get(); }
