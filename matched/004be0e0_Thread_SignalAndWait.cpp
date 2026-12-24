// STATUS: MATCH
// DOES: [Files] Hands a read command to the reading thread and waits for it when it is urgent.
// NAME: IO::ReadThread::Submit
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);

struct Slot {
  char pad[0x1c];
  volatile unsigned flags;
};
struct Pool {
  void AcquireSlotLocked(Slot* slot);
};
struct Thread {
  char pad[0x1c];
  void* signal;
  void* ready;
  Pool pool;
  void Thread_SignalAndWait(Slot* slot, int mode, int unused);
};

// FUNCTION: 004be0e0
void Thread::Thread_SignalAndWait(Slot* slot, int mode, int unused) {
  pool.AcquireSlotLocked(slot);
  SetEvent(signal);
  if (mode == 0x7f) {
    while ((slot->flags & 0x70000) != 0x60000)
      WaitForSingleObject(ready, 10);
  }
}
