// STATUS: MATCH
// DOES: [Game modes] Late per-frame update: brings a dropped artifact back to its place after a delay and lets the players note their equipment.
// NAME: sr::srGameTypeExtraction::LateUpdate
struct Ent { bool HasValidHandle(); };            // 0x88e160
struct Hnd { unsigned h; Ent* Get(); };           // 0x71eb40
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                            // 0x126deec

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

namespace sr {
struct srGameType {
  V16(a) V16(b) V16(c) V16(d)                     // 64 slots -> 0x100
  virtual void vf40();                            // 0x100
  V16(e) V16(f) V4(g0) V4(g1)                     // 40 slots
  virtual void vf6A_pad();                        // 0x1a4
  virtual bool vf6A();                            // 0x1a8
  V16(h) V16(i) V4(j0) V4(j1) V4(j2)              // 47 slots
  virtual void p1(); virtual void p2(); virtual void p3();
  virtual void vf9B(Ent* e);                      // 0x268
  char pad_4[0x58 - 4];
  bool b58;                                       // +0x58
  char pad_59[2];
  bool b5b;                                       // +0x5b
  bool b5c;                                       // +0x5c
  char pad_5d[0xa8 - 0x5d];
  int state;                                      // +0xa8
  void vf14();                                    // 0x752030
  void NotifyAll(int);                            // 0x752ea0
};
struct srGameTypeExtraction : srGameType {
  char pad_ac[0x398 - 0xac];
  float delay;                                    // +0x398
  char pad_39c[0x3f0 - 0x39c];
  double start;                                   // +0x3f0
  char pad_3f8[0x400 - 0x3f8];
  bool f400;                                      // +0x400
  char pad_401[0x40c - 0x401];
  bool f40c;                                      // +0x40c
  char pad_40d[3];
  Hnd carrier;                                    // +0x410
  void vf14();
};
}

// FUNCTION: 00765040
void sr::srGameTypeExtraction::vf14() {
  srGameType::vf14();
  if (b5c) {
    vf40();
    if (b58 && b5b) {
      Ent* e = carrier.Get();
      if (f400 && e != 0) vf9B(e);
      if (vf6A() && e != 0) {
        if (!e->HasValidHandle() && !f40c && g_clock->now - start >= delay)
          vf9B(e);
      }
      if (vf6A() || state == 5) NotifyAll(0);
    }
  }
}
