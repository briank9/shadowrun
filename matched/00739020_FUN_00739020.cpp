// STATUS: MATCH
// DOES: [Core] Copies 64 bytes, handed over as the argument itself, to offset 4.
struct Blk64 { int v[16]; };

struct Holder64 {
  int pad_0;
  Blk64 b_4;
  void Set(Blk64 v);
};

// FUNCTION: 00739020
void Holder64::Set(Blk64 v) {
  b_4 = v;
}
