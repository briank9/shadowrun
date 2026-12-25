// STATUS: MATCH
// DOES: [Network] Reads 64 bits from a message without moving on in it.
struct Reader65 {
  char pad0[0x14];
  int f14;
  char pad1[0x31 - 0x18];
  unsigned char b31;
  void ReadBits(int a, int b);
  void Fn(int a);
};
// FUNCTION: 0065da10
void Reader65::Fn(int a) {
  ReadBits(a, 0x40);
  if (!b31) f14 -= 0x40;
}
