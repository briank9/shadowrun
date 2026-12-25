// STATUS: MATCH
// DOES: [Containers] Copies a 96-byte entry to the given address, unless that is null.
struct Blk96 { int v[24]; };

// FUNCTION: 008f0a60
void __stdcall CopyBlk96(Blk96* dst, const Blk96* src) {
  if (dst) *dst = *src;
}
