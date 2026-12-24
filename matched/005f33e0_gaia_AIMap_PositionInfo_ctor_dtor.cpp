// STATUS: MATCH (VS2005 vector<AIMap_PositionInfo,GameAlloc>::_Insert_n, real STL; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts a number of equal 40-byte records into an array and gets more memory when needed.
// NAME: Record40Vector_InsertN_005f33e0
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

struct Sub { int h; Sub(int v) throw(); };
namespace gaia {
struct AIMap_PositionInfo {
    virtual ~AIMap_PositionInfo();
    void* blk;
    float a, b, c, d;
    int e;
    short s;
    Sub sub20;
    float f24;
    AIMap_PositionInfo(const AIMap_PositionInfo& o) : sub20(0xff) { blk = 0; Assign(o); f24 = o.f24; }
    AIMap_PositionInfo& operator=(const AIMap_PositionInfo& o);
    void Assign(const AIMap_PositionInfo& o) throw();
};
}
typedef gaia::AIMap_PositionInfo E;
typedef std::vector<E, GameAlloc<E> > M;

void U1(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }

// FUNCTION: 005f33e0 ?_Insert_n@?$vector@UAIMap_PositionInfo@gaia@@V?$GameAlloc@UAIMap_PositionInfo@gaia@@@@@std@@IAEXV?$_Vector_iterator@UAIMap_PositionInfo@gaia@@V?$GameAlloc@UAIMap_PositionInfo@gaia@@@@@2@IABUAIMap_PositionInfo@gaia@@@Z
void stl_anchor_005f33e0() {}
