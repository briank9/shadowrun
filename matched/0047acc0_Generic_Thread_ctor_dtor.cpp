// STATUS: MATCH
// DOES: [Core] Waits until a thread has ended and removes it.
// NAME: Generic::Thread::~Thread
// Generic::Thread::~Thread: waits for and closes the thread handle; a registered thread removes itself from the
// global thread table under the lock, and the last one frees the TLS slot and the global critical section.
typedef unsigned long DWORD;
typedef void* HANDLE;
extern "C" {
__declspec(dllimport) DWORD __stdcall WaitForSingleObject(HANDLE h, DWORD ms);
__declspec(dllimport) int __stdcall CloseHandle(HANDLE h);
__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
__declspec(dllimport) int __stdcall TlsFree(DWORD idx);
__declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
}

void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;               // 0x11e86d8

struct CritSect {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  ~CritSect() { DeleteCriticalSection(this); }
  int d[6];
};

struct Thread;
extern CritSect* g_threadLock;     // 0x1268de8
extern int g_threadCount;          // 0x1268da0
extern DWORD g_threadTls;          // 0x1268dec
extern Thread* g_threads[];        // 0x1268da8

struct ScopedLock {
  CritSect* cs;
  ScopedLock(CritSect* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

template <class T> inline void Delete(T* p) { if (p) { p->~T(); Mem_FreeOrRelease(p, g_heap); } }

struct Thread {
  const char* name;
  int f8;
  HANDLE handle;
  DWORD tid;
  volatile int f14;
  char pad_18[1];
  char f19;
  virtual ~Thread();
};

// FUNCTION: 0047acc0
Thread::~Thread() {
  if (handle) {
    WaitForSingleObject(handle, 0xffffffff);
    CloseHandle(handle);
    handle = 0;
  }
  if (f19) {
    {
    ScopedLock lock(g_threadLock);
    int n = g_threadCount;
    for (int i = 0; i < n; i++) {
      if (g_threads[i] == this) {
        int last = n - 1;
        for (int j = i; j < last; j++) g_threads[j] = g_threads[j + 1];
        g_threadCount = last;
        break;
      }
    }
    }
    if (g_threadCount == 0) {
      TlsFree(g_threadTls);
      Delete(g_threadLock);
    }
  }
}
