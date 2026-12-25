// STATUS: MATCH
// DOES: [Containers] Fills a range of 24-byte entries with copies of one value.
// Copy_Records24: copies 24-byte records (5 dwords + a byte) from *src while dst != end.
struct Rec24 {
  int f[5];
  char b;
  char pad_15[3];
};

// FUNCTION: 0x00448650
void Copy_Records24(Rec24* dst, Rec24* end, Rec24* src) {
  while (dst != end) {
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
    dst->f[4] = src->f[4];
    dst->b = src->b;
    dst++;
  }
}
