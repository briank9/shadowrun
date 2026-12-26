// STATUS: MATCH
// DOES: [Containers] Copies a number of 2-byte values.
// NAME: CopyShorts_00a3eb00
// FUNCTION: 00a3eb00
void Havok_FUN_00a3eb00(unsigned short* dst, const unsigned short* src, int n) {
  if (n > 0) {
    unsigned short* d = dst;
    int diff = (int)src - (int)d;
    do {
      unsigned short v = *(unsigned short*)(diff + (char*)d);
      *d = v;
      d++;
    } while (--n != 0);
  }
}
