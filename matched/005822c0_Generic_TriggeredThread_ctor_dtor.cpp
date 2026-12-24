// STATUS: MATCH
// DOES: [AI] Stops and destroys the thread that thinks for the computer-controlled characters.
// NAME: gaia::gaiaThread::~gaiaThread
// gaia::gaiaThread dtor (vptr 0xf29d24): stops the thread, closes its handle, clears a global, then the +0x24 buffer
// member (dtor 0x5822a0) and the inlined Generic::TriggeredThread dtor (0x4905e0) run; EH states 1 -> 0 -> -1.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();   // 0x466680
extern int DAT_011e86d8;
extern int DAT_01279c14;

struct SubBuf {
  int a, b;
  void* p;
  ~SubBuf() { if (p != 0) Mem_FreeOrRelease(p, DAT_011e86d8); }   // 0x5822a0
};

namespace Generic {
struct Thread {
  virtual ~Thread();                                     // 0x47acc0
  char pad_4[0x8];
  void* hThread;                                         // +0x0c
  char pad_10[0xc];
  void WaitAndCloseHandle();                             // 0x47aab0
};
struct TriggeredThread : Thread {
  void* hEvent;                                          // +0x1c
  virtual ~TriggeredThread() { CloseHandle(hEvent); }
};
}
namespace gaia {
struct gaiaThread : Generic::TriggeredThread {
  void* hHandle;                                         // +0x20
  SubBuf buf;                                            // +0x24
  virtual ~gaiaThread();
};

// FUNCTION: 005822c0
gaiaThread::~gaiaThread() {
  if (hThread != 0)
    WaitAndCloseHandle();
  CloseHandle(hHandle);
  DAT_01279c14 = 0;
}
}
