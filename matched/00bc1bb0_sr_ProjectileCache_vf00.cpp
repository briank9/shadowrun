// STATUS: MATCH
// sr::ProjectileCache::vf00: call slot 7 on every object of every map entry's vector, then clear the map.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Empties a cache of spare objects: calls function 7 of every kept object and clears the table.
// NAME: Connect_NodeCache_Clear
#define _SECURE_SCL 0
#include <map>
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

struct Key { int a, b, c; bool operator<(const Key& o) const { return a < o.a; } };
struct Proj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
              virtual void v4(); virtual void v5(); virtual void v6(); virtual void Reset(); };
typedef std::vector<Proj*, GameAlloc<Proj*> > PV;
typedef std::map<Key, PV, std::less<Key>, GameAlloc<std::pair<const Key, PV> > > PM;
namespace sr {
struct ProjectileCache {
  void* vt_;
  PM* m_map;
  void vf00();
};
// FUNCTION: 00bc1bb0
void ProjectileCache::vf00() {
  if (m_map) {
    for (PM::iterator it = m_map->begin(); it != m_map->end(); ++it)
      for (PV::iterator j = it->second.begin(); j != it->second.end(); ++j)
        (*j)->Reset();
    m_map->clear();
  }
}
}
