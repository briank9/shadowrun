// STATUS: MATCH
// NAME: Generic::Thread::Thread
// DOES: [Core] Creates a thread object with its name; the thread itself is not started yet.
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

struct Thread {
  virtual void v0();
  int f4;
  int f8;
  int f0c;
  unsigned long f10;
  int f14;
  char pad_18[1];
  char f19;
  Thread(int a);
};

// FUNCTION: 0047aa80
Thread::Thread(int a) {
  f0c = 0;
  f10 = GetCurrentThreadId();
  f4 = a;
  f14 = 0;
  f8 = 0;
  f19 = 0;
}
