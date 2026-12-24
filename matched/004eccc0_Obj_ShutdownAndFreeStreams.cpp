// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Destroys the manager of world objects.
// NAME: sr::ObjectManager::~ObjectManager_Base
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

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct Obj { virtual void DeletingDtor(int flags); };

struct GBuf {
  int a, b;
  void* p;
  ~GBuf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
  static void operator delete(void* q) { Mem_FreeOrRelease(q, DAT_011e86d8); }
};
extern int g_1279074;
extern GBuf* g_1279078;

struct CS {
  int c[6];
  ~CS() { DeleteCriticalSection(c); }
};
struct NodeList {
  int d[4];
  ~NodeList();             // 0x480fc0
};
struct LockedList {
  NodeList l;
  CS cs;
};
struct Arr {
  int a, b;
  void* p;
  int c, d;
  ~Arr() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct DynamicStream {
  int d[4];
  ~DynamicStream();        // 0x490210
};

typedef std::list<Obj*, GameAlloc<Obj*> > ObjList;

struct Mgr {
  int pad_0[2];
  CS cs8;  int pad_20;     // 0x08
  CS cs24; int pad_3c;     // 0x24
  NodeList l40;            // 0x40
  LockedList ll50;         // 0x50
  int pad_78[2];
  ObjList objs;            // 0x80
  int pad_8c[4];
  NodeList l9c;            // 0x9c
  NodeList lac;            // 0xac
  NodeList lbc;            // 0xbc
  int pad_cc;
  LockedList lld0;         // 0xd0
  int pad_f8;
  Arr arr;                 // 0xfc
  DynamicStream stream;    // 0x110
  ~Mgr();
};

// FUNCTION: 004eccc0
Mgr::~Mgr()
{
  g_1279074 = 0;
  delete g_1279078;
  while (!objs.empty()) {
    Obj* o = objs.front();
    if (o) o->DeletingDtor(1);
    objs.pop_front();
  }
}
