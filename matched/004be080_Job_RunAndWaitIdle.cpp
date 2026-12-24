// STATUS: MATCH
// Job_RunAndWaitIdle: runs TransitionStateAndRemove on the member at +0x24; if it succeeded and arg3 == 0x7f,
// polls the state word at arg1+0x1c with WaitForSingleObject(handle at +0x20, 10) until its bits are 0x60000
// FLAGS: /O2 /Gy
// DOES: [Files] Raises the priority of a read command and waits for it when it is urgent.
// NAME: IO::ReadThread::RaisePriority
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* h, unsigned long ms);

struct JobPool {
  int dummy;
  int TransitionStateAndRemove(int a, int b, int c);
};

struct Job {
  char pad_0[0x20];
  void* handle;   // +0x20
  JobPool pool;   // +0x24
  int RunAndWaitIdle(int p1, int p2, int p3, int p4);
};

// FUNCTION: 004be080
int Job::RunAndWaitIdle(int p1, int p2, int p3, int p4) {
  int r = pool.TransitionStateAndRemove(p1, p2, p3);
  if (r != 0 && p3 == 0x7f) {
    unsigned st = *(unsigned*)(p1 + 0x1c);
    while ((st & 0x70000) != 0x60000) {
      WaitForSingleObject(handle, 10);
      st = *(unsigned*)(p1 + 0x1c);
    }
  }
  return r;
}
