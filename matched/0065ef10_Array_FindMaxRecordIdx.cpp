// STATUS: 0% (fixed missing Ent struct; was COMPILE FAILED) loop shape: original keeps r=0 first, tests count with cmp and uses offset (i<<4) for best; ours differs in register order and branch layout
struct Ent { unsigned lo; unsigned hi; unsigned pad_0[2]; };
struct Arr {
  unsigned count;
  unsigned pad_0;
  Ent e[64];
  unsigned Array_FindMaxRecordIdx();
};
// FUNCTION: 0065ef10
unsigned Arr::Array_FindMaxRecordIdx() {
  unsigned r = 0;
  if (1 < count) {
    unsigned off = 0;
    Ent* c = e + 1;
    unsigned i = 1;
    do {
      unsigned bh = *(unsigned*)((char*)this + off + 0xc);
      unsigned bl = *(unsigned*)((char*)this + off + 0x8);
      if (c->hi > bh || (c->hi == bh && bl < c->lo)) {
        off = i << 4;
        r = i;
      }
      i = i + 1;
      c = c + 1;
    } while (i < count);
  }
  return r;
}
