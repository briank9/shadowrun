// STATUS: MATCH
// DOES: [HUD] Loads the settings for messages about the situation around the player.
// NAME: sr::sitAware::Load
extern int DAT_01959e3c;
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
struct Q { int a, b; };
namespace sr {
struct sitAwareBase {
  void Load(Stream* s, int idx, Rec* r);             // 0x46d8a0
};
struct sitAware : sitAwareBase {
  int pad_0[0x10 / 4];
  Q f10;
  int pad_18[2];
  Q f20;
  int f28, f2c, f30, f34;
  Q f38, f40;
  int f48, f4c, f50;
  int pad_54[(0x7c - 0x54) / 4];
  Q* arr;
  void Load(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 008b98c0
void sitAware::Load(Stream* s, unsigned* ver, Rec* r) {
  sitAwareBase::Load(s, BinTable().FindIndexBinary(ver, DAT_01959e3c), r);
  if (r->count > 0) return;
  s->Read(&f10, 8);
  s->Read(&f20, 8);
  if ((*ver & 0xfff00000) >= 0x100000) {
    int n;
    s->Read(&n, 4);
    for (int i = 0; i < n; i++)
      s->Read(&arr[i], 8);
  }
  if ((*ver & 0xfff00000) >= 0x200000) {
    s->Read(&f28, 4);
    s->Read(&f2c, 4);
    s->Read(&f34, 4);
    s->Read(&f30, 4);
    s->Read(&f38, 8);
    s->Read(&f40, 8);
    s->Read(&f48, 4);
    s->Read(&f4c, 4);
  }
  if ((*ver & 0xfff00000) >= 0x300000)
    s->Read(&f50, 4);
}
}
