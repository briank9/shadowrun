// STATUS: MATCH
// DOES: [Containers] Copies a 56-byte entry to the given address, unless that is null.
struct Blk56 { int v[14]; };

// FUNCTION: 0081d040
void __stdcall CopyBlk56(Blk56* dst, const Blk56* src) {
  if (dst) *dst = *src;
}
