// STATUS: MATCH (member call on global CritSec g_127a000)
// NAME: NetLock_Enter
// DOES: [Network] Enters the global lock of the network library (0x127a000).
// FUNCTION: 0x00631550
struct CritSec {
  void Enter();
};
extern CritSec g_127a000;

void LockAudio() {
  g_127a000.Enter();
}
