// STATUS: MATCH
// DOES: [Core] Returns whether the pointer at offset 0x68 is not null and the value at offset 0xc is 3.
// Returns 1 when the field at +0x68 is non-zero and the field at +0xc equals 3, else 0.
struct Obj {
  char pad_0[0xc];
  int field_c;
  char pad_10[0x68 - 0x10];
  int field_68;
  int IsReadyState();
};

// FUNCTION: 0074bfd0
int Obj::IsReadyState() {
  if (field_68 == 0 || field_c != 3) return 0;
  return 1;
}
