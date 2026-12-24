// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Creates the manager of all menu screens with its starting values.
// NAME: CXUISceneManager::CXUISceneManager
#define _SECURE_SCL 0
#include <list>
#include <new>

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(void* p);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(void* p);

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

struct V { int a; };
typedef std::list<V, GameAlloc<V> > L;

struct CBQueue {
  int map;
  int mapsize;
  int off;
  int size;
  CBQueue() : map(0), mapsize(0), off(0), size(0) {}
  ~CBQueue();   // 0x4197a0
};

struct CXuiModule {
  int f08;
  int f0c;
  int f10;
  int f14;
  int f18;
  int pad_1c;
  long long freq_20;
  long long counter_28;
  int f30;
  int f34;
  int f38;
  int f3c;
  int pad_40[7];
  unsigned char f5c;
  unsigned char f5d;
  short pad_5e;
  int f60;
  int f64;
  int f68;
  int f6c;
  int f70;
  CXuiModule() {
    long long* pf = &freq_20;
    QueryPerformanceFrequency(pf);
    QueryPerformanceCounter(pf + 1);
    f08 = 0;
    f0c = 0;
    f10 = 0;
    f14 = 1;
    f18 = 0;
    f30 = 0;
    f34 = 0;
  }
  virtual ~CXuiModule();
};

struct CXUISceneManager : CXuiModule {
  CBQueue q;
  L l1;
  L l2;
  L l3;
  int fac;
  int fb0;
  unsigned char fb4;
  unsigned char fb5;
  CXUISceneManager();
  virtual ~CXUISceneManager();
};

// FUNCTION: 0041fb30
CXUISceneManager::CXUISceneManager()
{
  fb0 = 0;
  fb5 = 0;
  f3c = 0;
  fac = 0;
  f0c = 0;
  f68 = 0;
  f64 = 0;
  f6c = 0;
  f70 = 0;
  fb4 = 0;
  f60 = 0;
  f5d = 1;
  f5c = 0;
}
