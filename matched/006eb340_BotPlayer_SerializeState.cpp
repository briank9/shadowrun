// STATUS: MATCH
// DOES: [Particles] Loads the settings of the way particles move.
// NAME: PixelStorm::Physics::Load
extern int DAT_01942bc8;
extern int DAT_01941a54;
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual Stream* Read(void* p, int n);              // +0x18
};
struct Rec {
  char pad_0[0xc];
  int count;                                         // +0xc
};
struct BinTable {
  int v;
  BinTable() {}
  int FindIndexBinary(unsigned* key, int table);     // 0x48dec0
};
void* LoadRef(Stream* s, Rec* r, int cls);           // 0x6abdb0
struct BotBase {
  void vf01(Stream* s, int idx, Rec* r);             // 0x6eb650
};
struct BotPlayer : BotBase {
  int pad_0[0x40 / 4];
  void* f40;
  void* f44;
  void* f48;
  int f4c;
  int f50;
  int f54;
  char f58;
  char f59;
  void SerializeState(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 006eb340
void BotPlayer::SerializeState(Stream* s, unsigned* ver, Rec* r) {
  BotBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_01942bc8), r);
  if (r->count > 0) return;
  f59 = 0x14;
  s->Read(&f4c, 4)->Read(&f50, 4)->Read(&f54, 4);
  s->Read(&f58, 1);
  f40 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f44 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f48 = LoadRef(s, r, DAT_01941a54);
}
