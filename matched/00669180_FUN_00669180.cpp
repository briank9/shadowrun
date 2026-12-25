// STATUS: MATCH
// DOES: [Network] Adds the given value to the 32-bit value at offset 0x20 of the object and subtracts the given value from the 32-bit value at offset 0x18 of the object.
// S669_AddA: f20 += d; f18 -= d.
struct S669 {
  char pad_0[0x18];
  int f18;
  int f1c;
  int f20;
  void AddA(int d);
  void SubA(int d);
};

// FUNCTION: 00669180
void S669::AddA(int d) {
  f20 += d;
  f18 -= d;
}
