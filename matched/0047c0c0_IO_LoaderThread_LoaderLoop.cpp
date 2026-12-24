// STATUS: MATCH
// DOES: [Loading] Work of the loader thread: handles file requests until it is told to end.
// NAME: IO::LoaderThread::Run
#include <float.h>
typedef void* Handle;
extern "C" {
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
__declspec(dllimport) unsigned __stdcall WaitForMultipleObjects(unsigned, const Handle*, int, unsigned);
}
extern unsigned g_loaderTls;

namespace IO {
struct Context {
  char pad[0x38];
  Handle event;
  void Process(float);
};
struct Queue {
  Handle event;
  void Dispatch(int);
};
struct LoaderThread {
  char pad[0x14];
  volatile int stopping;
  int field18;
  Queue queue;
  int LoaderLoop();
};

// FUNCTION: 0047c0c0
int LoaderThread::LoaderLoop() {
  Context* context = (Context*)TlsGetValue(g_loaderTls);
  Handle events[2] = { queue.event, context->event };
  while (!stopping) {
    unsigned result = WaitForMultipleObjects(2, events, 0, 30);
    if (stopping)
      break;
    if (result == 0)
      queue.Dispatch(0);
    context->Process(FLT_MAX);
  }
  return 0;
}
}
