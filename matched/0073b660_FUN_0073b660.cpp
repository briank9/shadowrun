// STATUS: MATCH (automatch: twin of 00682cf0)
// DOES: [Shared] Returns whether the 32-bit value at offset 0x10 of the object is zero.
// Thiscall: returns true when the dword count at +0x10 is zero (xor eax,eax; cmp; sete al).
// FUNCTION: 0073b660
struct Query {
  char pad_0[0x10];
  int field_10;
  bool IsListEmpty();
};

bool Query::IsListEmpty() {
  return field_10 == 0;
}
