// STATUS: 4.2% CRT __allmul is hand-written asm (fast path test of hi words, mul ecx, slow path 3 muls with ebx accumulator); plain C does not reproduce it
// DOES: [CRT] C runtime helper: multiplies two 64 bit numbers.
// FUNCTION: 00bd80c0
__int64 __stdcall __allmul(unsigned lo1, unsigned hi1, unsigned lo2, unsigned hi2) {
  if ((hi1 | hi2) != 0) {
    unsigned lo = lo1 * lo2;
    unsigned hi = hi1 * lo2 + lo1 * hi2 + (unsigned)(((unsigned __int64)lo1 * lo2) >> 32);
    return ((unsigned __int64)hi << 32) | lo;
  }
  return (unsigned __int64)lo1 * lo2;
}
