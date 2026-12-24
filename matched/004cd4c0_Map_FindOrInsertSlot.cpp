// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Finds the entry of a 64-bit id in a sorted tree, or creates an empty one.
// NAME: Tree64_FindOrCreate_004cd4c0
#define _SECURE_SCL 0
#include <map>
#include <new>
#include <string.h>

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

struct ParamHandle {
    int h;
    unsigned char reserved[4];
    ParamHandle() : h(0) {}
    ParamHandle(const ParamHandle& r) { memcpy(reserved, r.reserved, sizeof(reserved)); h = r.h; }
};
typedef ParamHandle T;
typedef unsigned __int64 KT;
typedef std::map<KT, T, std::less<KT>, GameAlloc<std::pair<const KT, T> > > M;


// FUNCTION: 004cd4c0 ??A?$map@_KUParamHandle@@U?$less@_K@std@@V?$GameAlloc@U?$pair@$$CB_KUParamHandle@@@std@@@@@std@@QAEAAUParamHandle@@AB_K@Z
T& FindOrInsertSlot(M& m, const KT& k) { return m[k]; }
