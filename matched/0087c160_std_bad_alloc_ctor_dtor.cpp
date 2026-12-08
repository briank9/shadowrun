// STATUS: 91.3% ecx/edx swapped (zero reg vs param loads); rest identical
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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

struct Obj { int f0; int id; };
inline int IdOf(Obj* o) { int v = 0; if (o) v = o->id; return v; }

struct Entry {
  int a, b, c;
  Entry(Obj* x, Obj* y, Obj* z) : a(0), b(0), c(0) {
    if (x) c = x->id; else c = 0;
    if (y) a = y->id; else a = 0;
    b = IdOf(z);
  }
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Mgr { void Notify(Obj* o); };
extern Mgr* g_mgr;

typedef std::list<Entry*, GameAlloc<Entry*> > EL;

__forceinline void Push(EL& l, Entry* e) { l.push_back(e); }

struct Owner {
  char pad[0xe4];
  EL entries;
  void Add(Obj* a, Obj* b, Obj* c);
};

// FUNCTION: 0087c160
void Owner::Add(Obj* a, Obj* b, Obj* c) {
  Entry* e = new Entry(a, b, c);
  Push(entries, e);
  if (!c) g_mgr->Notify(a);
}
