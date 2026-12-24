// STATUS: MATCH
// DOES: [Particles] Loads the settings of a movement with speeding up and air resistance.
// NAME: PixelStorm::Ballistic::Load
extern int DAT_019427c4;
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
struct BallisticBase {
  void vf01(Stream* s, int idx, Rec* r);             // 0x6eb340
};
struct Ballistic : BallisticBase {
  int pad_0[0x60 / 4];
  void* a60;
  void* a64;
  void* a68;
  void* a6c;
  void* a70;
  void* a74;
  void* a78;
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 006eaa90
void Ballistic::vf01(Stream* s, unsigned* ver, Rec* r) {
  BallisticBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_019427c4), r);
  if (r->count > 0) return;
  a60 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  a64 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  a68 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  a6c = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  a70 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  a74 = LoadRef(s, r, DAT_01941a54);
  if (r->count > 0) return;
  a78 = LoadRef(s, r, DAT_01941a54);
}
}
