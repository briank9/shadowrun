// STATUS: MATCH
// DOES: [Game modes] Starts the round clock again from the network time.
// NAME: sr::srGameType::RestartRoundClock
// Lock guard; f_200 = (unsigned stamp from GetStamp(), 8-byte non-POD returned via hidden ptr) / 1000.0.
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Stamp {
  unsigned lo;
  int hi;
  Stamp() { lo = 0; hi = 0x80000000; }
};

struct Auth {
  void Refresh();                // 0x681370
  Stamp GetStamp();              // 0x641480
};
extern Auth g_193e520;
extern int g_193e588;

namespace sr {
struct srGameType {
  virtual void v00();
  char pad_8[0x1f8];             // vptr padded to 8 (double member)
  double f_200;
  void vf69();
};

// FUNCTION: 00752c30
void srGameType::vf69() {
  NetLock lock;
  if (g_193e588 == 7) {
    g_193e520.Refresh();
    f_200 = g_193e520.GetStamp().lo / 1000.0;
  }
}
}
