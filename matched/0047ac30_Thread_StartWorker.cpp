// STATUS: MATCH
// DOES: [Core] Starts a thread and sets its priority and processor.
// NAME: Generic::Thread::Start
typedef void* HANDLE;
typedef unsigned long DWORD;
typedef unsigned long (__stdcall *ThreadProc)(void*);
struct CRITICAL_SECTION;
extern "C" {
__declspec(dllimport) HANDLE __stdcall CreateThread(void*, unsigned int, ThreadProc, void*, DWORD, DWORD*);
__declspec(dllimport) DWORD __stdcall SetThreadIdealProcessor(HANDLE, DWORD);
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) int __stdcall SetThreadPriority(HANDLE, int);
__declspec(dllimport) int __stdcall SetThreadPriorityBoost(HANDLE, int);
__declspec(dllimport) DWORD __stdcall ResumeThread(HANDLE);
}

struct Worker;
extern CRITICAL_SECTION* g_WorkerLock;
extern int g_WorkerCount;
extern Worker* g_Workers[];

struct Lock {
  CRITICAL_SECTION* cs;
  Lock(CRITICAL_SECTION* c) { EnterCriticalSection(c); cs = c; }
  ~Lock() { LeaveCriticalSection(cs); }
};

struct Worker {
  char pad_0[0xc];
  HANDLE thread;
  DWORD threadId;
  char pad_14[5];
  char started;
  HANDLE Start(DWORD idealProc, int priority, int boost, ThreadProc proc);
};

// FUNCTION: 0047ac30
HANDLE Worker::Start(DWORD idealProc, int priority, int boost, ThreadProc proc)
{
  thread = CreateThread(0, 0, proc, this, 4, &threadId);
  SetThreadIdealProcessor(thread, idealProc);
  started = 1;
  {
    Lock l(g_WorkerLock);
    g_Workers[g_WorkerCount++] = this;
  }
  SetThreadPriority(thread, priority);
  SetThreadPriorityBoost(thread, boost);
  ResumeThread(thread);
  return thread;
}
