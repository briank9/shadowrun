// STATUS: MATCH
// DOES: [Game modes] Clears the state of the match (no winner, first round) when a game starts or stops.
// NAME: sr::srGameType::ResetMatch
// sr::srGameType::vf49(bool): reset round state; when starting, authorize transport/record/dyconet objects on the net manager.
struct Color { int v; Color* Set(int c); };        // 0x4e8df0
struct Guid { int d[4]; Guid(); };                 // 0x48f210
struct NetMgr {
  char pad_0[0x68];
  int state;                                       // +0x68
  void AuthTransport(int a, Color c);              // 0x68b0d0
  void AuthRecord(int a, Color c);                 // 0x68b100
  void AuthDyconet(Guid* g);                       // 0x68b190
};
extern NetMgr g_net;                               // 0x193e520
extern char g_11b63eb;

__forceinline void NetAuthTransport() { Color c; c.Set(0xff); if (g_net.state == 7) g_net.AuthTransport(0, c); }
__forceinline void NetAuthRecord() {
  Color c; c.Set(0xff);
  if (g_net.state == 7) {
    g_net.AuthRecord(0, c);
    if (g_net.state == 7) { Guid g; g_net.AuthDyconet(&g); }
  }
}

namespace Adept {
struct GameTypeRounds {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20();
  virtual void v21();                              // +0x84
  void vf49(bool start);                           // 0x5907d0
  char pad_4[0x64];
  char b68;                                        // +0x68
  char pad_69[0x5d];
  char bc6;                                        // +0xc6
  char pad_c7[0x141];
  char b208;                                       // +0x208
  char pad_209[0xb3];
  int i2bc;                                        // +0x2bc
  char pad_2c0[0x28];
  int i2e8;                                        // +0x2e8
  int i2ec;                                        // +0x2ec
};
}
namespace sr {
struct srGameType : Adept::GameTypeRounds {
  void vf49(bool start);
};

// FUNCTION: 00751c00
void srGameType::vf49(bool start) {
  Color c; c.Set(0xff);
  i2bc = c.v;
  if (start) {
    NetAuthTransport();
    NetAuthRecord();
  }
  b208 = 0;
  bc6 = 0;
  i2e8 = 0;
  i2ec = 0;
  b68 = g_11b63eb;
  if (!start) {
    if (g_net.state != 7) return;
    v21();
  }
  Adept::GameTypeRounds::vf49(start);
}
}
