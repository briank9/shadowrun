// STATUS: MATCH
// DOES: [Network] Returns whether the 32-bit value at offset 0xc of the object is greater than zero.
// Thiscall: returns true when the count at +0xc is positive (xor eax,eax; cmp; setg al).
// FUNCTION: 0069d250
struct Class {
  char pad_0[0xc];
  int field_0c;
  bool HasEntries();
};

bool Class::HasEntries() {
  return 0 < field_0c;
}
