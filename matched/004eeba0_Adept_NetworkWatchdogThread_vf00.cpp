// STATUS: MATCH
// DOES: [Network] Destroys the thread that watches the network, and frees it when asked to.
// NAME: Adept::NetworkWatchdogThread::DeletingDestructor
// Adept::NetworkWatchdogThread::vf00: scalar deleting destructor. Reads the event handle at +0x1c, stores the vtable,
// CloseHandle(event) (stdcall import), clears a global, runs the base Generic::Thread dtor (thiscall), frees this if
// flag bit 0 is set.
extern void* g_heap;                                   // DAT_011e86d8
extern int g_vt_NetworkWatchdogThread;
extern int g_01279080;                                 // _DAT_01279080
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);

struct NetworkWatchdogThread {
  void* vftable;                                       // +0x00 (base Generic::Thread at +0)
  char pad_4[0x1c - 4];
  void* hEvent;                                        // +0x1c
  void GenericThread_ctor_dtor() throw();
  NetworkWatchdogThread* vf00(unsigned char flags);
};

// FUNCTION: 004eeba0
NetworkWatchdogThread* NetworkWatchdogThread::vf00(unsigned char flags) {
  void* ev = hEvent;
  vftable = &g_vt_NetworkWatchdogThread;
  CloseHandle(ev);
  g_01279080 = 0;
  GenericThread_ctor_dtor();
  if ((flags & 1) != 0) {
    Mem_FreeOrRelease(this, g_heap);
  }
  return this;
}
