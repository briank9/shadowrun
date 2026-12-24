// STATUS: MATCH
// DOES: [Player] Loads the settings of the achievements.
// NAME: sr::Achievements::Load
// sr::Achievements::vf01: base load, then 50 achievement words (bytes in old versions) and two dwords
extern int DAT_01959e88;
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);                 // 0x18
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
namespace sr {
struct AchievementsBase {
  void vf01(Stream* s, int idx, Rec* r);             // 0x46d8a0
};
struct Achievements : AchievementsBase {
  int pad_0[0xc / 4];
  unsigned short f0c[50];
  int f70, f74;
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 008c8fd0
void Achievements::vf01(Stream* s, unsigned* ver, Rec* r) {
  AchievementsBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_01959e88), r);
  if (r->count > 0) return;
  if ((*ver & 0xfff00000) < 0x200000) {
    for (int i = 0; i < 50; i++) {
      unsigned char b;
      s->Read(&b, 1);
      f0c[i] = b;
    }
    if ((*ver & 0xfff00000) >= 0x100000) {
      unsigned char b;
      s->Read(&b, 1);
      f70 = b;
      s->Read(&b, 1);
      f74 = b;
    }
  } else {
    for (int i = 0; i < 50; i++)
      s->Read(&f0c[i], 2);
    if ((*ver & 0xfff00000) >= 0x100000) {
      s->Read(&f70, 4);
      s->Read(&f74, 4);
    }
  }
}
}
