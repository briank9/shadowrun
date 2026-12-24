// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Looks up the objects of a trigger by their names and notes them.
// NAME: gaia::Trigger::ResolveObjects
#define _SECURE_SCL 0
#include <list>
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

struct WString {
  void* p;
  WString(const WString& o);
  ~WString();
  WString& operator=(const WString& o);
  bool IsBlank() const;
};

struct Entry { int f0; unsigned id; };
struct HandleMap { Entry* LockedFindHandle(const WString& name, int lock); };
extern HandleMap* g_handleMap;

typedef std::list<unsigned, GameAlloc<unsigned> > L;
typedef std::vector<WString, GameAlloc<WString> > V;

struct Obj {
  char pad_0[0x3c];
  L ids;              // +0x3c
  int pad_48;
  V names;            // +0x4c
  char pad_5c[0xd];
  char f69;
  void RebuildEntryList();
};

// FUNCTION: 005b6a10
void Obj::RebuildEntryList() {
  f69 = 1;
  ids.clear();
  for (V::iterator it = names.begin(); it != names.end(); ++it) {
    if (!it->IsBlank()) {
      Entry* e = g_handleMap->LockedFindHandle(*it, 1);
      ids.push_back(e ? e->id : 0);
    }
  }
}
