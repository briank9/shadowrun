// STATUS: MATCH
// DOES: [Particles] Loads the settings of an emitter that leaves a trail of particles.
// NAME: PixelStorm::Trail::Load
extern int DAT_01942194;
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
struct TrailBase {
  void vf01(Stream* s, int idx, Rec* r);             // 0x6dff00
};
struct Trail : TrailBase {
  int pad_0[0x48 / 4];
  void* f48;
  void* f4c;
  void* f50;
  void* f54;
  void* f58;
  void* f5c;
  void* f60;
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 006db430
void Trail::vf01(Stream* s, unsigned* ver, Rec* r) {
  TrailBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_01942194), r);
  if (r->count > 0) return;
  f48 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f4c = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f50 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f54 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f58 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f5c = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f60 = LoadRef(s, r, DAT_01941a54);
}
}
