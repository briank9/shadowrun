// STATUS: MATCH
// DOES: [Particles] Loads the settings of an emitter that throws particles in all directions.
// NAME: PixelStorm::Explosion::Load
extern int DAT_019421a8;
extern int DAT_01941a54;
struct Stream;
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
namespace PixelStorm {
struct ExplosionBase {
  void vf01(Stream* s, int idx, Rec* r);             // 0x6dff00
};
struct Explosion : ExplosionBase {
  int pad_0[0x48 / 4];
  void* f48;
  void* f4c;
  void* f50;
  void* f54;
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 006df250
void Explosion::vf01(Stream* s, unsigned* ver, Rec* r) {
  ExplosionBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_019421a8), r);
  if (r->count > 0) return;
  f48 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f4c = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f50 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f54 = LoadRef(s, r, DAT_01941a54);
}
}
