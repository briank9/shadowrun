// STATUS: MATCH (automatch: twin of 00682cf0)
// Thiscall: returns true when the dword count at +0x10 is zero (xor eax,eax; cmp; sete al).
// FUNCTION: 00410650
struct Query {
  char pad_0[0x10];
  int field_10;
  bool IsListEmpty();
};

bool Query::IsListEmpty() {
  return field_10 == 0;
}
