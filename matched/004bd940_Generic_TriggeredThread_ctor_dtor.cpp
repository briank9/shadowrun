// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Creates the thread that reads files in the background.
// NAME: IO::ReadThread::ReadThread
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
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(_RTL_CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* sa, int manual, int initial, const char* name);

struct LockedQueue {
  L list;                       // +0x00
  _RTL_CRITICAL_SECTION_ cs;    // +0x0c
  LockedQueue() { InitializeCriticalSection(&cs); }
  ~LockedQueue() { DeleteCriticalSection(&cs); }
};

struct RcString {
  char* p;
  RcString() : p(0) {}
  void Release() {
    if (p && InterlockedDecrement((long*)(p - 4)) == 0)
      Mem_FreeOrRelease(p - 4, DAT_011e86d8);
  }
  ~RcString() { Release(); }
  RcString& operator=(const RcString& o) {
    Release();
    p = o.p;
    if (p) InterlockedIncrement((long*)(p - 4));
    return *this;
  }
};

namespace Generic {
struct Thread {
  Thread(int a);
  virtual ~Thread();
  int pad4[2];
  void* hThread;        // +0x0c
  int pad10;
  int stop;             // +0x14
  int pad18;
};
struct TriggeredThread : Thread {
  void* hEvent;         // +0x1c
  TriggeredThread(int a) : Thread(a) { hEvent = CreateEventA(0, 0, 0, 0); }
  virtual ~TriggeredThread() { CloseHandle(hEvent); }
};
}

namespace IO {
struct ReadThread : Generic::TriggeredThread {
  void* hEvent2;        // +0x20
  LockedQueue queue;    // +0x24
  int pad48;
  int f4c;
  int f50;
  RcString name;        // +0x54
  ReadThread(int a, const RcString& n);
  virtual ~ReadThread();
};
}

// FUNCTION: 004bd940
IO::ReadThread::ReadThread(int a, const RcString& n) : Generic::TriggeredThread(a)
{
  f4c = 0;
  f50 = -1;
  name = n;
  hEvent2 = CreateEventA(0, 0, 0, 0);
}
