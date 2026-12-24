// STATUS: MATCH
// DOES: [Rendering] Makes room for a number of corner points of a given size in the shared memory.
// NAME: VertexPool_Reserve
// ref-form pin of the iterator store in Pick packs the find temp with the old-count spill; __declspec(noalias) on MakeLookup fixes the ebx/ebp swap
template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;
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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    Array(const Array& o);
    ~Array() { if (data) delete[] data; }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    Array& operator=(const Array& o);
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() : count(0), reserved(0) {}
    Vec& operator=(const Vec& o);
    __forceinline void SetReserved(int n) {
        if (count > n) count = n;
        if (n < arr.capacity) arr.Resize(n);
        reserved = n;
    }
    __forceinline void SetCount(int n) {
        if (n > arr.capacity) arr.ResizeKeep(reserved, count);
        count = n;
    }
};
typedef Vec<char> Val;
typedef std::map<int, Val, std::less<int>, GameAlloc<std::pair<const int, Val> > > M;
struct GMap;
struct Lookup { struct GMap* m_map; M::iterator m_it; M::iterator m_end; };
struct GMap : M {
    typedef M::_Nodeptr NP;
    __declspec(noalias) Lookup MakeLookup(const int& k);
};
typedef GMap::NP NP;
__forceinline void Pick(const Lookup& l, NP& n) { if (l.m_map != 0) n = l.m_it._Mynode(); }
__forceinline void Pick(const Lookup& l, M::const_iterator& n) { if (l.m_map != 0) PIN_(n) = l.m_it; }
__forceinline M::iterator Find(GMap* m, const int& k) { return m->find(k); }
extern GMap* g_map;                                    // 0x01279ad0
struct Out { int a; int b; int index; };

// FUNCTION: 0055ddc0
char* __stdcall Buf_ReserveGrow(int size, Out* out, int count) {
    GMap* m = g_map;
    M::const_iterator it = m->find(size);
    if (it == m->end()) {
        (*m)[size] = Val();
        Pick(g_map->MakeLookup(size), it);
    }
    Val& e = const_cast<Val&>(it->second);
    int old = e.count;
    int need = size * count + old;
    if (need > e.reserved) {
        int n = need * 2;
        e.SetReserved(n);
        if (need > n) e.reserved = need;
    }
    e.SetCount(need);
    char* r = e.arr.data + old;
    out->index = old / size;
    return r;
}
