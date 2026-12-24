// STATUS: MATCH (real VS2005 map::operator[]; copy ctor body visible+noinline so the temp dtor is elided)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Finds the entry of a key in a sorted tree, or creates an empty one.
// NAME: Tree_FindOrCreate_0055dab0
#define _SECURE_SCL 0
#include <map>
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


struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
void* operator new[](unsigned int bytes, AllocDesc& d);
struct Buf {
  char* data; int capacity;
  Buf() : data(0), capacity(0) {}
  __declspec(noinline) Buf(const Buf& o) : data(0), capacity(0) {
    if (o.capacity > 0) { char* src = o.data; capacity = o.capacity; data = new (g_allocDesc) char[capacity];
      for (int i = 0; i < capacity; i++) data[i] = src[i]; } }
  ~Buf() { if (data) Mem_FreeOrRelease(data, DAT_011e86d8); }
};
struct Val { int a; int b; Buf c; Val() : a(0), b(0) {} };
typedef Val T;
typedef std::map<int, T, std::less<int>, GameAlloc<std::pair<const int, T> > > M;

// FUNCTION: 0055dab0
T& Use(M& m, const int& k) { return m[k]; }
