// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Stops the thread that reads files in the background and removes it.
// NAME: IO::ReadThread::~ReadThread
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

struct V { int a; };
typedef std::list<V, GameAlloc<V> > L;

struct _RTL_CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION_* cs);

struct LockedQueue {
  L list;                       // +0x00
  _RTL_CRITICAL_SECTION_ cs;    // +0x0c
  ~LockedQueue() { DeleteCriticalSection(&cs); }
};

struct RcString {
  char* p;
  ~RcString() {
    if (p && InterlockedDecrement((long*)(p - 4)) == 0)
      Mem_FreeOrRelease(p - 4, DAT_011e86d8);
  }
};

namespace Generic {
struct Thread {
  virtual ~Thread();
  int pad4[2];
  void* hThread;        // +0x0c
  int pad10;
  int stop;             // +0x14
  int pad18;
};
struct TriggeredThread : Thread {
  void* hEvent;         // +0x1c
  virtual ~TriggeredThread() { CloseHandle(hEvent); }
};
}

namespace IO {
struct ReadThread : Generic::TriggeredThread {
  int pad20;
  LockedQueue queue;    // +0x24
  int pad48[3];
  RcString name;        // +0x54
  virtual ~ReadThread();
};
}

// FUNCTION: 004bda20
IO::ReadThread::~ReadThread() {
  if (hThread) {
    stop = 1;
    SetEvent(hEvent);
  }
}
