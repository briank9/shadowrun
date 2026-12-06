// STATUS: 14.5% original copies each 8-byte half with movq xmm0; plain struct copy gives dword moves, and the SSE2 intrinsics version (movq) adds a 16-byte aligned stack frame the original does not have
// Util_CopyPairRange16: copies 16-byte elements from [first, last) to dst; a null dst skips the copy.
// FLAGS: /O2 /Gy
struct Pair16 {
  __int64 lo;
  __int64 hi;
};

// FUNCTION: 005d4560
void Util_CopyPairRange16(Pair16* first, Pair16* last, Pair16* dst) {
  while (first != last) {
    if (dst != 0) {
      dst->lo = first->lo;
      dst->hi = first->hi;
    }
    first = first + 1;
    dst = dst + 1;
  }
}
