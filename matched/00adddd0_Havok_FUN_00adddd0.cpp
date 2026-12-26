// STATUS: MATCH
// DOES: [Physics] Fills an order of the kind 14 from the previous one.
// NAME: hkIntegrateJob_ctorKind14_00adddd0
struct Src28 {
  char p0[2];
  unsigned short w2;
  int d4;
  int d8;
  char p10[0x28 - 0xc];
  int d28;
};
struct Dst16 {
  unsigned short tag;
  unsigned short w2;
  int d4;
  int d8;
  int pc;
  int d10;
  Dst16* Copy(const Src28* o);
};
// FUNCTION: 00adddd0
Dst16* Dst16::Copy(const Src28* o) {
  tag = 0xe;
  w2 = o->w2;
  d4 = o->d4;
  d8 = o->d8;
  w2 = o->w2;
  d10 = o->d28;
  return this;
}
