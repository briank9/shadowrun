// STATUS: MATCH
// DOES: [Core] Destructor of a thread object: closes the Windows handle at offset 0x1c and runs the destructor of the thread class, which waits for its end.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
namespace Generic {
struct Base {
  virtual ~Base();
};
struct TriggeredThread : Base {
  char pad_4[0x18];
  void* hThread;
  virtual ~TriggeredThread();
};
}
// FUNCTION: 004905e0
Generic::TriggeredThread::~TriggeredThread() {
  CloseHandle(hThread);
}
