// STATUS: MATCH
// DOES: [Game modes] Enters a new state of the round, such as buy time, running or over, and tells the network about it.
// NAME: sr::srGameType::EnterState
// sr::srGameType::vf74: f_200 = 0; in mode 7 f_200 = stamp/1000 (and pull the start time d0 back to it);
// then the base GameTypeRounds::vf74, and in mode 7 send the hive transaction for the state (+0xa8).
struct Stamp {
  unsigned lo;
  int hi;
  Stamp() { lo = 0; hi = 0x80000000; }
};

struct Auth {
  Stamp GetStamp();              // 0x641480
};
extern Auth g_193e520;
extern int g_193e588;

struct HiveArg { int v; HiveArg(int x) : v(x) {} HiveArg(const HiveArg& o) : v(o.v) {} };
struct NetHive { void SendHiveTransactionRequest(HiveArg a); };   // 0x69ee60
extern NetHive* g_193f658;

namespace Adept {
struct GameTypeRounds {
  virtual void v00();
  char pad_8[0xa0];
  int state;                     // +0xa8
  char pad_ac[0x24];
  double time_d0;                // +0xd0
  void vf74(int a);              // 0x51d780
};
}

namespace sr {
struct srGameType : Adept::GameTypeRounds {
  char pad_d8[0x128];
  double f_200;                  // +0x200
  void vf74(int a);
};

// FUNCTION: 00752230
void srGameType::vf74(int a) {
  f_200 = 0.0;
  if (g_193e588 == 7) {
    double t = g_193e520.GetStamp().lo / 1000.0;
    f_200 = t;
    if (time_d0 > t) time_d0 = t;
  }
  Adept::GameTypeRounds::vf74(a);
  if (g_193e588 == 7) { NetHive* h = g_193f658; h->SendHiveTransactionRequest(state); }
}
}
