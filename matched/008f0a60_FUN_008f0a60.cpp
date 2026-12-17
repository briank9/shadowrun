// STATUS: MATCH
struct Blk96 { int v[24]; };

// FUNCTION: 008f0a60
void __stdcall CopyBlk96(Blk96* dst, const Blk96* src) {
  if (dst) *dst = *src;
}
