// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Adds a text to the table under a newly created unique id.
// NAME: GuidTextTable::AddText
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

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct WS {
  char* s;
  WS() : s(0) {}
  WS(const WS& o);
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    s = o.s;
    if (s != 0) InterlockedIncrement(Rc());
    return *this;
  }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};

struct K { __int64 a, b; };
struct KLess { bool operator()(const K& a, const K& b) const; };
struct Guid { int a, b, c, d; };

struct V {
  int a, b, c, d;
  WS s;
  int e;
  V() : a(0), b(0), c(0), d(0) {}
  V& operator=(const V& o);
};

typedef std::map<K, V, KLess, GameAlloc<std::pair<const K, V> > > M;

void __fastcall w_CoCreateGuid(void* g);

struct GuidStore {
  bool dirty;
  int pad[2];
  M map;
  void CreateAndStore(const WS& name, Guid* out);
};

// FUNCTION: 00470b00
void GuidStore::CreateAndStore(const WS& name, Guid* out) {
  V v;
  w_CoCreateGuid(&v);
  v.s = name;
  v.e = (int)map.size();
  out->a = v.a; out->b = v.b; out->c = v.c; out->d = v.d;
  map[*(K*)&v] = v;
  dirty = true;
}
