// STATUS: MATCH
// DOES: [Particles] Loads the settings of a movement in which the air slows particles down or carries them along.
// NAME: PixelStorm::Drag::Load
extern int DAT_019427b8;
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
struct DragBase {
  void vf01(Stream* s, int idx, Rec* r);             // 0x6eb340
};
struct Drag : DragBase {
  int pad_0[0x60 / 4];
  void* f60;
  void* f64;
  void* f68;
  void* f6c;
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 006e93b0
void Drag::vf01(Stream* s, unsigned* ver, Rec* r) {
  DragBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_019427b8), r);
  if (r->count > 0) return;
  f60 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f64 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f68 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  f6c = LoadRef(s, r, DAT_01941a54);
}
}
