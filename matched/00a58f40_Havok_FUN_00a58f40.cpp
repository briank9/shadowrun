// STATUS: MATCH
// DOES: [Containers] Copies a number of 2-byte values.
// NAME: CopyShorts_00a58f40
// FUNCTION: 00a58f40
void FUN_00a58f40(unsigned short* dst, unsigned short* src, int n) {
  if (n > 0) {
    unsigned short* d = dst;
    int delta = (int)src - (int)d;
    do {
      unsigned short v = *(unsigned short*)((char*)d + delta);
      *d = v;
      d++;
    } while (--n != 0);
  }
}
