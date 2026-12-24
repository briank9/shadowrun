// STATUS: MATCH
// DOES: [Map] Loads the map of a level: decals, tracers and the ids of its three collision files.
// NAME: sr::srSectorMap::Load
extern int DAT_01957a18;
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual void Read(void* p, int n);                // +0x18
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
struct HObj { int pad; unsigned h; };
HObj* CreateDecalManager(int n);                     // 0x885a50
HObj* Factory_CreateSegmentManager(int n);           // 0x887340
namespace Adept {
struct SectorMap {
  char pad_0[0x184];
  unsigned hHandle_184;                              // +0x184
  void vf01(Stream* s, int idx, Rec* r);             // 0x4d0940
};
}
namespace sr {
struct srSectorMap : Adept::SectorMap {
  char pad_188[0x1b0 - 0x188];
  char f1b0[0x18];                                   // +0x1b0
  char f1c8[0x18];                                   // +0x1c8
  char f1e0[0x18];                                   // +0x1e0
  char pad_1f8[0x20c - 0x1f8];
  unsigned hRef_20c;                                 // +0x20c
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 007bea00
void srSectorMap::vf01(Stream* s, unsigned* ver, Rec* r) {
  Adept::SectorMap::vf01(s, BinTable().FindIndexBinary(ver, DAT_01957a18), r);
  if (r->count > 0) return;
  HObj* d = CreateDecalManager(4);
  if (d) hHandle_184 = d->h; else hHandle_184 = 0;
  HObj* m = Factory_CreateSegmentManager(4);
  if (m) hRef_20c = m->h; else hRef_20c = 0;
  if ((*ver & 0xfff00000) >= 0x700000) {
    s->Read(f1b0, 8);
    s->Read(f1c8, 8);
    s->Read(f1e0, 8);
  }
}
}
