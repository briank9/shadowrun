// STATUS: MATCH
// new GBuf init: g_1279078 is a TU-static (address never taken, so the scheduler sinks its store below the
// reserved cmp) and a _ReadWriteBarrier between the count/reserved and arr zero stores blocks the store->load
// forward of reserved (cmp stays a memory compare) and places mov eax,0x400 after the reserved store.
// sr::ObjectManager-family constructor (dtor = 004eccc0): critical sections, std::lists, game Vecs reserved to 0x400.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Creates the manager of world objects.
// NAME: sr::ObjectManager::ObjectManager_Base
#define _SECURE_SCL 0
#include <new>
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_01278cc4;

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
#include <list>

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                       // 0x11e86e0
void* operator new[](unsigned int size, AllocDesc& desc);   // 0x4010e1
__forceinline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

template<class T> struct Array {
    T* data;
    int capacity;
    int GetCapacity() const { return capacity; }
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
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() { count = 0; reserved = 0; arr.data = 0; arr.capacity = 0; }
    explicit Vec(int) { count = 0; reserved = 0; _ReadWriteBarrier(); arr.data = 0; arr.capacity = 0; }
    __forceinline void Reserve(int n, const int& keep) {
        if (n > reserved) reserved = n;
        if (n > arr.GetCapacity()) arr.ResizeKeep(reserved, keep);
    }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};

struct E20 { int a[5]; };
struct E12 { int a[3]; };

struct GBuf : Vec<E12> {
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01278cc4);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* q) { Mem_FreeOrRelease(q, DAT_011e86d8); }
  GBuf() : Vec<E12>(0) {}
};

struct Mgr;
extern Mgr* g_1279074;
static GBuf* g_1279078;
GBuf* GetG1279078() { return g_1279078; }

struct CS {
  int c[6];
  CS() { InitializeCriticalSection(c); }
  ~CS() { DeleteCriticalSection(c); }
};
struct NodeList {
  std::list<int, GameAlloc<int> > l;
  int idx;
  NodeList() : idx(-1) {}
  ~NodeList();             // 0x480fc0
};
struct Lock {
  int c[6];
  int n;
  Lock() { InitializeCriticalSection(c); n = 0; }
  ~Lock() { DeleteCriticalSection(c); }
};
struct LockedList {
  NodeList l;
  Lock cs;
};
struct LockedList2 {
  NodeList l;
  CS cs;
  int pad;
};
namespace IO {
struct DynamicStream {
  DynamicStream(unsigned int n);   // 0x490070
  virtual ~DynamicStream();        // 0x490210
  int d[7];
};
}

struct Obj;
typedef std::list<Obj*, GameAlloc<Obj*> > ObjList;

struct Mgr {
  int f0;
  bool f4;
  CS cs8;  int pad_20;     // 0x08
  CS cs24; int pad_3c;     // 0x24
  NodeList l40;            // 0x40
  LockedList ll50;         // 0x50
  bool f7c;                // 0x7c
  ObjList objs;            // 0x80
  int f8c[4];              // 0x8c
  NodeList l9c;            // 0x9c
  NodeList lac;            // 0xac
  NodeList lbc;            // 0xbc
  bool fcc;
  bool fcd;
  LockedList2 lld0;        // 0xd0
  Vec<E20> arr;            // 0xfc
  bool f10c;
  bool f10d;
  IO::DynamicStream stream; // 0x110
  int f130;
  int f134;
  Mgr(bool b);
};

// FUNCTION: 004edca0 ??0Mgr@@QAE@_N@Z
Mgr::Mgr(bool b) : stream(0)
{
  g_1279074 = this;
  f7c = false;
  fcc = false;
  fcd = false;
  arr.SetCount(0x400);
  arr.SetCount(0);
  GBuf* g = new GBuf;
  g_1279078 = g;
  g->SetCount(0x400);
  f4 = b;
  f134 = 0;
  f10c = false;
  f10d = false;
  memset(f8c, 0, sizeof f8c);
}
