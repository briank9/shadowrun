// STATUS: MATCH (VS2005 real STL vector<AIMap_PositionInfo>::_Insert_n; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts copies of an area into a list of areas for the path search.
// NAME: AIPathArea_InsertN_005995e0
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

struct Color { int v; Color(int c); };          // 0x4e8df0

struct E {                                       // gaia::AIMap_PositionInfo, 0x24 bytes
  virtual ~E();                                  // 0x5e6e10
  int f4;
  int pad_8[6];
  Color color;                                   // +0x20
  E(const E& o) : color(0xff) { f4 = 0; *this = o; }
  E& operator=(const E& o);                      // 0x5e7470
};
typedef std::vector<E, GameAlloc<E> > M;

void U1(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }

// FUNCTION: 005995e0 ?_Insert_n@?$vector@UE@@V?$GameAlloc@UE@@@@@std@@IAEXV?$_Vector_iterator@UE@@V?$GameAlloc@UE@@@@@2@IABUE@@@Z
void stl_anchor_005995e0() {}
