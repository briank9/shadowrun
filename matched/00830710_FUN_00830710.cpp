// STATUS: MATCH
// DOES: [Objects] Sets the values at offsets 0x100, 0x104 and 0x332 of the given record to zero.
struct Rec332 {
  char pad_0[0x100];
  int i100;
  int i104;
  char pad_108[0x332 - 0x108];
  unsigned char b332;
};

// FUNCTION: 00830710
void __stdcall FUN_00830710(Rec332* p) {
  p->i100 = 0;
  p->i104 = 0;
  p->b332 = 0;
}
