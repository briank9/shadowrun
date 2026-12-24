// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Input] Assigns a key to a command and takes it away from every other command.
// NAME: CSettings_Control_PC::AssignKey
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
#include <vector>
#include <algorithm>

typedef std::vector<int, GameAlloc<int> > V;
typedef std::map<int, V, std::less<int>, GameAlloc<std::pair<const int, V> > > M;

struct Registry {
  char pad[0x1d0];
  M m;
  void RemoveMarkedEntries(int key, unsigned int idx, int val);
};

// FUNCTION: 00465650
void Registry::RemoveMarkedEntries(int key, unsigned int idx, int val) {
  for (M::iterator it = m.begin(); it != m.end(); ++it) {
    V& v = it->second;
    std::replace(v.begin(), v.end(), val, 0xba);
    while (!v.empty() && v.back() == 0xba) v.pop_back();
  }
  M::iterator it = m.find(key);
  if (it == m.end()) {
    M::value_type pr(key, V(idx + 1, 0xba));
    pr.second[idx] = val;
    m.insert(pr);
  } else {
    V& v = it->second;
    if (v.size() <= idx) v.resize(idx + 1, 0xba);
    v[idx] = val;
  }
}
