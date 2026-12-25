// STATUS: MATCH
// DOES: [Menus] Returns the 32-bit value at offset 0x214 of the object, or zero when the byte at offset 0x280 is not set.
// FUNCTION: 00438f10
struct S {
  char pad_0[0x214];
  int f_214;
  char pad_218[0x68];
  char f_280;
  int FUN_00438f10();
};

// FUNCTION: 00438f10
int S::FUN_00438f10() {
  if (f_280 == 0) return 0;
  return f_214;
}
