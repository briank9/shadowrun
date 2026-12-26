// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Destroys the screen for the public match preferences with its tables of match types and maps.
// NAME: CPublicMatch_Preferences::~CPublicMatch_Preferences
// CPublicMatch_Preferences destructor: body + member dtors (set, vectors of refcounted strings, POD vector).
#define _SECURE_SCL 0
#include <set>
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

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct V {
  char* str;
  char rest[16];
  long* Rc() const { return (long*)(str - 4); }
  ~V() {
    if (str != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(str - 4, DAT_011e86d8);
  }
};
struct VLess { bool operator()(const V&, const V&) const { return false; } };

struct E {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~E() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};

struct E2 {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~E2() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};

struct IntList {
  int count;
  std::vector<int, GameAlloc<int> > v;
  int extra;
  ~IntList() { count = 0; }
};

extern int g_011e4828;

struct CPublicMatch_Preferences {
  char pad_4[0x20c - 4];
  std::set<V, VLess, GameAlloc<V> > m_set;          // +0x20c
  std::vector<E, GameAlloc<E> > m_a;                // +0x218
  std::vector<E, GameAlloc<E> > m_b;                // +0x228
  IntList m_ints;                                   // +0x238
  std::vector<E2, GameAlloc<E2> > m_c;              // +0x250
  virtual ~CPublicMatch_Preferences();
  void Shutdown();                                  // 0x438f30
};

// FUNCTION: 00425f10
CPublicMatch_Preferences::~CPublicMatch_Preferences()
{
  Shutdown();
  g_011e4828 = 0;
}
