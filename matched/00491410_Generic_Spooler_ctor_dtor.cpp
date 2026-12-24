// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Writes the remaining data and removes the background writer.
// NAME: Generic::Spooler::~Spooler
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

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile*, long, long);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern unsigned long g_tlsIndex;

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

inline void FreeHeap(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WS {
  char* s;
  ~WS() {
    if (s != 0) {
      if (InterlockedDecrement((long*)(s - 4)) == 0)
        FreeHeap(s - 4);
    }
  }
};

struct CritSec {
  _CRITICAL_SECTION cs;
  ~CritSec() { DeleteCriticalSection(&cs); }
};

struct Page {
  volatile long used;
  volatile long refs;
};

namespace Generic {
struct Thread {
  int pad_4[2];
  void* hThread;
  int pad_10;
  volatile int stop;
  int pad_18;
  virtual ~Thread();
  void Join() { TlsGetValue(g_tlsIndex); void* h = hThread; WaitForSingleObject(h ? h : h, 0xffffffff); }
};
struct TriggeredThread : Thread {
  void* event;
  virtual ~TriggeredThread() { CloseHandle(event); }
};
struct Spooler : TriggeredThread {
  WS name;
  void* h24;
  void* h28;
  Page* volatile current;
  int pad_30;
  volatile long writers;
  CritSec cs;
  int pad_50;
  std::list<Page*, GameAlloc<Page*> > full;
  int pad_60;
  void* buf64;
  void* buf68;
  virtual ~Spooler();
};

// FUNCTION: 00491410
Spooler::~Spooler() {
  {
    ScopedLock lock(&cs.cs);
    long c = current->refs;
    long o;
    do {
      o = c;
      long n = o - 0x80000000;
      c = InterlockedCompareExchange(&current->refs, n, o);
    } while (o != c);
    Page* p = current;
    full.push_back(p);
    current = 0;
    stop = 1;
    SetEvent(event);
  }
  Join();
  if (buf68) Mem_FreeOrRelease(buf68, DAT_011e86d8);
  CloseHandle(h28);
  CloseHandle(h24);
  h24 = 0;
  if (buf64) { Mem_FreeOrRelease(buf64, DAT_011e86d8); buf64 = 0; }
}
}
