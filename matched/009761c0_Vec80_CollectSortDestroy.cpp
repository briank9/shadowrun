// STATUS: MATCH
// NOTE: J_ (x ? x : x) and the identical-arm `if (p)` barriers emit no code; they keep the data load before the counter spill.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Lights] Sorts a list of light samples by how important they are.
// NAME: LightSampleList_Sort
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>
#include <new>

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

__declspec(align(16)) struct E80 {
  int v[0x20];
  E80();                              // 0x00974490
  ~E80();                             // 0x00704cd0
  E80& operator=(const E80& o);       // 0x00975060
};

template<class T> struct Array {
  T* data;
  int capacity;
  Array(const Array& o);              // 0x00975fd0
  ~Array() { delete[] data; }
};

template<class T> struct Vec {
  int count;
  int reserved;
  Array<T> arr;
};

bool E80Less(E80* const& a, E80* const& b);   // 0x00972f30

struct Owner {
  char pad[0x48];
  Vec<E80> vec;
  void CollectSort();
};

// FUNCTION: 009761c0
void Owner::CollectSort()
{
  Vec<E80> copy(vec);
  std::vector<E80*, GameAlloc<E80*> > ptrs;
  int n = copy.count;
  if (n > 0) {
    E80* p = J_(&copy)->arr.data;
    if (p) _ReadWriteBarrier(); else _ReadWriteBarrier();
    for (int i = 0; i < n; ++i, ++p) {
      E80* t = p;
      ptrs.push_back(t);
    }
  }
  std::sort(ptrs.begin(), ptrs.end(), E80Less);
  int j = 0;
  for (std::vector<E80*, GameAlloc<E80*> >::iterator it = ptrs.begin(); it != ptrs.end(); ++it, ++j)
    vec.arr.data[j] = **it;
}
