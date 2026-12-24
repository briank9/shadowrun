// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Fills the store of ready AI objects: loads each object of a list as often as it is needed.
// NAME: AICache_Fill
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

typedef unsigned __int64 K;
typedef std::map<K, int, std::less<K>, GameAlloc<std::pair<const K, int> > > CountMap;

struct IntVec { void reserve(unsigned int n); };
struct VecMap { IntVec& operator[](const K& k); };

struct Entity;
struct Queue { void RemoveIfPresent(Entity* e); };
extern Queue* g_Queue;

struct PathEntry { K key; int count; int pad; };
struct Path {
  char pad_0[0x70];
  std::vector<PathEntry, GameAlloc<PathEntry> > entries;
};

struct AICache {
  int pad_0;
  VecMap* lists;
  CountMap* counts;
  Entity* Take(const K& k);
  void UpdateEntry(Entity* e);
  void ProcessPathEntries(Path* path);
};

// FUNCTION: 005d8560
void AICache::ProcessPathEntries(Path* path)
{
  if (lists == 0)
    return;
  for (std::vector<PathEntry, GameAlloc<PathEntry> >::iterator it = path->entries.begin(); it != path->entries.end(); ++it) {
    __declspec(align(8)) K key = it->key;
    int count = it->count;
    (*counts)[key] = count;
    (*lists)[key].reserve(count);
    for (int i = 0; i < count; ++i) {
      Entity* e = Take(key);
      if (e != 0) {
        if (g_Queue != 0)
          g_Queue->RemoveIfPresent(e);
        UpdateEntry(e);
      }
    }
  }
}
