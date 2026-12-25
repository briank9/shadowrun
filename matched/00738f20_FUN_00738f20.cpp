// STATUS: MATCH
// DOES: [Core] Sets the value at offset 0x8c: 2 when the number at offset 8 is 0 or 2, else 1.
struct S738f20 {
  char pad0[8];
  unsigned f8;
  char pad1[0x8c - 0xc];
  unsigned f8c;
  void Fn();
};
// FUNCTION: 00738f20
void S738f20::Fn() {
  unsigned v = f8;
  if ((v & 1) == 0 && v < 4) f8c = 2;
  else f8c = 1;
}
