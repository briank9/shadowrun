// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Sets the value of a macro for reading settings files.
// NAME: ConfigDefines_Set
#define _SECURE_SCL 0
#include <map>
#include <new>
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

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
#include <string.h>
typedef const wchar_t* K;
struct KLess { bool operator()(K a, K b) const { return wcscmp(a, b) < 0; } };

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const WS& o) throw() : s(0) {
    s = o.s;
    if (s) InterlockedIncrement(Rc());
  }
  ~WS() throw() {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
  }
};

struct Entry {
  WS name;
  bool flag;
  Entry(const WS& n) throw() : name(n), flag(false) {}
  static void* operator new(unsigned int sz) {
    void* p = Mem_AllocWithTlsHeap(sz, DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

typedef std::map<K, Entry*, KLess, GameAlloc<std::pair<const K, Entry*> > > M;

// FUNCTION: 004790c0
void Map_SetEntry(M& m, const K& key, const WS& name)
{
  Entry* e = new Entry(name);
  M::iterator it = m.find(key);
  if (it != m.end()) {
    delete it->second;
    it->second = 0;
    m.erase(it);
  }
  m[key] = e;
}
