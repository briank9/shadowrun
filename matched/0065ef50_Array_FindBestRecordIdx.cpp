// STATUS: 6.5% loop shape: original keeps r=0 first and tests count with cmp against i in edx; ours spills r/i to the stack
struct Ent { unsigned lo; unsigned hi; unsigned pad_0[2]; };
struct Arr {
  unsigned count;
  unsigned pad_0;
  Ent e[64];
  unsigned Array_FindBestRecordIdx();
};
// FUNCTION: 0065ef50
unsigned Arr::Array_FindBestRecordIdx() {
  unsigned r = 0;
  if (1 < count) {
    unsigned off = 0;
    Ent* c = e + 1;
    unsigned i = 1;
    do {
      unsigned bh = *(unsigned*)((char*)this + off + 0xc);
      unsigned bl = *(unsigned*)((char*)this + off + 0x8);
      if (c->hi < bh || (c->hi == bh && c->lo < bl)) {
        off = i << 4;
        r = i;
      }
      i = i + 1;
      c = c + 1;
    } while (i < count);
  }
  return r;
}
