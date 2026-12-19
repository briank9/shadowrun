// STATUS: MATCH (member call on global CritSec g_127a000)
// FUNCTION: 0x00631550
struct CritSec {
  void Enter();
};
extern CritSec g_127a000;

void LockAudio() {
  g_127a000.Enter();
}
