// STATUS: MATCH
// DOES: [Core] Returns whether the 32-bit value at offset 0x258 of the object is not zero plus 1, or zero when the 32-bit value at offset 0x254 of the object is zero.
struct Obj8 {
  char pad_0[0x254];
  int a;
  int b;
  int Kind();
};

// FUNCTION: 00952b90
int Obj8::Kind() {
  if (a == 0) return 0;
  return (b != 0) + 1;
}
