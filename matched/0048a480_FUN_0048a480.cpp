// STATUS: MATCH
// DOES: [Memory] Checks that the start, the own address and the block table of a memory page belong together; returns the first value of the page when they do.
struct Seg48a {
  unsigned f0;
  char pad4[8];
  unsigned fc;
  unsigned Check();
};
// FUNCTION: 0048a480
unsigned Seg48a::Check() {
  unsigned a = fc & 0xffff0000u;
  unsigned b = ((unsigned)this + 0x5c) & 0xffff0000u;
  if (a != b) return a;
  unsigned c = (unsigned)this & 0xffff0000u;
  if (a != c) return a;
  return f0;
}
