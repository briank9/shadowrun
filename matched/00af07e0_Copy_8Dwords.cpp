// STATUS: MATCH
// DOES: [Physics] Copies 32 bytes from the argument to +0x00 and returns the object.
// Copy_8Dwords: member-wise copy returns this (eax = this at entry is kept for the return value)
// FUNCTION: 00af07e0
struct Blk {
  float f0; float f1; float f2; float f3;
  unsigned u4;
  float f5;
  unsigned u6; unsigned u7;
  Blk* Copy8(const Blk* s);
};
Blk* Blk::Copy8(const Blk* s)
{
  f0 = s->f0;
  f1 = s->f1;
  f2 = s->f2;
  f3 = s->f3;
  u4 = s->u4;
  f5 = s->f5;
  u6 = s->u6;
  u7 = s->u7;
  return this;
}
