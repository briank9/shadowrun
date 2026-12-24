// STATUS: MATCH
// DOES: [Core] Registers the thread that is already running as a thread object of the game.
// NAME: Generic::Thread::RegisterCurrent
// Thread::Thread(const char* name, DWORD tid): wraps an already running thread (the main thread): creates the global
// critical section (new, throws bad_alloc), stores `this` in a fresh TLS slot, opens the thread handle and names it.
typedef unsigned long DWORD;
typedef void* HANDLE;
extern "C" {
__declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
__declspec(dllimport) DWORD __stdcall TlsAlloc();
__declspec(dllimport) int __stdcall TlsSetValue(DWORD idx, void* v);
__declspec(dllimport) HANDLE __stdcall OpenThread(DWORD access, int inherit, DWORD tid);
__declspec(dllimport) void __stdcall RaiseException(DWORD code, DWORD flags, DWORD n, const DWORD* args);
}

namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_csHeap;                                             // 0x11e86dc

struct CritSect {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_csHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_csHeap); }
  CritSect() { InitializeCriticalSection(this); }
  int d[7];
};

struct Thread;
extern CritSect* g_threadLock;     // 0x1268de8
extern int g_threadInit;           // 0x1268da0
extern DWORD g_threadTls;          // 0x1268dec
extern Thread* g_mainThread;       // 0x1268da8

struct THREADNAME_INFO {
  DWORD dwType;
  const char* szName;
  DWORD dwThreadID;
  DWORD dwFlags;
};

static __declspec(noinline) void SetThreadName(DWORD tid, const char* name) {
  THREADNAME_INFO info;
  info.dwType = 0x1000;
  info.szName = name;
  info.dwThreadID = tid;
  info.dwFlags = 0;
  __try {
    RaiseException(0x406D1388, 0, sizeof(info) / sizeof(DWORD), (DWORD*)&info);
  } __except (-1) {
  }
}

struct Thread {
  virtual void v0();
  const char* name;
  int f8;
  HANDLE handle;
  DWORD tid;
  volatile int f14;
  char pad_18[1];
  char f19;
  Thread(const char* n, DWORD t);
};

// FUNCTION: 0047ab40
Thread::Thread(const char* n, DWORD t) {
  handle = 0;
  tid = t;
  f14 = 0;
  f8 = 0;
  name = n;
  f19 = 1;
  g_threadLock = new CritSect;
  g_threadInit = 1;
  g_threadTls = TlsAlloc();
  TlsSetValue(g_threadTls, this);
  g_mainThread = this;
  handle = OpenThread(2, 0, t);
  SetThreadName(t, n);
}
