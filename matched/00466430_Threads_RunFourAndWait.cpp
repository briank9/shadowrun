// STATUS: MATCH
// DOES: [Debug] Starts four threads that test the memory system and waits until all of them are done.
// Threads_RunFourAndWait: four worker thread objects on the stack (EH vector ctor/dtor iterators), start each one,
// then wait for all of them.
typedef void* HANDLE;
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForMultipleObjects(unsigned long n, const HANDLE* h,
                                                                                int all, unsigned long ms);
unsigned long __stdcall Thread_RunTaskWithTls(void* p);

struct Worker {
  Worker();
  ~Worker();
  HANDLE Start(int stack, int a, int b, unsigned long (__stdcall* fn)(void*));
  int d[7];
};

// FUNCTION: 00466430
void Threads_RunFourAndWait() {
  HANDLE h[4];
  Worker w[4];
  for (int i = 0; i < 4; i++)
    h[i] = w[i].Start(0x20, 0, 0, Thread_RunTaskWithTls);
  WaitForMultipleObjects(4, h, 1, 0xffffffff);
}
