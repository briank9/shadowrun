// STATUS: MATCH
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
// FUNCTION: 004d9ba0
Generic::TriggeredThread::~TriggeredThread() {
  CloseHandle(hThread);
}
