// STATUS: MATCH
// DOES: [Debug] Tests the handle pools with four threads at the same time.
// NAME: HandlePools_RunTest
typedef void* HANDLE;
typedef unsigned long DWORD;
typedef unsigned long (__stdcall *ThreadProc)(void*);
extern "C" __declspec(dllimport) DWORD __stdcall WaitForMultipleObjects(DWORD, const HANDLE*, int, DWORD);

struct Worker {
  int d[7];
  Worker();
  ~Worker();
  HANDLE Start(DWORD idealProc, int priority, int boost, ThreadProc proc);
};

struct Task {
  virtual ~Task();
};

extern Task* g_task;
void RegisterClasses();
unsigned long __stdcall Thread_RunTaskWithTls(void*);

// FUNCTION: 0046c180
void Threads_RunFourWorkersAndWait()
{
  RegisterClasses();
  Worker workers[4];
  HANDLE handles[4];
  for (int i = 0; i < 4; i++)
    handles[i] = workers[i].Start(0x20, 0, 0, Thread_RunTaskWithTls);
  WaitForMultipleObjects(4, handles, 1, 0xffffffff);
  delete g_task;
  g_task = 0;
}
