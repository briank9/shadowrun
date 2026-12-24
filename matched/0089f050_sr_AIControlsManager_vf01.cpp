// STATUS: MATCH
// DOES: [Input] Loads the settings that shape how a stick turns the view.
// NAME: sr::AIControlsManager::Load
// sr::AIControlsManager::vf01: base load, then three object refs and four dwords from the stream
extern int DAT_01959de0;
extern int DAT_01941a2c;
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
void* LoadRef(Stream* s, Rec* r, int cls);           // 0x6abdb0
namespace sr {
struct AIControlsManagerBase {
  void vf01(Stream* s, int idx, Rec* r);             // 0x46d8a0
};
struct AIControlsManager : AIControlsManagerBase {
  int pad_0[0xc / 4];
  void* fc;
  void* f10;
  void* f14;
  int f18, f1c, f20, f24;
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 0089f050
void AIControlsManager::vf01(Stream* s, unsigned* ver, Rec* r) {
  AIControlsManagerBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_01959de0), r);
  if (r->count > 0) return;
  fc = LoadRef(s, r, DAT_01941a2c);
  s->Read(&f18, 4);
  s->Read(&f1c, 4);
  f14 = LoadRef(s, r, DAT_01941a2c);
  s->Read(&f20, 4);
  s->Read(&f24, 4);
  f10 = LoadRef(s, r, DAT_01941a2c);
}
}
