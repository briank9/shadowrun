// STATUS: MATCH
// Thiscall: returns true when the int at +0x34 is positive (xor eax,eax; cmp; setg al). Sister of 0069d250 (field at +0xc).
// FUNCTION: 0048b240
struct Class240 {
  char pad_0[0x34];
  int field_34;
  bool HasEntries();
};

bool Class240::HasEntries() {
  return 0 < field_34;
}
