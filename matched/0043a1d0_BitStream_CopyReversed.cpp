// STATUS: 74.1% register assignment is permuted: original keeps dst in edx, endBit in eax, dstBit in esi; ours puts dstBit in edx and endBit in esi
// BitStream_CopyReversed: copies a bit range backwards between 32-bit word arrays, bit by bit
struct BitStreamOut { unsigned* word; int bit; };

// FUNCTION: 0043a1d0
void BitStream_CopyReversed(BitStreamOut* out, unsigned* src, int srcBit, unsigned* srcEnd, int endBit,
                            unsigned* dst, int dstBit) {
  while (src != srcEnd || srcBit != endBit) {
    if (dstBit != 0) { dstBit--; } else { dst--; dstBit = 31; }
    if (endBit != 0) { endBit--; } else { srcEnd--; endBit = 31; }
    if ((*srcEnd & (1u << endBit)) == 0) *dst &= ~(1u << dstBit);
    else *dst |= (1u << dstBit);
  }
  out->bit = dstBit; out->word = dst;
}
